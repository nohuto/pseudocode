/*
 * XREFs of ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z @ 0x180117B8C
 * Callers:
 *     SaveFlyoutPosition @ 0x18011ADA8 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012B1CC (SaveFlyoutPosition_0.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062280 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 */

winrt::hstring *__fastcall winrt::to_hstring<bool,0>(winrt::hstring *a1, char a2)
{
  bool v2; // zf
  WCHAR *v4; // rdx

  v2 = a2 == 0;
  v4 = (WCHAR *)L"true";
  if ( v2 )
    v4 = (WCHAR *)L"false";
  winrt::hstring::hstring(a1, (winrt::impl *)v4);
  return a1;
}
