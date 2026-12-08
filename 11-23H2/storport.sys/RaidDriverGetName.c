/*
 * XREFs of RaidDriverGetName
 * Callers:
 *     RaCheckAllMiniportSystemThreadsExit
 *     RaidAdapterCreateDevmapEntry
 *     RaidAdapterCreateDriverInfo
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaidCaptureLiveDump
 *     RaidGetTcgProperties
 *     RaidInitializeAdapter
 *     RaidUnitAbortSrbCompletion
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaUnitScsiGetDumpPointersIoctl
 *     StorEtwMiniportEvent
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorLogMFNDCapability
 *     StorLogMFNDChildPFControl
 *     StorLogMFNDNameSpaceRead
 *     StorLogMFNDNameSpaceWrite
 *     StorLogMFNDNSPageMapControl
 *     StorLogMFNDQueryCCQueuesState
 *     StorLogMFNDQueryChildPFCommandPermission
 *     StorLogMFNDQueryChildPFList
 *     StorLogMFNDQueryChildPFProperty
 *     StorLogMFNDQueryChildPFSettings
 *     StorLogMFNDQueryMigrationQoS
 *     StorLogMFNDQueryNSPageMap
 *     StorLogMFNDQueryOperationInfo
 *     StorLogMFNDReconfigure
 *     StorLogMFNDSetCCQueuesState
 *     StorLogMFNDSetChildPFCommandPermission
 *     StorLogMFNDSetChildPFProperty
 *     StorLogMFNDSetChildPFQoS
 *     StorLogMFNDSetChildPFSettings
 *     StorLogMFNDSetMigrationQoS
 *     StorLogMFNDSetOperationInfo
 *     StorLogRegisterMFNDInterface
 *     StorpLogPhysicalTopologyInfo
 *     StorpMarkDeviceFailed
 *     StorReset
 *     StorTickEventQueue
 *     TcglibEalLogCommand
 *     TcglibEalLogCommandStatus
 *     TcglibEalLogError
 * Callees:
 *     <none>
 */

__int16 __fastcall RaidDriverGetName(__int64 a1, UNICODE_STRING *a2)
{
  wchar_t *v2; // r8
  unsigned int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // rax
  wchar_t *v7; // r9
  unsigned __int16 v8; // ax
  __int16 result; // ax

  v2 = *(wchar_t **)(a1 + 48);
  if ( v2 )
  {
    v4 = *(unsigned __int16 *)(a1 + 40);
    if ( (_WORD)v4 )
    {
      v5 = v4 >> 1;
      if ( v4 >> 1 )
      {
        while ( 1 )
        {
          v6 = v5 - 1;
          v7 = &v2[v6];
          --v5;
          if ( *v7 == 92 )
          {
            break;
          }
          if ( !(_DWORD)v6 )
          {
            goto LABEL_9;
          }
        }
        if ( v7 )
        {
          v2 = v7 + 1;
        }
      }
    }
  }
LABEL_9:
  v8 = *(_WORD *)(a1 + 40) + *(_WORD *)(a1 + 48) - (_WORD)v2;
  a2->Length = v8;
  result = v8 + 2;
  a2->MaximumLength = result;
  a2->Buffer = v2;
  return result;
}
