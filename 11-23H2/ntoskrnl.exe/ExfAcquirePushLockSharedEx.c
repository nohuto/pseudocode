/*
 * XREFs of ExfAcquirePushLockSharedEx
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmLockHiveSecurityShared
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpDoParseKey
 *     CmpDumpKeyToBuffer
 *     CmpGetKeyNodeForKcb
 *     CmpGetLastHive
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpGlobalLockKeyForWrite
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpLockCallbackListShared
 *     CmpLockContextListShared
 *     CmpLockHashEntryShared
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockKcbShared
 *     CmpLockSiloKeyLockTrackerShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpSetKeySecurity
 *     CmpTrimHive
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerGetContextForFile
 *     CmpWalkOneLevel
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     DifExfAcquirePushLockSharedWrapper
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireCacheAwarePushLockSharedEx
 *     ExAcquirePushLockSharedEx
 *     ExfAcquirePushLockShared
 *     ExpAcquireFannedOutPushLockShared
 *     ExpKdPullRemoteFileForUser
 *     ExpNtUpdateWnfStateData
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExRegisterExtension
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     HvHiveConvertLockedPagesToCowByPolicy
 *     HvLockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiAddPartitionHugeRange
 *     MiCoalesceFreeLargePages
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiGetAllRegisteredPatches
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiLocateSharedPageViews
 *     MiLockControlAreaFileObjectShared
 *     MiLockDynamicMemoryShared
 *     MiLockLoaderEntry
 *     MiLockVadShared
 *     MiLogHotPatchRundown
 *     MiObtainReferencedVadEx
 *     MiOpenSpecialPurposeMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReferenceRemovePartition
 *     MiRelocateImagePfn
 *     MiRemoveBadPages
 *     MiTrimSharedPageFromViews
 *     MiUpdateImagePfnImportRelocations
 *     MiWalkEntireImage
 *     MiZeroPage
 *     MiZeroPageMakeHot
 *     MmCheckProcessShadow
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPfnListInfo
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     sub_14070586C
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpPostEnumerateKey
 *     VrpTranslatePath
 *     WbAllocateSlots
 *     WbAllocateUserMemory
 *     WbGetHeapExecutedBlock
 *     WbGetWarbirdEncryptionSegment
 *     WbGetWarbirdProcess
 *     WbGetWarbirdThread
 *     WbRemoveWarbirdProcess
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpOptimizePushLockList
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     RtlBackoff
 */

signed __int64 __fastcall ExfAcquirePushLockSharedEx(signed __int64 *a1, char a2, __int64 *a3, __int64 a4)
{
  int v4; // r15d
  signed __int64 v8; // rdi
  signed __int64 v9; // rcx
  signed __int64 result; // rax
  bool v11; // cl
  char *v12; // rdx
  bool v13; // zf
  signed __int64 v14; // rax
  int i; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int128 Object; // [rsp+30h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+50h] [rbp-20h]
  __int128 v24; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+48h] BYREF

  v25 = 0;
  Object = 0LL;
  v4 = a2 & 4;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  _m_prefetchw(a1);
  v8 = *a1;
  while ( (v8 & 3) != 0 && ((v8 & 1) != 0 || v4) && ((v8 & 3) != 1 || (v8 & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
  {
    if ( a3 )
    {
      KeAbPreWait(a3);
    }
    v11 = 0;
    *((_QWORD *)&v24 + 1) = a3;
    DWORD1(v24) = 2;
    *((_QWORD *)&v23 + 1) = 0LL;
    if ( (v8 & 2) != 0 )
    {
      *(_QWORD *)&v23 = 0LL;
      LODWORD(v24) = -1;
      *((_QWORD *)&v22 + 1) = v8 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = (char *)((unsigned __int64)&Object | v8 & 9 | 6);
      v11 = (v8 & 4) == 0;
    }
    else
    {
      LODWORD(v24) = -2;
      *(_QWORD *)&v23 = &Object;
      v12 = (char *)&Object + 3;
    }
    v14 = _InterlockedCompareExchange64(a1, (signed __int64)v12, v8);
    v13 = v8 == v14;
    v8 = v14;
    if ( !v13 )
    {
      goto LABEL_15;
    }
    if ( v11 )
    {
      ExpOptimizePushLockList(a1, (signed __int64)v12);
    }
    *(_QWORD *)&v22 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    LOWORD(Object) = 1;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v17 = __rdtsc();
        v18 = v17 + (unsigned int)ExpSpinCycleCount;
        while ( 1 )
        {
          __asm { monitorx rax, rcx, rdx }
          if ( (BYTE4(v24) & 2) == 0 )
          {
            break;
          }
          v19 = v17;
          v20 = __rdtsc();
          v17 = v20;
          if ( v20 <= v19 || v20 >= v18 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        for ( i = 0; (BYTE4(v24) & 2) != 0 && i != ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield; ++i )
        {
          _mm_pause();
        }
      }
    }
    if ( _interlockedbittestandreset((volatile signed __int32 *)&v24 + 1, 1u) )
    {
      KeWaitForSingleObject(&Object, WrPushLock, 0, 0, 0LL);
    }
LABEL_16:
    if ( a3 )
    {
      a3 = (__int64 *)KeAbPreAcquire(a4, (__int64)a3);
    }
  }
  v9 = (v8 | 1) + 16;
  if ( (v8 & 2) != 0 )
  {
    v9 = v8 | 1;
  }
  result = _InterlockedCompareExchange64(a1, v9, v8);
  if ( v8 != result )
  {
    if ( a3 )
    {
      KeAbPreWait(a3);
    }
LABEL_15:
    RtlBackoff(&v25);
    v8 = *a1;
    _m_prefetchw(a1);
    goto LABEL_16;
  }
  return result;
}
