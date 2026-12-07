/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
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
  {
    return 0LL;
  }
  v10 = 4;
  if ( !TabletModeHelpers::IsTabletMode(this, a2) && IsWindow(*((HWND *)this + 51)) )
  {
    WindowLongPtrW = (HWND)*((_QWORD *)this + 51);
    for ( i = WindowLongPtrW; IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0; i = WindowLongPtrW )
    {
      WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
    }
    if ( !(unsigned int)GetWindowBand((__int64)WindowLongPtrW, (__int64)&v10) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3F1,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v5);
    }
  }
  v7 = CSingleViewShellExperience::SetWindowBand((__int64)this + 104);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1012LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
