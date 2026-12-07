/*
 * XREFs of ObpTraceObjectReferenceIfActive
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     ObpPushStackInfo
 */

void __fastcall ObpTraceObjectReferenceIfActive(__int64 a1, int a2, int a3)
{
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a1, 1, a2, a3);
  }
}
