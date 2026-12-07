/*
 * XREFs of GetDWORDSettingValues
 * Callers:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 *     ReadPointerDeviceSettings
 * Callees:
 *     GetDWORDSettingValuesEx
 */

__int64 __fastcall GetDWORDSettingValues(unsigned int a1, __int64 a2, unsigned int a3)
{
  return GetDWORDSettingValuesEx(a1, a2, a3, 0);
}
