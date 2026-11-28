/*
 * XREFs of ?DispatchEvent@CItemChangingEvent@@UEAAXXZ @ 0x1804B9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemChangingEvent::DispatchEvent(CItemChangingEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 6),
    *((_QWORD *)this + 2));
}
