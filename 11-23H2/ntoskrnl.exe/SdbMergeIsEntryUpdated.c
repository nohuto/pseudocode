/*
 * XREFs of SdbMergeIsEntryUpdated
 * Callers:
 *     SdbpIsEntryIdAvailableInOtherDb
 * Callees:
 *     __SdbpFindTagFromAncestors
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbFindParentTagFromAncestors
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbMakeIndexKeyFromStringEx
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetMappedTagData
 *     SdbpGetNextIndexedRecord
 *     SdbpMergeAreTagValuesEqual
 *     SdbReadDWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbMergeIsEntryUpdated(_RTL_RUN_ONCE *a1, unsigned int a2, _RTL_RUN_ONCE *a3, unsigned int *a4)
{
  int TagFromTagID; // r12d
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  char *v11; // rsi
  int v12; // r15d
  unsigned int FirstTag; // r13d
  unsigned int TagFromAncestors; // eax
  unsigned int ParentTagFromAncestors; // eax
  unsigned int v16; // r12d
  unsigned int i; // eax
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int j; // edi
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r12d
  int v25; // eax
  unsigned __int64 IndexKeyFromString; // rax
  unsigned int k; // eax
  unsigned int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-40h]
  __int128 v30; // [rsp+30h] [rbp-30h] BYREF
  __int128 v31; // [rsp+40h] [rbp-20h]
  PCWSTR StringTagPtr; // [rsp+50h] [rbp-10h]
  unsigned int v33; // [rsp+A0h] [rbp+40h]

  StringTagPtr = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( a1 && a3 )
  {
    if ( !a2 )
    {
      return 3221225712LL;
    }
    if ( !a4 )
    {
      return 3221225714LL;
    }
    *a4 = 0;
    TagFromTagID = (unsigned __int16)SdbGetTagFromTagID((__int64)a1, a2);
    v9 = 0LL;
    v10 = 0LL;
    while ( *(_WORD *)((char *)qword_140015A50 + v10) != (_WORD)TagFromTagID )
    {
      ++v9;
      v10 += 10LL;
      if ( v10 >= 0x14A )
      {
        return 3221226021LL;
      }
    }
    v11 = (char *)qword_140015A50 + 10 * v9;
    if ( !v11 )
    {
      return 3221226021LL;
    }
    v12 = *((unsigned __int16 *)v11 + 1);
    if ( !(_WORD)v12 || (TagFromTagID & 0xF000) != 0x7000 )
    {
      return 3221226021LL;
    }
    FirstTag = SdbFindFirstTag((__int64)a1, a2, v12);
    if ( FirstTag )
    {
      TagFromAncestors = _SdbpFindTagFromAncestors((__int64)a3, 2LL, 28751LL, 30724LL);
      v33 = TagFromAncestors;
      if ( !TagFromAncestors )
      {
        ParentTagFromAncestors = SdbFindParentTagFromAncestors((__int64)a3, (__int64)(v11 + 4));
        v16 = ParentTagFromAncestors;
        if ( ParentTagFromAncestors )
        {
          for ( i = SdbFindFirstTag((__int64)a3, ParentTagFromAncestors, *(_WORD *)v11);
                ;
                i = SdbFindNextTag((__int64)a3, v16, v19) )
          {
            v19 = i;
            if ( !i )
            {
              break;
            }
            v18 = SdbFindFirstTag((__int64)a3, i, v12);
            if ( (unsigned int)SdbpMergeAreTagValuesEqual(a1, FirstTag, a3, v18) )
            {
              goto LABEL_48;
            }
          }
        }
        return 3221226021LL;
      }
      for ( j = SdbFindFirstTag((__int64)a3, TagFromAncestors, 30723); j; j = SdbFindNextTag((__int64)a3, v33, j) )
      {
        v21 = SdbFindFirstTag((__int64)a3, j, 14338);
        if ( !v21 )
        {
          return 3221225816LL;
        }
        if ( (_WORD)TagFromTagID == (unsigned __int16)SdbReadWORDTag((__int64)a3, v21, 0) )
        {
          v22 = SdbFindFirstTag((__int64)a3, j, 14339);
          if ( !v22 )
          {
            return 3221225816LL;
          }
          if ( (_WORD)v12 == (unsigned __int16)SdbReadWORDTag((__int64)a3, v22, 0) )
          {
            WORD6(v30) = v12;
            v23 = SdbFindFirstTag((__int64)a3, j, 16406);
            DWORD1(v31) = SdbReadDWORDTag((__int64)a3, v23, 0);
            v24 = SdbFindFirstTag((__int64)a3, j, 38913);
            if ( !v24 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbMergeIsEntryUpdated",
                3000LL,
                (__int64)"Encountered an index without a TAG_INDEX_BITS entry 0x%08X",
                j);
              return 3221225816LL;
            }
            LODWORD(v30) = v24;
            v25 = v12 & 0xF000;
            if ( v25 == 24576 || v25 == 0x8000 )
            {
              StringTagPtr = (PCWSTR)SdbGetStringTagPtr(a1, FirstTag);
              IndexKeyFromString = SdbMakeIndexKeyFromStringEx(StringTagPtr, SBYTE4(v31));
            }
            else
            {
              if ( v25 != 36864 )
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbMergeIsEntryUpdated",
                  3027LL,
                  (__int64)"Encountered a merge entry key not a string or guid %x",
                  v12);
                return 3221225701LL;
              }
              if ( (unsigned int)SdbGetTagDataSize((__int64)a1, FirstTag) != 16 )
              {
                LODWORD(v29) = v24;
                AslLogCallPrintf(
                  3LL,
                  (__int64)"SdbMergeIsEntryUpdated",
                  3008LL,
                  (__int64)"Original entry 0x%08X has bad GUID size",
                  v29);
                return 3221226021LL;
              }
              StringTagPtr = (PCWSTR)SdbpGetMappedTagData((__int64)a1, FirstTag);
              IndexKeyFromString = *(_QWORD *)StringTagPtr ^ *((_QWORD *)StringTagPtr + 1);
            }
            *((_QWORD *)&v31 + 1) = IndexKeyFromString;
            for ( k = SdbpGetFirstIndexedRecord((__int64)a3, v24, IndexKeyFromString, &v30);
                  ;
                  k = SdbpGetNextIndexedRecord((__int64)a3, v30, &v30) )
            {
              v19 = k;
              if ( !k )
              {
                break;
              }
              v28 = SdbFindFirstTag((__int64)a3, k, v12);
              if ( v28 && (unsigned int)SdbpMergeAreTagValuesEqual(a1, FirstTag, a3, v28) )
              {
LABEL_48:
                *a4 = v19;
                return 0LL;
              }
            }
            return 3221226021LL;
          }
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbMergeIsEntryUpdated",
            2989LL,
            (__int64)"Encountered an index with an unexpected key for tag %x",
            TagFromTagID);
        }
      }
    }
    else
    {
      AslLogCallPrintf(
        3LL,
        (__int64)"SdbMergeIsEntryUpdated",
        2955LL,
        (__int64)"Original entry 0x%08X missing merge id key",
        a2);
    }
    return 3221226021LL;
  }
  return a3 != 0LL ? -1073741585 : -1073741583;
}
