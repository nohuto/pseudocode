/*
 * XREFs of rimAbCreateGlobalPenDeadzone
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

int __fastcall rimAbCreateGlobalPenDeadzone(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  char v6; // dl
  _UNKNOWN **v7; // rax

  if ( !*(_DWORD *)(SGDGetUserSessionState(0xFFFFF78000000004uLL) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 114);
  }
  *(_DWORD *)(a1 + 492) = 1;
  *(_DWORD *)(a1 + 704) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + 250;
  *(_OWORD *)(a1 + 496) = *a2;
  *(_OWORD *)(a1 + 512) = a2[1];
  *(_OWORD *)(a1 + 528) = a2[2];
  *(_OWORD *)(a1 + 544) = a2[3];
  *(_OWORD *)(a1 + 560) = a2[4];
  *(_OWORD *)(a1 + 576) = a2[5];
  *(_OWORD *)(a1 + 592) = a2[6];
  *(_OWORD *)(a1 + 608) = *a3;
  *(_OWORD *)(a1 + 624) = a3[1];
  *(_OWORD *)(a1 + 640) = a3[2];
  *(_OWORD *)(a1 + 656) = a3[3];
  *(_OWORD *)(a1 + 672) = a3[4];
  *(_OWORD *)(a1 + 688) = a3[5];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_dd(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    4u,
                    1u,
                    0xAu,
                    (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                    *(_DWORD *)(a1 + 648),
                    *(_DWORD *)(a1 + 652));
  }
  return (int)v7;
}
