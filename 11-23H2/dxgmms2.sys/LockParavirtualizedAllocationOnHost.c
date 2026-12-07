/*
 * XREFs of ?LockParavirtualizedAllocationOnHost@@YAJPEAUVIDMM_ALLOC@@PEAPEAX@Z
 * Callers:
 *     ?BeginCPUAccess@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KKIPEAU_VIDMM_REGION@@PEAPEAX@Z
 *     ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 * Callees:
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall LockParavirtualizedAllocationOnHost(__int64 **a1, void **a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  VIDMM_PROCESS *v8; // rbp
  struct _MDL *FullMDL; // rax
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8

  v3 = **a1;
  v4 = *(_QWORD *)(v3 + 120);
  if ( v4 && (*(_DWORD *)(v4 + 80) & 0x1001) == 0 )
  {
    WdLogSingleEntry1(1LL, **a1);
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Paravirtualized CPU visible allocation must be in a system memory segment: 0x%I64x",
      v3,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( *(_QWORD *)(v3 + 576) )
  {
    goto LABEL_7;
  }
  v8 = (VIDMM_PROCESS *)a1[1][1];
  FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)**a1, 0LL);
  if ( FullMDL )
  {
    v10 = VIDMM_PROCESS::MapHostAddressesToGuest(
            v8,
            FullMDL,
            *(_QWORD *)(v3 + 8),
            (void **)(v3 + 576),
            (unsigned __int64 *)(v3 + 584));
    if ( v10 >= 0 )
    {
LABEL_7:
      *a2 = *(void **)(v3 + 584);
      return 0LL;
    }
  }
  else
  {
    v10 = -1073741823;
  }
  WdLogSingleEntry1(1LL, v10);
  DxgkLogInternalTriageEvent(v11, 0x40000LL, v12, (__int64)L"Failed to map HPA to GPA: 0x%I64x", v10, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
