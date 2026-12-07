/*
 * XREFs of SdbpFindFirstNamedTagHelper
 * Callers:
 *     SdbpFindFirstTagWithoutIndex
 *     SdbpFindFirstWildcardTagWithoutIndex
 *     SdbpSearchDB
 *     SdbQueryDataExTagID
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbFindFirstTag
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbpFindFirstNamedTagHelper(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        wchar_t *Str1,
        int a6)
{
  unsigned int v6; // ebx
  unsigned int i; // eax
  unsigned int FirstTag; // eax
  __int16 *StringTagPtr; // rax
  unsigned int v14; // edi

  v6 = 0;
  for ( i = SdbGetFirstChild((__int64)a1, a2); ; i = SdbGetNextChild((__int64)a1, a2, v14) )
  {
    v14 = i;
    if ( !i )
    {
      break;
    }
    if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a1, i) == a3 )
    {
      FirstTag = SdbFindFirstTag((__int64)a1, v14, a4);
      if ( FirstTag )
      {
        StringTagPtr = (__int16 *)SdbGetStringTagPtr(a1, FirstTag);
        if ( !StringTagPtr )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbpFindFirstNamedTagHelper", 479LL, (__int64)"Can't get the name string");
          return v6;
        }
        if ( a6 )
        {
          if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, Str1) )
          {
            return v14;
          }
        }
        else if ( !wcsicmp(Str1, (const wchar_t *)StringTagPtr) )
        {
          return v14;
        }
      }
    }
  }
  return v6;
}
