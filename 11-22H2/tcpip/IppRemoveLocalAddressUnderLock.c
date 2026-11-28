/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C0090CF0
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00891F4 (IppUnAddressInterfaceUnderLock.c)
 *     IppDadComplete @ 0x1C0091108 (IppDadComplete.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00996AC (IppDeleteBroadcastAddressForRoute.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A0F20 (IppStopLinkLocalAddressConfiguration.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AADA0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C017EF1C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 * Callees:
 *     IppGetAddressSet @ 0x1C004CBAC (IppGetAddressSet.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0090E58 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C0090FA8 (IppRundownAddressPrimitive.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091410 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00934FC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C009354C (IppNotifyAddressChange.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093990 (IppDeleteAdaptiveTableEntry.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0094130 (IppRestartLinkLocalAddressConfiguration.c)
 *     TtStopTimer @ 0x1C00AA49C (TtStopTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  int v13; // r8d
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v16; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_11;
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
  v11 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (_QWORD *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  v12 = (_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19726LL) != 0) + 1;
  if ( (_QWORD *)*v12 != v12 )
    TtStopTimer(*(_QWORD *)(v2 + 720), v12);
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2LL, 1LL);
  LOBYTE(v13) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v13, 12, 1);
LABEL_11:
  v14 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v14 )
    v14(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( (byte_1C0221745 & 1) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (int *)v16 == &Ipv4Global )
    {
      if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_14;
    }
    else if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
    {
      goto LABEL_14;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED_V1,
      v16,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v16 + 8));
  }
LABEL_14:
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
