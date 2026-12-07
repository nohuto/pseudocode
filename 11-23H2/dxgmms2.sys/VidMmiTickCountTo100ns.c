/*
 * XREFs of ?VidMmiTickCountTo100ns@@YA_K_K@Z
 * Callers:
 *     ?DefragmentSegment@VIDMM_WORKER_THREAD@@AEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VidMmiTickCountTo100ns(__int64 a1)
{
  return (unsigned __int64)(10000000 * a1) / VIDMM_GLOBAL::_QpcFrequency.QuadPart;
}
