/*
 * XREFs of ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAX11PEAEE@Z
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 * Callees:
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     _guard_dispatch_icall_nop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(_QWORD *a1, __int64 a2)
{
  int *v2; // rax
  __int64 v4; // rdi
  VIDMM_RECYCLE_HEAP_MGR *v6; // r13
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r11
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char v13; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 *v18; // r9
  struct VIDMM_RECYCLE_RANGE *v19; // r10
  struct VIDMM_RECYCLE_RANGE *NextRange; // rax
  char v21; // r15
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v23; // eax
  int v24; // r14d
  VIDMM_RECYCLE_RANGE *v25; // rbp
  VIDMM_RECYCLE_RANGE *v26; // r12
  _QWORD *v27; // rcx
  char v28; // di
  struct VIDMM_RECYCLE_RANGE *v29; // rax
  __int64 v30; // r8
  struct VIDMM_RECYCLE_RANGE *v31; // rsi
  int v32; // edi
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+78h] [rbp+10h] BYREF

  v2 = (int *)a1[4];
  v4 = *(_QWORD *)(a2 + 136);
  v6 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)v2 + 1);
  if ( *a1 == 1LL )
  {
    v15 = a1[4];
    if ( v4 )
    {
      VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(v15, 2, v4);
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v6, (struct VIDMM_RECYCLE_MULTIRANGE *)v4);
    }
    else
    {
      VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(v15, 2, a2);
    }
    VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v6, (struct VIDMM_RECYCLE_RANGE *)a2, v16);
    return 2LL;
  }
  v7 = *v2;
  if ( v7 != 2 && v7 != 1 )
  {
    return 0LL;
  }
  if ( (unsigned __int64)qword_1C0076288 <= 0x53333333 )
  {
    v8 = dword_1C0076498;
  }
  else
  {
    v8 = dword_1C0076488;
  }
  v9 = a1[6];
  v10 = a1[5];
  v11 = (unsigned int)(v8 << 20);
  v12 = a1[6] - v10;
  if ( v4 && v12 > v11 && *(_QWORD *)(v4 + 40) == v9 )
  {
    v13 = 1;
    goto LABEL_8;
  }
  v13 = 0;
  if ( v4 || *(_QWORD *)(a2 + 40) != v9 || v12 <= v11 )
  {
LABEL_8:
    if ( v13 )
    {
      v18 = *(__int64 **)(v4 + 64);
      v19 = *(struct VIDMM_RECYCLE_RANGE **)(v4 + 72);
      NextRange = (struct VIDMM_RECYCLE_RANGE *)v18;
      v35 = 0LL;
      while ( !*((_DWORD *)NextRange + 16) )
      {
        if ( NextRange == v19 )
        {
          v17 = v18[4];
          goto LABEL_27;
        }
        NextRange = VIDMM_RECYCLE_RANGE::GetNextRange(NextRange);
      }
    }
    return 0LL;
  }
  v17 = *(_QWORD *)(a2 + 32);
  v35 = 0LL;
LABEL_27:
  v35 = v17;
  v36 = v9 - v17;
  if ( v17 != v10 )
  {
    v21 = 0;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v23 = (*((__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64))VirtualMemoryInterface + 2))(
            -1LL,
            &v35,
            &v36,
            0x8000LL);
    if ( v23 >= 0 )
    {
      a1[6] = v35;
      goto LABEL_32;
    }
    WdLogSingleEntry4(3LL, v35, (__int64)a1, v23, **(_QWORD **)(*(_QWORD *)(a1[4] + 8LL) + 8LL));
    return 0LL;
  }
  v21 = 1;
LABEL_32:
  if ( v13 )
  {
    v24 = *(_DWORD *)(v4 + 88);
    v25 = *(VIDMM_RECYCLE_RANGE **)(v4 + 64);
    v26 = *(VIDMM_RECYCLE_RANGE **)(v4 + 72);
    if ( v24 != 2 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    }
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(a1[4], v24, v4);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v6, (struct VIDMM_RECYCLE_MULTIRANGE *)v4);
    v27 = (_QWORD *)*((_QWORD *)v25 + 16);
    v28 = 0;
    *v27 = a1 + 9;
    a1[10] = v27;
    while ( 1 )
    {
      v29 = VIDMM_RECYCLE_RANGE::GetNextRange(v25);
      if ( v25 == v26 )
      {
        v28 = 1;
      }
      v31 = v29;
      VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v6, v25, v30);
      if ( v28 )
      {
        break;
      }
      v25 = v31;
    }
  }
  else
  {
    v32 = *(_DWORD *)(a2 + 88);
    if ( v32 != 2 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    }
    VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(a1[4], v32, a2);
    v33 = *(_QWORD **)(a2 + 128);
    *v33 = a1 + 9;
    a1[10] = v33;
    VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v6, (struct VIDMM_RECYCLE_RANGE *)a2, v34);
  }
  return (unsigned int)(v21 != 0) + 1;
}
