/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x18062E854
 * Callers:
 *     CommitLibraryChanges @ 0x18062F2D0 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x18030ADB4 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x18032A470 (RefreshBrowserLayout.c)
 *     GetSearchOnlyPropFromLibrary @ 0x18062F99C (GetSearchOnlyPropFromLibrary.c)
 *     EnumShellBrowsers @ 0x180646E98 (EnumShellBrowsers.c)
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
