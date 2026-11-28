/*
 * XREFs of sub_180147764 @ 0x180147764
 * Callers:
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 * Callees:
 *     <none>
 */

__int64 sub_180147764()
{
  __int64 result; // rax

  result = DefaultUILanguageId;
  if ( !DefaultUILanguageId )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&DefaultUILanguageId, 0LL) )
    {
      DefaultUILanguageId = 0;
      return 1033LL;
    }
    else
    {
      return DefaultUILanguageId;
    }
  }
  return result;
}
