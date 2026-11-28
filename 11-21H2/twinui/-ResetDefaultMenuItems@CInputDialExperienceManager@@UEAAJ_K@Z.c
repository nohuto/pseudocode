/*
 * XREFs of ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x180275200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802832FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028DB40 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::ResetDefaultMenuItems(CInputDialExperienceManager *this, HWND a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 48);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x196u,
    "ResetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  AppCustomizedMenuMap::ResetGlobalTools((AppCustomizedMenuMap *)(v2 + 8), a2);
  v4 = InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x198,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23C,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v5);
  return v5;
}
