/*
 * XREFs of ??1CAutoPushLockSh@@QEAA@XZ
 * Callers:
 *     FreezeThawTimers
 *     InternalSetTimer
 *     SetProcessTimerDelay
 * Callees:
 *     <none>
 */

void __fastcall CAutoPushLockSh::~CAutoPushLockSh(PULONG_PTR *this)
{
  ExReleasePushLockSharedEx(*this, 0);
  KeLeaveCriticalRegion();
}
