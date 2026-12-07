/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, unsigned int a2)
{
  CListViewHost *v2; // rcx
  char IsDesktopSpotlightIcon; // bl
  struct IItem *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, &v5) < 0 )
  {
    IsDesktopSpotlightIcon = 0;
  }
  else
  {
    IsDesktopSpotlightIcon = CListViewHost::IsDesktopSpotlightIcon(v2, v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  return IsDesktopSpotlightIcon;
}
