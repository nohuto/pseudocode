/*
 * XREFs of ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 */

__int64 __fastcall InputDialMenuStateModel::_SendCustomToolActivationToApp(
        InputDialMenuStateModel *this,
        unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    524,
    "_SendCustomToolActivationToApp: viewIndex = %d",
    a2);
  v4 = AppCustomizedMenuMap::SendCustomToolActivationToApp((__int64 **)this + 1, *((_QWORD *)this + 37), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    525LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
