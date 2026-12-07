/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ
 * Callers:
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEtwProviderT<void>::Unregister(_QWORD *a1)
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( *a1 )
    {
      result = ((__int64 (*)(void))qword_18040E4E8)();
      *a1 = 0LL;
    }
  }
  return result;
}
