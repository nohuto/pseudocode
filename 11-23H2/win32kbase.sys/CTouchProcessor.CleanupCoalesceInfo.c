/*
 * XREFs of ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CTouchProcessor::CleanupCoalesceInfo(CTouchProcessor *this)
{
  char *v1; // rdx

  v1 = (char *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
    *((_QWORD *)this + 20) = 0LL;
    *((_DWORD *)this + 38) = 0;
  }
}
