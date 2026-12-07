/*
 * XREFs of ?LoadPointerDevicePenSettings@@YAHXZ
 * Callers:
 *     GetPenDoubleClickTime
 *     GetPenHoldTime
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     <none>
 */

__int64 LoadPointerDevicePenSettings(void)
{
  __int64 result; // rax

  if ( !(unsigned int)GetDWORDSettingValues(4LL, (__int64)off_1C035A038, 8LL) )
  {
    return 0LL;
  }
  result = 1LL;
  gPenMonitor = 1;
  return result;
}
