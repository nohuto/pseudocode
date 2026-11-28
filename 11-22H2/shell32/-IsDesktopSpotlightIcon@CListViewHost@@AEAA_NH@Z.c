/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18012AC84
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A9910 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z @ 0x18012ACF0 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, unsigned int a2)
{
  CListViewHost *v2; // rcx
  bool v3; // bl
  struct IItem *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = (int)CListViewHost::_GetItem(this, a2, &v5) >= 0 && CListViewHost::IsDesktopSpotlightIcon(v2, v5);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  return v3;
}
