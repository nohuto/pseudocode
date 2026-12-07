/*
 * XREFs of SdbReleaseDatabase
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpCleanupLocalDatabaseSupport
 *     SdbpCleanupUserSDBCache
 *     ShimExceptionHandler
 */

BOOLEAN __fastcall SdbReleaseDatabase(int *P)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  AslLogCallPrintf(3LL, (__int64)"SdbReleaseDatabase", 118LL, (__int64)"Enter.");
  if ( P[442] )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 222) + 1776LL)) < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 222) + 1776LL));
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbReleaseDatabase",
        135LL,
        (__int64)"SDB Handle count was decremented after zero.");
    }
  }
  else
  {
    if ( P[444] > 0 )
    {
      return (unsigned __int8)AslLogCallPrintf(
                                1LL,
                                (__int64)"SdbReleaseDatabase",
                                149LL,
                                (__int64)"Attempt to release SDB handle that still has unreleased duplicates.");
    }
    SdbpCleanupLocalDatabaseSupport((__int64)P, v2);
    v4 = *((_QWORD *)P + 1);
    if ( v4 )
    {
      SdbCloseDatabaseRead(v4);
    }
    v5 = *((_QWORD *)P + 2);
    if ( v5 )
    {
      SdbCloseDatabaseRead(v5);
    }
    SdbpCleanupUserSDBCache((__int64)P);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
}
