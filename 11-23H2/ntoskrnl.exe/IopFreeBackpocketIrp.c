/*
 * XREFs of IopFreeBackpocketIrp
 * Callers:
 *     IopFreeReserveIrp
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall IopFreeBackpocketIrp(IRP *a1, char a2)
{
  _KEVENT *v2; // rcx
  LONG result; // eax

  if ( a1 == Irp )
  {
    v2 = (_KEVENT *)&word_140C5DC70;
    qword_140C5DC68 = 0LL;
    _InterlockedExchange(&dword_140C5DC60, 0);
    return KeSetEvent(v2, a2, 0);
  }
  if ( a1 == qword_140C5DC88 )
  {
    v2 = &stru_140C5DCA0;
    qword_140C5DC98 = 0LL;
    _InterlockedExchange(&dword_140C5DC90, 0);
    return KeSetEvent(v2, a2, 0);
  }
  result = (int)qword_140C5DCB8;
  *(_QWORD *)&a1->Type = qword_140C5DCB8;
  qword_140C5DCB8 = a1;
  return result;
}
