/*
 * XREFs of ??_EVIDMM_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 */

void **__fastcall VIDMM_SEGMENT::`vector deleting destructor'(void **P, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_SEGMENT::~VIDMM_SEGMENT(P, a2, a3);
  if ( (v3 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
