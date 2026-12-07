/*
 * XREFs of ?DispatchEvent@CFilterDispatchEvent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFilterDispatchEvent::DispatchEvent(CFilterDispatchEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    (char *)this + 24);
}
