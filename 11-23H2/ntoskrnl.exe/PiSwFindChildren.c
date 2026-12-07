/*
 * XREFs of PiSwFindChildren
 * Callers:
 *     PipEnumerateCompleted
 *     PiSwProcessParentStartIrp
 *     PiSwStopDestroy
 * Callees:
 *     PiSwFindBusRelations
 */

char *__fastcall PiSwFindChildren(__int64 a1)
{
  char *BusRelations; // rcx
  char *result; // rax

  BusRelations = (char *)PiSwFindBusRelations(a1);
  result = 0LL;
  if ( BusRelations )
  {
    return BusRelations + 16;
  }
  return result;
}
