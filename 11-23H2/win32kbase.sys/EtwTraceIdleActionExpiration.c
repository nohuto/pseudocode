/*
 * XREFs of EtwTraceIdleActionExpiration
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqh_EtwWriteTransfer
 */

void __fastcall EtwTraceIdleActionExpiration(char a1, char a2)
{
  char v4; // di
  char LastInputTime; // bl
  __int64 v6; // rcx
  int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x2000000000008000LL) != 0
    && (qword_1C0279058 & 0x2000000000008000LL) == qword_1C0279058 )
  {
    v4 = gProtocolType == 0;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      LastInputTime = CInputGlobals::GetLastInputTime(gpInputGlobals);
      v7 = (int *)SGDGetUserSessionState(v6);
      McTemplateK0qqqqh_EtwWriteTransfer(v9, v8, v10, *v7, a1, a2, LastInputTime, v4);
    }
  }
}
