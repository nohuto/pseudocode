/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802AC354
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802ACB44 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802AF874 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180368A80 (-IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool IsRunningInImmersiveSimulator(void)
{
  char v0; // al
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v3, 4, &v4);
  v1 = 0;
  if ( v0 )
    return v3 == 7;
  return v1;
}
