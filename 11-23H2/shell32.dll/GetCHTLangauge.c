/*
 * XREFs of GetCHTLangauge
 * Callers:
 *     LoadMUILibraryW
 * Callees:
 *     __security_check_cookie
 */

__int64 GetCHTLangauge()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_1807961FC, 3uLL) )
  {
    return 1028;
  }
  return v0;
}
