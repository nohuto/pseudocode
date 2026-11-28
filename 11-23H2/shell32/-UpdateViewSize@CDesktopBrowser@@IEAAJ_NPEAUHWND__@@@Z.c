/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A18F8
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A14DC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800E15FC (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800E34E0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800A1A40 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1B34 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this, __int64 a2, HWND a3)
{
  unsigned int v5; // edx
  int v6; // esi
  int v7; // ebx
  HWND i; // r14
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-158h]
  tagRECT Rect; // [rsp+40h] [rbp-138h] BYREF
  struct tagRECT v14[16]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  GetClientRect(this[18], &Rect);
  SetWindowPos(this[19], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 75);
  if ( v5 >= 0x10 || !CDesktopBrowser::GetViewRectsMinusToolbar((CDesktopBrowser *)this, v5, v14) )
    return 0LL;
  v6 = *((_DWORD *)this + 75);
  v7 = 0;
  for ( i = this[19]; v7 < v6; ++v7 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v14[v7], 2u) )
      break;
  }
  v9 = CDesktopBrowser::SetDesktopWorkAreas((CDesktopBrowser *)this, a3, v14);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAE1,
    (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v9,
    v12);
  return v10;
}
