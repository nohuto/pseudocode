/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ShowShellInfrastuctureCriticalFailureDialogWorker(*(_DWORD *)(a1 + 16));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      156LL,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v1);
  }
}
