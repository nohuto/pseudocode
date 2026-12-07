/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callers:
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this, __int64 a2, HWND a3)
{
  unsigned int v5; // edx
  int v6; // esi
  int v7; // ebx
  HWND i; // r14
  int v9; // eax
  unsigned int v10; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-138h] BYREF
  struct tagRECT v13[16]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  GetClientRect(this[18], &Rect);
  SetWindowPos(this[19], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 75);
  if ( v5 >= 0x10 || !CDesktopBrowser::GetViewRectsMinusToolbar(this, v5, v13) )
  {
    return 0LL;
  }
  v6 = *((_DWORD *)this + 75);
  v7 = 0;
  for ( i = this[19]; v7 < v6; ++v7 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v13[v7], 2u) )
    {
      break;
    }
  }
  v9 = CDesktopBrowser::SetDesktopWorkAreas((CDesktopBrowser *)this, a3, v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2785LL,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
