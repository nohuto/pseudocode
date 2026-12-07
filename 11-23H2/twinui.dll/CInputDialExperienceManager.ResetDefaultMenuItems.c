/*
 * XREFs of ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
    406,
    "ResetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  AppCustomizedMenuMap::ResetGlobalTools((AppCustomizedMenuMap *)(v2 + 8), a2);
  v4 = InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    408LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    572LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v5);
  return v5;
}
