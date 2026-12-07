/*
 * XREFs of InternalCleanupPersistentStore
 * Callers:
 *     FlIfDeleteIsolationInterface
 * Callees:
 *     GetModuleIdFromFamily
 *     InternalCleanPersistentAddresses
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanPersistentNeighbors
 *     InternalCleanPersistentRoutes
 */

__int64 __fastcall InternalCleanupPersistentStore(__int16 a1, __int64 *a2, __int64 a3)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || a1 != 2 && a1 != 23 )
  {
    return 3221225485LL;
  }
  v9 = *a2;
  InternalCleanPersistentAddresses(a1, a2, a3);
  InternalCleanPersistentRoutes(a1, a2);
  InternalCleanPersistentNeighbors(a1, a2);
  InternalCleanPersistentIsolationInfo(a1, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  LODWORD(v8) = 0;
  LODWORD(v7) = 8;
  return NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, 7LL, (__int64)&v9, v7, 0LL, v8);
}
