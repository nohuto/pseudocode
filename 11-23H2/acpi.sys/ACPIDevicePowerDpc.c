/*
 * XREFs of ACPIDevicePowerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteRequest
 *     ACPIDevicePowerProcessBlockedItems
 *     ACPIDevicePowerProcessGenericPhase
 *     ACPIDevicePowerProcessPhase3
 *     ACPIDevicePowerProcessPhase4
 *     ACPIDeviceRecordBlockedOnPhase3List
 *     ACPIDeviceRecordDependencies
 *     ACPIInternalMovePowerList
 *     ACPIIsPhase3ListEmptyOfUnblockedItems
 *     ACPIMovePowerListUnblockedItems
 *     WPP_RECORDER_SF_
 */

void __fastcall ACPIDevicePowerDpc(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 *v9; // rcx
  __int64 *v10; // rax
  int v11; // eax
  PVOID **v12; // rcx
  PVOID *v13; // rbx
  PVOID Entry[2]; // [rsp+30h] [rbp-10h] BYREF

  Entry[1] = Entry;
  Entry[0] = Entry;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
  v4 = AcpiPowerDpcFlags;
  if ( (AcpiPowerDpcFlags & 2) != 0 )
  {
    while ( 1 )
    {
      AcpiPowerDpcFlags = v4 & 0xFFFFFFFD;
      if ( (__int64 *)AcpiPowerQueueList != &AcpiPowerQueueList )
      {
        ACPIInternalMovePowerList(&AcpiPowerQueueList, (__int64)Entry);
      }
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerQueueLock);
      if ( (__int64 *)AcpiPowerPhase3List == &AcpiPowerPhase3List )
      {
        if ( (__int64 *)AcpiPowerBlockedOnPhase3List != &AcpiPowerBlockedOnPhase3List )
        {
          ACPIInternalMovePowerList(&AcpiPowerBlockedOnPhase3List, (__int64)Entry);
        }
      }
      else if ( Entry[0] != Entry )
      {
        ACPIDeviceRecordBlockedOnPhase3List((_QWORD **)Entry);
      }
      if ( Entry[0] != Entry )
      {
        ACPIDeviceRecordDependencies(Entry);
        ACPIInternalMovePowerList(Entry, (__int64)&AcpiPowerPhase0List);
      }
      if ( *(char **)AcpiPowerBlockedOnDependencyList != AcpiPowerBlockedOnDependencyList )
      {
        ACPIDevicePowerProcessBlockedItems();
      }
      if ( (__int64 *)AcpiPowerPhase0List != &AcpiPowerPhase0List )
      {
        v5 = ACPIDevicePowerProcessGenericPhase(
               &AcpiPowerPhase0List,
               (__int64)&AcpiDevicePowerProcessPhase0Dispatch,
               5u,
               0);
        if ( v5 >= 0 && v5 != 259 )
        {
          ACPIInternalMovePowerList(&AcpiPowerPhase0List, (__int64)&AcpiPowerPhase1List);
        }
      }
      if ( (__int64 *)AcpiPowerPhase1List == &AcpiPowerPhase1List )
      {
        goto LABEL_22;
      }
      if ( (__int64 *)AcpiPowerPhase0List == &AcpiPowerPhase0List )
      {
        break;
      }
LABEL_39:
      if ( AcpiPowerPhase4List != &AcpiPowerPhase4List )
      {
        v11 = ACPIDevicePowerProcessPhase4();
        if ( v11 >= 0 && v11 != 259 )
        {
          ACPIInternalMovePowerList(&AcpiPowerPhase4List, (__int64)&AcpiPowerPhase5List);
        }
      }
      if ( (__int64 *)AcpiPowerPhase5List != &AcpiPowerPhase5List )
      {
        ACPIDevicePowerProcessGenericPhase(&AcpiPowerPhase5List, (__int64)&AcpiDevicePowerProcessPhase5Dispatch, 9u, 1);
      }
      KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
      v4 = AcpiPowerDpcFlags;
      if ( (AcpiPowerDpcFlags & 2) == 0 )
      {
        goto LABEL_46;
      }
    }
    v6 = ACPIDevicePowerProcessGenericPhase(&AcpiPowerPhase1List, (__int64)&AcpiDevicePowerProcessPhase1Dispatch, 7u, 0);
    if ( v6 >= 0 && v6 != 259 )
    {
      ACPIInternalMovePowerList(&AcpiPowerPhase1List, (__int64)&AcpiPowerPhase2List);
    }
LABEL_22:
    if ( (__int64 *)AcpiPowerPhase0List == &AcpiPowerPhase0List )
    {
      if ( (__int64 *)AcpiPowerPhase1List == &AcpiPowerPhase1List
        && (__int64 *)AcpiPowerPhase2List != &AcpiPowerPhase2List )
      {
        v7 = ACPIDevicePowerProcessGenericPhase(
               &AcpiPowerPhase2List,
               (__int64)&AcpiDevicePowerProcessPhase2Dispatch,
               7u,
               0);
        if ( v7 >= 0 && v7 != 259 )
        {
          ACPIInternalMovePowerList(&AcpiPowerPhase2List, (__int64)&AcpiPowerPhase3List);
        }
      }
      if ( (__int64 *)AcpiPowerPhase0List == &AcpiPowerPhase0List
        && (__int64 *)AcpiPowerPhase1List == &AcpiPowerPhase1List
        && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List
        && (__int64 *)AcpiPowerPhase3List != &AcpiPowerPhase3List )
      {
        v8 = ACPIDevicePowerProcessPhase3();
        if ( v8 >= 0 )
        {
          if ( v8 == 259 )
          {
            if ( ACPIIsPhase3ListEmptyOfUnblockedItems() )
            {
              ACPIMovePowerListUnblockedItems((__int64 **)&AcpiPowerPhase3List);
              v9 = (__int64 *)AcpiPowerPhase3List;
              while ( v9 != &AcpiPowerPhase3List )
              {
                v10 = v9;
                v9 = (__int64 *)*v9;
                *((_DWORD *)v10 + 14) &= 0xEEFFFFFF;
              }
            }
          }
          else
          {
            ACPIInternalMovePowerList(&AcpiPowerPhase3List, (__int64)&AcpiPowerPhase4List);
          }
        }
      }
    }
    goto LABEL_39;
  }
LABEL_46:
  if ( *(char **)AcpiPowerBlockedOnDependencyList == AcpiPowerBlockedOnDependencyList
    && (__int64 *)AcpiPowerPhase0List == &AcpiPowerPhase0List
    && (__int64 *)AcpiPowerPhase1List == &AcpiPowerPhase1List
    && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List
    && (__int64 *)AcpiPowerPhase3List == &AcpiPowerPhase3List
    && AcpiPowerPhase4List == &AcpiPowerPhase4List
    && (__int64 *)AcpiPowerPhase5List == &AcpiPowerPhase5List )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x33u,
        (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids);
    }
    if ( (__int64 *)AcpiPowerSynchronizeList != &AcpiPowerSynchronizeList )
    {
      ACPIInternalMovePowerList(&AcpiPowerSynchronizeList, (__int64)Entry);
    }
  }
  AcpiPowerDpcFlags &= ~1u;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerQueueLock);
  v12 = (PVOID **)Entry[0];
  if ( Entry[0] != Entry )
  {
    do
    {
      v13 = *v12;
      ACPIDeviceCompleteRequest(v12);
      v12 = (PVOID **)v13;
    }
    while ( v13 != Entry );
  }
}
