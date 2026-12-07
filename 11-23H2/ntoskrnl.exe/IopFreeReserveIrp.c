/*
 * XREFs of IopFreeReserveIrp
 * Callers:
 *     IopCompleteRequest
 *     IopFreeIrp
 * Callees:
 *     IopFreeBackpocketIrp
 *     KeSetEvent
 */

LONG __fastcall IopFreeReserveIrp(IRP *a1)
{
  _KEVENT *v1; // rcx

  a1->AllocationFlags &= 0xDEu;
  if ( a1 == IopReserveIrps )
  {
    v1 = (_KEVENT *)&word_140C5DBF0;
    _InterlockedExchange(&dword_140C5DBE8, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == qword_140C5DC08 )
  {
    v1 = (_KEVENT *)&word_140C5DC18;
    _InterlockedExchange(&dword_140C5DC10, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == qword_140C5DC30 )
  {
    v1 = &stru_140C5DC40;
    _InterlockedExchange(&dword_140C5DC38, 0);
    return KeSetEvent(v1, 1, 0);
  }
  return IopFreeBackpocketIrp(a1, 1);
}
