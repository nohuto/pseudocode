/*
 * XREFs of SdbpValidateAndApplyCompatFlags
 * Callers:
 *     SdbOpenDatabaseEx
 *     SdbpOpenDatabaseInMemory
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetDatabaseID
 */

__int64 __fastcall SdbpValidateAndApplyCompatFlags(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( *a2 == 1 )
  {
    *(_DWORD *)(a1 + 2608) |= 1u;
    goto LABEL_7;
  }
  if ( *a2 == 2 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 2608) |= 2u;
    goto LABEL_4;
  }
  if ( *a2 != 3 && (a3 & 1) == 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpValidateAndApplyCompatFlags",
      894LL,
      (__int64)"MajorVersion mismatch, MajorVersion 0x%lx Expected 0x%lx",
      *a2,
      3);
    return v4;
  }
LABEL_4:
  if ( (unsigned int)SdbGetDatabaseID(a1, (void *)(a1 + 28)) )
  {
    return 1;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpValidateAndApplyCompatFlags", 904LL, (__int64)"Failed to get the database ID");
  if ( (a3 & 8) == 0 && ((a3 & 4) == 0 || (unsigned int)SdbFindFirstTag(a1, 0, 28673)) )
  {
    return 1;
  }
  return v4;
}
