/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAPEAX@Z
 *     ?InvalidatePageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVVIDMM_GLOBAL@@IIPEAE@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@1IIPEAU_DXGK_PTE@@4II1W4_DXGK_PAGETABLEUPDATEMODE@@1U_DXGK_UPDATEPAGETABLEFLAGS@@1@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
        struct _VIDMM_GLOBAL_ALLOC **this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        UINT64 a4,
        unsigned __int64 a5,
        char *BaseAddress,
        unsigned __int64 a7,
        unsigned __int8 a8,
        struct VIDMM_ALLOC **a9)
{
  struct VIDMM_ALLOC **v9; // rbx
  struct CVirtualAddressAllocator *v10; // r13
  unsigned __int64 v12; // rdx
  char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int32 v25; // r14d
  unsigned int v26; // r15d
  __int64 v27; // r8
  struct _VIDMM_GLOBAL_ALLOC *v28; // rax
  BOOL v29; // ebx
  unsigned int v30; // edx
  int v31; // ebx
  int v32; // r8d
  bool v33; // zf
  int v34; // eax
  __int64 v35; // r10
  unsigned int v36; // r8d
  unsigned int v37; // r11d
  __int64 v38; // r9
  struct _VIDMM_GLOBAL_ALLOC *v39; // rcx
  __int64 v40; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v41; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v45; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v46; // rcx
  __int64 v47; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v48; // rcx
  __int64 v49; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v50; // rcx
  __int64 v51; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v52; // rcx
  __int64 v53; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v54; // rcx
  __int64 v55; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v56; // rcx
  __int64 v57; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v58; // rcx
  __int64 v59; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v60; // rcx
  __int64 v61; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v62; // rcx
  __int64 v63; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v64; // rcx
  __int64 v65; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v66; // rcx
  __int64 v67; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v68; // rcx
  __int64 v69; // rdx
  unsigned int i; // edx
  __int64 v71; // rcx
  struct _DXGK_UPDATEPAGETABLEFLAGS v72; // eax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  LONG v77; // ebx
  unsigned int v78; // r15d
  unsigned __int8 *v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // r12d
  unsigned __int32 v83; // r12d
  int updated; // r12d
  __int64 v85; // rcx
  __int64 v86; // r8
  int v87; // ecx
  int v88; // r8d
  __int64 v89; // r9
  __int64 v90; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v91; // rcx
  int v92; // eax
  __int64 v93; // r10
  __int64 v94; // r12
  __int64 v95; // r15
  unsigned int v96; // ecx
  __int64 v97; // r9
  __int64 v98; // r13
  struct _VIDMM_GLOBAL_ALLOC *v99; // rcx
  int v100; // eax
  unsigned __int64 v101; // r11
  __int64 v102; // rax
  __int64 v103; // rcx
  int v104; // ebp
  struct _VIDMM_GLOBAL_ALLOC ***v105; // r15
  VIDMM_GLOBAL *v106; // r12
  int v107; // ebx
  struct VIDMM_ALLOC *v108; // r11
  struct _VIDMM_GLOBAL_ALLOC *v109; // r10
  enum _DXGK_PAGETABLEUPDATEMODE v110; // eax
  PVOID v111; // rbp
  __int64 v112; // rbx
  unsigned __int64 v113; // rcx
  int v114; // eax
  __int64 v115; // rax
  __int64 *v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 **v119; // rax
  SIZE_T *v120; // rdx
  SIZE_T v121; // rcx
  int v122; // eax
  VIDMM_CPU_HOST_APERTURE *v123; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  struct VIDMM_GLOBAL *v125; // [rsp+90h] [rbp-58h]
  unsigned __int64 v126; // [rsp+98h] [rbp-50h]
  PVOID P; // [rsp+A0h] [rbp-48h] BYREF

