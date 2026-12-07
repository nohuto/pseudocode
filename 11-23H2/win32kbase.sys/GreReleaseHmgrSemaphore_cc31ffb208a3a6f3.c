/*
 * XREFs of ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??1MLOCKFAST@@QEAA@XZ
 *     GreReleaseHmgrSemaphore
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 */

void __fastcall GreReleaseHmgrSemaphore(struct Gre::Base::SESSION_GLOBALS *a1)
{
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHmgr", *((_QWORD *)a1 + 239));
  GreReleaseSemaphoreInternal(*((_ERESOURCE **)a1 + 239));
}
