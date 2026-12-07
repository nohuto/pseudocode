/*
 * XREFs of PfTFreeTraceDump
 * Callers:
 *     PfGetCompletedTrace
 *     PfTTraceListFree
 * Callees:
 *     ExFreePoolWithTag
 *     PfpRepurposeNameLoggingTrace
 */

void __fastcall PfTFreeTraceDump(_DWORD *a1)
{
  if ( a1[7] == 1 )
  {
    PfpRepurposeNameLoggingTrace(a1);
  }
  else
  {
    ExFreePoolWithTag(a1, 0);
  }
}
