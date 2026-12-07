/*
 * XREFs of ??_GVIDMM_SYSMEM_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_SYSMEM_SEGMENT@@UEAA@XZ
 */

void **__fastcall VIDMM_SYSMEM_SEGMENT::`scalar deleting destructor'(void **P, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_SYSMEM_SEGMENT::~VIDMM_SYSMEM_SEGMENT(P, a2, a3);
  if ( (v3 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
