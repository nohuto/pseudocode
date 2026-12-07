/*
 * XREFs of PopEsSnapTelemetry
 * Callers:
 *     PopEsEnterSleepShutdown
 *     PopEsUpdateState
 * Callees:
 *     PopTraceEsState
 */

char __fastcall PopEsSnapTelemetry(__int64 a1)
{
  int v1; // ebx
  char result; // al

  v1 = 0;
  if ( *(_BYTE *)(a1 + 1) )
  {
    v1 = *(_DWORD *)(a1 + 12);
  }
  if ( PopEsLastStateChangeTimeStamp )
  {
    PopTraceEsState(
      a1,
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - PopEsLastStateChangeTimeStamp,
      v1 - PopEsLastBatteryCharge);
  }
  PopEsAcOnline = *(_BYTE *)a1;
  PopEsLastBatteryThreshold = dword_140C3D8F0;
  result = byte_140C3D8F5;
  PopEsLastStateChangeTimeStamp = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  PopEsLastBatteryCharge = v1;
  PopEsLastUserAwaySetting = byte_140C3D8F5;
  return result;
}