  v9 = a9;
  v10 = a2;
  v12 = a5 >> 12;
  v14 = &BaseAddress[a5 >> 12];
  *a9 = 0LL;
  if ( (unsigned __int64)v14 <= v12 )
  {
    WdLogSingleEntry1(1LL, 5057LL);
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)L"LastPageIndex <= FirstPageIndex", 5057LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v18 = *(unsigned int *)this;
  v19 = v18 & 7;
  v125 = (struct VIDMM_GLOBAL *)*((_QWORD *)v10 + 11);
  v20 = *((_QWORD *)v125 + 5028) + 1616 * ((v18 >> 7) & 0x1F);
  v21 = 6 * v19;
  v22 = a7 >> 12;
  v23 = *(_QWORD *)(v20 + 48 * v19 + 128);
  v24 = *(_QWORD *)(v20 + 48 * v19 + 112);
  P = *(PVOID *)(v20 + 8 * v21 + 136);
  LODWORD(v21) = *(_DWORD *)(v20 + 80);
  v126 = v12 & ~v23;
  v25 = v12 & v21;
  BaseAddress = (char *)(v126 & ~v24);
  v26 = v21 & ((_DWORD)v14 - 1);
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    v29 = VIDMM_PAGE_TABLE::EnsureResident((VIDMM_PAGE_TABLE *)this, v10, v27, v9);
    if ( v29 < 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v28 = this[2];
    if ( !v28 || !*((_QWORD *)v28 + 15) )
    {
      v29 = VIDMM_PAGE_TABLE::CommitPageTable((VIDMM_PAGE_TABLE *)this, v10, v9);
      if ( v29 < 0 )
      {
LABEL_7:
        WdLogSingleEntry0(3LL);
        return v29;
      }
      *(_DWORD *)this &= ~0x10000u;
    }
  }
  v30 = *(_DWORD *)this;
  v31 = 0;
  v32 = 1;
  if ( (*(_DWORD *)this & 0x10000) == 0 )
  {
    v31 = 2;
  }
  if ( (v30 & 0x10000) != 0 )
  {
    v32 = a8;
  }
  v33 = *((_BYTE *)a3 + 65) == 0;
  LODWORD(a5) = v32;
  if ( v33 )
  {
    if ( *((_BYTE *)a3 + 64) )
    {
      if ( !*((_DWORD *)this + 1) )
      {
        v30 |= 0x40u;
        *(_DWORD *)this = v30;
      }
    }
    else
    {
      if ( (v30 & 0x40) != 0 && *((_DWORD *)this + 1) )
      {
        if ( !*((_BYTE *)a3 + 68) )
        {
          VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
            *((VIDMM_PROCESS **)v10 + 12),
            *(_DWORD *)(*((_QWORD *)v125 + 3) + 240LL),
            1u);
          *((_BYTE *)a3 + 68) = 1;
        }
        v34 = *(_DWORD *)(v20 + 88) - 1;
        v35 = v34;
        v36 = 16 * v34;
        if ( v34 >= 0 )
        {
          v37 = v36 + 2;
          v38 = 16LL * v34;
          do
          {
            v39 = this[4];
            if ( (*((_BYTE *)v39 + v38) & 1) != 0 )
            {
              v40 = 2LL * (v37 - 1);
              *((_OWORD *)v39 + v36) = *(_OWORD *)((char *)v39 + v38);
              v41 = this[4];
              *(_OWORD *)((char *)v41 + 8 * v40) = *(_OWORD *)((char *)v41 + v38);
              ++*((_QWORD *)v41 + v40 + 1);
              v42 = this[4];
              v43 = 2LL * (v37 + 1);
              v44 = 2LL * v37;
              *(_OWORD *)((char *)v42 + 8 * v44) = *(_OWORD *)((char *)v42 + v38);
              *((_QWORD *)v42 + v44 + 1) += 2LL;
              v45 = this[4];
              *(_OWORD *)((char *)v45 + 8 * v43) = *(_OWORD *)((char *)v45 + v38);
              *((_QWORD *)v45 + v43 + 1) += 3LL;
              v46 = this[4];
              v47 = 2LL * (v37 + 2);
              *(_OWORD *)((char *)v46 + 8 * v47) = *(_OWORD *)((char *)v46 + v38);
              *((_QWORD *)v46 + v47 + 1) += 4LL;
              v48 = this[4];
              v49 = 2LL * (v37 + 3);
              *(_OWORD *)((char *)v48 + 8 * v49) = *(_OWORD *)((char *)v48 + v38);
              *((_QWORD *)v48 + v49 + 1) += 5LL;
              v50 = this[4];
              v51 = 2LL * (v37 + 4);
              *(_OWORD *)((char *)v50 + 8 * v51) = *(_OWORD *)((char *)v50 + v38);
              *((_QWORD *)v50 + v51 + 1) += 6LL;
              v52 = this[4];
              v53 = 2LL * (v37 + 5);
              *(_OWORD *)((char *)v52 + 8 * v53) = *(_OWORD *)((char *)v52 + v38);
              *((_QWORD *)v52 + v53 + 1) += 7LL;
              v54 = this[4];
              v55 = 2LL * (v37 + 6);
              *(_OWORD *)((char *)v54 + 8 * v55) = *(_OWORD *)((char *)v54 + v38);
              *((_QWORD *)v54 + v55 + 1) += 8LL;
              v56 = this[4];
              v57 = 2LL * (v37 + 7);
              *(_OWORD *)((char *)v56 + 8 * v57) = *(_OWORD *)((char *)v56 + v38);
              *((_QWORD *)v56 + v57 + 1) += 9LL;
              v58 = this[4];
              v59 = 2LL * (v37 + 8);
              *(_OWORD *)((char *)v58 + 8 * v59) = *(_OWORD *)((char *)v58 + v38);
              *((_QWORD *)v58 + v59 + 1) += 10LL;
              v60 = this[4];
              v61 = 2LL * (v37 + 9);
              *(_OWORD *)((char *)v60 + 8 * v61) = *(_OWORD *)((char *)v60 + v38);
              *((_QWORD *)v60 + v61 + 1) += 11LL;
              v62 = this[4];
              v63 = 2LL * (v37 + 10);
              *(_OWORD *)((char *)v62 + 8 * v63) = *(_OWORD *)((char *)v62 + v38);
              *((_QWORD *)v62 + v63 + 1) += 12LL;
              v64 = this[4];
              v65 = 2LL * (v37 + 11);
              *(_OWORD *)((char *)v64 + 8 * v65) = *(_OWORD *)((char *)v64 + v38);
              *((_QWORD *)v64 + v65 + 1) += 13LL;
              v66 = this[4];
              v67 = 2LL * (v37 + 12);
              *(_OWORD *)((char *)v66 + 8 * v67) = *(_OWORD *)((char *)v66 + v38);
              *((_QWORD *)v66 + v67 + 1) += 14LL;
              v68 = this[4];
              v69 = 2LL * (v37 + 13);
              *(_OWORD *)((char *)v68 + 8 * v69) = *(_OWORD *)((char *)v68 + v38);
              *((_QWORD *)v68 + v69 + 1) += 15LL;
              *((_DWORD *)this + 1) += 15;
            }
            else
            {
              for ( i = 0; i < 0x10; ++i )
              {
                v71 = 16LL * (i + v36);
                *(_OWORD *)((char *)this[4] + v71) = 0LL;
              }
            }
            v36 -= 16;
            v37 -= 16;
            v38 -= 16LL;
            --v35;
          }
          while ( v35 >= 0 );
        }
        v72 = 0;
        if ( (**(_DWORD **)(v20 + 448) & 8) != 0 )
        {
          LODWORD(a9) = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                          (VIDMM_PAGE_TABLE *)this,
                          v10,
                          0,
                          *(_DWORD *)(v20 + 88),
                          (unsigned __int64)BaseAddress,
                          (struct _DXGK_UPDATEPAGETABLEFLAGS)8);
          if ( (int)a9 < 0 )
          {
            WdLogSingleEntry1(1LL, 5189LL);
            DxgkLogInternalTriageEvent(
              v73,
              0x40000LL,
              v74,
              (__int64)L"Failed to invalidate a page table",
              5189LL,
              0LL,
              0LL,
              0LL);
            return (unsigned int)a9;
          }
          v72 = (struct _DXGK_UPDATEPAGETABLEFLAGS)2;
        }
        LODWORD(a9) = VIDMM_PAGE_TABLE::UpdatePageTable(
                        (VIDMM_PAGE_TABLE_BASE *)this,
                        (VIDMM_GLOBAL **)v10,
                        (__int64)a3,
                        0LL,
                        0LL,
                        0,
                        0,
                        *(_DWORD *)(v20 + 84),
                        (unsigned __int64)BaseAddress,
                        v72);
        if ( (int)a9 < 0 )
        {
          WdLogSingleEntry1(1LL, 5207LL);
          DxgkLogInternalTriageEvent(
            v75,
            0x40000LL,
            v76,
            (__int64)L"Failed to update a page table during 64KB-4KB transition",
            5207LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)a9;
        }
        LOBYTE(v32) = a5;
      }
      *(_DWORD *)this &= ~0x40u;
      v30 = *(_DWORD *)this;
    }
  }
  v77 = (v30 >> 3) & 8 | v31;
  if ( (v30 & 0x40) != 0 )
  {
    v126 &= 0xFFFFFFFFFFFFFFF0uLL;
    v25 >>= 4;
    v26 >>= 4;
    P = (PVOID)(16LL * (_QWORD)P);
  }
  v78 = v26 + 1;
  LODWORD(a9) = v78 - v25;
  if ( (_BYTE)v32 )
  {
    v79 = (unsigned __int8 *)a3 + 69;
    if ( v25 )
    {
      VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v125, 0, v25, (unsigned __int8 *)a3 + 69);
      LODWORD(a5) = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                      (VIDMM_PAGE_TABLE *)this,
                      v10,
                      0,
                      v25,
                      (unsigned __int64)BaseAddress,
                      (struct _DXGK_UPDATEPAGETABLEFLAGS)v77);
      if ( (a5 & 0x80000000) != 0LL )
      {
        WdLogSingleEntry1(1LL, 5249LL);
        DxgkLogInternalTriageEvent(
          v80,
          0x40000LL,
          v81,
          (__int64)L"Failed to invalidate a page table",
          5249LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)a5;
      }
      v79 = (unsigned __int8 *)a3 + 69;
    }
    v82 = (*(_DWORD *)this & 0x40) != 0 ? *(_DWORD *)(v20 + 88) : *(_DWORD *)(v20 + 84);
    if ( v78 < v82 )
    {
      v83 = v82 - v78;
      VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v125, v78, v83, v79);
      updated = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                  (VIDMM_PAGE_TABLE *)this,
                  v10,
                  v78,
                  v83,
                  (unsigned __int64)&BaseAddress[(_QWORD)P * v78],
                  (struct _DXGK_UPDATEPAGETABLEFLAGS)v77);
      if ( updated < 0 )
      {
        WdLogSingleEntry1(1LL, 5266LL);
        DxgkLogInternalTriageEvent(
          v85,
          0x40000LL,
          v86,
          (__int64)L"Failed to invalidate a page table",
          5266LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)updated;
      }
    }
  }
  v87 = *((_DWORD *)a3 + 15);
  if ( ((v87 + 3) & 0xFFFFFFFD) == 0 )
  {
    VIDMM_PAGE_TABLE::InvalidatePageTable(
      (VIDMM_PAGE_TABLE *)this,
      v125,
      v25,
      (unsigned int)a9,
      (unsigned __int8 *)a3 + 69);
    v107 = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
             (VIDMM_PAGE_TABLE *)this,
             v10,
             v25,
             (LONG)a9,
             v126,
             (struct _DXGK_UPDATEPAGETABLEFLAGS)v77);
    if ( v107 < 0 )
    {
      goto LABEL_105;
    }
