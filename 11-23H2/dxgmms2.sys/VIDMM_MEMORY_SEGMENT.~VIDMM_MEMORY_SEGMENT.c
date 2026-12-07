/*
 * XREFs of ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??_EVIDMM_MEMORY_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??1VIDMM_CPU_HOST_APERTURE@@QEAA@XZ
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 */

void __fastcall VIDMM_MEMORY_SEGMENT::~VIDMM_MEMORY_SEGMENT(VIDMM_MEMORY_SEGMENT *this, __int64 a2, __int64 a3)
{
  VIDMM_CPU_HOST_APERTURE *v3; // rdi
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v5; // rdx

  v3 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 63);
  *(_QWORD *)this = &VIDMM_MEMORY_SEGMENT::`vftable';
  if ( v3 )
  {
    VIDMM_CPU_HOST_APERTURE::~VIDMM_CPU_HOST_APERTURE(v3);
    operator delete(v3);
  }
  v5 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)this + 60);
  if ( v5 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), v5);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  }
  VIDMM_SEGMENT::~VIDMM_SEGMENT((void **)this, (__int64)v5, a3);
}
