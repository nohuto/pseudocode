/*
 * XREFs of DeviceSlot_Initialize
 * Callers:
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_D0Entry
 * Callees:
 *     Controller_IsControllerAccessible
 *     XilDeviceSlot_Initialize
 */

__int64 __fastcall DeviceSlot_Initialize(__int64 a1)
{
  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    return XilDeviceSlot_Initialize(a1);
  }
  else
  {
    return 3221225666LL;
  }
}
