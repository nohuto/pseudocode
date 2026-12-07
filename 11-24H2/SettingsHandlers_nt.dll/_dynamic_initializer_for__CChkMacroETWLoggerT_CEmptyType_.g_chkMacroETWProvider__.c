/*
 * XREFs of _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 */

int dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister(&CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    ((void (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi)(
      &unk_1803344E0,
      0LL,
      0LL,
      &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__);
}
