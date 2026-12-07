/*
 * XREFs of ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?TransferAllocationDecommit@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@1@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

struct _VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::OpenLocalAllocation(
        VIDMM_GLOBAL *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct VIDMM_PROCESS *a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  struct VIDMM_PROCESS *v6; // rbp
  struct _VIDMM_GLOBAL_ALLOC *v9; // rsi
  struct _VIDMM_GLOBAL_ALLOC *v10; // rdx
  VIDMM_GLOBAL *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rax
  struct _VIDMM_GLOBAL_ALLOC **v15; // rax
  _DWORD *v16; // rsi
  struct _VIDMM_LOCAL_ALLOC *v18; // r8
  __int64 v19; // r8
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  VIDMM_SEGMENT *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  VIDMM_SEGMENT *v38; // r9
  enum _LOCK_OPERATION v39; // [rsp+28h] [rbp-B0h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-88h] BYREF

  v6 = a3;
  if ( !a3 )
  {
    v6 = (struct VIDMM_PROCESS *)*((_QWORD *)this + 5048);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a2;
  }
  if ( !v6 )
  {
    WdLogSingleEntry1(1LL, 13172LL);
    DxgkLogInternalTriageEvent(
      v22,
      0x40000LL,
      v23,
      (__int64)L"Trying to open allocation on non graphics process.",
      13172LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v9 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272);
  v10 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
  if ( v10 != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272) && (**((_DWORD **)a2 + 69) & 0x20000000) == 0 )
  {
    WdLogSingleEntry1(1LL, 13182LL);
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"Trying to open a non-shareable allocation more than once.\n",
      13182LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v11 = (VIDMM_GLOBAL *)(**((_DWORD **)a2 + 69) & 0x20000010);
  if ( (_DWORD)v11 == 536870928 )
  {
    v26 = *((_QWORD *)a2 + 11);
    if ( v26 )
    {
      if ( *(struct VIDMM_PROCESS **)(v26 + 8) != v6 )
      {
        if ( v6 != *((struct VIDMM_PROCESS **)this + 5048) )
        {
          WdLogSingleEntry1(1LL, 13201LL);
          DxgkLogInternalTriageEvent(
            v27,
            0x40000LL,
            v28,
            (__int64)L"Trying to open Alloc backed by ExistingSysMem from non-owner's process.",
            13201LL,
            0LL,
            0LL,
            0LL);
        }
        return 0LL;
      }
    }
  }
  if ( v10 == v9 )
  {
LABEL_9:
    v12 = operator new(0x68uLL, 0x32306956u, POOL_FLAG_PAGED);
    v13 = (__int64)v12;
    if ( !v12 )
    {
      _InterlockedIncrement(&dword_1C00767A0);
      WdLogSingleEntry1(6LL, 13263LL);
      DxgkLogInternalTriageEvent(
        v31,
        262145LL,
        v32,
        (__int64)L"Couldn't allocate memory for local alloc object.",
        13263LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    *v12 = a2;
    v12[1] = v6;
    v14 = v12 + 5;
    v14[1] = v14;
    *v14 = v14;
    v15 = (struct _VIDMM_GLOBAL_ALLOC **)(v13 + 56);
    ++*((_DWORD *)a2 + 72);
    v11 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 35);
    if ( *(struct _VIDMM_GLOBAL_ALLOC **)v11 != v9 )
    {
LABEL_60:
      __fastfail(3u);
    }
    *v15 = v9;
    *(_QWORD *)(v13 + 64) = v11;
    *(_QWORD *)v11 = v15;
    *((_QWORD *)a2 + 35) = v15;
    v16 = (_DWORD *)((char *)a2 + 76);
    if ( (*((_DWORD *)a2 + 19) & 0x20) != 0
      && (int)VIDMM_GLOBAL::CommitLocalBackingStore(this, (struct _VIDMM_LOCAL_ALLOC *)v13, a5, a4) < 0 )
    {
LABEL_51:
      VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct _VIDMM_LOCAL_ALLOC *)v13, 1);
      --*((_DWORD *)a2 + 72);
      v35 = *(_QWORD *)(v13 + 56);
      if ( *(_QWORD *)(v35 + 8) == v13 + 56 )
      {
        v36 = *(_QWORD **)(v13 + 64);
        if ( *v36 == v13 + 56 )
        {
          *v36 = v35;
          *(_QWORD *)(v35 + 8) = v36;
          operator delete((void *)v13);
          return 0LL;
        }
      }
      goto LABEL_60;
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = (__int64)v10 - 56;
      if ( *((struct VIDMM_PROCESS **)v10 - 6) == v6 )
      {
        break;
      }
      v10 = *(struct _VIDMM_GLOBAL_ALLOC **)v10;
      if ( v10 == v9 )
      {
        goto LABEL_9;
      }
    }
    v21 = *(_BYTE *)(v13 + 32);
    if ( (v21 & 2) != 0 )
    {
      *(_BYTE *)(v13 + 32) = v21 & 0xFD;
      WdLogSingleEntry1(4LL, (__int64)v10 - 56);
      v29 = *((_QWORD *)a2 + 11);
      if ( !v29 || (*(_BYTE *)(v29 + 32) & 2) != 0 )
      {
        v30 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 15);
        *((_QWORD *)a2 + 11) = v13;
        if ( v30 )
        {
          VidMmRecordAlloc((__int64)this, (__int64)a2, v13, v30, *((_QWORD *)a2 + 2), 0);
        }
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v13;
    }
    v16 = (_DWORD *)((char *)a2 + 76);
  }
  ++*(_DWORD *)(v13 + 36);
  if ( (**((_DWORD **)a2 + 69) & 0x20000000) != 0 )
  {
    v18 = (struct _VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 11);
    if ( v18 && (*v16 & 4) == 0 )
    {
LABEL_19:
      *a5 = 1;
      goto LABEL_15;
    }
    if ( (*(_BYTE *)v16 & 0x60) == 0x60 )
    {
      VIDMM_GLOBAL::TransferAllocationDecommit(v11, a2, v18, (struct _VIDMM_LOCAL_ALLOC *)v13);
    }
    *(_QWORD *)(v13 + 8) = v6;
    if ( !*((_QWORD *)a2 + 11) )
    {
LABEL_28:
      if ( (*v16 & 4) != 0 )
      {
        v38 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 15);
        if ( v38 )
        {
          VidMmRecordAlloc((__int64)this, (__int64)a2, v13, v38, *((_QWORD *)a2 + 2), 0);
        }
      }
      *v16 &= ~4u;
      *((_QWORD *)a2 + 11) = v13;
      goto LABEL_19;
    }
    *(_QWORD *)v13 = a2;
    if ( *((int *)a2 + 91) > 0 )
    {
      if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
                  (union _LARGE_INTEGER **)this,
                  (struct _VIDMM_LOCAL_ALLOC *)v13,
                  a2,
                  0LL,
                  *((_QWORD *)a2 + 1),
                  v39,
                  *((struct VIDMM_SEGMENT **)a2 + 15),
                  0) < 0 )
      {
        _InterlockedIncrement(&dword_1C0076794);
        WdLogSingleEntry2(6LL, (__int64)a2, *((_QWORD *)a2 + 1));
        DxgkLogInternalTriageEvent(
          v33,
          262145LL,
          v34,
          (__int64)L"Failed to probe an allocation GlobalAllocation=0x%p, Size=%d\n",
          (__int64)a2,
          *((_QWORD *)a2 + 1),
          0LL,
          0LL);
        goto LABEL_51;
      }
      VIDMM_GLOBAL::UnlockAllocation(this, *((struct _VIDMM_LOCAL_ALLOC **)a2 + 11), 0LL, *((_QWORD *)a2 + 1), 0, 0);
    }
    v37 = *((_QWORD *)a2 + 11);
    if ( (*(_BYTE *)(v37 + 32) & 2) == 0 )
    {
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v37 + 8), &ApcState);
      VIDMM_GLOBAL::CloseOneAllocation(
        this,
        (struct VIDMM_ALLOC *)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 40LL) - 40LL),
        0LL,
        0,
        0,
        0LL);
      KeUnstackDetachProcess(&ApcState);
    }
    goto LABEL_28;
  }
  *((_QWORD *)a2 + 11) = v13;
LABEL_15:
  if ( *((_DWORD *)a2 + 28) )
  {
    v19 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)) + 48LL)
        + 296LL * (*((_DWORD *)a2 + 17) & 0x3F);
    v20 = *((_QWORD *)a2 + 2);
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 15) + 80LL) & 0x1001) != 0 )
    {
      *(_QWORD *)(v19 + 240) += v20;
    }
    else
    {
      *(_QWORD *)(v19 + 232) += v20;
    }
  }
  return (struct _VIDMM_LOCAL_ALLOC *)v13;
}
