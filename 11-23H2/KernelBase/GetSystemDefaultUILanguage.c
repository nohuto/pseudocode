/*
 * XREFs of GetSystemDefaultUILanguage @ 0x180083100
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     Internal_EnumUILanguages @ 0x18004AC90 (Internal_EnumUILanguages.c)
 * Callees:
 *     <none>
 */

LANGID __stdcall GetSystemDefaultUILanguage()
{
  LANGID result; // ax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}
