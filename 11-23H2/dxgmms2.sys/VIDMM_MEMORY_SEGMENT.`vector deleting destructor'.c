/*
 * XREFs of ??_EVIDMM_MEMORY_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 */

VIDMM_MEMORY_SEGMENT *__fastcall VIDMM_MEMORY_SEGMENT::`vector deleting destructor'(
        VIDMM_MEMORY_SEGMENT *P,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_MEMORY_SEGMENT::~VIDMM_MEMORY_SEGMENT(P, a2, a3);
  if ( (v3 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
