/*
 * XREFs of ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfReferenceMiniport@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     memset
 *     ndisIfFindNextRcvAddress
 *     ndisIfFindRcvAddress
 *     ndisNsiGetIfRcvAddressRodInformation
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiGetAllIfRcvAddress(struct _NM_REQUEST_GET_ALL_PARAMETERS *a1)
{
  _LIST_ENTRY *InterfaceByNetLuid; // rsi
  int v3; // r14d
  unsigned int IfRcvAddressRodInformation; // edi
  union _NET_LUID_LH *v5; // rax
  union _NET_LUID_LH v6; // rbx
  union _NET_LUID_LH *v7; // r12
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r15
  int v11; // ecx
  _LIST_ENTRY *v12; // rax
  struct _NDIS_MINIPORT_BLOCK *v13; // rax
  __int64 Flink; // rdx
  int v15; // ebx
  __int64 NextRcvAddress; // rax
  __int64 v17; // rax
  KIRQL v18; // bl
  char v20[64]; // [rsp+40h] [rbp-68h] BYREF

  InterfaceByNetLuid = 0LL;
  v3 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_67203364a8c4390a74a1000e006604cb_Traceguids,
      a1);
  }
  memset(v20, 0, sizeof(v20));
  KeEnterCriticalRegion();
  if ( *((_DWORD *)a1 + 6) != 40 )
  {
    IfRcvAddressRodInformation = -1073741808;
    goto LABEL_39;
  }
  v5 = (union _NET_LUID_LH *)*((_QWORD *)a1 + 2);
  v6.Value = v5->Value;
  v7 = v5 + 1;
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v9 = *((_DWORD *)a1 + 8);
  IfRcvAddressRodInformation = -1073741808;
  v10 = v8;
  if ( !v9 )
  {
    goto LABEL_15;
  }
  v11 = v9 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      v3 = -1073741808;
      goto LABEL_17;
    }
LABEL_15:
    InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(v6);
    if ( !InterfaceByNetLuid )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( v6.Value != -1LL )
  {
    goto LABEL_15;
  }
  do
  {
    v12 = ndisIfList.Flink - 77;
    if ( ndisIfList.Flink == &ndisIfList )
    {
      v12 = InterfaceByNetLuid;
    }
    InterfaceByNetLuid = v12;
  }
  while ( !v12 || !v12[80].Flink );
LABEL_16:
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByNetLuid[89].Blink, 9u);
  ++LODWORD(InterfaceByNetLuid[81].Blink);
  **((_QWORD **)a1 + 2) = InterfaceByNetLuid[82].Flink;
LABEL_17:
  KeReleaseSpinLock(&ndisIfListLock, v10);
  if ( v3 < 0 )
  {
    IfRcvAddressRodInformation = v3;
    if ( !InterfaceByNetLuid )
    {
      goto LABEL_39;
    }
    goto LABEL_38;
  }
  if ( !InterfaceByNetLuid )
  {
    IfRcvAddressRodInformation = *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741772;
    goto LABEL_39;
  }
  v13 = ndisIfReferenceMiniport((struct _NDIS_IF_BLOCK *)InterfaceByNetLuid, 5u);
  if ( v13 )
  {
    if ( !v13->EthDB )
    {
      IfRcvAddressRodInformation = 0;
LABEL_36:
      ndisIfDereferenceMiniport((struct _NDIS_IF_BLOCK *)InterfaceByNetLuid, (struct _NDIS_MINIPORT_BLOCK *)Flink, 5u);
      goto LABEL_38;
    }
    v15 = *((_DWORD *)a1 + 8);
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        Flink = (__int64)InterfaceByNetLuid[80].Flink;
        goto LABEL_31;
      }
      if ( v15 != 2 )
      {
        goto LABEL_36;
      }
      NextRcvAddress = ndisIfFindNextRcvAddress((__int64)InterfaceByNetLuid, v7);
    }
    else
    {
      NextRcvAddress = ndisIfFindRcvAddress((__int64)InterfaceByNetLuid, v7);
    }
    Flink = NextRcvAddress;
LABEL_31:
    if ( Flink )
    {
      v17 = *((_QWORD *)a1 + 2);
      *(_OWORD *)(v17 + 8) = *(_OWORD *)(Flink + 8);
      *(_OWORD *)(v17 + 24) = *(_OWORD *)(Flink + 24);
      if ( *((_QWORD *)a1 + 1) == 3LL )
      {
        *(_QWORD *)&v20[40] = *((_QWORD *)a1 + 7);
        *(_DWORD *)&v20[48] = *((_DWORD *)a1 + 16);
        *(_DWORD *)&v20[32] = 1;
        IfRcvAddressRodInformation = ndisNsiGetIfRcvAddressRodInformation(
                                       (__int64)InterfaceByNetLuid,
                                       (char *)Flink,
                                       (__int64)v20);
        *((_DWORD *)a1 + 16) = *(_DWORD *)&v20[48];
      }
      else
      {
        IfRcvAddressRodInformation = -1073741811;
      }
    }
    else
    {
      IfRcvAddressRodInformation = v15 != 0 ? -2147483622 : -1073741772;
    }
    goto LABEL_36;
  }
  IfRcvAddressRodInformation = 0;
LABEL_38:
  v18 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)InterfaceByNetLuid, 9u);
  KeReleaseSpinLock(&ndisIfListLock, v18);
LABEL_39:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_67203364a8c4390a74a1000e006604cb_Traceguids,
      a1,
      IfRcvAddressRodInformation);
  }
  KeLeaveCriticalRegion();
  return IfRcvAddressRodInformation;
}
