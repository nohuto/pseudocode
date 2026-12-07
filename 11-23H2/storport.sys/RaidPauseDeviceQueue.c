/*
 * XREFs of RaidPauseDeviceQueue
 * Callers:
 *     RaidPauseUnitQueue
 *     RaidStallDeviceQueue
 * Callees:
 *     RiDisableDeviceQueueFastPath
 */

_BOOL8 __fastcall RaidPauseDeviceQueue(__int64 a1)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1);
  return v1 == -1;
}
