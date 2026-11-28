/*
 * XREFs of wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___ @ 0x180615B5C
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x180616E54 (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 *     _ShowShellInfrastuctureCriticalFailureDialogWorker_::_1_::dtor$0 @ 0x180616FED (_ShowShellInfrastuctureCriticalFailureDialogWorker_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return ExitWindowsEx(4u, 0);
  }
  return result;
}
