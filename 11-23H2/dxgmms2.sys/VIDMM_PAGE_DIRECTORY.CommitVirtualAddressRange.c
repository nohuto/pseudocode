/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?CheckContiguous64KB@@YAEPEBU_DXGK_ADL@@I_K@Z
 *     ?CheckPageTableInvalid@VIDMM_PAGE_DIRECTORY@@QEAAEI_KPEAPEAV1@PEAPEAVVIDMM_PAGE_TABLE@@@Z
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAX@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAPEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?HandleFullPageTableCoverage@VIDMM_PAGE_DIRECTORY@@QEAAEPEAVCVirtualAddressAllocator@@PEBU_DXGK_GPUMMUCAPS@@PEBUCOMMIT_VA_STATE@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@III_KPEAE5@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@1IIPEAU_DXGK_PTE@@4II1W4_DXGK_PAGETABLEUPDATEMODE@@1U_DXGK_UPDATEPAGETABLEFLAGS@@1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
        VIDMM_PAGE_DIRECTORY *this,
        VIDMM_GLOBAL **a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        char a8,
        struct VIDMM_ALLOC **a9)
{
  struct _DXGK_PTE *v9; // r13
  struct CVirtualAddressAllocator *v11; // rbx
  VIDMM_PAGE_DIRECTORY *v12; // r12
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 result; // rax
  unsigned __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r11
  VIDMM_GLOBAL *v22; // r15
  __int64 v23; // rdx
  unsigned int v24; // ebx
  struct DXGK_LOG *v25; // r14
  unsigned int v26; // esi
  __int64 v27; // rax
  int v29; // r12d
  __int64 v30; // r13
  unsigned __int64 *v31; // rsi
  bool v32; // zf
  char *VaPagingHistoryEntry; // rax
  __int128 v34; // xmm0
  unsigned __int64 *v35; // rsi
  _QWORD *v36; // rax
  unsigned int v37; // ecx
  int v38; // ebx
  unsigned __int64 v39; // r10
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  char v43; // r8
  unsigned __int64 v44; // rdx
  const struct COMMIT_VA_STATE *v45; // rdi
  __int64 v46; // rax
  unsigned __int64 v47; // r15
  unsigned int v48; // eax
  int v49; // r14d
  char *v50; // rcx
  __int64 v51; // rsi
  char v52; // r11
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v58; // r11
  struct CVirtualAddressAllocator *v59; // r10
  int v60; // ecx
  __int64 v61; // rdx
  unsigned __int8 v62; // di
  __int64 v63; // rcx
  __int64 v64; // rdx
  unsigned int v65; // r8d
  unsigned int v66; // ecx
  int v67; // eax
  __int64 v68; // rdi
  unsigned int v69; // r14d
  unsigned __int8 v70; // di
  int v71; // r11d
  const struct COMMIT_VA_STATE *v72; // rax
  _DWORD *v73; // rcx
  unsigned int v74; // eax
  const struct COMMIT_VA_STATE *v75; // r10
  __int64 v76; // rsi
  __int64 v77; // rdx
  __int64 v78; // rax
  char v79; // r8
  unsigned __int8 v80; // r9
  void *PageDirectory; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx
  bool v86; // dl
  int v87; // ecx
  bool v88; // r14
  unsigned int v89; // r9d
  struct CVirtualAddressAllocator *v90; // rsi
  unsigned int v91; // eax
  __int64 v92; // rcx
  char v93; // si
  int v94; // eax
  __int64 *v95; // rdi
  __int64 v96; // rcx
  UINT64 v97; // r9
  unsigned int v98; // eax
  __int64 v99; // r15
  PVOID v100; // r11
  __int64 v101; // r14
  __int64 v102; // rsi
  int v103; // eax
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rsi
  const struct COMMIT_VA_STATE *v107; // r15
  unsigned int *v108; // rsi
  unsigned __int64 v109; // r15
  int v110; // r8d
  struct CVirtualAddressAllocator *v111; // r11
  VIDMM_GLOBAL *v112; // r14
  __int64 v113; // rax
  int v114; // eax
  __int64 v115; // r10
  unsigned int v116; // ecx
  VIDMM_PAGE_DIRECTORY *v117; // rcx
  unsigned int v118; // eax
  __int64 v119; // r12
  __int64 v120; // rax
  unsigned __int64 v121; // rdi
  __int64 v122; // r13
  __int64 v123; // rdi
  unsigned int v124; // eax
  __int64 v125; // rdx
  char v126; // r9
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // rdx
  VIDMM_GLOBAL *v130; // r14
  unsigned int v131; // edi
  LONG v132; // edi
  __int64 v133; // rcx
  __int64 v134; // r8
  enum _DXGK_PAGETABLEUPDATEMODE v135; // eax
  PVOID v136; // r15
  VIDMM_GLOBAL *v137; // r14
  unsigned __int64 v138; // rcx
  int v139; // eax
  __int64 v140; // rax
  __int64 *v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 **v144; // rax
  SIZE_T *v145; // rdx
  SIZE_T v146; // rdi
  int v147; // eax
  VIDMM_CPU_HOST_APERTURE *v148; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v151; // r9
  unsigned int v152; // eax
  __int64 v153; // r9
  bool v154; // cl
  __int64 v155; // rdx
  __int64 v156; // rax
  __int64 v157; // rcx
  int v158; // eax
  __int64 v159; // rdx
  __int64 v160; // r9
  __int64 v161; // rcx
  __int64 v162; // rax
  unsigned __int8 v163; // al
  unsigned __int64 v164; // r9
  __int64 v165; // rcx
  __int64 v166; // r8
  unsigned __int64 v167; // rdi
  enum _DXGK_PAGETABLEUPDATEMODE v168; // eax
  unsigned int v169; // esi
  PVOID v170; // rbx
  __int64 v171; // r8
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v172; // rbx
  unsigned int v173; // edx
  unsigned int v174; // r8d
  VIDMM_PAGE_TABLE *v175; // rax
  VIDMM_PAGE_TABLE *v176; // rbx
  VIDMM_PAGE_DIRECTORY *v177; // rax
  VIDMM_PAGE_DIRECTORY *v178; // rbx
  __int64 v179; // rcx
  __int64 v180; // r8
  char *v181; // [rsp+28h] [rbp-E8h]
  PVOID v182; // [rsp+28h] [rbp-E8h]
  unsigned int v183; // [rsp+38h] [rbp-D8h]
  unsigned __int64 v184; // [rsp+78h] [rbp-98h]
  LONG v185; // [rsp+80h] [rbp-90h]
  char v186; // [rsp+90h] [rbp-80h]
  char v187; // [rsp+91h] [rbp-7Fh]
  unsigned __int8 v188; // [rsp+92h] [rbp-7Eh] BYREF
  char v189; // [rsp+93h] [rbp-7Dh]
  unsigned int v190; // [rsp+94h] [rbp-7Ch]
  unsigned int v191; // [rsp+98h] [rbp-78h]
  char v192; // [rsp+9Ch] [rbp-74h]
  char v193; // [rsp+9Dh] [rbp-73h]
  unsigned int v194[2]; // [rsp+A0h] [rbp-70h] BYREF
  unsigned int v195; // [rsp+A8h] [rbp-68h]
  unsigned int v196; // [rsp+ACh] [rbp-64h]
  int v197; // [rsp+B0h] [rbp-60h]
  PVOID v198; // [rsp+B8h] [rbp-58h]
  unsigned int v199; // [rsp+C0h] [rbp-50h] BYREF
  unsigned __int64 v200; // [rsp+C8h] [rbp-48h]
  int v201; // [rsp+D0h] [rbp-40h]
  unsigned int v202; // [rsp+D4h] [rbp-3Ch]
  __int64 v203; // [rsp+D8h] [rbp-38h]
  unsigned int v204; // [rsp+E0h] [rbp-30h]
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v205; // [rsp+E8h] [rbp-28h]
  VIDMM_PAGE_DIRECTORY *v206; // [rsp+F0h] [rbp-20h]
  VIDMM_PAGE_TABLE *v207; // [rsp+F8h] [rbp-18h]
  struct VIDMM_PAGE_TABLE *v208; // [rsp+100h] [rbp-10h] BYREF
  PVOID P; // [rsp+108h] [rbp-8h] BYREF
  __int64 v210; // [rsp+110h] [rbp+0h]
  struct VIDMM_PAGE_DIRECTORY *v211; // [rsp+118h] [rbp+8h] BYREF
  unsigned __int64 v212; // [rsp+120h] [rbp+10h]
  unsigned __int64 v213; // [rsp+128h] [rbp+18h]
  VIDMM_GLOBAL *v214; // [rsp+130h] [rbp+20h]
  unsigned int v215; // [rsp+138h] [rbp+28h]
  unsigned __int64 v216; // [rsp+140h] [rbp+30h]
  struct VIDMM_ALLOC *v217; // [rsp+148h] [rbp+38h]
  PVOID BaseAddress; // [rsp+150h] [rbp+40h] BYREF
  unsigned int v219[2]; // [rsp+158h] [rbp+48h]
  __int64 v220; // [rsp+160h] [rbp+50h]
  unsigned __int64 v221; // [rsp+168h] [rbp+58h]
  struct _VIDMM_GLOBAL_ALLOC *VidMmGlobalAllocFromOwner; // [rsp+170h] [rbp+60h]
  unsigned __int64 v223; // [rsp+178h] [rbp+68h]

