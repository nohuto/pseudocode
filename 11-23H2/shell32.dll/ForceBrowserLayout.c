/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z
 * Callers:
 *     CommitLibraryChanges
 * Callees:
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 *     __security_check_cookie
 *     EnumShellBrowsers
 *     GetSearchOnlyPropFromLibrary
 *     RefreshBrowserLayout
 */

void __fastcall ForceBrowserLayout(struct ILibraryDescription *a1, IUnknown *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)GetSearchOnlyPropFromLibrary((__int64)a1) == 3
    || (int)GetAccessibleLibraryLocationCount(a1, &v4) < 0
    || v4 > 1 )
  {
    RefreshBrowserLayout(a2);
  }
  else
  {
    EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)a2);
  }
}
