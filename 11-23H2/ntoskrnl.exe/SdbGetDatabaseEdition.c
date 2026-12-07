/*
 * XREFs of SdbGetDatabaseEdition
 * Callers:
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbGetDatabaseEdition(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int FirstTag; // eax
  unsigned int v4; // eax

  v2 = 0;
  FirstTag = SdbFindFirstTag(a1, 0, 28673);
  if ( FirstTag )
  {
    v4 = SdbFindFirstTag(a1, FirstTag, 16469);
    if ( v4 )
    {
      return (unsigned int)SdbReadDWORDTag(a1, v4, 0);
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseEdition", 691LL, (__int64)"Failed to get database tag, db is corrupt");
  }
  return v2;
}
