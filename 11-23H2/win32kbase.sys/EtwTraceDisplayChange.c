/*
 * XREFs of EtwTraceDisplayChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?DisplayChange@Power@InputTraceLogging@@SAXAEBU_POWER_DISPLAY_STATE@@@Z
 *     McTemplateK0qqhhh_EtwWriteTransfer
 */

void __fastcall EtwTraceDisplayChange(__int64 a1)
{
  __int16 v1; // si
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v4; // bp
  __int16 v5; // bx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x2000000000008000LL) != 0
    && (qword_1C0279058 & 0x2000000000008000LL) == qword_1C0279058 )
  {
    v1 = *(_WORD *)(SGDGetUserSessionState(a1) + 3076);
    v4 = *(_WORD *)(SGDGetUserSessionState(v2) + 3080);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v5 = *(_WORD *)(SGDGetUserSessionState(v3) + 3084);
      v7 = *(_DWORD *)(SGDGetUserSessionState(v6) + 3024);
      v9 = SGDGetUserSessionState(v8);
      McTemplateK0qqhhh_EtwWriteTransfer(v11, v10, v12, *(_DWORD *)(v9 + 3016), v7, v1, v4, v5);
    }
    v13 = SGDGetUserSessionState(v3);
    InputTraceLogging::Power::DisplayChange((const struct _POWER_DISPLAY_STATE *)(v13 + 3016));
  }
}
