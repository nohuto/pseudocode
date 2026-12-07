/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_InitCoro$2_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__InitCoro_2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 48) = 105LL;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 32) - 96LL;
    operator delete(*(void **)(a2 + 56));
  }
}
