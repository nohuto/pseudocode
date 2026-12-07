/*
 * XREFs of IppRemoveLocalAddressUnderLock
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDeleteBroadcastAddressForRoute
 *     IppHandleAddressLifetimeTimeout
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppStopLinkLocalAddressConfiguration
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDeleteAdaptiveTableEntry
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppGetAddressSet
 *     IppNotifyAddressChange
 *     IppRestartLinkLocalAddressConfiguration
 *     IppRundownAddressPrimitive
 *     IppScheduleActiveReferenceProcessing
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     TtStopTimer
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  int v8; // eax
  bool v9; // zf
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  _DWORD *v15; // r9
  __int64 v16; // r8
  int v17; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
  {
    goto LABEL_11;
  }
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    v9 = (*(_DWORD *)(v2 + 600))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v8 == 1 )
  {
    v9 = *(_DWORD *)(v2 + 600) == 0;
LABEL_4:
    if ( v9 )
    {
      IppRestartLinkLocalAddressConfiguration(v2);
    }
  }
  v10 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (_QWORD *)*v10 != v10 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), (__int64)v10);
    *(_WORD *)(a1 + 136) = 0;
  }
  v11 = (_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19726LL) != 0) + 1;
  if ( (_QWORD *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 720), (__int64)v11);
  }
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2, 1);
  LOBYTE(v12) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v12, 12LL, 1);
LABEL_11:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v13 )
  {
    v13(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  if ( (unk_1C0222705 & 1) != 0 )
  {
    v15 = *(_DWORD **)v2;
    v16 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (int *)v16 == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED_V1,
          v16,
          *(_DWORD *)(v2 + 8),
          *(const char **)(v16 + 8),
          v17,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v15);
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED_V1,
        v16,
        *(_DWORD *)(v2 + 8),
        *(const char **)(v16 + 8),
        v17,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v15);
    }
  }
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
