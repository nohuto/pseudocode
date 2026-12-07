/*
 * XREFs of VidMmTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 */

void __fastcall VidMmTerminateProcess(VIDMM_PROCESS *P, __int64 a2, __int64 a3)
{
  if ( P )
  {
    VIDMM_PROCESS::~VIDMM_PROCESS(P, a2, a3);
    ExFreePoolWithTag(P, 0);
  }
}
