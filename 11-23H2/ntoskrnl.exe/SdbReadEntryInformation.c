/*
 * XREFs of SdbReadEntryInformation
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetDatabaseID
 *     SdbGetEntryFlags
 *     SdbReadBinaryTag
 *     SdbTagRefToTagID
 */

__int64 __fastcall SdbReadEntryInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  wchar_t ***v6; // rsi
  unsigned int v7; // r15d
  unsigned int FirstTag; // eax
  unsigned int v9; // r14d
  int EntryFlags; // eax
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  unsigned int v14; // [rsp+30h] [rbp-40h] BYREF
  wchar_t ***v15; // [rsp+38h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]

  v14 = 0;
  v15 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = SdbTagRefToTagID(a1, a2, &v15, (int *)&v14);
  if ( !v5 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadEntryInformation",
      6998LL,
      (__int64)"Failed to convert tagref 0x%x to tagid",
      a2);
    return v5;
  }
  v6 = v15;
  v7 = v14;
  FirstTag = SdbFindFirstTag((__int64)v15, v14, 36868);
  v9 = FirstTag;
  if ( !FirstTag )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadEntryInformation",
      7008LL,
      (__int64)"Failed to read TAG_EXE_ID for tiExe 0x%x",
      v7);
    return 0;
  }
  v5 = SdbReadBinaryTag((__int64)v6, FirstTag, &v16, 0x10u);
  if ( !v5 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadEntryInformation",
      7018LL,
      (__int64)"Failed to read GUID referenced by 0x%x",
      v9);
    return v5;
  }
  if ( !(unsigned int)SdbGetDatabaseID((__int64)v6, (char *)&v17 + 8) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbReadEntryInformation", 7026LL, (__int64)"Failed to read GUID of the database");
    return 0;
  }
  EntryFlags = SdbGetEntryFlags((unsigned int *)&v16, &v17);
  LODWORD(v17) = EntryFlags != 0 ? v17 : 0;
  DWORD1(v17) = SdbFindFirstTag((__int64)v6, v7, 28687);
  if ( a3 )
  {
    v11 = v17;
    *(_OWORD *)a3 = v16;
    v12 = v18;
    *(_OWORD *)(a3 + 16) = v11;
    *(_QWORD *)(a3 + 32) = v12;
  }
  return 1;
}
