/*
 * XREFs of HvUnlockHiveFlusherExclusive
 * Callers:
 *     CmDumpKeyToFile
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpBlockTwoHiveWrites
 *     CmpDoParseKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpRecheckHiveVolumePolicy
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpUnblockHiveWrites
 *     CmpUnblockTwoHiveWrites
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpWaitOnHiveWriteQueue
 *     CmReplaceKey
 *     CmSaveMergedKeys
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 * Callees:
 *     CmSiRWLockReleaseExclusive
 */

signed __int32 __fastcall HvUnlockHiveFlusherExclusive(__int64 a1)
{
  return CmSiRWLockReleaseExclusive((volatile signed __int64 *)(a1 + 72));
}
