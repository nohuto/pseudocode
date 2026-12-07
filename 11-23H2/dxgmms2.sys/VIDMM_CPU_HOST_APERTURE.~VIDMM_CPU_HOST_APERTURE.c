/*
 * XREFs of ??1VIDMM_CPU_HOST_APERTURE@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_CPU_HOST_APERTURE::~VIDMM_CPU_HOST_APERTURE(VIDMM_CPU_HOST_APERTURE *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
