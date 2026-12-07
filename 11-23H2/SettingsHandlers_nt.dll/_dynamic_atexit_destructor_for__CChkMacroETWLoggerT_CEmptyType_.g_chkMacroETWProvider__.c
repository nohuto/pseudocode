/*
 * XREFs of _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  return CEtwProviderT<void>::Unregister(&CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
}
