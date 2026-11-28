/*
 * XREFs of sub_1C0033ACC @ 0x1C0033ACC
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 *     sub_1C0035790 @ 0x1C0035790 (sub_1C0035790.c)
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall sub_1C0033ACC(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v3; // dl
  _LIST_ENTRY *i; // rax

  p_Blink = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  for ( i = stru_1C00496D0.Flink; i != &stru_1C00496D0; i = i->Flink )
  {
    if ( i[-1].Blink == a1 )
    {
      p_Blink = &i[-1].Blink;
      break;
    }
  }
  KeReleaseSpinLock(&SpinLock, v3);
  return p_Blink;
}
