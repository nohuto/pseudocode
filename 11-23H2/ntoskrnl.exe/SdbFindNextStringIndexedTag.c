/*
 * XREFs of SdbFindNextStringIndexedTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbpSearchDB
 * Callees:
 *     SdbpFindMatchingName
 *     SdbpGetNextIndexedRecord
 */

__int64 __fastcall SdbFindNextStringIndexedTag(_RTL_RUN_ONCE *a1, unsigned int *a2)
{
  unsigned int NextIndexedRecord; // eax

  NextIndexedRecord = SdbpGetNextIndexedRecord((__int64)a1, *a2, a2);
  if ( NextIndexedRecord )
  {
    return SdbpFindMatchingName(a1, NextIndexedRecord, (__int64)a2);
  }
  else
  {
    return 0LL;
  }
}
