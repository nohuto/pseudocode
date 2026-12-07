/*
 * XREFs of ?LockAllocInCpuHostAperture@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_CPU_HOST_APERTURE@@@Z
 * Callers:
 *     ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 * Callees:
 *     ?BuildMdlForAllocInCpuHostAperture@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_CPU_HOST_APERTURE@@PEAPEAU_MDL@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS_HEAP_INTERFACE@@PEAXW4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ331@Z1TVIDMM_ROTATE_FLAGS@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::LockAllocInCpuHostAperture(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        struct VIDMM_CPU_HOST_APERTURE *a3)
{
  __int64 *v3; // rbx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  PVOID v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v3 = *a2;
  P = 0LL;
  v6 = *v3;
  v7 = VIDMM_GLOBAL::BuildMdlForAllocInCpuHostAperture(this, a2, a3, (struct _MDL **)&P);
  LODWORD(v8) = v7;
  if ( v7 >= 0 )
  {
    v9 = P;
    v10 = VIDMM_GLOBAL::Rotate(
            (__int64)this,
            *(_QWORD *)(v3[1] + 24),
            v3[3],
            1u,
            (__int64)P,
            *(_QWORD *)(v6 + 16),
            0LL,
            0LL,
            0,
            v6);
    v8 = v10;
    if ( v10 >= 0 )
    {
      *((_BYTE *)v3 + 32) |= 1u;
      *(_BYTE *)(v6 + 83) = 1;
      return (unsigned int)v8;
    }
    WdLogSingleEntry1(1LL, v10);
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x\n",
      v8,
      0LL,
      0LL,
      0LL);
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    WdLogSingleEntry1(3LL, v7);
  }
  if ( *(_QWORD *)(v6 + 488) )
  {
    VIDMM_CPU_HOST_APERTURE::UnmapRange(a3, (struct _VIDMM_GLOBAL_ALLOC *)v6);
  }
  if ( *(_DWORD *)(v6 + 512) != -1 )
  {
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(a3, (struct _VIDMM_GLOBAL_ALLOC *)v6);
  }
  return (unsigned int)v8;
}
