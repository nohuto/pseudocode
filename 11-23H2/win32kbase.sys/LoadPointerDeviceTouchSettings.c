/*
 * XREFs of ?LoadPointerDeviceTouchSettings@@YAHXZ
 * Callers:
 *     GetTouchTimeFromCPLValue
 *     ReadPointerDeviceSettings
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetDWORDSettingValues
 */

__int64 LoadPointerDeviceTouchSettings(void)
{
  struct tagDEVICECONFIG_SETTING near **v0; // rbx
  __int64 result; // rax

  if ( !gTouchMonitor )
  {
    v0 = off_1C0279038;
    if ( qword_1C028EDD8 && (int)qword_1C028EDD8() >= 0 && qword_1C028EDE0 )
    {
      qword_1C028EDE0(v0);
    }
    if ( !(unsigned int)GetDWORDSettingValues(2u, (__int64)off_1C0279038, 0xFu) )
    {
      return 0LL;
    }
  }
  if ( !gMultiTouchMonitor && !(unsigned int)GetDWORDSettingValues(3u, (__int64)off_1C0279028, 1u) )
  {
    return 0LL;
  }
  gTouchMonitor = 1;
  result = 1LL;
  gMultiTouchMonitor = 1;
  return result;
}
