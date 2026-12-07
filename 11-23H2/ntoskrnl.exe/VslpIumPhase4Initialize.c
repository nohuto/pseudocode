/*
 * XREFs of VslpIumPhase4Initialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     PoDisableSleepStates
 *     VslpEnterIumSecureMode
 *     VslpIumInitializeTelemetry
 */

char VslpIumPhase4Initialize()
{
  int v0; // eax
  __int64 v2; // [rsp+30h] [rbp-98h] BYREF
  _DWORD v3[28]; // [rsp+40h] [rbp-88h] BYREF

  memset(v3, 0, 0x68uLL);
  LOBYTE(v0) = VslpIumInitializeTelemetry();
  if ( VslVsmEnabled )
  {
    v0 = VslpEnterIumSecureMode(2u, 1, 0, (ULONGLONG)v3);
    if ( v0 < 0 )
    {
      KeBugCheckEx(0x6Fu, v0, 3uLL, 0LL, 0LL);
    }
    if ( v3[4] < 0 )
    {
      LOBYTE(v0) = PoDisableSleepStates(1, 8, &v2);
    }
  }
  return v0;
}
