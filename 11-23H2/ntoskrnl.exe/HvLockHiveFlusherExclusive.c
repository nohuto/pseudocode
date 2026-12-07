/*
 * XREFs of HvLockHiveFlusherExclusive
 * Callers:
 *     CmDumpKeyToFile
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDoParseKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpRecheckHiveVolumePolicy
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmReplaceKey
 *     CmSaveMergedKeys
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     NtCompressKey
 * Callees:
 *     CmSiRWLockAcquireExclusive
 */

__int64 __fastcall HvLockHiveFlusherExclusive(__int64 a1)
{
  return CmSiRWLockAcquireExclusive((volatile signed __int32 *)(a1 + 72));
}
