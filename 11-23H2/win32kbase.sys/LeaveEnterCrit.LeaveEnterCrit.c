/*
 * XREFs of ??0LeaveEnterCrit@@QEAA@XZ
 * Callers:
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     RIMAddInjectionDeviceOfType
 *     xxxCreateThreadInfo
 * Callees:
 *     UserSessionSwitchLeaveCrit
 */

LeaveEnterCrit *__fastcall LeaveEnterCrit::LeaveEnterCrit(LeaveEnterCrit *this)
{
  UserSessionSwitchLeaveCrit((__int64)this);
  return this;
}
