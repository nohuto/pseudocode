/*
 * XREFs of ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?BuildMdlForAllocInCpuHostAperture@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_CPU_HOST_APERTURE@@PEAPEAU_MDL@@@Z
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CopyRangeToArray@VIDMM_CPU_HOST_APERTURE@@AEBAXPEAI_KPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     _guard_dispatch_icall_nop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_CPU_HOST_APERTURE::MapRange(VIDMM_CPU_HOST_APERTURE *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rsi
  SIZE_T v7; // rax
  PVOID v8; // r15
  __int64 result; // rax
  SIZE_T v10; // rax
  _QWORD *v11; // rbp
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  VIDMM_SEGMENT *v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 *v22; // r14
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v24; // [rsp+38h] [rbp-40h]
  __int16 v25; // [rsp+3Ah] [rbp-3Eh]
  int v26; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v27; // [rsp+40h] [rbp-38h]
  PVOID v28; // [rsp+48h] [rbp-30h]
  _QWORD *v29; // [rsp+50h] [rbp-28h]

  if ( *((_QWORD *)a2 + 61) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 44LL, (__int64)this, (__int64)a2, 0LL);
  }
  v4 = *(unsigned int *)(*((_QWORD *)this + 6) + 376LL);
  v5 = *(unsigned int *)(*((_QWORD *)this + 5) + 4LL * *((unsigned int *)a2 + 129));
  v6 = v5;
  v7 = 4 * v5;
  if ( !is_mul_ok(v5, 4uLL) )
  {
    v7 = -1LL;
  }
  v8 = operator new[](v7, 0x36346956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( !v8 )
  {
    WdLogSingleEntry0(3LL);
    return 3221225495LL;
  }
  v10 = 8 * v5;
  if ( !is_mul_ok(v5, 8uLL) )
  {
    v10 = -1LL;
  }
  v11 = operator new[](v10, 0x36346956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( !v11 )
  {
    WdLogSingleEntry0(3LL);
    ExFreePoolWithTag(v8, 0);
    return 3221225495LL;
  }
  VIDMM_CPU_HOST_APERTURE::CopyRangeToArray(
    this,
    (unsigned int *)v8,
    v5,
    (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 512));
  if ( *((_QWORD *)a2 + 15) )
  {
    v12 = *((_QWORD *)a2 + 16);
  }
  else
  {
    v12 = *((_QWORD *)a2 + 24);
  }
  v13 = v12 / v4;
  v14 = v11;
  v15 = v5 + v13;
  while ( v13 < v15 )
  {
    *v14++ = v13++;
  }
  v16 = *((_QWORD *)a2 + 69);
  v26 = 0;
  v23 = *(_QWORD *)(v16 + 40);
  v17 = (VIDMM_SEGMENT *)*((_QWORD *)this + 6);
  v27 = v5;
  v28 = v8;
  v29 = v11;
  v24 = VIDMM_SEGMENT::DriverId(v17);
  v25 = *(_WORD *)(v18 + 380);
  v19 = DxgCoreInterface[51](
          *(ADAPTER_DISPLAY **)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 24LL) + 2928LL),
          (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v23);
  v20 = *(_QWORD *)this;
  v21 = (_QWORD *)((char *)a2 + 496);
  if ( *(VIDMM_CPU_HOST_APERTURE **)(*(_QWORD *)this + 8LL) != this )
  {
    __fastfail(3u);
  }
  *v21 = v20;
  *((_QWORD *)a2 + 63) = this;
  *(_QWORD *)(v20 + 8) = v21;
  *(_QWORD *)this = v21;
  if ( v19 < 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 45LL, (__int64)this, (__int64)a2, (__int64)&v23);
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL) + 41056LL) && (_DWORD)v5 )
  {
    v22 = v11;
    do
    {
      VIDMM_GLOBAL::RecordPageMappingHistory(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL), v24, *v22++, 1LL, 2, 0LL);
      --v6;
    }
    while ( v6 );
  }
  ExFreePoolWithTag(v11, 0);
  result = 0LL;
  *((_QWORD *)a2 + 61) = v8;
  return result;
}
