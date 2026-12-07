/*
 * XREFs of SHFusionCreateWindow
 * Callers:
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     SetDlgItemTextWithToolTip
 * Callees:
 *     DelayLoadCC
 *     SHActivateContext
 */

HWND __fastcall SHFusionCreateWindow(
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !SHActivateContext(ulCookie) )
  {
    return 0LL;
  }
  if ( g_hActCtx != (HANDLE)-3LL )
  {
    DelayLoadCC();
  }
  Window = CreateWindowExW(
             0,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( ulCookie[0] )
  {
    DeactivateActCtx(0, ulCookie[0]);
  }
  return Window;
}
