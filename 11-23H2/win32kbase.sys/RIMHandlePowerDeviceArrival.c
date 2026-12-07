/*
 * XREFs of RIMHandlePowerDeviceArrival
 * Callers:
 *     rimDoRimDevChange
 * Callees:
 *     ?RIMQueryWakeCapableProperty@@YAXPEAURIMDEV@@@Z
 *     isChildPartition
 *     RIMGetCurrentPowerInputMode
 *     RIMHandleTTMDeviceArrival
 *     RIMSetDeviceIdleTimeout
 *     RIMUpdateDeviceForInputMode
 */

__int64 __fastcall RIMHandlePowerDeviceArrival(struct RIMDEV *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( isChildPartition((__int64)a1) )
  {
    *((_DWORD *)a1 + 329) = -1;
    *((_DWORD *)a1 + 330) = 0;
    return 0LL;
  }
  RIMQueryWakeCapableProperty((UNICODE_STRING *)a1);
  *((_DWORD *)a1 + 329) = -1;
  v2 = RIMGetCurrentPowerInputMode();
  *((_DWORD *)a1 + 330) = v2;
  RIMUpdateDeviceForInputMode((__int64)a1, v2);
  if ( (*((_DWORD *)a1 + 50) & 0x80u) != 0 )
  {
    RIMSetDeviceIdleTimeout((UNICODE_STRING *)a1, v3, v4);
  }
  if ( !*(_BYTE *)SGDGetUserGdiSessionState() )
  {
    return 0LL;
  }
  return RIMHandleTTMDeviceArrival((__int64)a1);
}