  v9 = 0LL;
  v11 = (struct CVirtualAddressAllocator *)a2;
  v12 = this;
  v213 = a4;
  v207 = 0LL;
  *a9 = 0LL;
  v13 = *(_QWORD *)a3;
  v208 = 0LL;
  v206 = 0LL;
  v211 = 0LL;
  LODWORD(v13) = v13 & 1;
  if ( !(_DWORD)v13 )
  {
    v14 = *((_QWORD *)this + 2);
    if ( !v14 || !*(_QWORD *)(v14 + 120) || !*((_DWORD *)this + 1) )
    {
      return 0LL;
    }
  }
  if ( ((a7 | a5) & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(1LL, 6402LL);
    DxgkLogInternalTriageEvent(
      v179,
      0x40000LL,
      v180,
      (__int64)L"Invalid alignment of start virtual address",
      6402LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v16 = a5 >> 12;
  v221 = v16;
  v223 = (a5 >> 12) + a6;
  if ( v16 + a6 <= v16 )
  {
    WdLogSingleEntry1(1LL, 6419LL);
    DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)L"LastPageIndex <= FirstPageIndex", 6419LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v19 = *(_DWORD *)this;
  v214 = a2[11];
  v20 = v19 & 7;
  v21 = *((_QWORD *)v214 + 5028);
  v22 = a2[12];
  v23 = (v19 >> 7) & 0x1F;
  VidMmGlobalAllocFromOwner = 0LL;
  v217 = 0LL;
  v220 = v21 + 1616 * v23;
  v205 = (struct VIDMM_PAGE_TABLE_LEVEL_DESC *)(v220 + 48 * (v20 + 2));
  v212 = (*((_QWORD *)v205 + 2) & v16) >> *((_QWORD *)v205 + 3);
  if ( (v19 & 0x10) == 0 )
  {
    v26 = *(_DWORD *)(1616 * v23 + 48 * (v20 + 2) + v21);
    v190 = v26;
    v191 = v26;
    goto LABEL_14;
  }
  v24 = *(_DWORD *)(32 * v23 + *((_QWORD *)v11 + 15) + 16);
  if ( !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
  {
    if ( !*((_QWORD *)v214 + 5123) )
    {
      v26 = v24;
      v190 = v24;
      v191 = v24;
      goto LABEL_13;
    }
    v25 = (VIDMM_GLOBAL *)((char *)v214 + 41024);
LABEL_19:
    if ( (_DWORD)v13 )
    {
      v29 = *((_DWORD *)a3 + 14);
      v30 = *((_QWORD *)a3 + 6);
      v199 = *((_DWORD *)a3 + 15);
      if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)v214 + 5123) )
      {
        v31 = (unsigned __int64 *)((char *)v214 + 41000);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v214 + 5125, 0);
        v32 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
        *((_QWORD *)v214 + 5126) = KeGetCurrentThread();
        if ( v32 )
        {
          VaPagingHistoryEntry = (char *)VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)v214, 1, 0x48uLL);
        }
        else
        {
          VaPagingHistoryEntry = (char *)operator new(72, v25, 1u, 0);
        }
        if ( VaPagingHistoryEntry )
        {
          *((_DWORD *)VaPagingHistoryEntry + 17) = v29;
          v34 = *((_OWORD *)a3 + 2);
          *((_QWORD *)VaPagingHistoryEntry + 7) = v30;
          *(_OWORD *)(VaPagingHistoryEntry + 40) = v34;
          *((_QWORD *)VaPagingHistoryEntry + 1) = *((_QWORD *)v22 + 4);
          *(_QWORD *)VaPagingHistoryEntry = *(_QWORD *)v22;
          *((_DWORD *)VaPagingHistoryEntry + 16) = v199;
          *((_QWORD *)VaPagingHistoryEntry + 4) = a7;
          *((_QWORD *)VaPagingHistoryEntry + 2) = a5;
          *((_QWORD *)VaPagingHistoryEntry + 3) = a6 << 12;
        }
        v9 = 0LL;
        v31[1] = 0LL;
        ExReleasePushLockExclusiveEx(v31, 0);
        KeLeaveCriticalRegion();
        v26 = v24;
        v12 = this;
        v207 = v208;
        v206 = v211;
        v190 = v24;
        v191 = v24;
      }
      else
      {
        v12 = this;
        v9 = 0LL;
        v26 = v24;
        v190 = v24;
        v191 = v24;
      }
    }
    else if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled
           || (v26 = v24, v190 = v24, v191 = v24, *((_QWORD *)v214 + 5123)) )
    {
      v35 = (unsigned __int64 *)((char *)v214 + 41000);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v214 + 5125, 0);
      v32 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
      *((_QWORD *)v214 + 5126) = KeGetCurrentThread();
      if ( v32 )
      {
        v36 = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)v214, 2, 0x20uLL);
      }
      else
      {
        v36 = operator new(32, v25, 2u, 0);
      }
      if ( v36 )
      {
        *v36 = *(_QWORD *)v22;
        v36[1] = *((_QWORD *)v22 + 4);
        v36[2] = a5;
        v36[3] = a6 << 12;
      }
      v35[1] = 0LL;
      ExReleasePushLockExclusiveEx(v35, 0);
      KeLeaveCriticalRegion();
      v26 = v24;
      v207 = v208;
      v206 = v211;
      v190 = v24;
      v191 = v24;
    }
    goto LABEL_13;
  }
  v25 = (VIDMM_GLOBAL *)((char *)v214 + 41024);
  v190 = v24;
  v191 = v24;
  if ( *((_QWORD *)v214 + 5128) )
  {
    goto LABEL_19;
  }
  v26 = v24;
