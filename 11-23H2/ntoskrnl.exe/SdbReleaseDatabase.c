/*
 * XREFs of SdbReleaseDatabase
 * Callers:
 *     KsepSdbBootRelease
 *     KsepSdbUnmapFromMemory
 *     PiReleaseDDB
 *     PpReleaseBootDDB
 * Callees:
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbCloseDatabaseRead
 *     SdbpCleanupLocalDatabaseSupport
 */

void __fastcall SdbReleaseDatabase(_QWORD *P)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx
  _QWORD **v5; // r8

  AslLogCallPrintf(3LL, (__int64)"SdbReleaseDatabase", 118LL, (__int64)"Enter.");
  if ( *((_DWORD *)P + 442) )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(P[222] + 1776LL)) < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(P[222] + 1776LL));
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbReleaseDatabase",
        135LL,
        (__int64)"SDB Handle count was decremented after zero.");
    }
    goto LABEL_8;
  }
  if ( *((int *)P + 444) <= 0 )
  {
    SdbpCleanupLocalDatabaseSupport((__int64)P, v2);
    v3 = (_QWORD *)P[1];
    if ( v3 )
    {
      SdbCloseDatabaseRead(v3);
    }
    v4 = (_QWORD *)P[2];
    if ( v4 )
    {
      SdbCloseDatabaseRead(v4);
    }
    while ( 1 )
    {
      v5 = (_QWORD **)P[72];
      if ( !v5 )
      {
        break;
      }
      if ( v5[1] == v5 )
      {
        P[72] = 0LL;
      }
      else
      {
        P[72] = *v5;
        *v5[1] = *v5;
        (*v5)[1] = v5[1];
      }
      ExFreePoolWithTag(v5, 'tpPA');
    }
LABEL_8:
    ExFreePoolWithTag(P, 'tpPA');
    return;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbReleaseDatabase",
    149LL,
    (__int64)"Attempt to release SDB handle that still has unreleased duplicates.");
}
