/*
 * XREFs of ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSoftLandingExperienceManager::PositionView(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  HMONITOR v5; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  int v9; // edx
  int v10; // r8d
  LONG v11; // ecx
  int v12; // eax
  unsigned int v13; // ebx
  POINT pt[2]; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 312);
  if ( v2 == a2 && v2 > 1 )
  {
    return 0LL;
  }
  pt[0] = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 953LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 956LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  v9 = (int)*(float *)(a1 + 148);
  v10 = (int)*(float *)(a1 + 152);
  *(RECT *)&pt[0].x = mi.rcWork;
  if ( a2 < 2 )
  {
    v11 = (int)*(float *)(a1 + 352);
    pt[0].y = (int)*(float *)(a1 + 356);
    pt[1].y = v10 + pt[0].y;
    pt[0].x = v11;
    pt[1].x = v11 + v9;
  }
  else if ( a2 == 2 )
  {
    return 0LL;
  }
  v12 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)(a1 + 104), (const struct tagRECT *)pt);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    983LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
