/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x180580694
 * Callers:
 *     CommitLibraryChanges @ 0x180581108 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x18022655C (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x1802D23D0 (RefreshBrowserLayout.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1805817C4 (GetSearchOnlyPropFromLibrary.c)
 *     EnumShellBrowsers @ 0x180595648 (EnumShellBrowsers.c)
 */

void __fastcall ForceBrowserLayout(struct ILibraryDescription *a1, IUnknown *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)GetSearchOnlyPropFromLibrary() == 3
    || (int)GetAccessibleLibraryLocationCount(a1, &v4) < 0
    || v4 > 1 )
  {
    RefreshBrowserLayout(a2);
  }
  else
  {
    EnumShellBrowsers(_NavigateBrowserLayoutCallback, a2);
  }
}
