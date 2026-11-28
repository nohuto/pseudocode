/*
 * XREFs of DsFreeNgcKey @ 0x18012B780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B3790 @ 0x1800B3790 (sub_1800B3790.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = sub_1800B3790();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}
