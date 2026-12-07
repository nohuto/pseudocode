/*
 * XREFs of wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 *     _ShowShellInfrastuctureCriticalFailureDialogWorker_::_1_::dtor$1
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitProcessPriv((__int64)&_ImageBase);
  }
  return result;
}
