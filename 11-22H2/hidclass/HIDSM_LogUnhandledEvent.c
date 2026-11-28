/*
 * XREFs of HIDSM_LogUnhandledEvent @ 0x1C00213E0
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C0001744 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C0021500 (WPP_RECORDER_SF_qqLL.c)
 */

char __fastcall HIDSM_LogUnhandledEvent(__int64 a1, int a2, int a3, int a4)
{
  __int64 v5; // rsi
  _DWORD *v6; // rdi

  v5 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    v6 = (_DWORD *)(a1 + 852);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqLL(*(_QWORD *)(v5 + 672), a2, a3, a4);
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      a1,
      (a2 << 16) | (unsigned __int16)*v6,
      *(unsigned __int16 *)(v5 + 110) | (*(unsigned __int16 *)(v5 + 108) << 16),
      (__int64)"HIDSM unhandled event");
  }
  return HidpDbgBreak("Unhandled Event", a2, a3, a4);
}
