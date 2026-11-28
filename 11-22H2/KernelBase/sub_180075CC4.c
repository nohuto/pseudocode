/*
 * XREFs of sub_180075CC4 @ 0x180075CC4
 * Callers:
 *     PerfIncrementULongCounterValue @ 0x18005A060 (PerfIncrementULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x18005C870 (PerfDecrementULongCounterValue.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180075CC4(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&stru_18029C258, (PENABLECALLBACK)EnableCallback, a3, a4);
  return result;
}
