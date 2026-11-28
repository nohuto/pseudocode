/*
 * XREFs of GetSystemDefaultUILanguage @ 0x180083210
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     Internal_EnumUILanguages @ 0x18004ADA0 (Internal_EnumUILanguages.c)
 * Callees:
 *     <none>
 */

LANGID __stdcall GetSystemDefaultUILanguage()
{
  LANGID result; // ax

  result = DefaultUILanguageId;
  if ( !DefaultUILanguageId )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&DefaultUILanguageId, 0LL) )
    {
      DefaultUILanguageId = 0;
      return 1033;
    }
    else
    {
      return DefaultUILanguageId;
    }
  }
  return result;
}
