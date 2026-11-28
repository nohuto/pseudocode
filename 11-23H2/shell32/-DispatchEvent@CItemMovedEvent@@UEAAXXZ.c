/*
 * XREFs of ?DispatchEvent@CItemMovedEvent@@UEAAXXZ @ 0x1805673F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemMovedEvent::DispatchEvent(CItemMovedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    *((_QWORD *)this + 3));
}
