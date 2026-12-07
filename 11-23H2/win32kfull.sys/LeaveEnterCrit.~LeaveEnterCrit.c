/*
 * XREFs of ??1LeaveEnterCrit@@QEAA@XZ
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxCreateDesktopEx
 *     xxxDesktopThreadWaiter
 *     xxxRemoteReconnect
 *     xxxUserModeCallback
 * Callees:
 *     <none>
 */

void __fastcall LeaveEnterCrit::~LeaveEnterCrit(LeaveEnterCrit *this)
{
  EnterCrit(1LL, 0LL);
}
