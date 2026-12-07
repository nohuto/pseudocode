/*
 * XREFs of ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAXPEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callers:
 *     ?AllocateAt@VIDMM_LINEAR_POOL@@QEAAJT_LARGE_INTEGER@@_KPEAXPEAPEAX@Z
 *     ?AllocateOutside@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAXPEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocatePhysical@VIDMM_GLOBAL@@CAPEAX_KKPEAPEAX@Z
 *     ?AllocateScratchRange@VIDMM_MEMORY_SEGMENT@@UEAAJKPEAPEAXPEA_K@Z
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX2PEAEE@Z
 *     ?AttemptToGrowVPRForAllocation@VIDMM_SEGMENT@@QEAAJ_KPEAU_VIDMM_GLOBAL_ALLOC@@EE@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@EEEW4_VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@EE@Z
 * Callees:
 *     ?FindBlockRun@VIDMM_LINEAR_POOL@@IEAAJ_KKE00W4_VIDMM_BLOCK_RUN_CONSTRAINT@@PEAPEAU_VIDMM_POOL_BLOCK@@2PEA_K3@Z
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     ?SplitBlock@VIDMM_LINEAR_POOL@@IEAAJPEAU_VIDMM_POOL_BLOCK@@_K1PEAXPEAPEAU2@E@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_LINEAR_POOL::Allocate(
        VIDMM_LINEAR_POOL *this,
        __int64 a2,
        int a3,
        char a4,
        unsigned __int64 a5,
        VIDMM_LINEAR_POOL *a6,
        char a7,
        char a8,
        void *a9,
        union _LARGE_INTEGER *a10,
        void **a11)
{
  int BlockRun; // eax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  struct _VIDMM_POOL_BLOCK *v18; // rbx
  VIDMM_LINEAR_POOL **v19; // r13
  _QWORD *v20; // r12
  _QWORD *i; // rsi
  struct _VIDMM_POOL_BLOCK *v22; // rdi
  _QWORD *v23; // r15
  bool v24; // zf
  VIDMM_LINEAR_POOL *v25; // rsi
  VIDMM_LINEAR_POOL *v26; // rsi
  __int64 v27; // rcx
  struct _VIDMM_POOL_BLOCK *v28; // rdx
  _QWORD *v30; // rdi
  int v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rax
  VIDMM_LINEAR_POOL *v42; // rcx
  VIDMM_LINEAR_POOL **v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  _QWORD *v47; // rdi
  __int64 v48; // rax
  VIDMM_LINEAR_POOL *v49; // rcx
  VIDMM_LINEAR_POOL **v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // rdx
  _QWORD *v53; // rcx
  struct _VIDMM_POOL_BLOCK *v54; // [rsp+68h] [rbp-29h] BYREF
  __int64 v55; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v56; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v57; // [rsp+80h] [rbp-11h] BYREF
  struct _VIDMM_POOL_BLOCK *v58; // [rsp+88h] [rbp-9h] BYREF

  v54 = 0LL;
  v55 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  v58 = 0LL;
  if ( !a8 )
  {
    BlockRun = VIDMM_LINEAR_POOL::FindBlockRun(this, a2, a3, a4, a5, a6, 0, &v54, &v55, &v57, &v56);
    v16 = 0LL;
    v17 = BlockRun;
    if ( BlockRun >= 0 )
    {
      goto LABEL_3;
    }
    if ( !*((_DWORD *)this + 4) || a7 )
    {
      return v17;
    }
  }
  if ( !*((_QWORD *)this + 4)
    || (v31 = VIDMM_LINEAR_POOL::FindBlockRun(this, a2, a3, a4, a5, a6, 1, &v54, &v55, &v57, &v56), v16 = 0LL, v31 < 0) )
  {
    v32 = VIDMM_LINEAR_POOL::FindBlockRun(this, a2, a3, a4, a5, a6, 2, &v54, &v55, &v57, &v56);
    v16 = 0LL;
    v17 = v32;
    if ( v32 < 0 )
    {
      return v17;
    }
  }
LABEL_3:
  v18 = v54;
  v19 = (VIDMM_LINEAR_POOL **)((char *)v54 + 24);
  v20 = *(_QWORD **)(v55 + 24);
  for ( i = (_QWORD *)((char *)v54 + 24); i != v20; v16 = 0LL )
  {
    v22 = (struct _VIDMM_POOL_BLOCK *)(i - 3);
    v23 = i;
    v24 = *((_BYTE *)i + 32) == 4;
    i = (_QWORD *)*i;
    if ( v24 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v22;
      }
      (*((void (__fastcall **)(_QWORD))this + 3))(*((_QWORD *)v22 + 2));
      *((_QWORD *)v22 + 2) = 0LL;
      *((_BYTE *)v22 + 56) = 2;
      if ( !*((_DWORD *)this + 4) )
      {
        WdLogSingleEntry1(1LL, 543LL);
        DxgkLogInternalTriageEvent(v33, 0x40000LL, v34, (__int64)L"Trying to decrement beyond 0.", 543LL, 0LL, 0LL, 0LL);
      }
      --*((_DWORD *)this + 4);
    }
    if ( v18 != v22 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v35 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v35 + 24) = v22;
        *(_QWORD *)(v35 + 32) = v18;
      }
      *((_QWORD *)v18 + 1) += *((_QWORD *)v22 + 1);
      v36 = *v23;
      if ( *(_QWORD **)(*v23 + 8LL) != v23 )
      {
        goto LABEL_53;
      }
      v37 = (_QWORD *)v23[1];
      if ( (_QWORD *)*v37 != v23 )
      {
        goto LABEL_53;
      }
      *v37 = v36;
      *(_QWORD *)(v36 + 8) = v37;
      v38 = (_QWORD *)((char *)v22 + 40);
      *v23 = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      v39 = *((_QWORD *)v22 + 5);
      if ( *(struct _VIDMM_POOL_BLOCK **)(v39 + 8) != (struct _VIDMM_POOL_BLOCK *)((char *)v22 + 40) )
      {
        goto LABEL_53;
      }
      v40 = (_QWORD *)*((_QWORD *)v22 + 6);
      if ( (_QWORD *)*v40 != v38 )
      {
        goto LABEL_53;
      }
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      *v38 = 0LL;
      *((_QWORD *)v22 + 6) = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, v22);
    }
  }
  v25 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v18 + 4);
  if ( v25 != (VIDMM_LINEAR_POOL *)((char *)this + 40) )
  {
    v30 = (_QWORD *)((char *)v25 - 24);
    if ( *((_BYTE *)v25 + 32) == 2 && v30[1] + *v30 == *(_QWORD *)v18 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v41 = WdLogNewEntry5_WdTrace(0LL);
        *(_QWORD *)(v41 + 24) = v18;
        *(_QWORD *)(v41 + 32) = v30;
      }
      *(_QWORD *)v18 = *v30;
      *((_QWORD *)v18 + 1) += v30[1];
      v42 = *(VIDMM_LINEAR_POOL **)v25;
      if ( *(VIDMM_LINEAR_POOL **)(*(_QWORD *)v25 + 8LL) != v25 )
      {
        goto LABEL_53;
      }
      v43 = (VIDMM_LINEAR_POOL **)*((_QWORD *)v25 + 1);
      if ( *v43 != v25 )
      {
        goto LABEL_53;
      }
      *v43 = v42;
      *((_QWORD *)v42 + 1) = v43;
      v44 = v30 + 5;
      *(_QWORD *)v25 = 0LL;
      v30[4] = 0LL;
      v45 = v30[5];
      if ( *(_QWORD **)(v45 + 8) != v30 + 5 )
      {
        goto LABEL_53;
      }
      v46 = (_QWORD *)v30[6];
      if ( (_QWORD *)*v46 != v44 )
      {
        goto LABEL_53;
      }
      *v46 = v45;
      *(_QWORD *)(v45 + 8) = v46;
      *v44 = 0LL;
      v30[6] = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, (VIDMM_LINEAR_POOL *)((char *)v25 - 24));
    }
  }
  v26 = *v19;
  if ( *v19 != (VIDMM_LINEAR_POOL *)((char *)this + 40) )
  {
    v47 = (_QWORD *)((char *)v26 - 24);
    if ( *((_BYTE *)v26 + 32) == 2 && *v47 == *(_QWORD *)v18 + *((_QWORD *)v18 + 1) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v48 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v48 + 24) = v18;
        *(_QWORD *)(v48 + 32) = v47;
      }
      *((_QWORD *)v18 + 1) += v47[1];
      v49 = *(VIDMM_LINEAR_POOL **)v26;
      if ( *(VIDMM_LINEAR_POOL **)(*(_QWORD *)v26 + 8LL) == v26 )
      {
        v50 = (VIDMM_LINEAR_POOL **)*((_QWORD *)v26 + 1);
        if ( *v50 == v26 )
        {
          *v50 = v49;
          *((_QWORD *)v49 + 1) = v50;
          v51 = v47 + 5;
          *(_QWORD *)v26 = 0LL;
          v47[4] = 0LL;
          v52 = v47[5];
          if ( *(_QWORD **)(v52 + 8) == v47 + 5 )
          {
            v53 = (_QWORD *)v47[6];
            if ( (_QWORD *)*v53 == v51 )
            {
              *v53 = v52;
              *(_QWORD *)(v52 + 8) = v53;
              *v51 = 0LL;
              v47[6] = 0LL;
              VIDMM_LINEAR_POOL::FreeBlock(this, (VIDMM_LINEAR_POOL *)((char *)v26 - 24));
              goto LABEL_9;
            }
          }
        }
      }
LABEL_53:
      __fastfail(3u);
    }
  }
LABEL_9:
  v17 = VIDMM_LINEAR_POOL::SplitBlock(this, v18, v57, v56, a9, &v58);
  if ( (v17 & 0x80000000) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v27);
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v27);
    }
    v28 = v58;
    *a10 = *(union _LARGE_INTEGER *)v58;
    *a11 = v28;
  }
  return v17;
}
