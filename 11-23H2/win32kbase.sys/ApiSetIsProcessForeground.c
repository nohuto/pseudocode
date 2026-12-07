/*
 * XREFs of ApiSetIsProcessForeground
 * Callers:
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetIsProcessForeground(unsigned int a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E560 && (int)qword_1C028E560() >= 0 && qword_1C028E568 )
  {
    return (unsigned int)qword_1C028E568(a1);
  }
  return v1;
}
