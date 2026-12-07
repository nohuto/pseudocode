/*
 * XREFs of SdbpGetExeEntryFlags
 * Callers:
 *     SdbpCheckForMatch
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetEntryFlags
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetExeEntryFlags(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int v4; // edi
  unsigned int FirstTag; // eax
  int EntryFlags; // eax
  int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // eax
  const char *v13; // r9
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v17 = 0LL;
  v16 = 0;
  FirstTag = SdbFindFirstTag(a1, a2, 36868);
  if ( !FirstTag )
  {
    v13 = "Failed to read TAG_EXE_ID for tiExe 0x%x";
    v14 = 703LL;
LABEL_10:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetExeEntryFlags", v14, (__int64)v13, a2);
    return v4;
  }
  if ( !(unsigned int)SdbReadBinaryTag(a1, FirstTag, &v17, 0x10u) )
  {
    v13 = "Failed to read the GUID for tiExe 0x%x";
    v14 = 708LL;
    goto LABEL_10;
  }
  EntryFlags = SdbGetEntryFlags((unsigned int *)&v17, &v16);
  v9 = EntryFlags != 0 ? v16 : 0;
  v10 = SdbFindFirstTag(a1, a2, 28685);
  if ( v10 )
  {
    v9 |= 0x1000u;
    v15 = SdbFindFirstTag(a1, v10, 16400);
    if ( v15 )
    {
      if ( (unsigned int)SdbReadDWORDTag(a1, v15, 0) == 2 )
      {
        v9 |= 0x2000u;
      }
    }
  }
  v11 = SdbFindFirstTag(a1, a2, 16434);
  if ( v11 )
  {
    v9 |= (unsigned int)SdbReadDWORDTag(a1, v11, 0) << 16;
  }
  *a3 = v9;
  return 1;
}
