/*
 * XREFs of PopEsStartTelemetry
 * Callers:
 *     PopEsExitSleep
 *     PopEsWorker
 * Callees:
 *     PopCurrentPowerState
 */

char PopEsStartTelemetry()
{
  int v0; // ecx
  char result; // al
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  PopCurrentPowerState(&v2);
  v0 = 0;
  PopEsAcOnline = v2;
  if ( BYTE1(v2) )
  {
    v0 = HIDWORD(v2);
  }
  PopEsLastBatteryThreshold = dword_140C3D8F0;
  result = byte_140C3D8F5;
  PopEsLastBatteryCharge = v0;
  PopEsLastUserAwaySetting = byte_140C3D8F5;
  PopEsLastStateChangeTimeStamp = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  return result;
}