LABEL_13:
  v11 = (struct CVirtualAddressAllocator *)a2;
LABEL_14:
  v27 = *((_QWORD *)v12 + 2);
  v204 = 0;
  v202 = 0;
  v186 = 0;
  if ( !v27 || !*(_QWORD *)(v27 + 120) )
  {
    result = VIDMM_PAGE_DIRECTORY::CommitPageDirectory((__int64 ***)v12, v11, a9);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)v12 &= ~0x10000u;
    a8 = 1;
  }
  v37 = *(_DWORD *)v12;
  if ( (*(_DWORD *)v12 & 0x10000) == 0 )
  {
    v38 = 2;
    v201 = 2;
LABEL_44:
    LODWORD(v39) = v212;
    if ( (_DWORD)v212 )
    {
      v40 = 0LL;
      v41 = (unsigned int)v212;
      do
      {
        v42 = *((_QWORD *)v12 + 5);
        v40 += 16LL;
        *(_QWORD *)(v40 + v42 - 16) = 0LL;
        *(_QWORD *)(v40 + v42 - 8) = 0LL;
        --v41;
      }
      while ( v41 );
      v37 = *(_DWORD *)v12;
    }
    v43 = 1;
    v202 = v26;
    v186 = 1;
    goto LABEL_50;
  }
  v38 = 0;
  v201 = 0;
  if ( a8 )
  {
    goto LABEL_44;
  }
  LODWORD(v39) = v212;
  v43 = 0;
LABEL_50:
  v44 = v221;
  v45 = a3;
  v200 = v221;
  v46 = *((_QWORD *)v205 + 5);
  v47 = v221 & ~*((_QWORD *)v205 + 4);
  v192 = 0;
  v193 = 0;
  P = (PVOID)(v47 + v46);
  v216 = v47 + v46;
  v48 = 0;
  v199 = 0;
  if ( (v37 & 0x20) != 0 && *((_BYTE *)a3 + 65) )
  {
    if ( *((_BYTE *)a3 + 64) )
    {
      v48 = v26;
    }
    v199 = v48;
  }
  v194[0] = 0;
  v49 = 0;
  if ( (unsigned int)v39 >= v26 )
  {
    v90 = (struct CVirtualAddressAllocator *)a2;
    goto LABEL_254;
  }
  v50 = (char *)v216;
  while ( 1 )
  {
    LOBYTE(v13) = 0;
    v51 = v48 + (unsigned int)v39;
    v52 = 0;
    v197 = v13;
    v188 = 0;
    v189 = 0;
    LODWORD(v13) = v48 + v39;
    v187 = 0;
    v196 = v48 + v39;
    v195 = v48 + v39;
    if ( *((_BYTE *)v45 + 66) && (*(_DWORD *)v12 & 0x20) != 0 )
    {
      if ( (_DWORD)v51 == (_DWORD)v39 )
      {
        LODWORD(v13) = v51 + v190;
      }
      else
      {
        LODWORD(v13) = v39;
      }
      v52 = 1;
      v195 = v13;
      v187 = 1;
    }
    if ( (unsigned __int64)v50 >= v223 )
    {
      v50 = (char *)v223;
      v216 = v223;
      v192 = 1;
    }
    v53 = (unsigned __int64)&v50[-v44];
    v54 = *(_QWORD *)v45;
    v198 = (PVOID)v53;
    if ( (v54 & 1) != 0 )
    {
      break;
    }
    v55 = *((_QWORD *)v12 + 5);
    if ( (*(_BYTE *)(v55 + 16LL * (unsigned int)v51) & 1) != 0 || (*(_BYTE *)(v55 + 16LL * (unsigned int)v13) & 1) != 0 )
    {
      break;
    }
LABEL_248:
    v39 = (unsigned int)(v39 + 1);
    v44 = v216;
    v164 = v53 << 12;
    v47 = v216;
    a7 += v164;
    v213 += v164;
    v200 = v216;
    v50 = (char *)(*((_QWORD *)v205 + 5) + v216);
    v212 = v39;
    v216 = (unsigned __int64)v50;
    P = v50;
    if ( v192 || (unsigned int)v39 >= v190 )
    {
      goto LABEL_252;
    }
    v45 = a3;
    v48 = v199;
  }
  if ( (v54 & 2) != 0 )
  {
    v56 = *((_QWORD *)v12 + 5);
    if ( (*(_BYTE *)(v56 + 16LL * (unsigned int)v51) & 2) != 0 )
    {
      v57 = (unsigned int)v51;
    }
    else
    {
      if ( !v52 || (*(_BYTE *)(v56 + 16LL * (unsigned int)v13) & 2) == 0 )
      {
        goto LABEL_76;
      }
      v57 = (unsigned int)v13;
    }
    if ( (_DWORD)v57 != -1 && ((*(_BYTE *)(v56 + 16 * v57) ^ (unsigned __int8)v54) & 8) == 0 )
    {
      goto LABEL_248;
    }
  }
