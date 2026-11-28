/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180233810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x180235718 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18023C628 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager **this,
        struct CSingleViewShellExperience *a2)
{
  const char *v3; // r9
  int v5; // edx
  LONG v6; // eax
  int v7; // edx
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // ebx
  HWND hWnd; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v12; // [rsp+28h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(this[1], &hWnd);
  if ( !GetWindowRect(hWnd, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4F,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  v5 = (int)*((float *)a2 + 12);
  *(_QWORD *)&v12.right = *(_QWORD *)&Rect.right;
  v6 = Rect.bottom - v5;
  v7 = (int)*((float *)a2 + 11);
  v12.top = v6;
  v8 = *((_QWORD *)a2 + 3) == 0LL;
  v12.left = Rect.right - v7;
  if ( v8 )
    return 0LL;
  v9 = CSingleViewShellExperience::SetPosition(a2, &v12);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
