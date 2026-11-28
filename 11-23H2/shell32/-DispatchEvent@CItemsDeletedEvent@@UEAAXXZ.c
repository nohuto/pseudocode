/*
 * XREFs of ?DispatchEvent@CItemsDeletedEvent@@UEAAXXZ @ 0x1805674A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
