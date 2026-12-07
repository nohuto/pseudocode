/*
 * XREFs of ?OnTimerNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMOnTimerNotification
 */

__int64 __fastcall CBaseInput::OnTimerNotification(char **this)
{
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v3, "OnTimerNotification", 0LL);
  LODWORD(this) = RIMOnTimerNotification(this[1]);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v3);
  return (unsigned int)this;
}
