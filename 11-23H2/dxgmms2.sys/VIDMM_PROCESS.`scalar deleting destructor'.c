/*
 * XREFs of ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 * Callers:
 *     VidMmCreateProcess
 * Callees:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 */

VIDMM_PROCESS *__fastcall VIDMM_PROCESS::`scalar deleting destructor'(VIDMM_PROCESS *P, __int64 a2, __int64 a3)
{
  VIDMM_PROCESS::~VIDMM_PROCESS(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
