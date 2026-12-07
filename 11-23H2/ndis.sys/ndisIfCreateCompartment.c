/*
 * XREFs of ndisIfCreateCompartment
 * Callers:
 *     ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage
 *     memmove
 *     ndisCmGetThreadState
 *     ndisIfCreateCompartmentBlock
 *     ndisNsiScheduleCompartmentBlockChangeNotification
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisIfCreateCompartment(__int64 a1, struct _NDIS_IF_COMPARTMENT_BLOCK **a2)
{
  __int64 v2; // r15
  int Network; // esi
  char v6; // r13
  __int128 *v7; // rbx
  KIRQL v8; // r14
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlockByGuid; // rax
  __int64 v10; // rdi
  int v11; // eax
  char v12; // r12
  int v13; // eax
  __int64 v14; // r8
  bool v15; // cf
  struct _NDIS_NSI_COMPARTMENT_RW *v16; // r12
  __int128 v17; // xmm0
  KIRQL v18; // al
  KIRQL v19; // bl
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  KIRQL v21; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rsi
  __int64 v23; // rdx
  KIRQL v24; // bl
  KIRQL v26; // bl
  __int64 v27; // rdx
  _OWORD *v28; // rcx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  char v31[8]; // [rsp+28h] [rbp-30h]
  int v32; // [rsp+40h] [rbp-18h] BYREF
  struct _NDIS_IF_COMPARTMENT_BLOCK *v33; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v36; // [rsp+B8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  Network = 0;
  v6 = 0;
  v7 = (__int128 *)(v2 + 1080);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_44cacc4423dd306c9dbb65f5b8fbc273_Traceguids);
  }
  *a2 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlockByGuid = ndisIfFindCompartmentBlockByGuid((const struct _GUID *)(v2 + 1080));
  v33 = CompartmentBlockByGuid;
  v10 = (__int64)CompartmentBlockByGuid;
  if ( !CompartmentBlockByGuid )
  {
    goto LABEL_6;
  }
  v11 = *((_DWORD *)CompartmentBlockByGuid + 10);
  if ( (v11 & 1) != 0 )
  {
    v10 = 0LL;
    v33 = 0LL;
LABEL_6:
    v12 = 0;
    goto LABEL_7;
  }
  if ( (v11 & 2) != 0 )
  {
    *(_DWORD *)(v10 + 40) = v11 & 0xFFFFFFF5 | 8;
    if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
    {
      v6 = 1;
    }
    else
    {
      ndisNsiScheduleCompartmentBlockChangeNotification(v10);
    }
    v12 = 1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      v10 = 0LL;
      Network = -1073741270;
      v33 = 0LL;
    }
    v12 = 0;
  }
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 44));
    v10 = (__int64)v33;
  }
LABEL_7:
  KeReleaseSpinLock(&ndisIfListLock, v8);
  if ( Network < 0 )
  {
    goto LABEL_30;
  }
  if ( !v10 )
  {
    v13 = ndisIfCreateCompartmentBlock(0, (struct _GUID *)(v2 + 1080), 0LL, &v33);
    v10 = (__int64)v33;
    Network = v13;
    if ( v13 < 0 )
    {
      goto LABEL_30;
    }
    v15 = *(_BYTE *)(v2 + 1) < 2u;
    *a2 = v33;
    if ( !v15 )
    {
      *(_DWORD *)(v10 + 1680) = *(_DWORD *)(v2 + 1616);
    }
    v16 = (struct _NDIS_NSI_COMPARTMENT_RW *)(v10 + 64);
    *(_DWORD *)(v10 + 64) = *(_DWORD *)v2;
    v17 = *v7;
    *(_OWORD *)(v10 + 1144) = *v7;
    *(_DWORD *)(v10 + 1676) = *(_DWORD *)(v2 + 1612);
    if ( (*(_DWORD *)(v10 + 1680) & 4) != 0 )
    {
      *(_OWORD *)(v10 + 1684) = v17;
    }
    else
    {
      v18 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      v36 = 0;
      v19 = v18;
      ndisCmGetThreadState(KeGetCurrentThread(), &v36, &v32);
      CompartmentBlock = ndisIfFindCompartmentBlock(v36);
      v10 = (__int64)v33;
      *(_OWORD *)((char *)v33 + 1684) = *(_OWORD *)((char *)CompartmentBlock + 1144);
      KeReleaseSpinLock(&ndisIfListLock, v19);
    }
    Network = ndisIfCreateNetwork((struct _GUID *)(v10 + 80), *(_DWORD *)(v10 + 16), v14);
    if ( Network < 0 )
    {
      goto LABEL_29;
    }
    v21 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(v10 + 80));
    KeReleaseSpinLock(&ndisIfListLock, v21);
    if ( !NetworkBlock )
    {
      Network = -1073741772;
LABEL_29:
      v12 = 1;
      goto LABEL_30;
    }
    LOBYTE(v23) = 1;
    *(_QWORD *)(v10 + 56) = NetworkBlock;
    Network = ndisIfCreateInterface(NetworkBlock, v23, v16, 0LL, 0LL, 0LL, 0LL, NdisIfBlockSourceAutomaticLoopback);
    if ( Network < 0 )
    {
      goto LABEL_29;
    }
    if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
    {
      v6 = 1;
    }
    else
    {
      v26 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      ndisNsiScheduleCompartmentBlockChangeNotification(v10);
      KeReleaseSpinLock(&ndisIfListLock, v26);
    }
    v12 = 1;
  }
  v27 = 4LL;
  v28 = (_OWORD *)(v10 + 1160);
  v29 = (_OWORD *)(v2 + 1096);
  do
  {
    *v28 = *v29;
    v28[1] = v29[1];
    v28[2] = v29[2];
    v28[3] = v29[3];
    v28[4] = v29[4];
    v28[5] = v29[5];
    v28[6] = v29[6];
    v28 += 8;
    v30 = v29[7];
    v29 += 8;
    *(v28 - 1) = v30;
    --v27;
  }
  while ( v27 );
  *(_DWORD *)v28 = *(_DWORD *)v29;
  memmove(*(void **)(a1 + 32), (const void *)(v10 + 64), 0x668uLL);
  **(_DWORD **)(a1 + 16) = *(_DWORD *)(v10 + 16);
  if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() && v6 )
  {
    ndisNsiNotifyClientCompartmentChange((const struct _NDIS_IF_COMPARTMENT_BLOCK *)v10, 1);
  }
LABEL_30:
  if ( v10 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( v12 )
    {
      *(_DWORD *)(v10 + 40) &= ~8u;
    }
    COMPARTMENTBLOCK_DECREMENT_REF((struct _NDIS_IF_COMPARTMENT_BLOCK *)v10);
    KeReleaseSpinLock(&ndisIfListLock, v24);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v31 = Network;
    WPP_RECORDER_SF_Lq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_44cacc4423dd306c9dbb65f5b8fbc273_Traceguids,
      *(_QWORD *)v31,
      *a2);
  }
  return (unsigned int)Network;
}
