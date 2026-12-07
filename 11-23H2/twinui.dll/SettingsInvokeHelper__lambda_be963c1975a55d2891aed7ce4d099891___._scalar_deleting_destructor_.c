/*
 * XREFs of SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &ICommandInvoker::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
