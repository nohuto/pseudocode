/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C0091450
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00910A0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0091354 (IppUnAddressInterfaceUnderLock.c)
 *     IppDadComplete @ 0x1C009A084 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00AA9C0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AE090 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0171594 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppGetAddressSet @ 0x1C006F66C (IppGetAddressSet.c)
 *     IppRundownAddressPrimitive @ 0x1C0091578 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009BB24 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009C124 (IppRestartLinkLocalAddressConfiguration.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // zf
  __int64 *v11; // rdx
  int v12; // r8d
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v15; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 >= 3 )
  {
    v10 = (*(_DWORD *)(v2 + 600))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v9 == 1 )
  {
    v10 = *(_DWORD *)(v2 + 600) == 0;
LABEL_4:
    if ( v10 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  IppNotifyAddressChange(a1, 2LL, 1LL);
  LOBYTE(v12) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v12, 12, 1);
LABEL_9:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( (byte_1C0219085 & 1) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (int *)v15 == &Ipv4Global )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_12;
    }
    else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
    {
      goto LABEL_12;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      v15,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v15 + 8));
  }
LABEL_12:
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
