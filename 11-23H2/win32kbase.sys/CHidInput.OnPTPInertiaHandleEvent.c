/*
 * XREFs of ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 */

__int64 __fastcall CHidInput::OnPTPInertiaHandleEvent(CHidInput *this)
{
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v3, "OnPTPInertiaHandleEvent", 0LL);
  CPTPProcessor::EndInertiaForContainer(*((void **)this + 179), *((_QWORD *)this + 180));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v3);
  return 0LL;
}
