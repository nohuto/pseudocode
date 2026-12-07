/*
 * XREFs of rimAbIsPointerSuppressedByGlobalPenDeadzone
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointInGlobalPenDeadzone
 *     WPP_RECORDER_AND_TRACE_SF_dDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByGlobalPenDeadzone(
        __int64 a1,
        __int64 a2,
        const struct tagPOINTER_INFO *a3)
{
  unsigned int IsPointInGlobalPenDeadzone; // edi
  char v7; // bl
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-48h]
  int v12; // [rsp+38h] [rbp-40h]

  IsPointInGlobalPenDeadzone = 0;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 167);
  }
  v7 = 1;
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 1) <= 3 )
  {
    IsPointInGlobalPenDeadzone = rimAbIsPointInGlobalPenDeadzone(
                                   a1,
                                   (const struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
                                   a3);
    if ( IsPointInGlobalPenDeadzone )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dDdd(
          WPP_GLOBAL_Control->Logger,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v9,
          v10,
          v11,
          v12);
      }
    }
  }
  return IsPointInGlobalPenDeadzone;
}
