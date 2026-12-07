/*
 * XREFs of ?GetCount@CAggregateMultipleValues@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAggregateMultipleValues::GetCount(CAggregateMultipleValues *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), a2);
}
