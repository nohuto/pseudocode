/*
 * XREFs of DeviceSlot_D0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     DeviceSlot_Initialize
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall DeviceSlot_D0Entry(__int64 a1, int a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0xAu,
      0xDu,
      (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
      a1,
      a2);
  }
  return DeviceSlot_Initialize(a1);
}
