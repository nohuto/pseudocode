/*
 * XREFs of xxxSendWinlogonPowerMessage
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     SendWinlogonPowerMessageWorker
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall xxxSendWinlogonPowerMessage(__int64 a1, int a2, struct _EX_RUNDOWN_REF *a3)
{
  unsigned int v5; // ebx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !(_BYTE)a1 )
  {
    return SendWinlogonPowerMessageWorker(a2, a3);
  }
  UserSessionSwitchLeaveCrit(a1);
  v5 = SendWinlogonPowerMessageWorker(a2, a3);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v7);
  return v5;
}