LABEL_76:
  v58 = v205;
  v59 = (struct CVirtualAddressAllocator *)a2;
  if ( *((_QWORD *)v205 + 5) <= v53 && ((_DWORD)a2[18] & 4) == 0 )
  {
    if ( VIDMM_PAGE_DIRECTORY::HandleFullPageTableCoverage(
           v12,
           (struct CVirtualAddressAllocator *)a2,
           *(const struct _DXGK_GPUMMUCAPS **)(v220 + 448),
           v45,
           v205,
           v51,
           v13,
           v183,
           a7,
           &v188,
           (unsigned __int8 *)v45 + 69) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v12 + 5) + 16LL * (unsigned int)v51) & 0x400LL) != 0 )
      {
        v60 = *((_DWORD *)v45 + 14);
        v217 = (struct VIDMM_ALLOC *)*((_QWORD *)v45 + 6);
        VidMmGlobalAllocFromOwner = (struct _VIDMM_GLOBAL_ALLOC *)GetVidMmGlobalAllocFromOwner(v60, (__int64)v217);
        LODWORD(v13) = v13 - 1;
        if ( (_DWORD)v13 )
        {
          LODWORD(v13) = v13 - 3;
          if ( (_DWORD)v13 )
          {
            LODWORD(v13) = v13 - 1;
            v62 = v188;
            if ( (_DWORD)v13 )
            {
              v217 = 0LL;
            }
            else
            {
              v217 = *(struct VIDMM_ALLOC **)(v61 + 24);
            }
            v193 = 1;
            goto LABEL_225;
          }
          v217 = *(struct VIDMM_ALLOC **)(v61 + 64);
        }
      }
      v62 = v188;
      v193 = 1;
      goto LABEL_225;
    }
    v59 = (struct CVirtualAddressAllocator *)a2;
    v53 = (unsigned __int64)v198;
    v58 = v205;
    v197 = v188;
  }
  v63 = *((_QWORD *)v12 + 5);
  v64 = *(_QWORD *)(v63 + 16 * v51) & 0x400LL;
  if ( (*(_QWORD *)(v63 + 16 * v51) & 0x400) != 0 )
  {
    v65 = v195;
LABEL_94:
    v66 = v65;
    if ( v64 )
    {
      v66 = v51;
    }
    if ( *((_QWORD *)v58 + 5) <= v53 )
    {
      v68 = v66;
      ExFreeToPagedLookasideList(
        (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)v59 + 11) + 40256LL),
        *(PVOID *)(*((_QWORD *)v12 + 6) + 8LL * v66));
      *(_QWORD *)(*((_QWORD *)v12 + 6) + 8 * v68) = 0LL;
      v68 *= 2LL;
      *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v68) &= ~0x400uLL;
      *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v68) &= ~1uLL;
      --*((_DWORD *)v12 + 1);
      v45 = a3;
    }
    else
    {
      v67 = VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(v12, v59, v58, *((_BYTE *)v45 + 65), v47 << 12, v66, a9);
      v49 = v67;
      v194[0] = v67;
      if ( v67 < 0 )
      {
        WdLogSingleEntry1(3LL, v67);
        goto LABEL_252;
      }
      Feature_3828576571__private_IsEnabledDeviceUsage();
    }
    v189 = 1;
    goto LABEL_101;
  }
  if ( v187 )
  {
    v65 = v195;
    if ( (*(_DWORD *)(v63 + 16LL * v195) & 0x400LL) != 0 )
    {
      goto LABEL_94;
    }
  }
LABEL_101:
  v69 = *(_DWORD *)v12;
  v70 = *((_BYTE *)v45 + 64);
  v71 = *(_DWORD *)v12 & 0x20;
  if ( !v71 )
  {
    goto LABEL_115;
  }
  v72 = a3;
  if ( *((_DWORD *)a3 + 15) || !v70 )
  {
    goto LABEL_115;
  }
  if ( !*((_BYTE *)a3 + 65) )
  {
    v73 = *(_DWORD **)(*((_QWORD *)v12 + 6) + 8 * v51);
    if ( v73 && v73[1] && (*v73 & 0x40) == 0 )
    {
      v70 = 0;
      goto LABEL_113;
    }
    v72 = a3;
  }
  if ( ((unsigned __int8)v198 & 0xF) != 0 )
  {
    v70 = 0;
    goto LABEL_113;
  }
  v70 = CheckContiguous64KB((const struct COMMIT_VA_STATE *)((char *)v72 + 32), (unsigned int)v198, a7 >> 12);
  if ( v70 )
  {
LABEL_115:
    v74 = v51;
    goto LABEL_116;
  }
LABEL_113:
  v74 = v212;
  v196 = v212;
  if ( v187 )
  {
    v195 = v190 + v212;
  }
