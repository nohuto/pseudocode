/*
 * XREFs of SdbpMergeAreTagValuesEqual
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     AslLogCallPrintf
 *     RtlCompareMemory
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpMergeAreTagValuesEqual(_RTL_RUN_ONCE *a1, unsigned int a2, _RTL_RUN_ONCE *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int16 TagFromTagID; // bp
  int v10; // eax
  SIZE_T TagDataSize; // rbp
  const void *MappedTagData; // rdi
  const void *v13; // rax
  const void *v14; // rdx
  const char *v15; // rax
  bool v17; // zf
  char *StringTagPtr; // rdi
  char *v19; // rax
  __int16 v20; // cx
  signed __int64 v21; // rdi

  v4 = 0;
  if ( !a2 || !a4 )
  {
    v17 = a2 == a4;
LABEL_28:
    LOBYTE(v4) = v17;
    return v4;
  }
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a2);
  if ( TagFromTagID != (unsigned __int16)SdbGetTagFromTagID((__int64)a3, a4) )
  {
    return 0LL;
  }
  v10 = TagFromTagID & 0xF000;
  if ( v10 == 4096 )
  {
    return 1LL;
  }
  if ( v10 != 24576 && v10 != 0x8000 )
  {
    TagDataSize = (unsigned int)SdbGetTagDataSize((__int64)a1, a2);
    if ( TagDataSize == (unsigned int)SdbGetTagDataSize((__int64)a3, a4) )
    {
      MappedTagData = (const void *)SdbpGetMappedTagData((__int64)a1, a2);
      v13 = (const void *)SdbpGetMappedTagData((__int64)a3, a4);
      v14 = v13;
      if ( TagDataSize )
      {
        if ( !MappedTagData )
        {
          v15 = "both tags";
          if ( v14 )
          {
            v15 = "first tag";
          }
          goto LABEL_14;
        }
        if ( !v13 )
        {
          v15 = "second tag";
LABEL_14:
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpMergeAreTagValuesEqual",
            857LL,
            (__int64)"SdbpGetMappedTagData returned null data pointer for data with size > 0. Null returned for %s",
            v15);
          return 0LL;
        }
      }
      v17 = TagDataSize == RtlCompareMemory(MappedTagData, v13, TagDataSize);
      goto LABEL_28;
    }
    return 0LL;
  }
  StringTagPtr = (char *)SdbGetStringTagPtr(a1, a2);
  v19 = (char *)SdbGetStringTagPtr(a3, a4);
  if ( !StringTagPtr )
  {
    if ( !v19 )
    {
      return 1;
    }
    return v4;
  }
  if ( v19 )
  {
    v20 = *(_WORD *)StringTagPtr;
    if ( *(_WORD *)StringTagPtr )
    {
      v21 = StringTagPtr - v19;
      while ( v20 == *(_WORD *)v19 )
      {
        v19 += 2;
        v20 = *(_WORD *)&v19[v21];
        if ( !v20 )
        {
          goto LABEL_23;
        }
      }
      return 0LL;
    }
LABEL_23:
    v17 = *(_WORD *)v19 == 0;
    goto LABEL_28;
  }
  return v4;
}
