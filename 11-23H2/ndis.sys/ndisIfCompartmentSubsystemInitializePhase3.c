/*
 * XREFs of ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage
 *     ndisNsiScheduleCompartmentBlockChangeNotification
 */

__int64 ndisIfCompartmentSubsystemInitializePhase3(void)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v0; // r14
  int Network; // edi
  __int64 v2; // rbx
  char v3; // r15
  KIRQL v4; // si
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int16 v8; // cx
  KIRQL v9; // al
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF

  v0 = qword_1C00F5DA8;
  Network = 0;
  while ( v0 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
  {
    v2 = (__int64)v0;
    v0 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v0;
    v3 = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(v2 + 80));
    KeReleaseSpinLock(&ndisIfListLock, v4);
    if ( NetworkBlock )
    {
      goto LABEL_5;
    }
    Network = ndisIfCreateNetwork((struct _GUID *)(v2 + 80), *(_DWORD *)(v2 + 16), v7);
    if ( Network >= 0 )
    {
      v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(v2 + 80));
      KeReleaseSpinLock(&ndisIfListLock, v4);
      if ( !NetworkBlock )
      {
        goto LABEL_11;
      }
LABEL_5:
      *(_QWORD *)(v2 + 56) = NetworkBlock;
      if ( *(_QWORD *)(v2 + 1704) )
      {
        goto LABEL_11;
      }
      v8 = *(_WORD *)(v2 + 78);
      if ( !v8 )
      {
        goto LABEL_9;
      }
      v11 = (*(_QWORD *)(v2 + 72) >> 24) & 0xFFFFFF;
      if ( (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v8, &v11, 0, 0) )
      {
        *(_QWORD *)(v2 + 72) = 0LL;
LABEL_9:
        v3 = 1;
      }
      LOBYTE(v6) = v3;
      Network = ndisIfCreateInterface(
                  NetworkBlock,
                  v6,
                  (struct _NDIS_NSI_COMPARTMENT_RW *)(v2 + 64),
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  NdisIfBlockSourceAutomaticLoopback);
LABEL_11:
      if ( !(unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
      {
        v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      }
      if ( Network >= 0 )
      {
        if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 44));
          ndisNsiNotifyClientCompartmentChange((const struct _NDIS_IF_COMPARTMENT_BLOCK *)v2, 1);
          v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
          *(_DWORD *)(v2 + 40) &= ~8u;
          v4 = v9;
          COMPARTMENTBLOCK_DECREMENT_REF((struct _NDIS_IF_COMPARTMENT_BLOCK *)v2);
          KeReleaseSpinLock(&ndisIfListLock, v4);
        }
        else
        {
          ndisNsiScheduleCompartmentBlockChangeNotification(v2);
        }
      }
      if ( !(unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
      {
        *(_DWORD *)(v2 + 40) &= ~8u;
        KeReleaseSpinLock(&ndisIfListLock, v4);
      }
    }
  }
  return (unsigned int)Network;
}
