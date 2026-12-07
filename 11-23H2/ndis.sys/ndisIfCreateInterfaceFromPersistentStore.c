/*
 * XREFs of ndisIfCreateInterfaceFromPersistentStore
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ndisIfUpdateInterfaceFromPersistentStore
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_i_guid_
 *     WPP_RECORDER_SF_IL
 */

__int64 __fastcall ndisIfCreateInterfaceFromPersistentStore(
        struct _GUID *a1,
        struct NdisNetworkInterfacePersistedState *a2,
        __int64 a3)
{
  unsigned int v5; // edi
  const union _NET_LUID_LH *v6; // r14
  _LIST_ENTRY *InterfaceByNetLuid; // rbx
  KIRQL v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  KIRQL v11; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rbp
  int v13; // ecx
  int Interface; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rbp
  KIRQL v20; // r8
  int v21; // ecx
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-48h]
  unsigned int v24; // [rsp+80h] [rbp+18h] BYREF

  v24 = a3;
  v5 = 0;
  v6 = (const union _NET_LUID_LH *)((char *)a2 + 24);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, 0xCu, v23);
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid((union _NET_LUID_LH)v6->Value);
  KeReleaseSpinLock(&ndisIfListLock, v8);
  if ( InterfaceByNetLuid )
  {
    goto LABEL_14;
  }
  v24 = (v6->Value >> 24) & 0xFFFFFF;
  if ( v24 - 32512 > 0x4100 )
  {
    v5 = ndisIfAllocateAndVerifyNetLuidIndex(*((_WORD *)a2 + 15), &v24, 0, 0);
    if ( v5 )
    {
      goto LABEL_11;
    }
  }
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)((char *)a2 + 36));
  KeReleaseSpinLock(&ndisIfListLock, v11);
  if ( NetworkBlock )
  {
    goto LABEL_6;
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlock = ndisIfFindCompartmentBlock(*((_DWORD *)a2 + 13));
  if ( !CompartmentBlock )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    *((_DWORD *)a2 + 13) = v21;
  }
  KeReleaseSpinLock(&ndisIfListLock, v20);
  if ( !CompartmentBlock )
  {
LABEL_14:
    v5 = -1073741823;
    goto LABEL_11;
  }
  NetworkBlock = (struct _NDIS_IF_NETWORK_BLOCK *)*((_QWORD *)CompartmentBlock + 7);
  if ( NetworkBlock )
  {
    *(_OWORD *)((char *)a2 + 36) = *((_OWORD *)NetworkBlock + 2);
LABEL_6:
    v13 = *(_DWORD *)(*((_QWORD *)NetworkBlock + 6) + 16LL);
    if ( *((_DWORD *)a2 + 13) != v13 )
    {
      *((_DWORD *)a2 + 13) = v13;
    }
    Interface = ndisIfCreateInterface(NetworkBlock, 0LL, 0LL, v6, a1, a2, 0LL, NdisIfBlockSourcePersistedNetSetup);
    v17 = v5;
    if ( Interface < 0 )
    {
      v17 = -1073741823;
    }
    v5 = v17;
    ndisIfUpdateInterfaceFromPersistentStore((__int64)a2, v15, v16);
    goto LABEL_11;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i_guid_(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v22, v23, v6->Value, (__int64)a2 + 36);
  }
  v5 = -1073741252;
LABEL_11:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IL(WPP_GLOBAL_Control->AutoLogContext, v9, v10, 0xEu, v23);
  }
  return v5;
}
