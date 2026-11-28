/*
 * XREFs of IppDadComplete @ 0x1C0091888
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00D26E4 (IppProcessDadCompletion.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0092A14 (IppTraceDadStateChangeEvent.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0092A98 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0093C7C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A16A0 (IppStopLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // al
  __int128 v14; // [rsp+70h] [rbp-58h] BYREF
  __int64 v15; // [rsp+80h] [rbp-48h]
  int v16; // [rsp+88h] [rbp-40h]

  v2 = *(__int64 **)(a1 + 8);
  v14 = 0LL;
  v4 = *v2;
  v15 = 0LL;
  v16 = 0;
  IppScheduleActiveReferenceProcessing((_DWORD)v2, a1, 1, 12, 1);
  if ( (byte_1C0222704 & 8) != 0 )
  {
    if ( *(int **)(*v2 + 40) == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 412) & 2) != 0) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v4 + 40) + 8LL);
        goto LABEL_6;
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 412) & 2) != 0) )
    {
      v6 = *(_QWORD *)(v4 + 40);
      v7 = *(_QWORD *)(v6 + 8);
LABEL_6:
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_SUCCESSFUL_V1,
        v6,
        *((_DWORD *)v2 + 2),
        v7);
    }
  }
  v8 = *(unsigned int *)(a1 + 104);
  if ( (int)v8 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v8, 4LL);
    v11 = *(_QWORD *)(a1 + 8);
    v12 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 28LL),
      (__int64)&v14,
      *(__int128 **)v12,
      *(_DWORD *)(v12 + 8),
      0);
    v13 = *((_BYTE *)v2 + 410);
    ++*((_DWORD *)v2 + 150);
    if ( ((v13 & 2) == 0 || (v13 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v2 + 136) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  IppHandleAddressLifetimeTimeout(a1, a2, v9, v10);
}
