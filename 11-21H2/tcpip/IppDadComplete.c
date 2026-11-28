/*
 * XREFs of IppDadComplete @ 0x1C009A084
 * Callers:
 *     IppAddressSetTimeout @ 0x1C003DE88 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00C5EAC (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C009A5FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009BB24 (IppScheduleActiveReferenceProcessing.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00AA9C0 (IppStopLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

char __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  char v14; // al
  __int128 v15; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16; // [rsp+80h] [rbp-48h]
  int v17; // [rsp+88h] [rbp-40h]

  v2 = *(__int64 **)(a1 + 8);
  v15 = 0LL;
  v4 = *v2;
  v16 = 0LL;
  v17 = 0;
  IppScheduleActiveReferenceProcessing((_DWORD)v2, a1, 1, 12, 1);
  if ( (byte_1C0219084 & 8) != 0 )
  {
    if ( *(int **)(*v2 + 40) == &Ipv4Global )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 412) & 2) != 0) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v4 + 40) + 8LL);
        goto LABEL_6;
      }
    }
    else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 412) & 2) != 0) )
    {
      v6 = *(_QWORD *)(v4 + 40);
      v7 = *(_QWORD *)(v6 + 8);
LABEL_6:
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_SUCCESSFUL,
        v6,
        *((_DWORD *)v2 + 2),
        v7);
    }
  }
  v8 = *(unsigned int *)(a1 + 104);
  if ( (int)v8 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v8, 4LL);
    v12 = *(_QWORD *)(a1 + 8);
    v13 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL),
      (__int64)&v15,
      *(IN6_ADDR **)v13,
      *(_DWORD *)(v13 + 8),
      0);
    v14 = *((_BYTE *)v2 + 410);
    ++*((_DWORD *)v2 + 150);
    if ( ((v14 & 2) == 0 || (v14 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v2 + 136) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2, v9, v10);
}
