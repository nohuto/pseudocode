/*
 * XREFs of SdbpFindNextNamedTagHelper
 * Callers:
 *     SdbpFindNextTagWithoutIndex
 *     SdbpFindNextWildcardTagWithoutIndex
 *     SdbpSearchDB
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbFindFirstTag
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbpFindNextNamedTagHelper(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        wchar_t *Str1,
        int a6)
{
  unsigned int v8; // edi
  unsigned int v10; // ebx
  __int16 TagFromTagID; // r15
  unsigned int FirstTag; // eax
  unsigned int v14; // esi
  __int16 *StringTagPtr; // rax
  unsigned int NextChild; // eax

  v8 = a3;
  v10 = 0;
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a3);
  if ( TagFromTagID )
  {
    while ( 1 )
    {
      NextChild = SdbGetNextChild((__int64)a1, a2, v8);
      v8 = NextChild;
      if ( !NextChild )
      {
        break;
      }
      if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a1, NextChild) == TagFromTagID )
      {
        FirstTag = SdbFindFirstTag((__int64)a1, v8, a4);
        v14 = FirstTag;
        if ( FirstTag )
        {
          StringTagPtr = (__int16 *)SdbGetStringTagPtr(a1, FirstTag);
          if ( !StringTagPtr )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpFindNextNamedTagHelper",
              579LL,
              (__int64)"Can't get the name string tagid 0x%lx",
              v14);
            return v10;
          }
          if ( a6 )
          {
            if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, Str1) )
            {
              return v8;
            }
          }
          else if ( !wcsicmp(Str1, (const wchar_t *)StringTagPtr) )
          {
            return v8;
          }
        }
      }
    }
    return v10;
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpFindNextNamedTagHelper", 562LL, (__int64)"Invalid tagid 0x%lx", v8);
    return 0LL;
  }
}
