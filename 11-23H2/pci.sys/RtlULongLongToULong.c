/*
 * XREFs of RtlULongLongToULong
 * Callers:
 *     PciBus_WaitTimeForBusSettle
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongToULong(ULONGLONG ullOperand, ULONG *pulResult)
{
  ULONG v2; // r8d

  v2 = -1;
  if ( ullOperand <= 0xFFFFFFFF )
  {
    v2 = ullOperand;
  }
  *pulResult = v2;
  return ullOperand > 0xFFFFFFFF ? 0xC0000095 : 0;
}
