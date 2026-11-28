/*
 * XREFs of IppRestartDad @ 0x1C0093E5C
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x1C00946F0 (IppReconnectAddresses.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0092A14 (IppTraceDadStateChangeEvent.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0093C7C (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C0094004 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C0094028 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     IppProcessDadCompletion @ 0x1C00D26E4 (IppProcessDadCompletion.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  __int64 result; // rax
  bool v11; // zf
  __int64 v12; // r9
  __int64 v13; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C0222704 & 0x20) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_DAD_STARTED_V1,
          MEMORY[0xFFFFF78000000008],
          *(_DWORD *)(v2 + 8),
          *(const char **)(v6 + 8),
          v13,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          **(_DWORD **)v2);
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_DAD_STARTED_V1,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        *(_DWORD *)(v2 + 8),
        *(const char **)(v6 + 8),
        v13,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  v8 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v8 != v8 )
    TtStopTimer(*(_QWORD *)(v2 + 712), v8);
  v9 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 720), v9);
  if ( (*(_BYTE *)(v2 + 408) & 1) != 0 )
  {
    v12 = 6LL;
    goto LABEL_16;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 19796) )
  {
    v12 = 7LL;
LABEL_16:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v7, v5, v12);
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12LL, 1);
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19726LL) != 0) + 1;
    v11 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 500) + 1;
    if ( v11 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2, 1, 1);
    }
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v7);
  }
  return result;
}
