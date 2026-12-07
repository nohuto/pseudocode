/*
 * XREFs of ??0LeaveEnterCrit@@QEAA@XZ
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxCreateDesktopEx
 *     xxxDesktopThreadWaiter
 *     xxxRemoteReconnect
 *     xxxUserModeCallback
 * Callees:
 *     <none>
 */

LeaveEnterCrit *__fastcall LeaveEnterCrit::LeaveEnterCrit(LeaveEnterCrit *this)
{
  UserSessionSwitchLeaveCrit();
  return this;
}
