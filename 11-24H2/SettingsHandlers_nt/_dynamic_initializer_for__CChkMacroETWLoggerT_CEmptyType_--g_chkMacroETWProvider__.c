/*
 * XREFs of _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180011C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180055E44 (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
