/*
 * XREFs of ACPIEcStopDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpStopDevice
 *     ACPIEcStopRemoveDeviceCommon
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEcStopDevice(ULONG_PTR a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = *(_QWORD *)(ACPIInternalGetDeviceExtension(a1) + 184);
  result = ACPIBusIrpStopDevice(a1, a2);
  if ( (int)result >= 0 )
  {
    return ACPIEcStopRemoveDeviceCommon(v4);
  }
  return result;
}
