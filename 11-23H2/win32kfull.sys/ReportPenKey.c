/*
 * XREFs of ?ReportPenKey@@YAXIE@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?TraceLoggingPenHotkey@@YAXII@Z
 */

void __fastcall ReportPenKey(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  char v4; // di
  const SID *ExplicitScope; // rax

  if ( (a1 & 8) != 0 )
  {
    v3 = (unsigned __int8)a2;
    v4 = a1;
    if ( (unsigned __int8)(a2 + 127) <= 2u )
    {
      ExplicitScope = (const SID *)SGDGetUserSessionState(a1, a2, a3);
      ZwUpdateWnfStateData(&WNF_ISM_INPUT_UPDATE_AFTER_TRACK_INTERVAL, 0LL, 0, 0LL, ExplicitScope, 0, 0);
      TraceLoggingPenHotkey(v4, v3);
    }
  }
}
