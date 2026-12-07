/*
 * XREFs of rimAbRemoveGlobalPenDeadzoneIfExpired
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbRemoveGlobalPenDeadzone
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimAbRemoveGlobalPenDeadzoneIfExpired(__int64 a1)
{
  char v2; // dl

  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 145);
  }
  if ( *(_DWORD *)(a1 + 492)
    && (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) >= *(_DWORD *)(a1 + 704) )
  {
    rimAbRemoveGlobalPenDeadzone(a1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v2 = 0;
    }
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
}