LABEL_95:
    *(_DWORD *)this |= 0x10000u;
    return 0LL;
  }
  v88 = 0;
  if ( v87 != -2 )
  {
    v93 = 0LL;
    v94 = 0LL;
    if ( (*((_DWORD *)a3 + 9) & 1) != 0 )
    {
      v94 = *((_QWORD *)a3 + 5);
    }
    else
    {
      v93 = *((_QWORD *)a3 + 5);
    }
    if ( v25 >= v78 )
    {
      goto LABEL_76;
    }
    v95 = (unsigned int)a9;
    v96 = 16;
    if ( (*(_DWORD *)this & 0x40) == 0 )
    {
      v96 = 1;
    }
    v97 = 16LL * v25;
    v98 = v96;
    while ( 1 )
    {
      v99 = this[4];
      v100 = v88 + 1;
      if ( (*((_BYTE *)v99 + v97) & 1) == 0 )
      {
        v100 = v88;
      }
      v88 = v100;
      *(_QWORD *)((char *)v99 + v97) = *(_QWORD *)a3;
      v101 = *((_QWORD *)a3 + 9);
      if ( v101 )
      {
        v102 = (unsigned int)*((_QWORD *)a3 + 3) + (unsigned int)((v22 - *((_QWORD *)a3 + 3)) % v101);
        if ( !v93 )
        {
          goto LABEL_73;
        }
        v103 = *(_QWORD *)(v93 + 8 * v102);
      }
      else
      {
        v102 = (unsigned int)v22;
        if ( !v93 )
        {
LABEL_73:
          v103 = v102 + v94;
          goto LABEL_74;
        }
        v103 = *(_QWORD *)(v93 + 8LL * (unsigned int)v22);
      }
LABEL_74:
      v22 += v98;
      *(_QWORD *)((char *)this[4] + v97 + 8) = v103;
      v97 += 16LL;
      if ( !--v95 )
      {
        v10 = a2;
        goto LABEL_76;
      }
    }
  }
  if ( v25 < v78 )
  {
    v89 = (unsigned int)a9;
    v90 = 16LL * v25;
    do
    {
      v91 = this[4];
      v92 = v88 + 1;
      v90 += 16LL;
      if ( (*((_BYTE *)v91 + v90 - 16) & 1) == 0 )
      {
        v92 = v88;
      }
      v88 = v92;
      *(_QWORD *)((char *)v91 + v90 - 16) = *(_QWORD *)a3;
      --v89;
    }
    while ( v89 );
  }