LABEL_116:
  v75 = a3;
  v76 = 16LL * v74;
  v77 = v74;
  v32 = (*(_BYTE *)a3 & 1) == 0;
  v203 = v74;
  v210 = v76;
  if ( v32 && (*(_BYTE *)(v76 + *((_QWORD *)v12 + 5)) & 2) == 0 )
  {
    goto LABEL_131;
  }
  v78 = *((_QWORD *)v12 + 6);
  v210 = v76;
  if ( *(_QWORD *)(v78 + 8 * v77) )
  {
    goto LABEL_131;
  }
  if ( !v71 )
  {
    PageDirectory = CreatePageDirectory((struct CVirtualAddressAllocator *)a2, (v69 >> 7) & 0x1F, (v69 & 7) - 1);
    goto LABEL_129;
  }
  if ( *((_BYTE *)a3 + 65) && v70 || *((_DWORD *)a3 + 15) == -3 )
  {
    v79 = 1;
    goto LABEL_126;
  }
  v79 = 0;
  if ( !v70 )
  {
LABEL_126:
    v80 = 0;
    goto LABEL_127;
  }
  v80 = 1;
LABEL_127:
  PageDirectory = CreatePageTable((struct CVirtualAddressAllocator *)a2, (v69 >> 7) & 0x1F, v79, v80);
LABEL_129:
  v82 = v203;
  v83 = *((_QWORD *)v12 + 6);
  v210 = v76;
  *(_QWORD *)(v83 + 8 * v203) = PageDirectory;
  if ( !*(_QWORD *)(*((_QWORD *)v12 + 6) + 8 * v82) )
  {
    WdLogSingleEntry1(1LL, 6764LL);
    DxgkLogInternalTriageEvent(
      v165,
      0x40000LL,
      v166,
      (__int64)L"Failed to create page table or page directory",
      6764LL,
      0LL,
      0LL,
      0LL);
    v49 = -1073741801;
    goto LABEL_252;
  }
  v75 = a3;
LABEL_131:
  v84 = *((_QWORD *)v12 + 5);
  v85 = *(_QWORD *)(v84 + v76);
  v86 = (v85 & 1) == 0;
  v87 = v85 & 2;
  if ( v87 )
  {
    v89 = v195;
  }
  else
  {
    v88 = v86;
    if ( !v187 )
    {
      goto LABEL_143;
    }
    v89 = v195;
    if ( (*(_BYTE *)(v84 + 16LL * v195) & 2) == 0 )
    {
      goto LABEL_143;
    }
  }
  if ( *((_QWORD *)v205 + 5) <= (unsigned __int64)v198 )
  {
    v91 = v89;
    v88 = v86;
    if ( v87 )
    {
      v91 = v196;
    }
    v92 = 2LL * v91;
    *(_QWORD *)(v84 + 8 * v92) &= ~2uLL;
    *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v92) &= ~1uLL;
    --*((_DWORD *)v12 + 1);
  }
  else
  {
    v90 = (struct CVirtualAddressAllocator *)a2;
    v194[0] = VIDMM_PAGE_DIRECTORY::ExpandZeroPte(
                v12,
                (struct CVirtualAddressAllocator *)a2,
                v75,
                v196,
                v89,
                v200,
                v216,
                v47,
                (unsigned __int64)P,
                a9);
    v49 = v194[0];
    if ( (v194[0] & 0x80000000) != 0 )
    {
      goto LABEL_253;
    }
    v88 = 0;
  }
  v189 = 1;
LABEL_143:
  if ( (*(_DWORD *)v12 & 0x20) == 0 )
  {
    IsEnabledDeviceUsage = Feature_3828576571__private_IsEnabledDeviceUsage();
    v95 = (__int64 *)((char *)v12 + 48);
    v107 = a3;
    v151 = v213;
    v106 = 8 * v203;
    v182 = v198;
    if ( IsEnabledDeviceUsage )
    {
      ++*((_DWORD *)v12 + 1);
      v152 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
               *(VIDMM_PAGE_DIRECTORY **)(v106 + *v95),
               (struct CVirtualAddressAllocator *)a2,
               a3,
               v151,
               v200 << 12,
               (unsigned __int64)v182,
               a7,
               v88,
               a9);
      --*((_DWORD *)v12 + 1);
    }
    else
    {
      v152 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
               *(VIDMM_PAGE_DIRECTORY **)(v106 + *v95),
               (struct CVirtualAddressAllocator *)a2,
               a3,
               v213,
               v200 << 12,
               (unsigned __int64)v198,
               a7,
               v88,
               a9);
    }
    v49 = v152;
    v194[0] = v152;
    v201 = v38;
