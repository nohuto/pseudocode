/*
 * XREFs of IppRestartDad
 * Callers:
 *     IppFindOrCreateLocalAddress
 *     IppReconnectAddresses
 * Callees:
 *     IppInterfaceDadEnabled
 *     IppProcessDadCompletion
 *     IppScheduleActiveReferenceProcessing
 *     IppStartUnicastAddressTimer
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     TtStopTimer
 */

void __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  bool v9; // zf
  unsigned int v10; // r9d
  int v11; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( (unk_1C0222704 & 0x20) != 0 )
  {
    if ( (int *)v5 == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_DAD_STARTED_V1,
          *(__int64 *)&SharedUserData.InterruptTime.LowPart,
          *(_DWORD *)(v2 + 8),
          *(const char **)(v5 + 8),
          v11,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          **(_DWORD **)v2);
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_DAD_STARTED_V1,
        *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL),
        *(_DWORD *)(v2 + 8),
        *(const char **)(v5 + 8),
        v11,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  v7 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v7 != v7 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), (__int64)v7);
  }
  v8 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v8 != v8 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 720), (__int64)v8);
  }
  if ( (*(_BYTE *)(v2 + 408) & 1) != 0 )
  {
    v10 = 6;
    goto LABEL_19;
  }
  if ( !IppInterfaceDadEnabled(v2) || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v5 + 19796) )
  {
    v10 = 7;
LABEL_19:
    IppProcessDadCompletion(a1, v6, a2, v10);
    return;
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12LL, 1);
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19726LL) != 0) + 1;
    v9 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 500) + 1;
    if ( v9 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2, 1, 1);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 && *(_DWORD *)(v2 + 504) >= 0xAu )
    {
      IppStartUnicastAddressTimer(v2, a1, v6, 120);
    }
    else
    {
      IppStartUnicastAddressTimer(v2, a1, v6, 1);
    }
  }
}
