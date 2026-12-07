/*
 * XREFs of DeviceSlot_Initialize
 * Callers:
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_D0Entry
 * Callees:
 *     Controller_IsControllerAccessible
 *     XilCoreDeviceSlot_Initialize
 *     XilDeviceSlot_InitializeSecureResources
 */

__int64 __fastcall DeviceSlot_Initialize(__int64 a1)
{
  __int64 *v2; // rcx

  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    return 3221225666LL;
  }
  v2 = (__int64 *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 80) )
  {
    return XilDeviceSlot_InitializeSecureResources(v2);
  }
  else
  {
    return XilCoreDeviceSlot_Initialize((__int64)v2);
  }
}