LABEL_76:
  *((_DWORD *)this + 1) += (_DWORD)a9 - v88;
  if ( v88 )
  {
    *((_BYTE *)a3 + 69) = 1;
  }
  v104 = *((_DWORD *)a3 + 14);
  v105 = (struct _VIDMM_GLOBAL_ALLOC ***)*((_QWORD *)a3 + 6);
  v106 = (VIDMM_GLOBAL *)*((_QWORD *)v10 + 11);
  LODWORD(a5) = 0;
  BaseAddress = 0LL;
  P = 0LL;
  if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
              (VIDMM_PAGE_TABLE_BASE *)this,
              v10,
              (unsigned int *)&a5,
              (unsigned __int64 *)&BaseAddress,
              &P) >= 0 )
  {
    v108 = 0LL;
    if ( v104 == 1 )
    {
      v108 = (struct VIDMM_ALLOC *)v105;
      v109 = **v105;
    }
    else
    {
      v109 = 0LL;
      if ( v104 == 3 )
      {
        v109 = (struct _VIDMM_GLOBAL_ALLOC *)v105;
      }
    }
    if ( (*((_BYTE *)v106 + 40936) & 0x40) != 0 )
    {
      v110 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v110 = (int)(*(_DWORD *)this << 16) >> 29;
    }
    v111 = BaseAddress;
    VIDMM_GLOBAL::UpdatePageTable(
      v106,
      *(_DWORD *)this & 7,
      *((struct VIDMM_PROCESS **)v10 + 12),
      *((_QWORD *)a3 + 2),
      v108,
      v109,
      a4,
      v25,
      (LONG)a9,
      (struct _DXGK_PTE *)this[4] + v25,
      0LL,
      (*(_DWORD *)this >> 7) & 0x1F,
      a5,
      (SIZE_T)BaseAddress,
      v110,
      v126,
      v77,
      *((_QWORD *)a3 + 9));
    v112 = *((_QWORD *)v10 + 11);
    if ( (*(_BYTE *)(v112 + 40936) & 0x40) != 0 || (v113 = *(unsigned int *)this, (v114 = (__int16)v113 >> 13) == 0) )
    {
      if ( !*((_QWORD *)this[2] + 15) )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 48LL, (__int64)this, 0LL, 0LL);
      }
      v120 = (SIZE_T *)this[2];
      v121 = v120[15];
      v122 = *(_DWORD *)(v121 + 80);
      if ( (v122 & 0x1001) == 0 )
      {
        if ( (v122 & 4) != 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v112 + 24) + 436LL) & 8) == 0 )
          {
            MmUnmapIoSpace(v111, v120[2]);
          }
        }
        else
        {
          v123 = *(VIDMM_CPU_HOST_APERTURE **)(v121 + 504);
          VIDMM_CPU_HOST_APERTURE::UnmapRange(v123, (struct _VIDMM_GLOBAL_ALLOC *)v120);
          VIDMM_CPU_HOST_APERTURE::ReleaseRange(v123, this[2]);
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          (*((void (__fastcall **)(PVOID, PVOID))VirtualMemoryInterface + 6))(v111, P);
          ExFreePoolWithTag(P, 0);
        }
      }
    }
    else if ( v114 == 1 && *(struct CVirtualAddressAllocator **)(v112 + 8 * ((v113 >> 7) & 0x1F) + 40416) != v10 )
    {
      v115 = (__int64)this[3] + 128;
      v116 = *(__int64 **)v115;
      if ( *(_QWORD *)(*(_QWORD *)v115 + 8LL) != v115
        || (v117 = *v116, *(__int64 **)(*v116 + 8) != v116)
        || (*(_QWORD *)v115 = v117,
            *(_QWORD *)(v117 + 8) = v115,
            v116[2] = *(_QWORD *)(v112 + 8LL * ((*(_DWORD *)this >> 7) & 0x1F) + 4968),
            v118 = 1616LL * ((*(_DWORD *)this >> 7) & 0x1F) + 472 + *(_QWORD *)(v112 + 40224),
            v119 = *(__int64 ***)(v118 + 8),
            *v119 != (__int64 *)v118) )
      {
        __fastfail(3u);
      }
      *v116 = v118;
      v116[1] = (__int64)v119;
      *v119 = v116;
      *(_QWORD *)(v118 + 8) = v116;
    }
    goto LABEL_95;
  }
  WdLogSingleEntry1(2LL, 4501LL);
  v107 = -1073741823;
LABEL_105:
  WdLogSingleEntry1(2LL, 5307LL);
  return (unsigned int)v107;
}
