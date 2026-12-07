/*
 * XREFs of XilDeviceSlot_Initialize
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     DeviceSlot_Initialize
 * Callees:
 *     XilCoreDeviceSlot_Initialize
 *     XilDeviceSlot_InitializeSecureResources
 */

__int64 __fastcall XilDeviceSlot_Initialize(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 16;
  if ( *(_BYTE *)(v1 + 64) )
  {
    return XilDeviceSlot_InitializeSecureResources((__int64 *)v1);
  }
  else
  {
    return XilCoreDeviceSlot_Initialize(v1);
  }
}
