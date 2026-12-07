/*
 * XREFs of ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 * Callers:
 *     ?GetDeviceToSuspend@VIDMM_SEGMENT@@QEAAPEAVVIDMM_DEVICE@@PEAV2@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAPEAV2@@Z
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_DEVICE::IsBetterYieldCandidate(VIDMM_DEVICE *this, struct VIDMM_DEVICE *a2)
{
  ULONG TimeIncrement; // eax

  if ( !a2 )
  {
    return 1;
  }
  TimeIncrement = KeQueryTimeIncrement();
  return (signed __int64)(*((_QWORD *)this + 29) - SharedUserData.TickCountQuad * TimeIncrement) < (__int64)(*((_QWORD *)a2 + 29) - SharedUserData.TickCountQuad * TimeIncrement);
}
