/*
 * XREFs of IcInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     <none>
 */

__int64 IcInitGlobalState()
{
  qword_1400897C8 = (__int64)&IcListHead;
  IcListHead = (__int64)&IcListHead;
  return 0LL;
}
