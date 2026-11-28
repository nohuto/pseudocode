/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_ @ 0x18013C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x18013C094 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 */

_QWORD *__fastcall anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_(_QWORD *a1, char a2)
{
  anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
