/*
 * XREFs of MiInitializeDynamicVa
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiAssignSessionRanges
 *     MiCountBootDriverRegions
 *     MiGetAnyMultiplexedVm
 */

char *MiInitializeDynamicVa()
{
  char *result; // rax

  stru_140C67150.Header.Size = 6;
  qword_140C67168 = 0LL;
  LOWORD(stru_140C67150.Header.Lock) = 0;
  stru_140C67150.Header.SignalState = 0;
  stru_140C67150.Header.WaitListHead.Blink = &stru_140C67150.Header.WaitListHead;
  stru_140C67150.Header.WaitListHead.Flink = &stru_140C67150.Header.WaitListHead;
  MiAssignSessionRanges();
  qword_140C6A468 = MiCountBootDriverRegions();
  result = MiGetAnyMultiplexedVm(1);
  result[184] = result[184] & 0xF8 | 4;
  return result;
}
