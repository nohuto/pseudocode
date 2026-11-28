/*
 * XREFs of sub_1C003C154 @ 0x1C003C154
 * Callers:
 *     sub_1C001828C @ 0x1C001828C (sub_1C001828C.c)
 *     sub_1C0031540 @ 0x1C0031540 (sub_1C0031540.c)
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

_LIST_ENTRY *__fastcall sub_1C003C154(__int64 a1)
{
  int *v1; // rdi
  _LIST_ENTRY *Blink; // rbx
  KIRQL v3; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v5; // si

  v1 = *(int **)(a1 + 64);
  Blink = 0LL;
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  Flink = stru_1C00496B0.Flink;
  v5 = v3;
  if ( stru_1C00496B0.Flink != &stru_1C00496B0 )
  {
    while ( Flink && Flink != &stru_1C00496B0 )
    {
      if ( LODWORD(Flink[-246].Blink) == v1[336] && HIDWORD(Flink[-246].Blink) == v1[337] )
      {
        Blink = Flink[-329].Blink;
        if ( Blink )
          ObfReferenceObject(Flink[-329].Blink);
        break;
      }
      Flink = Flink->Flink;
    }
  }
  KeReleaseSpinLock(&SpinLock, v5);
  return Blink;
}
