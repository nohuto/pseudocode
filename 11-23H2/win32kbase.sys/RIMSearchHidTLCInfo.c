/*
 * XREFs of RIMSearchHidTLCInfo
 * Callers:
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 *     RIMVirtCreateHidDesc
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsLegacyDevice
 */

__int64 *__fastcall RIMSearchHidTLCInfo(__int64 a1, __int16 a2)
{
  __int16 v3; // si
  __int64 v4; // rcx
  __int64 *i; // rbx

  v3 = a1;
  for ( i = *(__int64 **)(SGDGetUserSessionState(a1) + 376); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(SGDGetUserSessionState(v4) + 376) )
    {
      return 0LL;
    }
    if ( (unsigned int)RIMIsLegacyDevice(*((_WORD *)i + 8), *((_WORD *)i + 9)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 124);
    }
    if ( *((_WORD *)i + 8) == v3 && *((_WORD *)i + 9) == a2 )
    {
      break;
    }
  }
  return i;
}
