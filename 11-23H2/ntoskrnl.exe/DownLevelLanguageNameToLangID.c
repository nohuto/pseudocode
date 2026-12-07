/*
 * XREFs of DownLevelLanguageNameToLangID
 * Callers:
 *     CmSelectQualifiedInstallLanguage
 *     LdrpGetParentLangId
 *     LdrResSearchResource
 *     RtlCultureNameToLCID
 *     RtlLoadString
 * Callees:
 *     ?IsNeutralLanguageItem@@YAHPEBUCultureDataType@@@Z
 *     bsearch
 */

__int64 __fastcall DownLevelLanguageNameToLangID(const void *a1, int a2)
{
  char v2; // bl
  _BYTE *v3; // rax
  wchar_t **v4; // rcx

  v2 = a2;
  if ( a1
    && (a2 & 0xFFFFFFFD) == 0
    && (v3 = bsearch(a1, &off_1400028A0, 0x1B3uLL, 8uLL, CompareLangName)) != 0LL
    && ((v4 = &(&off_140003640)[2 * word_140020680[(v3 - (_BYTE *)&off_1400028A0) >> 3]], (v2 & 2) != 0)
     || !IsNeutralLanguageItem((const struct CultureDataType *)v4)) )
  {
    return *((unsigned __int16 *)v4 + 4);
  }
  else
  {
    return 0LL;
  }
}
