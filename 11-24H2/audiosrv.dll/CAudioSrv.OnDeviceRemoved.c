/*
 * XREFs of ?OnDeviceRemoved@CAudioSrv@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@K@Z
 */

__int64 __fastcall CAudioSrv::OnDeviceRemoved(CAudioSrv *this, unsigned __int16 *a2)
{
  return CAudioSrv::QueueOnDeviceWorkItem((__int64)this - 72, a2, 3, 0);
}
