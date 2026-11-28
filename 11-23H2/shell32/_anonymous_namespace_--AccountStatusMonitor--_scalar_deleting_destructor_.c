/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_ @ 0x18013D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x18013CBA4 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 */

_QWORD *__fastcall anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_(_QWORD *a1, char a2)
{
  anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
