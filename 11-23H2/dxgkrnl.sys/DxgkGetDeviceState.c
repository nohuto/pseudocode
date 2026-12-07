/*
 * XREFs of DxgkGetDeviceState
 * Callers:
 *     ?VmBusGetDeviceState@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     DxgkGetDeviceStateInternal
 */

__int64 __fastcall DxgkGetDeviceState(ULONG64 a1)
{
  char v2; // dl
  __int64 v3; // r8

  v2 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  return DxgkGetDeviceStateInternal(a1, v2, v3);
}
