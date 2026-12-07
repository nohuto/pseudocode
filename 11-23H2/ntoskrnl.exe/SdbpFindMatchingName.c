/*
 * XREFs of SdbpFindMatchingName
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbFindNextStringIndexedTag
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpGetNextIndexedRecord
 */

__int64 __fastcall SdbpFindMatchingName(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int NextIndexedRecord; // ebx
  unsigned int FirstTag; // eax
  unsigned int v7; // esi
  const wchar_t *StringTagPtr; // rcx
  bool v9; // zf
  int v11; // eax

  NextIndexedRecord = a2;
  if ( !a2 )
  {
    return NextIndexedRecord;
  }
  while ( 1 )
  {
    FirstTag = SdbFindFirstTag((__int64)a1, NextIndexedRecord, *(_WORD *)(a3 + 12));
    v7 = FirstTag;
    if ( !FirstTag )
    {
      break;
    }
    StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a1, FirstTag);
    if ( !StringTagPtr )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpFindMatchingName",
        638LL,
        (__int64)"Can't get the name string for tagid 0x%x",
        v7);
      return 0LL;
    }
    if ( (*(_DWORD *)(a3 + 20) & 1) != 0 )
    {
      v11 = wcsicmp(*(const wchar_t **)(a3 + 32), StringTagPtr);
      v9 = v11 == 0;
      if ( v11 < 0 )
      {
        return 0LL;
      }
    }
    else
    {
      v9 = wcsicmp(StringTagPtr, *(const wchar_t **)(a3 + 32)) == 0;
    }
    if ( !v9 )
    {
      NextIndexedRecord = SdbpGetNextIndexedRecord((__int64)a1, *(_DWORD *)a3, (_DWORD *)a3);
      if ( NextIndexedRecord )
      {
        continue;
      }
    }
    return NextIndexedRecord;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpFindMatchingName",
    628LL,
    (__int64)"The tag 0x%x was not found under tag 0x%x",
    NextIndexedRecord,
    *(unsigned __int16 *)(a3 + 12));
  return 0LL;
}
