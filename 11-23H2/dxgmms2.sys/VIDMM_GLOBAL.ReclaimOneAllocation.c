/*
 * XREFs of ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callers:
 *     ?ReclaimAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ReclaimOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 **a3,
        unsigned __int64 *a4,
        enum _D3DDDI_RECLAIM_RESULT *a5)
{
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ecx
  bool v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdi
  int v23; // r13d
  bool v24; // r15
  enum _D3DDDI_RECLAIM_RESULT *v25; // r12
  int v26; // r15d
  unsigned __int64 v27; // r12
  VIDMM_GLOBAL *v28; // rdi
  enum _D3DDDI_RECLAIM_RESULT *v31; // rcx
  enum _D3DDDI_RECLAIM_RESULT *v32; // rbx
  VIDMM_GLOBAL *v33; // rsi
  enum _D3DDDI_RECLAIM_RESULT *v34; // rdi
  enum _D3DDDI_RECLAIM_RESULT *v35; // r12
  struct VIDMM_PAGING_QUEUE *v36; // rbx
  enum _D3DDDI_RECLAIM_RESULT *v37; // r15
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // r9d
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  _QWORD *v50; // r12
  PRKPROCESS *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r15
  VIDMM_GLOBAL *v55; // rsi
  PRKPROCESS *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rax
  _QWORD *v60; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v62; // eax
  _QWORD *v63; // rax
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r8
  unsigned __int64 *v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  char v72; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v73[7]; // [rsp+51h] [rbp-AFh] BYREF
  VIDMM_GLOBAL *v74; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v75; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v76; // [rsp+68h] [rbp-98h] BYREF
  enum _D3DDDI_RECLAIM_RESULT *v77; // [rsp+70h] [rbp-90h] BYREF
  __int64 v78; // [rsp+78h] [rbp-88h]
  struct VIDMM_PAGING_QUEUE *v79; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v80; // [rsp+88h] [rbp-78h] BYREF
  __int64 v81; // [rsp+90h] [rbp-70h]
  _QWORD v82[12]; // [rsp+A0h] [rbp-60h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp+0h] BYREF
  _KAPC_STATE v84; // [rsp+130h] [rbp+30h] BYREF
  _KAPC_STATE v85; // [rsp+160h] [rbp+60h] BYREF

  v80 = (unsigned __int64)a4;
  v75 = (unsigned __int64)a3;
  v79 = a2;
  v74 = this;
  v77 = a5;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a3;
  }
  v7 = **a3;
  v8 = *(_DWORD *)(v7 + 76);
  if ( (v8 & 0x40) != 0 && !a5 )
  {
    WdLogSingleEntry1(1LL, (__int64)a3);
    DxgkLogInternalTriageEvent(
      v39,
      0x40000LL,
      v40,
      (__int64)L"Allocation 0x%p was marked as decommittable, but the caller did not provide a result output",
      (__int64)a3,
      0LL,
      0LL,
      0LL);
    VidSchMarkDeviceAsError(a3[1][4], 0x14u, 0LL);
    return 3221225485LL;
  }
  v9 = *((_DWORD *)this + 1764);
  v10 = (v8 & 0x40) != 0 && (v9 & 0x10000) != 0;
  if ( (v9 & 8) != 0 )
  {
    v11 = 1;
    v78 = 1LL;
  }
  else
  {
    v11 = 0;
    v78 = 0LL;
  }
  LODWORD(v76) = v11;
  if ( v10 )
  {
    VIDMM_GLOBAL::ForceDecommitOffer(this, (struct VIDMM_ALLOC *)a3);
  }
  else if ( v11 )
  {
    VIDMM_GLOBAL::ForceDiscardOffer(this, (struct VIDMM_ALLOC *)a3);
  }
  v72 = 0;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 4997, 0) )
  {
    if ( bTracingEnabled )
    {
      v38 = *((_DWORD *)this + 10000);
      if ( v38 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"g", v13, v38);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4997, 0);
  }
  *((_QWORD *)this + 4998) = KeGetCurrentThread();
  v14 = (_QWORD *)(v7 + 440);
  v15 = *(_QWORD *)(v7 + 440);
  if ( v15 )
  {
    if ( *(_QWORD **)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v7 + 448), (_QWORD *)*v16 != v14) )
    {
      __fastfail(3u);
    }
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    *v14 = 0LL;
  }
  if ( *(_QWORD *)(v7 + 456) )
  {
    VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, (struct _VIDMM_GLOBAL_ALLOC *)v7);
    v72 = 1;
  }
  *((_QWORD *)this + 4998) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4997, 0);
  KeLeaveCriticalRegion();
  v17 = v7 + 296;
  v81 = v7 + 296;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v7 + 320) == KeGetCurrentThread() )
  {
    if ( *(int *)(v7 + 328) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v41, 262146LL, v42, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v7 + 328);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 304), 0) )
    {
      if ( bTracingEnabled )
      {
        v43 = *(_DWORD *)(v7 + 332);
        if ( v43 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, (const EVENT_DESCRIPTOR *)"g", v18, v43);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 312));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 304), 0);
    }
    if ( *(_QWORD *)(v7 + 320) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v44, 262146LL, v45, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v7 + 328) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v46, 262146LL, v47, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v7 + 320) = KeGetCurrentThread();
    *(_DWORD *)(v7 + 328) = 1;
  }
  v20 = a3[12];
  v21 = *((unsigned __int16 *)v20 + 2);
  *((_WORD *)v20 + 2) = 0;
  v22 = (__int16)v21;
  if ( (_WORD)v21 )
  {
    v23 = 0;
    v24 = (*(_DWORD *)(v7 + 76) & 0x20) != 0;
    if ( v72 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(v7 + 88) + 8LL);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(v21 + 32) + 456LL), -*(_QWORD *)(v7 + 8));
    }
    if ( v24 )
    {
LABEL_27:
      *(_DWORD *)(v7 + 76) &= ~0x40u;
      v25 = v77;
      if ( !v77 )
      {
        v26 = v76;
        *(_BYTE *)(v7 + 82) = 0;
LABEL_34:
        v27 = v75;
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          LOBYTE(v70) = v22;
          LOBYTE(v69) = *(_BYTE *)(**(_QWORD **)v75 + 472LL);
          McTemplateK0puu_EtwWriteTransfer(**(_QWORD **)v75, &EventReclaimAllocation, v18, v75, v69, v70);
        }
        v75 = 0LL;
        if ( v26 || (_DWORD)v22 == 3 || (_DWORD)v22 == 2 && (*(_DWORD *)(v7 + 72) & 0x40) != 0 || !*(_DWORD *)(v7 + 112) )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            v65 = (_QWORD *)WdLogNewEntry5_WdTrace(v21);
            v65[4] = v78;
            v65[3] = v27;
            v65[5] = v22;
            v66 = (*(_DWORD *)(v7 + 72) >> 6) & 1;
            v65[7] = 0LL;
            v65[6] = v66;
          }
          v31 = (enum _D3DDDI_RECLAIM_RESULT *)(v7 + 272);
          v32 = *(enum _D3DDDI_RECLAIM_RESULT **)(v7 + 272);
          v77 = v31;
          v78 = (__int64)v32;
          if ( v32 != v31 )
          {
            v33 = v74;
            do
            {
              v34 = (enum _D3DDDI_RECLAIM_RESULT *)*((_QWORD *)v32 - 2);
              v35 = v32 - 4;
              if ( v34 != v32 - 4 )
              {
                v36 = v79;
                do
                {
                  v37 = v34 - 10;
                  if ( (*(v34 - 2) & 1) == 0 )
                  {
                    if ( ((*((_BYTE *)v37 + 25) & 1) != 0) | *((_DWORD *)v37 + 42) )
                    {
                      memset(v82, 0, 0x58uLL);
                      LODWORD(v82[0]) = 210;
                      v82[2] = v34 - 10;
                      v23 = VIDMM_GLOBAL::QueueDeferredCommand(v33, v36, (struct _VIDMM_DEFERRED_COMMAND *)v82, 0, &v75);
                      if ( (v37[7] & 0x20) != 0 )
                      {
                        *((_QWORD *)v37 + 37) = v75;
                        *((_QWORD *)v37 + 34) = v36;
                      }
                    }
                  }
                  v34 = *(enum _D3DDDI_RECLAIM_RESULT **)v34;
                }
                while ( v34 != v35 );
                v32 = (enum _D3DDDI_RECLAIM_RESULT *)v78;
                v31 = v77;
              }
              v32 = *(enum _D3DDDI_RECLAIM_RESULT **)v32;
              v78 = (__int64)v32;
            }
            while ( v32 != v31 );
          }
          v17 = v81;
        }
        else if ( g_IsInternalReleaseOrDbg )
        {
          v63 = (_QWORD *)WdLogNewEntry5_WdTrace(v21);
          v63[3] = v27;
          v63[4] = 0LL;
          v63[5] = v22;
          v64 = (*(_DWORD *)(v7 + 72) >> 6) & 1;
          v63[7] = 1LL;
          v63[6] = v64;
        }
        v28 = v74;
        goto LABEL_45;
      }
      if ( (_DWORD)v22 == 1 )
      {
        *v77 = D3DDDI_RECLAIM_RESULT_OK;
      }
      else
      {
        if ( (_DWORD)v22 == 3 )
        {
          *v77 = D3DDDI_RECLAIM_RESULT_DISCARDED;
        }
        if ( v24
          && !*(_QWORD *)(v7 + 120)
          && *(_BYTE *)(v7 + 82)
          && !*(_BYTE *)(v7 + 83)
          && (*(_DWORD *)(v7 + 76) & 8) != 0 )
        {
          v26 = v76;
          if ( !(_DWORD)v76 )
          {
            v59 = *(_QWORD *)(v7 + 88);
            if ( v59 )
            {
              v21 = *(_QWORD *)(v59 + 8);
              if ( v21 )
              {
                memset(&v85, 0, sizeof(v85));
                KeStackAttachProcess(*(PRKPROCESS *)v21, &v85);
                v60 = *(_QWORD **)(v7 + 88);
                if ( (**(_DWORD **)(v7 + 552) & 0x20000000) != 0 )
                {
                  v76 = v60[2];
                  v77 = *(enum _D3DDDI_RECLAIM_RESULT **)(v7 + 8);
                  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
                  v62 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, enum _D3DDDI_RECLAIM_RESULT **, int, int))VirtualMemoryInterface)(
                          -1LL,
                          &v76,
                          0LL,
                          &v77,
                          0x1000000,
                          4);
                }
                else
                {
                  v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v60[1] + 24LL) + 128LL))(
                          *(_QWORD *)(v60[1] + 24LL),
                          v60[3]);
                }
                v23 = v62;
                KeUnstackDetachProcess(&v85);
                if ( v23 < 0 )
                {
                  *(_BYTE *)(v7 + 82) = 0;
                  WdLogSingleEntry1(4LL, v23);
                  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
                  {
                    LODWORD(v71) = 0;
                    LODWORD(v70) = *(_QWORD *)(v7 + 8) >> 12;
                    LODWORD(v69) = 0;
                    McTemplateK0pqqt_EtwWriteTransfer(v21, &EventUnreset, v18, v7, v69, v70, v71);
                  }
                  v23 = 0;
                }
                else
                {
                  *v25 = D3DDDI_RECLAIM_RESULT_OK;
                  *(_QWORD *)(v7 + 480) = 0LL;
                  WdLogSingleEntry1(4LL, v7);
                  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
                  {
                    LODWORD(v71) = 1;
                    LODWORD(v70) = *(_QWORD *)(v7 + 8) >> 12;
                    LODWORD(v69) = 0;
                    McTemplateK0pqqt_EtwWriteTransfer(v21, &EventUnreset, v18, v7, v69, v70, v71);
                  }
                }
                *(_DWORD *)(v7 + 76) &= ~8u;
              }
            }
            goto LABEL_34;
          }
LABEL_124:
          *v25 = D3DDDI_RECLAIM_RESULT_DISCARDED;
          goto LABEL_34;
        }
      }
      v26 = v76;
      if ( !(_DWORD)v76 )
      {
        goto LABEL_34;
      }
      goto LABEL_124;
    }
    if ( v10
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 88) + 8LL) + 112LL) & 4) != 0
      || (v23 = VIDMM_GLOBAL::CommitGlobalBackingStore(v74, (struct _VIDMM_GLOBAL_ALLOC *)v7), v23 < 0) )
    {
      v28 = v74;
    }
    else
    {
      v50 = *(_QWORD **)(v7 + 272);
      if ( v50 == (_QWORD *)(v7 + 272) )
      {
LABEL_100:
        *(_BYTE *)(v7 + 82) = 0;
        goto LABEL_27;
      }
      while ( 1 )
      {
        v51 = (PRKPROCESS *)*(v50 - 6);
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(*v51, &ApcState);
        v73[0] = 1;
        v23 = VIDMM_GLOBAL::CommitLocalBackingStore(v74, (struct _VIDMM_LOCAL_ALLOC *)(v50 - 7), v73, 0LL);
        KeUnstackDetachProcess(&ApcState);
        if ( v23 < 0 )
        {
          break;
        }
        v50 = (_QWORD *)*v50;
        if ( v50 == (_QWORD *)(v7 + 272) )
        {
          goto LABEL_100;
        }
      }
      WdLogSingleEntry1(1LL, (__int64)(v50 - 7));
      DxgkLogInternalTriageEvent(
        v52,
        0x40000LL,
        v53,
        (__int64)L"Failed to recommit the backing store for local alloc %p during Reclaim",
        (__int64)(v50 - 7),
        0LL,
        0LL,
        0LL);
      v54 = v50[1];
      if ( v54 != v7 + 272 )
      {
        v55 = v74;
        do
        {
          v56 = *(PRKPROCESS **)(v54 - 48);
          memset(&v84, 0, sizeof(v84));
          KeStackAttachProcess(*v56, &v84);
          VIDMM_GLOBAL::UncommitLocalBackingStore(v55, (struct _VIDMM_LOCAL_ALLOC *)(v54 - 56), 1);
          KeUnstackDetachProcess(&v84);
          v54 = *(_QWORD *)(v54 + 8);
        }
        while ( v54 != v7 + 272 );
        v17 = v7 + 296;
      }
      v28 = v74;
      VIDMM_GLOBAL::UncommitGlobalBackingStore(v74, (struct _VIDMM_GLOBAL_ALLOC *)v7, 0);
    }
    v23 = 0;
    *(_WORD *)(*(_QWORD *)(v75 + 96) + 4LL) = 3;
    *v77 = D3DDDI_RECLAIM_RESULT_NOT_COMMITTED;
    _InterlockedIncrement(&dword_1C00768D4);
    WdLogSingleEntry1(6LL, v7);
    DxgkLogInternalTriageEvent(
      v57,
      262145LL,
      v58,
      (__int64)L"Failed to recommit global alloc 0x%p backing store",
      v7,
      0LL,
      0LL,
      0LL);
LABEL_45:
    if ( *(struct _KTHREAD **)(v17 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v17, 0LL, 0LL);
    }
    if ( *(int *)(v17 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v67, 262146LL, v68, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v17 + 32))-- == 1 )
    {
      *(_QWORD *)(v17 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0);
    }
    KeLeaveCriticalRegion();
    if ( v23 == 259 )
    {
      if ( v80 )
      {
        *(_QWORD *)v80 = v75;
      }
      else
      {
        v79 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)v79 + 11);
        v80 = v75;
        VIDMM_GLOBAL::WaitForFences(v28, &v79, &v80, 1u, 0LL);
        return 0;
      }
    }
    return (unsigned int)v23;
  }
  WdLogSingleEntry1(1LL, (__int64)a3);
  DxgkLogInternalTriageEvent(
    v48,
    0x40000LL,
    v49,
    (__int64)L"Reclaiming allocation 0x%p that has not been offered.\n",
    (__int64)a3,
    0LL,
    0LL,
    0LL);
  if ( a5 )
  {
    *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v7 + 296));
  return DxgkVidMmAllowFailOnOfferReclaimErrors() != 0 ? 0xC000000D : 0;
}
