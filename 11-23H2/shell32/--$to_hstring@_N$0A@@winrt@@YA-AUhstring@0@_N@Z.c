/*
 * XREFs of ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z @ 0x180119658
 * Callers:
 *     SaveFlyoutPosition @ 0x18011C340 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012C0F4 (SaveFlyoutPosition_0.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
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
