/*
 * XREFs of ACPIFlushPowerQueueCallback
 * Callers:
 *     <none>
 * Callees:
 *     AMLIRestartContext
 */

__int64 __fastcall ACPIFlushPowerQueueCallback(__int64 a1, __int64 a2)
{
  return AMLIRestartContext(a2);
}
