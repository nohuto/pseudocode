/*
 * XREFs of ?HasAppDefaultsRegVal@@YA_NXZ @ 0x1802E94DC
 * Callers:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x180013DB8 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool HasAppDefaultsRegVal(void)
{
  bool result; // al
  unsigned int v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\AppDefaults", L"Level", &v1) < 0 )
    return 0;
  result = 1;
  if ( v1 != 1 )
    return 0;
  return result;
}
