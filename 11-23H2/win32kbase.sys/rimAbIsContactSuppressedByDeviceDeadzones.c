/*
 * XREFs of rimAbIsContactSuppressedByDeviceDeadzones
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHPEAUtagHPD_CONTACT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimAbIsContactSuppressedByDeviceDeadzones(__int64 a1, POINT *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  int v6; // edi
  RIMDeadzone **i; // rsi

  v4 = 0;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 456);
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v5 + 448) )
  {
    v6 = 0;
    for ( i = (RIMDeadzone **)(v5 + 408); !*i || !(unsigned int)RIMDeadzone::IsInDeadzone(*i, a2); ++i )
    {
      if ( (unsigned int)++v6 >= 5 )
      {
        return v4;
      }
    }
    return 1;
  }
  return v4;
}
