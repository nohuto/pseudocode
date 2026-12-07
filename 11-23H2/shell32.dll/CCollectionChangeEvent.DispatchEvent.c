/*
 * XREFs of ?DispatchEvent@CCollectionChangeEvent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCollectionChangeEvent::DispatchEvent(CCollectionChangeEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 4));
}
