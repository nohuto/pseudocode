/*
 * XREFs of ?Lock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     ?VidMmLock@@YAJPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 * Callees:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 *     ?NeedsApertureForLock@VIDMM_GLOBAL@@IEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::Lock(VIDMM_GLOBAL *this, __int64 **a2, __int64 a3, void **a4)
{
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 *v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  char v24; // bl
  int v25; // ecx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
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
  __int64 *v51; // rax
  __int64 v52; // rdx
  int v53; // r10d
  __int64 v54; // r9
  int v55; // r8d
  char v56; // al
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 *v59; // rax
  struct VIDMM_PAGING_QUEUE *v60; // rdx
  __int64 v61; // rax
  const unsigned __int64 *v62; // rbx
  struct _VIDSCH_SYNC_OBJECT **v63; // rsi
  __int128 v64; // [rsp+50h] [rbp-88h] BYREF
  __int128 v65; // [rsp+60h] [rbp-78h]
  __int128 v66; // [rsp+70h] [rbp-68h]
  __int128 v67; // [rsp+80h] [rbp-58h]
  __int128 v68; // [rsp+90h] [rbp-48h]
  __int64 v69; // [rsp+A0h] [rbp-38h]
  __int64 v70; // [rsp+F8h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = 0;
  if ( (_DWORD)a3 )
  {
    v8 = (unsigned int)a3;
    WdLogSingleEntry2(1LL, (unsigned int)a3, 0LL);
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Call to lock specified invalid or reserved flags. Flags:0x%x, Valid Flags:0x%x",
      v8,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v12 = *a2;
  v13 = **a2;
  if ( (**(_DWORD **)(v13 + 552) & 1) == 0 )
  {
    WdLogSingleEntry1(1LL, 23767LL);
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"Trying to lock an allocation that wasn't marked as CpuVisible.",
      23767LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v16 = a2[12];
  if ( *((_WORD *)v16 + 2) )
  {
    v17 = *((unsigned __int16 *)v16 + 2);
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, (__int64)a2, (unsigned int)v17);
      DxgkLogInternalTriageEvent(
        v18,
        0x40000LL,
        v19,
        (__int64)L"Cannot lock alloc 0x%p while offered. OfferState=%u",
        (__int64)a2,
        v17,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry2(2LL, (__int64)a2, v17);
  }
  v20 = **(unsigned int **)(v13 + 552);
  if ( (v20 & 8) == 0 )
  {
    v21 = (_QWORD *)v12[1];
    if ( *v21 != PsGetCurrentProcess(v20, a2, a3) && (*(_DWORD *)(v13 + 72) & 0x1000) == 0 )
    {
      WdLogSingleEntry1(1LL, 23802LL);
      DxgkLogInternalTriageEvent(
        v22,
        0x40000LL,
        v23,
        (__int64)L"Trying to lock a non-protected allocation in the wrong process context.",
        23802LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  v24 = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v24 = *(_BYTE *)(**a2 + 68) >> 7;
  }
  v25 = **(_DWORD **)(v13 + 552);
  if ( (v25 & 0x20000000) != 0 && (v25 & 0x40000000) == 0 && !v24 )
  {
    v26 = *((_QWORD *)this + 3);
    v27 = *(_DWORD *)(v26 + 436);
    if ( (v27 & 0x10) == 0 && (v27 & 8) == 0 && (*(_DWORD *)(v26 + 2284) & 0x80u) == 0 && v12 != *(__int64 **)(v13 + 88) )
    {
      WdLogSingleEntry1(1LL, 23827LL);
      DxgkLogInternalTriageEvent(
        v28,
        0x40000LL,
        v29,
        (__int64)L"Only the owner of a shared allocation can lock it.",
        23827LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  if ( *(_DWORD *)(v13 + 360) && !*(_BYTE *)(v13 + 80) )
  {
    WdLogSingleEntry1(1LL, 23838LL);
    DxgkLogInternalTriageEvent(v30, 0x40000LL, v31, (__int64)L"Lock and Lock2 calls are mixed", 23838LL, 0LL, 0LL, 0LL);
LABEL_39:
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
  if ( !*((_DWORD *)v12 + 19) )
  {
    if ( (*(_DWORD *)(v13 + 72) & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)(v13 + 68) & 0x80u) == 0 )
      {
        WdLogSingleEntry1(1LL, 23889LL);
        DxgkLogInternalTriageEvent(
          v37,
          0x40000LL,
          v38,
          (__int64)L"CpuVisibleOnDemand allocations must be aperture only to lock.\n",
          23889LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_39;
      }
    }
    else if ( (**(_DWORD **)(v13 + 552) & 4) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 68) & 0x40) == 0 && (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 8) == 0 )
      {
        WdLogSingleEntry1(1LL, 23864LL);
        DxgkLogInternalTriageEvent(
          v32,
          0x40000LL,
          v33,
          (__int64)L"Cached CPUVisible allocations must have an aperture segment in their supported segment set to be locked.\n",
          23864LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_39;
      }
    }
    else if ( *((_BYTE *)a2 + 25) & 1 | *((_DWORD *)a2 + 42)
           && VIDMM_GLOBAL::NeedsApertureForLock(this, (struct _VIDMM_GLOBAL_ALLOC *)v13)
           && !v34
           && (*(_DWORD *)(v13 + 68) & 0x100) == 0 )
    {
      WdLogSingleEntry1(1LL, 23874LL);
      DxgkLogInternalTriageEvent(
        v35,
        0x40000LL,
        v36,
        (__int64)L"CPUVisible allocations in !CPUVisible local memory segments must support an aperture segment while resident.\n",
        23874LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_39;
    }
  }
  if ( v12[3] )
  {
    KeEnterCriticalRegion();
    if ( *(struct _KTHREAD **)(v13 + 320) == KeGetCurrentThread() )
    {
      if ( *(int *)(v13 + 328) <= 0 )
      {
        WdLogSingleEntry1(1LL, 491LL);
        DxgkLogInternalTriageEvent(v39, 262146LL, v40, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
      }
      ++*(_DWORD *)(v13 + 328);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 304), 0) )
      {
        if ( bTracingEnabled )
        {
          v43 = *(_DWORD *)(v13 + 332);
          if ( v43 != -1 && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v41, (const EVENT_DESCRIPTOR *)"g", v42, v43);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v13 + 312));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 304), 0);
      }
      if ( *(_QWORD *)(v13 + 320) )
      {
        WdLogSingleEntry1(1LL, 515LL);
        DxgkLogInternalTriageEvent(v44, 262146LL, v45, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v13 + 328) )
      {
        WdLogSingleEntry1(1LL, 516LL);
        DxgkLogInternalTriageEvent(v46, 262146LL, v47, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v13 + 320) = KeGetCurrentThread();
      *(_DWORD *)(v13 + 328) = 1;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v12[1] + 24) + 152LL))(*(_QWORD *)(v12[1] + 24), v12[3]);
    if ( *(struct _KTHREAD **)(v13 + 320) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v13 + 296, 0LL, 0LL);
    }
    if ( *(int *)(v13 + 328) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v48, 262146LL, v49, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 328))-- == 1 )
    {
      *(_QWORD *)(v13 + 320) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 304), 0);
    }
    KeLeaveCriticalRegion();
  }
  v51 = *a2;
  v70 = 0LL;
  v52 = *v51;
  if ( !*((_DWORD *)v51 + 19) )
  {
    v53 = *(_DWORD *)(v52 + 72);
    v54 = *(_QWORD *)(v52 + 120);
    LODWORD(v70) = 1;
    if ( (v53 & 0x80u) == 0 )
    {
      LODWORD(v70) = 5;
    }
    else if ( v54 )
    {
      if ( (*((_DWORD *)this + 1764) & 0x20) != 0 )
      {
LABEL_82:
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
        KeLeaveCriticalRegion();
        v69 = 0LL;
        v58 = 176LL * (*(_DWORD *)(v13 + 68) & 0x3F);
        v66 = 0LL;
        v64 = 0LL;
        v59 = a2[1];
        v65 = 0LL;
        LODWORD(v64) = 208;
        v67 = 0LL;
        v60 = (struct VIDMM_PAGING_QUEUE *)(v59[10] + v58);
        v68 = 0LL;
        *(_QWORD *)&v65 = a2;
        *(_QWORD *)&v66 = a4;
        DWORD2(v66) = 0;
        v7 = VIDMM_GLOBAL::QueueDeferredCommand(this, v60, (struct _VIDMM_DEFERRED_COMMAND *)&v64, 1, 0LL);
        goto LABEL_84;
      }
      v55 = *(_DWORD *)(v54 + 80);
      if ( (v55 & 0x1001) == 0 )
      {
        if ( (**(_DWORD **)(v52 + 552) & 4) != 0 && !*(_BYTE *)(v54 + 474) || (v53 & 0x10000) != 0 )
        {
          goto LABEL_82;
        }
        if ( (v55 & 4) != 0 )
        {
          if ( ((*a2)[4] & 1) == 0 )
          {
            LODWORD(v70) = 3;
            if ( *(_QWORD *)(v52 + 240) )
            {
LABEL_74:
              v56 = 1;
              goto LABEL_81;
            }
          }
        }
        else
        {
          if ( (v55 & 0x2000) == 0 )
          {
            goto LABEL_74;
          }
          v57 = *(_QWORD *)(v52 + 88);
          if ( !v57 || (*(_BYTE *)(v57 + 32) & 1) == 0 )
          {
            goto LABEL_74;
          }
          LODWORD(v70) = 0;
        }
      }
    }
  }
  v7 = VIDMM_GLOBAL::LockInternal(this, (struct VIDMM_LOCK2_DATA *)&v70, a2, a4, 0, 0LL, 0LL);
  v56 = BYTE4(v70);
LABEL_81:
  if ( v56 )
  {
    goto LABEL_82;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  KeLeaveCriticalRegion();
LABEL_84:
  if ( v7 >= 0 && (*((_BYTE *)this + 40936) & 0x40) == 0 )
  {
    v61 = *(_DWORD *)(v13 + 68) & 0x3F;
    v62 = (const unsigned __int64 *)((char *)this + 8 * v61 + 5480);
    v63 = (struct _VIDSCH_SYNC_OBJECT **)((char *)this + 8 * v61 + 5992);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      VIDMM_GLOBAL::FlushPagingBufferInternal(this, *(_DWORD *)(v13 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
    }
    VIDMM_GLOBAL::WaitForFences(this, v63, (const unsigned __int64 *)(v13 + 160), 1u, v62);
  }
  return (unsigned int)v7;
}
