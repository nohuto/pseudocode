/*
 * XREFs of ACPIFlushQueuesUnload
 * Callers:
 *     ACPIFlushDeviceQueueCallback
 *     ACPITableUnload
 * Callees:
 *     ACPIBuildSpecialSynchronizationRequest
 *     ACPIDeviceInternalSynchronizeRequest
 */

__int64 __fastcall ACPIFlushQueuesUnload(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // r8d

  result = 3221225473LL;
  v4 = a3 - 1;
  if ( !v4 )
  {
    return ACPIBuildSpecialSynchronizationRequest((__int64)a1, (__int64)ACPIFlushDeviceQueueCallback, a2, 127, 1);
  }
  if ( v4 == 1 )
  {
    return ACPIDeviceInternalSynchronizeRequest(
             a1,
             (void (__fastcall *)(__int64, __int64, __int64))ACPIFlushPowerQueueCallback,
             a2);
  }
  return result;
}
