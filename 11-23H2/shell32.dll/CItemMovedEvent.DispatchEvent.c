/*
 * XREFs of ?DispatchEvent@CItemMovedEvent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemMovedEvent::DispatchEvent(CItemMovedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    *((_QWORD *)this + 3));
}
