/*
 * XREFs of ?DispatchEvent@CItemsDeletedEvent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemsDeletedEvent::DispatchEvent(CItemsDeletedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 1) + 56LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 6),
    *((_DWORD *)this + 7));
}
