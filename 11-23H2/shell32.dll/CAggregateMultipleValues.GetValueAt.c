/*
 * XREFs of ?GetValueAt@CAggregateMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAggregateMultipleValues::GetValueAt(
        CAggregateMultipleValues *this,
        __int64 a2,
        struct tagPROPVARIANT *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
