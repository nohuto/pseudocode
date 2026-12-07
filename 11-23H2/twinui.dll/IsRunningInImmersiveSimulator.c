/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YA_NXZ
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z
 * Callees:
 *     <none>
 */

char IsRunningInImmersiveSimulator(void)
{
  char InformationW; // al
  char v1; // cl
  __int64 v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v3) = 4;
  InformationW = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, (__int64)&v4, v3, (__int64)&v5);
  v1 = 0;
  if ( InformationW )
  {
    return v4 == 7;
  }
  return v1;
}
