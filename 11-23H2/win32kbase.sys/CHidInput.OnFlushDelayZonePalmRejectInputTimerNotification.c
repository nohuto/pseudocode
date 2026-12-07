/*
 * XREFs of ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     ?PreProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?FlushDelayZonePalmRejectInputTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 */

__int64 __fastcall CHidInput::OnFlushDelayZonePalmRejectInputTimerNotification(CHidInput *this)
{
  __int64 v1; // rcx
  DelayZonePalmRejection *Instance; // rax
  __int64 *v4; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
    &v4,
    "OnFlushDelayZonePalmRejectInputTimerNotification",
    0LL);
  Instance = DelayZonePalmRejection::GetInstance(v1);
  DelayZonePalmRejection::FlushDelayZonePalmRejectInputTimerProc(Instance);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v4);
  return 0LL;
}
