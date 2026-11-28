/*
 * XREFs of _lambda_6025f35129f08697a4eb8c04f867219b_::_lambda_6025f35129f08697a4eb8c04f867219b_ @ 0x18025A6A0
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025AF30 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_6025f35129f08697a4eb8c04f867219b_::_lambda_6025f35129f08697a4eb8c04f867219b_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = *a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
