/*
 * XREFs of ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z
 * Callees:
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::GetActiveItem(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int ActiveTool; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    398,
    "GetActiveItem: View window hwnd=0x%08x",
    (_DWORD)a2);
  ActiveTool = AppCustomizedMenuMap::GetActiveTool((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  v9 = ActiveTool;
  if ( ActiveTool >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    399LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)ActiveTool);
  return v9;
}
