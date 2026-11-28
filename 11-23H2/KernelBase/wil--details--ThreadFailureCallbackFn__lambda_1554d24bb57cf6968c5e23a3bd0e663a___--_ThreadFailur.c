/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___::_ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___ @ 0x18014B8B8
 * Callers:
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014BA28 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___::_ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 24);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
