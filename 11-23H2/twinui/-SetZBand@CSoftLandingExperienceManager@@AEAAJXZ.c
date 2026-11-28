/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18024852C
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802471A0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180247D60 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180008618 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801A8584 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SetZBand(
        CSoftLandingExperienceManager *this,
        enum _TABLETMODESTATE *a2)
{
  HWND WindowLongPtrW; // rdi
  HWND i; // rcx
  const char *v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 16) )
    return 0LL;
  v10 = 4;
  if ( !TabletModeHelpers::IsTabletMode(this, a2) && IsWindow(*((HWND *)this + 51)) )
  {
    WindowLongPtrW = (HWND)*((_QWORD *)this + 51);
    for ( i = WindowLongPtrW; IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0; i = WindowLongPtrW )
      WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
    if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v10) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3F1,
               (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v5);
  }
  v7 = CSingleViewShellExperience::SetWindowBand((__int64)this + 104);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F4,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
