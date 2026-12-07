/*
 * XREFs of CmpDestroyHive
 * Callers:
 *     CmLoadKey
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpFlushBackupHive
 *     CmpFreeAllMemory
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpCmdHiveClose
 *     CmpDeleteHive
 *     CmpDestroySecurityCache
 *     CmpUnJoinClassOfTrust
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     HvHiveCleanup
 */

void __fastcall CmpDestroyHive(volatile signed __int32 *P)
{
  struct _PRIVILEGE_SET *v2; // rcx

  CmpDestroySecurityCache((__int64)P);
  CmpUnJoinClassOfTrust((__int64)P);
  CmpVERemoveHiveFromSIDMappingTable((__int64)P);
  HvHiveCleanup((__int64)P);
  CmpCmdHiveClose((__int64)P);
  v2 = (struct _PRIVILEGE_SET *)*((_QWORD *)P + 599);
  if ( v2 )
  {
    CmpVolumeContextDecrementRefCount(v2);
  }
  if ( _InterlockedExchangeAdd(P + 1058, 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive(P);
  }
}
