/*
 * XREFs of HIDSM_LogUnhandledEvent @ 0x1C0020C3C
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C000352C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C0020D60 (WPP_RECORDER_SF_qqLL.c)
 */

char __fastcall HIDSM_LogUnhandledEvent(__int64 a1, int a2, int a3, int a4)
{
  __int64 v5; // rdi

  v5 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqLL(*(_QWORD *)(v5 + 672), a2, a3, a4);
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      a1,
      (a2 << 16) | (unsigned __int16)*(_DWORD *)(a1 + 852),
      *(unsigned __int16 *)(v5 + 110) | (*(unsigned __int16 *)(v5 + 108) << 16),
      (__int64)"HIDSM unhandled event");
  }
  return HidpDbgBreak("Unhandled Event", a2, a3, a4);
}
