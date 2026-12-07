/*
 * XREFs of IppDadComplete
 * Callers:
 *     IppAddressSetTimeout
 *     IppProcessDadCompletion
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppNotifyAddressChange
 *     IppRemoveLocalAddressUnderLock
 *     IppScheduleActiveReferenceProcessing
 *     IppStopLinkLocalAddressConfiguration
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  char v5; // r14
  __int64 v6; // rsi
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  char v14; // al
  int v15; // [rsp+28h] [rbp-A0h]
  sockaddr a; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+80h] [rbp-48h]
  int v18; // [rsp+88h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a3;
  a = 0LL;
  v6 = *(_QWORD *)v3;
  v17 = 0LL;
  v18 = 0;
  LOBYTE(a3) = 1;
  IppScheduleActiveReferenceProcessing(v3, a1, a3, 12LL, 1);
  if ( (unk_1C0222704 & 8) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_DAD_SUCCESSFUL_V1,
          v8,
          *(_DWORD *)(v3 + 8),
          *(const char **)(*(_QWORD *)(v6 + 40) + 8LL),
          v15,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *(_DWORD *)v6);
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_DAD_SUCCESSFUL_V1,
        *(_QWORD *)(v6 + 40),
        *(_DWORD *)(v3 + 8),
        *(const char **)(*(_QWORD *)(v6 + 40) + 8LL),
        v15,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *(_DWORD *)v6);
    }
  }
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4, v5);
    v12 = *(_QWORD *)(a1 + 8);
    v13 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL),
      &a,
      *(const void **)v13,
      *(SCOPE_ID *)(v13 + 8),
      0);
    v14 = *(_BYTE *)(v3 + 410);
    ++*(_DWORD *)(v3 + 600);
    if ( ((v14 & 2) == 0 || (v14 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 544) == 1 )
  {
    IppStopLinkLocalAddressConfiguration(v3);
  }
  IppNotifyAddressChange(a1, 0, 2);
  IppHandleAddressLifetimeTimeout(a1, a2, v10, v11);
}
