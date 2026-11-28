/*
 * XREFs of IsGetSysColorPresent @ 0x1800A4D64
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x18041DD30 (-LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800A46D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetSysColorPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054BB40 == 1 )
    return 1;
  if ( dword_18054BB40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"RT", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18054BB40 = 2 - (v1 != 0);
  return result;
}