LABEL_214:
    if ( v49 < 0 )
    {
      goto LABEL_260;
    }
    if ( (*(_BYTE *)v107 & 1) != 0 )
    {
      v153 = v210;
      v154 = (*(_DWORD *)v12 & 0x20) != 0
          && !*((_BYTE *)v107 + 65)
          && ((**(_DWORD **)(v106 + *v95) >> 6) & 1) != ((*(_DWORD *)(v210 + *((_QWORD *)v12 + 5)) & 0x60000) == 0x20000LL);
      v155 = *((_QWORD *)v12 + 5);
      v156 = *(_QWORD *)(v155 + v210);
      if ( (v156 & 1) != 0 )
      {
        if ( !v154 && !v189 )
        {
LABEL_224:
          v62 = v197;
          goto LABEL_225;
        }
      }
      else
      {
        *(_QWORD *)(v155 + v210) = v156 | 1;
        ++*((_DWORD *)v12 + 1);
      }
      *(_QWORD *)(*((_QWORD *)v12 + 5) + v153) &= ~0x400uLL;
      *(_QWORD *)(*((_QWORD *)v12 + 5) + v153) &= ~2uLL;
      *(_QWORD *)(*((_QWORD *)v12 + 5) + v153) &= ~8uLL;
      if ( v187 )
      {
        v157 = 2LL * v195;
        *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v157) &= ~0x400uLL;
        *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v157) &= ~2uLL;
        *(_QWORD *)(*((_QWORD *)v12 + 5) + 8 * v157) &= ~8uLL;
      }
      VIDMM_PAGE_DIRECTORY::SetPageTableInPde(v12, (struct CVirtualAddressAllocator *)a2, v196);
    }
    else
    {
      v158 = (unsigned __int8)v197;
      if ( v189 )
      {
        v158 = 1;
      }
      v197 = v158;
      if ( ((_DWORD)a2[18] & 4) != 0 )
      {
        goto LABEL_224;
      }
      v159 = *((_QWORD *)v12 + 5);
      v160 = v210;
      v13 = v200 & ~*((_QWORD *)v205 + 4);
      if ( (*(_BYTE *)(v159 + v210) & 1) == 0 || *(_DWORD *)(*(_QWORD *)(v106 + *v95) + 4LL) )
      {
        v62 = v197;
      }
      else
      {
        --*((_DWORD *)v12 + 1);
        *(_QWORD *)(v159 + v160) = 0LL;
        *(_QWORD *)(v159 + v160 + 8) = 0LL;
        v161 = *(_QWORD *)(v106 + *v95);
        if ( (*(_DWORD *)v12 & 0x20) != 0 )
        {
          *(_QWORD *)(v161 + 40) = v207;
          v207 = *(VIDMM_PAGE_TABLE **)(v106 + *v95);
          v208 = v207;
          *((_QWORD *)v207 + 1) = v13;
        }
        else
        {
          *(_QWORD *)(v161 + 32) = v206;
          v206 = *(VIDMM_PAGE_DIRECTORY **)(v106 + *v95);
          v211 = v206;
          *((_QWORD *)v206 + 1) = v13;
        }
        v162 = *v95;
        v62 = 1;
        *(_QWORD *)(v106 + v162) = 0LL;
      }
      if ( v195 == v196
        || (v163 = VIDMM_PAGE_DIRECTORY::CheckPageTableInvalid(v12, v195, v13, &v211, &v208),
            v207 = v208,
            v206 = v211,
            !v163) )
      {
LABEL_225:
        if ( !v62 )
        {
          v53 = (unsigned __int64)v198;
          LODWORD(v39) = v212;
          goto LABEL_248;
        }
      }
    }
    LODWORD(v39) = v212;
    if ( !v186 )
    {
      v186 = 1;
      v204 = v212;
    }
    v53 = (unsigned __int64)v198;
    if ( (unsigned int)v212 >= v202 )
    {
      LODWORD(v13) = v212 + 1;
      v202 = v212 + 1;
    }
    goto LABEL_248;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v93 = *((_BYTE *)a3 + 64);
    *((_BYTE *)a3 + 64) = v70;
    v94 = Feature_3828576571__private_IsEnabledDeviceUsage();
    v95 = (__int64 *)((char *)v12 + 48);
    v96 = v203;
    v97 = v213;
    v181 = (char *)v198;
    if ( v94 )
    {
      ++*((_DWORD *)v12 + 1);
      v98 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              *(struct _VIDMM_GLOBAL_ALLOC ***)(*v95 + 8 * v96),
              (struct CVirtualAddressAllocator *)a2,
              a3,
              v97,
              v200 << 12,
              v181,
              a7,
              v88,
              a9);
      *((_BYTE *)a3 + 64) = v93;
      --*((_DWORD *)v12 + 1);
    }
    else
    {
      v98 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              *(struct _VIDMM_GLOBAL_ALLOC ***)(*v95 + 8 * v203),
              (struct CVirtualAddressAllocator *)a2,
              a3,
              v213,
              v200 << 12,
              (char *)v198,
              a7,
              v88,
              a9);
      *((_BYTE *)a3 + 64) = v93;
    }
    v99 = v203;
    v194[0] = v98;
    v201 = v38;
    goto LABEL_149;
  }
  v95 = (__int64 *)((char *)v12 + 48);
  v99 = v203;
  v108 = *(unsigned int **)(*((_QWORD *)v12 + 6) + 8 * v203);
  if ( v108 )
  {
    v95 = (__int64 *)((char *)v12 + 48);
    v13 = v200;
    v100 = v198;
    if ( !v108[1] )
    {
      v49 = v194[0];
      goto LABEL_151;
    }
    v109 = v200 << 12;
    *(_QWORD *)v194 = v200 << 12;
    if ( (unsigned __int64)v198 + (v200 & 0xFFFFFFFFFFFFFLL) <= (v200 & 0xFFFFFFFFFFFFFLL) )
    {
      v99 = v203;
      v95 = (__int64 *)((char *)v12 + 48);
      v49 = -1073741811;
      v194[0] = -1073741811;
      goto LABEL_151;
    }
    v110 = *v108;
    v111 = (struct CVirtualAddressAllocator *)a2;
    v112 = a2[11];
    v113 = *((_QWORD *)v108 + 2);
    if ( !v113 || !*(_QWORD *)(v113 + 120) )
    {
      goto LABEL_208;
    }
    v114 = *(_DWORD *)(*((_QWORD *)v112 + 5028) + 1616LL * ((*v108 >> 7) & 0x1F) + 80);
    LODWORD(v115) = v114 & v200;
    *(_QWORD *)v219 = v114 & (unsigned int)v200;
    v116 = v114 & (v200 + (_DWORD)v198 - 1);
    if ( (v110 & 0x40) != 0 )
    {
      v115 = (unsigned int)v115 >> 4;
      v116 >>= 4;
      v109 &= 0xFFFFFFFFFFFF0000uLL;
      *(_QWORD *)v219 = v115;
      *(_QWORD *)v194 = v109;
    }
    v117 = (VIDMM_PAGE_DIRECTORY *)(v116 - (unsigned int)v115 + 1);
    v32 = *((_QWORD *)v112 + 5132) == 0LL;
    v215 = (unsigned int)v117;
    if ( v32 )
    {
      v118 = v115 + (_DWORD)v117;
    }
    else
    {
      v118 = (_DWORD)v117 + v115;
      if ( (unsigned int)v115 < (int)v117 + (int)v115 )
      {
        v119 = 16LL * (unsigned int)v115;
        v206 = v117;
        do
        {
          v120 = *((_QWORD *)v108 + 4);
          v121 = *(_QWORD *)(v120 + v119);
          if ( (v121 & 1) != 0 )
          {
            v122 = *(_QWORD *)(v120 + v119 + 8);
            v123 = (v121 >> 5) & 0x1F;
            if ( *((_QWORD *)v112 + 5132) )
            {
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx((PULONG_PTR)v112 + 5125, 0);
              *((_QWORD *)v112 + 5126) = KeGetCurrentThread();
              v124 = *((_DWORD *)v112 + 10266);
              if ( v124 == dword_1C0076464 )
              {
                v124 = 0;
                *((_DWORD *)v112 + 10266) = 0;
              }
              v125 = *((_QWORD *)v112 + 5132) + 48LL * v124;
              *(_QWORD *)(v125 + 8) = v122;
              v9 = 0LL;
              *(_QWORD *)(v125 + 24) = 0LL;
              *(_QWORD *)v125 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *(_DWORD *)(v125 + 32) = 1;
              *(_DWORD *)(v125 + 36) = v123;
              *(_QWORD *)(v125 + 16) = 1LL;
              *(_DWORD *)(v125 + 40) = *((_DWORD *)v112 + 10248);
              ++*((_DWORD *)v112 + 10266);
              *((_QWORD *)v112 + 5126) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)v112 + 5125, 0);
              KeLeaveCriticalRegion();
              v117 = v206;
            }
            else
            {
              v9 = 0LL;
            }
          }
          v119 += 16LL;
          v117 = (VIDMM_PAGE_DIRECTORY *)((char *)v117 - 1);
          v206 = v117;
        }
        while ( v117 );
        v126 = 0;
        v38 = v201;
        v12 = this;
        LODWORD(v115) = v219[0];
        v109 = *(_QWORD *)v194;
        v111 = (struct CVirtualAddressAllocator *)a2;
        v207 = v208;
        v206 = v211;
        v197 = v188;
LABEL_180:
        v127 = v215;
        v128 = 16LL * (unsigned int)v115;
        do
        {
          v129 = *((_QWORD *)v108 + 4);
          if ( (*(_BYTE *)(v129 + v128) & 1) != 0 )
          {
            --v108[1];
            v126 = 1;
            *(_QWORD *)(v129 + v128) = 0LL;
            *(_QWORD *)(v128 + *((_QWORD *)v108 + 4) + 8) = 0LL;
          }
          v128 += 16LL;
          --v127;
        }
        while ( v127 );
        if ( v126 )
        {
          *((_BYTE *)a3 + 69) = 1;
        }
LABEL_186:
        if ( v108[1] || (*((_DWORD *)v111 + 36) & 4) != 0 )
        {
          v130 = (VIDMM_GLOBAL *)*((_QWORD *)v111 + 11);
          v131 = *v108 >> 3;
          v194[0] = 0;
          BaseAddress = 0LL;
          v132 = v131 & 8;
          P = 0LL;
          if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                      (VIDMM_PAGE_TABLE_BASE *)v108,
                      v111,
                      v194,
                      (unsigned __int64 *)&BaseAddress,
                      &P) < 0 )
          {
            WdLogSingleEntry1(2LL, 4432LL);
            WdLogSingleEntry1(1LL, 7246LL);
            DxgkLogInternalTriageEvent(
              v133,
              0x40000LL,
              v134,
              (__int64)L"UpdatePageTableInvalidate failed",
              7246LL,
              0LL,
              0LL,
              0LL);
            v99 = v203;
            v95 = (__int64 *)((char *)v12 + 48);
            v49 = -1073741823;
            v194[0] = -1073741823;
            goto LABEL_150;
          }
          if ( (*((_BYTE *)v130 + 40936) & 0x40) != 0 )
          {
            v135 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
          }
          else
          {
            v135 = (int)(*v108 << 16) >> 29;
          }
          v184 = v109 >> 12;
          v136 = BaseAddress;
          VIDMM_GLOBAL::UpdatePageTable(
            v130,
            *v108 & 7,
            a2[12],
            0LL,
            0LL,
            0LL,
            0LL,
            v219[0],
            v215,
            0LL,
            0LL,
            (*v108 >> 7) & 0x1F,
            v194[0],
            (SIZE_T)BaseAddress,
            v135,
            v184,
            v132,
            0LL);
          v137 = a2[11];
          if ( (*((_BYTE *)v137 + 40936) & 0x40) != 0 || (v138 = *v108, (v139 = (__int16)v138 >> 13) == 0) )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v108 + 2) + 120LL) )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 48LL, (__int64)v108, 0LL, 0LL);
            }
            v145 = (SIZE_T *)*((_QWORD *)v108 + 2);
            v146 = v145[15];
            v147 = *(_DWORD *)(v146 + 80);
            if ( (v147 & 0x1001) == 0 )
            {
              if ( (v147 & 4) != 0 )
              {
                if ( (*(_DWORD *)(*((_QWORD *)v137 + 3) + 436LL) & 8) == 0 )
                {
                  MmUnmapIoSpace(v136, v145[2]);
                }
              }
              else
              {
                v148 = *(VIDMM_CPU_HOST_APERTURE **)(v146 + 504);
                VIDMM_CPU_HOST_APERTURE::UnmapRange(v148, (struct _VIDMM_GLOBAL_ALLOC *)v145);
                VIDMM_CPU_HOST_APERTURE::ReleaseRange(v148, *((struct _VIDMM_GLOBAL_ALLOC **)v108 + 2));
                VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
                (*((void (__fastcall **)(PVOID, PVOID))VirtualMemoryInterface + 6))(v136, P);
                ExFreePoolWithTag(P, 0);
              }
            }
          }
          else if ( v139 == 1 && *((VIDMM_GLOBAL ***)v137 + ((v138 >> 7) & 0x1F) + 5052) != a2 )
          {
            v140 = *((_QWORD *)v108 + 3) + 128LL;
            v141 = *(__int64 **)v140;
            if ( *(_QWORD *)(*(_QWORD *)v140 + 8LL) != v140
              || (v142 = *v141, *(__int64 **)(*v141 + 8) != v141)
              || (*(_QWORD *)v140 = v142,
                  *(_QWORD *)(v142 + 8) = v140,
                  v141[2] = *((_QWORD *)v137 + ((*v108 >> 7) & 0x1F) + 621),
                  v143 = 1616LL * ((*v108 >> 7) & 0x1F) + *((_QWORD *)v137 + 5028) + 472LL,
                  v144 = *(__int64 ***)(v143 + 8),
                  *v144 != (__int64 *)v143) )
            {
              __fastfail(3u);
            }
            *v141 = v143;
            v141[1] = (__int64)v144;
            *v144 = v141;
            *(_QWORD *)(v143 + 8) = v141;
          }
        }
