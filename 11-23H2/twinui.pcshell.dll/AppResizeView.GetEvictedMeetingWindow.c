/*
 * XREFs of ?GetEvictedMeetingWindow@AppResizeView@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callees:
 *     ?GetWindowfromView@PPISideBarHelpers@@SAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsSideBarView@PPISideBarHelpers@@SA_NPEAUIApplicationView@@@Z
 */

HWND __fastcall AppResizeView::GetEvictedMeetingWindow(
        AppResizeView *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  HWND v3; // rdi
  DWORD WindowThreadProcessId; // eax
  DWORD v5; // esi
  DWORD v6; // edi
  struct IApplicationView *v7; // rdx
  HWND v9; // [rsp+30h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  v9 = (HWND)this;
  hWnd = 0LL;
  EnumWindows((WNDENUMPROC)lambda_82044d20dee46e14bcb41136f51f6dee_::_lambda_invoker_cdecl_, (LPARAM)&hWnd);
  if ( a2
    && (v3 = hWnd) != 0LL
    && !PPISideBarHelpers::IsSideBarView(a2)
    && (WindowThreadProcessId = GetWindowThreadProcessId(v3, 0LL),
        v9 = 0LL,
        v5 = WindowThreadProcessId,
        PPISideBarHelpers::GetWindowfromView(a2, &v9),
        v9)
    && (v6 = GetWindowThreadProcessId(v9, 0LL), TabletModePositionerHelpers::IsOperableView(a2, v7))
    && v5 == v6 )
  {
    return v9;
  }
  else
  {
    return 0LL;
  }
}
