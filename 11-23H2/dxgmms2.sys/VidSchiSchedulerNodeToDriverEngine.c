/*
 * XREFs of VidSchiSchedulerNodeToDriverEngine
 * Callers:
 *     VidSchCreateSystemDevices
 *     VidSchiCheckNodeTimeout
 *     VidSchiPrepareToResetEngine
 *     VidSchiResetEngines
 *     VidSchiSerializeSchedulingLog
 *     VidSchiSubmitHwPagingCommand
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchReportAdapter
 *     VidSchReportDevice
 *     VidSchSubmitPagingCommand
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiSchedulerNodeToDriverEngine(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 632);
  if ( a2 < *(_DWORD *)(a1 + 704) )
  {
    v2 += 8LL * a2;
  }
  return *(unsigned __int16 *)(*(_QWORD *)v2 + 6LL);
}