LABEL_208:
        v99 = v203;
        v95 = (__int64 *)((char *)v12 + 48);
        v49 = 0;
        v194[0] = 0;
        goto LABEL_150;
      }
    }
    v126 = 0;
    if ( (unsigned int)v115 >= v118 )
    {
      goto LABEL_186;
    }
    goto LABEL_180;
  }
LABEL_149:
  v49 = v194[0];
LABEL_150:
  v13 = v200;
  v100 = v198;
LABEL_151:
  if ( !*((_BYTE *)a3 + 66) )
  {
    goto LABEL_158;
  }
  if ( v49 < 0 )
  {
    goto LABEL_260;
  }
  v101 = v195;
  v102 = 2LL * v195;
  if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 16LL * v195) & 1) == 0 )
  {
    goto LABEL_158;
  }
  v103 = VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(
           *(VIDMM_PAGE_TABLE **)(*v95 + 8LL * v195),
           (struct CVirtualAddressAllocator *)a2,
           a3,
           v13 << 12,
           (unsigned __int64)v100);
  v194[0] = v103;
  if ( v103 >= 0 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(*v95 + 8 * v101) + 4LL) && ((_DWORD)a2[18] & 4) == 0 )
    {
      --*((_DWORD *)v12 + 1);
      v104 = *((_QWORD *)v12 + 5);
      LOBYTE(v197) = 1;
      *(_QWORD *)(v104 + 8 * v102) = 0LL;
      *(_QWORD *)(v104 + 8 * v102 + 8) = 0LL;
      *(_QWORD *)(*(_QWORD *)(*v95 + 8 * v101) + 40LL) = v207;
      *(_QWORD *)(*(_QWORD *)(*v95 + 8 * v101) + 8LL) = v200 & ~*((_QWORD *)v205 + 4);
      v105 = *v95;
      v207 = *(VIDMM_PAGE_TABLE **)(*v95 + 8 * v101);
      v208 = v207;
      *(_QWORD *)(v105 + 8 * v101) = 0LL;
    }
