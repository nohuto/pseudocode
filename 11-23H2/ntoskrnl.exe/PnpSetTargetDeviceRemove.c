/*
 * XREFs of PnpSetTargetDeviceRemove
 * Callers:
 *     PiDevCfgProcessDeviceCallback
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRequestDeviceRemoval
 * Callees:
 *     PnpAllocateCriticalMemory
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetTargetDeviceRemove(
        _QWORD *Object,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        _DWORD *a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  __int64 v18; // rcx
  unsigned int v19; // ebp
  GUID *CriticalMemory; // rax
  __int64 v21; // rbx

  if ( a11 )
  {
    *a11 = 259;
  }
  if ( PnpShutdownEvent.Header.SignalState
    && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
  {
    return 3221225865LL;
  }
  if ( Object )
  {
    v18 = *(_QWORD *)(Object[39] + 40LL);
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *(unsigned __int16 *)(v18 + 40) + 194;
  CriticalMemory = (GUID *)PnpAllocateCriticalMemory(a2 != 0 ? 3 : 0, POOL_FLAG_PAGED, v19, 0x4B706E50u);
  v21 = (__int64)CriticalMemory;
  if ( !CriticalMemory )
  {
    return 3221225626LL;
  }
  PnpInitializeTargetDeviceRemoveEvent(CriticalMemory, v19, Object, a2, a3, a4, a5, a6, a7, a8, a11, a12, a13);
  *(_QWORD *)(v21 + 32) = 0LL;
  *(_QWORD *)(v21 + 40) = 0LL;
  if ( a14 )
  {
    *a14 = v21;
    ++*(_DWORD *)(v21 + 64);
  }
  return PnpInsertEventInQueue(v21);
}
