/*
 * XREFs of ?DispatchEvent@CItemCancelEvent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemCancelEvent::DispatchEvent(CItemCancelEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2));
}
