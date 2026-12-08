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
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // bl
  int v24; // ecx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // r9d
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 *v44; // rax
  __int64 v45; // rdx
  int v46; // r10d
  __int64 v47; // r9
  int v48; // r8d
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 *v52; // rax
  struct VIDMM_PAGING_QUEUE *v53; // rdx
  __int64 v54; // rax
  const unsigned __int64 *v55; // rbx
  struct _VIDSCH_SYNC_OBJECT **v56; // rsi
  __int128 v57; // [rsp+50h] [rbp-88h] BYREF
  __int128 v58; // [rsp+60h] [rbp-78h]
  __int128 v59; // [rsp+70h] [rbp-68h]
  __int128 v60; // [rsp+80h] [rbp-58h]
  __int128 v61; // [rsp+90h] [rbp-48h]
  __int64 v62; // [rsp+A0h] [rbp-38h]
  __int64 v63; // [rsp+F8h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = 0;
  if ( (_DWORD)a3 )
  {
    WdLogSingleEntry2(1LL, (unsigned int)a3, 0LL);
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
    return 3221225485LL;
  }
  v11 = *a2;
  v12 = **a2;
  if ( (**(_DWORD **)(v12 + 552) & 1) == 0 )
  {
    WdLogSingleEntry1(1LL, 23767LL);
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
    return 3221225485LL;
  }
  v15 = a2[12];
  if ( *((_WORD *)v15 + 2) )
  {
    v16 = *((unsigned __int16 *)v15 + 2);
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, (__int64)a2, (unsigned int)v16);
      DxgkLogInternalTriageEvent(v17, 0x40000LL, v18);
      return 3221225485LL;
    }
    WdLogSingleEntry2(2LL, (__int64)a2, v16);
  }
  v19 = **(unsigned int **)(v12 + 552);
  if ( (v19 & 8) == 0 )
  {
    v20 = (_QWORD *)v11[1];
    if ( *v20 != PsGetCurrentProcess(v19, a2, a3) && (*(_DWORD *)(v12 + 72) & 0x1000) == 0 )
    {
      WdLogSingleEntry1(1LL, 23802LL);
      DxgkLogInternalTriageEvent(v21, 0x40000LL, v22);
      return 3221225485LL;
    }
  }
  v23 = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v23 = *(_BYTE *)(**a2 + 68) >> 7;
  }
  v24 = **(_DWORD **)(v12 + 552);
  if ( (v24 & 0x20000000) != 0 && (v24 & 0x40000000) == 0 && !v23 )
  {
    v25 = *((_QWORD *)this + 3);
    v26 = *(_DWORD *)(v25 + 436);
    if ( (v26 & 0x10) == 0 && (v26 & 8) == 0 && (*(_DWORD *)(v25 + 2284) & 0x80u) == 0 && v11 != *(__int64 **)(v12 + 88) )
    {
      WdLogSingleEntry1(1LL, 23827LL);
      DxgkLogInternalTriageEvent(v27, 0x40000LL, v28);
      return 3221225485LL;
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 520), 0);
  if ( *(_DWORD *)(v12 + 360) && !*(_BYTE *)(v12 + 80) )
  {
    WdLogSingleEntry1(1LL, 23838LL);
LABEL_39:
    DxgkLogInternalTriageEvent(v29, 0x40000LL, v30);
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 520), 0);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
  if ( !*((_DWORD *)v11 + 19) )
  {
    if ( (*(_DWORD *)(v12 + 72) & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)(v12 + 68) & 0x80u) == 0 )
      {
        WdLogSingleEntry1(1LL, 23889LL);
        goto LABEL_39;
      }
    }
    else if ( (**(_DWORD **)(v12 + 552) & 4) != 0 )
    {
      if ( (*(_DWORD *)(v12 + 68) & 0x40) == 0 && (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 8) == 0 )
      {
        WdLogSingleEntry1(1LL, 23864LL);
        goto LABEL_39;
      }
    }
    else if ( *((_BYTE *)a2 + 25) & 1 | *((_DWORD *)a2 + 42)
           && VIDMM_GLOBAL::NeedsApertureForLock(this, (struct _VIDMM_GLOBAL_ALLOC *)v12)
           && !v31
           && (*(_DWORD *)(v12 + 68) & 0x100) == 0 )
    {
      WdLogSingleEntry1(1LL, 23874LL);
      goto LABEL_39;
    }
  }
  if ( v11[3] )
  {
    KeEnterCriticalRegion();
    if ( *(struct _KTHREAD **)(v12 + 320) == KeGetCurrentThread() )
    {
      if ( *(int *)(v12 + 328) <= 0 )
      {
        WdLogSingleEntry1(1LL, 491LL);
        DxgkLogInternalTriageEvent(v32, 262146LL, v33);
      }
      ++*(_DWORD *)(v12 + 328);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 304), 0) )
      {
        if ( bTracingEnabled )
        {
          v36 = *(_DWORD *)(v12 + 332);
          if ( v36 != -1 && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v34, (const EVENT_DESCRIPTOR *)"g", v35, v36);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v12 + 312));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 304), 0);
      }
      if ( *(_QWORD *)(v12 + 320) )
      {
        WdLogSingleEntry1(1LL, 515LL);
        DxgkLogInternalTriageEvent(v37, 262146LL, v38);
      }
      if ( *(_DWORD *)(v12 + 328) )
      {
        WdLogSingleEntry1(1LL, 516LL);
        DxgkLogInternalTriageEvent(v39, 262146LL, v40);
      }
      *(_QWORD *)(v12 + 320) = KeGetCurrentThread();
      *(_DWORD *)(v12 + 328) = 1;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v11[1] + 24) + 152LL))(*(_QWORD *)(v11[1] + 24), v11[3]);
    if ( *(struct _KTHREAD **)(v12 + 320) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v12 + 296, 0LL, 0LL);
    }
    if ( *(int *)(v12 + 328) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v41, 262146LL, v42);
    }
    if ( (*(_DWORD *)(v12 + 328))-- == 1 )
    {
      *(_QWORD *)(v12 + 320) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 304), 0);
    }
    KeLeaveCriticalRegion();
  }
  v44 = *a2;
  v63 = 0LL;
  v45 = *v44;
  if ( !*((_DWORD *)v44 + 19) )
  {
    v46 = *(_DWORD *)(v45 + 72);
    v47 = *(_QWORD *)(v45 + 120);
    LODWORD(v63) = 1;
    if ( (v46 & 0x80u) == 0 )
    {
      LODWORD(v63) = 5;
    }
    else if ( v47 )
    {
      if ( (*((_DWORD *)this + 1764) & 0x20) != 0 )
      {
LABEL_82:
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 520), 0);
        KeLeaveCriticalRegion();
        v62 = 0LL;
        v51 = 176LL * (*(_DWORD *)(v12 + 68) & 0x3F);
        v59 = 0LL;
        v57 = 0LL;
        v52 = a2[1];
        v58 = 0LL;
        LODWORD(v57) = 208;
        v60 = 0LL;
        v53 = (struct VIDMM_PAGING_QUEUE *)(v52[10] + v51);
        v61 = 0LL;
        *(_QWORD *)&v58 = a2;
        *(_QWORD *)&v59 = a4;
        DWORD2(v59) = 0;
        v7 = VIDMM_GLOBAL::QueueDeferredCommand(this, v53, (struct _VIDMM_DEFERRED_COMMAND *)&v57, 1, 0LL);
        goto LABEL_84;
      }
      v48 = *(_DWORD *)(v47 + 80);
      if ( (v48 & 0x1001) == 0 )
      {
        if ( (**(_DWORD **)(v45 + 552) & 4) != 0 && !*(_BYTE *)(v47 + 474) || (v46 & 0x10000) != 0 )
        {
          goto LABEL_82;
        }
        if ( (v48 & 4) != 0 )
        {
          if ( ((*a2)[4] & 1) == 0 )
          {
            LODWORD(v63) = 3;
            if ( *(_QWORD *)(v45 + 240) )
            {
LABEL_74:
              v49 = 1;
              goto LABEL_81;
            }
          }
        }
        else
        {
          if ( (v48 & 0x2000) == 0 )
          {
            goto LABEL_74;
          }
          v50 = *(_QWORD *)(v45 + 88);
          if ( !v50 || (*(_BYTE *)(v50 + 32) & 1) == 0 )
          {
            goto LABEL_74;
          }
          LODWORD(v63) = 0;
        }
      }
    }
  }
  v7 = VIDMM_GLOBAL::LockInternal(this, (struct VIDMM_LOCK2_DATA *)&v63, a2, a4, 0, 0LL, 0LL);
  v49 = BYTE4(v63);
LABEL_81:
  if ( v49 )
  {
    goto LABEL_82;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 520), 0);
  KeLeaveCriticalRegion();
LABEL_84:
  if ( v7 >= 0 && (*((_BYTE *)this + 40936) & 0x40) == 0 )
  {
    v54 = *(_DWORD *)(v12 + 68) & 0x3F;
    v55 = (const unsigned __int64 *)((char *)this + 8 * v54 + 5480);
    v56 = (struct _VIDSCH_SYNC_OBJECT **)((char *)this + 8 * v54 + 5992);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      VIDMM_GLOBAL::FlushPagingBufferInternal(this, *(_DWORD *)(v12 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
    }
    VIDMM_GLOBAL::WaitForFences(this, v56, (const unsigned __int64 *)(v12 + 160), 1u, v55);
  }
  return (unsigned int)v7;
}
