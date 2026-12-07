/*
 * XREFs of ?OnDeviceStateChanged@CAudioSrv@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@K@Z
 */

__int64 __fastcall CAudioSrv::OnDeviceStateChanged(CAudioSrv *this, unsigned __int16 *a2, int a3)
{
  return CAudioSrv::QueueOnDeviceWorkItem((__int64)this - 72, a2, 1, a3);
}
