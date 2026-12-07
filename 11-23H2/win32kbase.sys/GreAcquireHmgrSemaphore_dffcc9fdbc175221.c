/*
 * XREFs of ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     GreAcquireHmgrSemaphore
 * Callees:
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 */

void __fastcall GreAcquireHmgrSemaphore(HSEMAPHORE *a1)
{
  EngAcquireSemaphore(a1[239]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHmgr", (__int64)a1[239], 17);
}
