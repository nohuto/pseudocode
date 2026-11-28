/*
 * XREFs of ?GetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA_NXZ @ 0x1802071A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::GetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  return !SystemParametersInfoW(0x201Eu, 0, &pvParam, 0) || (pvParam & 3) != 0;
}
