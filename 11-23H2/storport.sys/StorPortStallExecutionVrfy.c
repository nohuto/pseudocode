/*
 * XREFs of StorPortStallExecutionVrfy
 * Callers:
 *     <none>
 * Callees:
 *     StorPortStallExecution
 */

void __fastcall StorPortStallExecutionVrfy(ULONG_PTR BugCheckParameter2)
{
  if ( (unsigned int)BugCheckParameter2 > 0x186A0 )
  {
    KeBugCheckEx(0xF1u, 0x2001uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
  }
  StorPortStallExecution(BugCheckParameter2);
}
