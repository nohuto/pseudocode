/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = InputDialMenuStateModel::_ProcessMultitaskViewEvent(*(InputDialMenuStateModel **)(a1 + 16), *(_BYTE *)(a1 + 24));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1152LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v1);
  }
}