LABEL_158:
    v49 = v194[0];
    v106 = 8 * v99;
    v107 = a3;
    goto LABEL_214;
  }
  v49 = v103;
LABEL_260:
  WdLogSingleEntry0(3LL);
LABEL_252:
  v90 = (struct CVirtualAddressAllocator *)a2;
LABEL_253:
  v43 = v186;
LABEL_254:
  if ( v43 )
  {
    v199 = 0;
    P = 0LL;
    BaseAddress = 0LL;
    if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(v12, v90, &v199, (unsigned __int64 *)&P, &BaseAddress) < 0 )
    {
      WdLogSingleEntry1(2LL, 7069LL);
      v49 = -1073741823;
      goto LABEL_278;
    }
    v167 = *((_QWORD *)v205 + 5) * v204 + (v221 & ~(*((_QWORD *)v205 + 2) | *((_QWORD *)v205 + 4)));
    if ( (*((_BYTE *)v214 + 40936) & 0x40) != 0 )
    {
      v168 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v168 = (int)(*(_DWORD *)v12 << 16) >> 29;
    }
    if ( *((_BYTE *)a3 + 65) && (*(_DWORD *)v12 & 0x20) != 0 )
    {
      v169 = v190 + v204;
      v9 = (struct _DXGK_PTE *)(*((_QWORD *)v12 + 5) + 16LL * (v190 + v204));
    }
    else
    {
      v169 = v191 + v204;
    }
    v185 = v38;
    v170 = P;
    VIDMM_GLOBAL::UpdatePageTable(
      v214,
      *(_DWORD *)v12 & 7,
      a2[12],
      *((_QWORD *)a3 + 2),
      v217,
      VidMmGlobalAllocFromOwner,
      a4
    + ((*((_QWORD *)v205 + 5) * v204 + (v221 & ~(*((_QWORD *)v205 + 2) | *((_QWORD *)v205 + 4)))) << 12)
    - (v221 << 12),
      v204,
      v202 - v204,
      (struct _DXGK_PTE *)(*((_QWORD *)v12 + 5) + 16LL * v204),
      v9,
      (*(_DWORD *)v12 >> 7) & 0x1F,
      v199,
      (SIZE_T)P,
      v168,
      v167,
      v185,
      *((_QWORD *)a3 + 9));
    VIDMM_PAGE_TABLE_BASE::FreeDriverUpdateAddress(v12, (struct CVirtualAddressAllocator *)a2, v171, v170, BaseAddress);
    v172 = v205;
    v173 = *(_DWORD *)v12 | 0x10000;
    v32 = v193 == 0;
    *(_DWORD *)v12 = v173;
    if ( !v32
      && (CVirtualAddressAllocator::FlushGpuVaTlb(
            (CVirtualAddressAllocator *)a2,
            (v173 >> 7) & 0x1F,
            v167 << 12,
            (v167 + *((_QWORD *)v172 + 5)) << 12),
          VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(
            v12,
            (struct CVirtualAddressAllocator *)a2,
            v204,
            v202,
            v167,
            *((_QWORD *)v172 + 5),
            *a9),
          *((_BYTE *)a3 + 65))
      && (*(_DWORD *)v12 & 0x20) != 0 )
    {
      v174 = v169;
      v90 = (struct CVirtualAddressAllocator *)a2;
      VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(
        v12,
        (struct CVirtualAddressAllocator *)a2,
        v174,
        v190 + v202,
        v167,
        *((_QWORD *)v172 + 5),
        *a9);
    }
    else
    {
      v90 = (struct CVirtualAddressAllocator *)a2;
    }
  }
  else
  {
    v172 = v205;
  }
  if ( !*((_DWORD *)v12 + 1) && (*((_DWORD *)v90 + 36) & 4) == 0 )
  {
    VIDMM_PAGE_DIRECTORY::EvictPageDirectory(v12, v90, a5 & ~*((_QWORD *)v172 + 4), 1u, 1);
  }
LABEL_278:
  v175 = v207;
  if ( v207 )
  {
    do
    {
      v176 = (VIDMM_PAGE_TABLE *)*((_QWORD *)v175 + 5);
      VIDMM_PAGE_TABLE::DestroyPageTable(v175, v90);
      v175 = v176;
    }
    while ( v176 );
  }
  v177 = v206;
  if ( v206 )
  {
    do
    {
      v178 = (VIDMM_PAGE_DIRECTORY *)*((_QWORD *)v177 + 4);
      VIDMM_PAGE_DIRECTORY::DestroyPageDirectory((struct VIDMM_ALLOC **)v177, v90, *((_QWORD *)v177 + 1));
      v177 = v178;
    }
    while ( v178 );
  }
  return (unsigned int)v49;
}
