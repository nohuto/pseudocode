/*
 * XREFs of K32GetProcessMemoryInfo @ 0x18007A840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall K32GetProcessMemoryInfo(HANDLE Process, PPROCESS_MEMORY_COUNTERS ppsmemCounters, DWORD cb)
{
  return K32GetProcessMemoryInfo_0(Process, ppsmemCounters, cb);
}
