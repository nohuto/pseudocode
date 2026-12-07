/*
 * XREFs of ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAAHPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EvictTemporaryAllocations@VIDMM_GLOBAL@@QEAAXEI@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K1@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetTimeout@VIDMM_WORKER_THREAD@@QEAAX_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@IEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4_VIDMM_OPERATION@@@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ProcessSystemMemoryOfferList(VIDMM_GLOBAL *this)
{
  char *v2; // rdi
  __int64 *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // r12d
  __int64 *v10; // r15
  _QWORD *v11; // r8
  __int64 *v12; // rbp
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rax
  __int16 v16; // cx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 *v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rbp
  int v24; // eax
  int v25; // r9d
  int v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-30h]

  if ( !qword_1C0076408 )
  {
    return;
  }
  v2 = (char *)this + 39976;
  v3 = (__int64 *)((char *)this + 40024);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v2, 0) )
  {
    if ( bTracingEnabled )
    {
      v25 = *((_DWORD *)v2 + 6);
      if ( v25 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, (const EVENT_DESCRIPTOR *)"g", v5, v25);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v2, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
  v6 = (__int64 *)*v3;
  _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
  if ( v6 == v3 )
  {
    ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
    return;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
  KeLeaveCriticalRegion();
  v7 = 0x8000000000000000uLL;
  if ( (*((_DWORD *)this + 1764) & 0x8000) == 0 )
  {
    v8 = *((_QWORD *)this + 579) - *((_QWORD *)this + 891);
    if ( v8 < qword_1C0076408 )
    {
      v7 = v8 - qword_1C0076408;
      goto LABEL_7;
    }
  }
  v28 = &v27;
  v9 = 0;
  v27 = (__int64)&v27;
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v2);
  while ( 1 )
  {
    v10 = (__int64 *)*v3;
    if ( (__int64 *)*v3 == v3 || !VIDMM_GLOBAL::UnderCleanupLimit(this) )
    {
      break;
    }
    v12 = v10 - 55;
    *((_QWORD *)this + 5593) = v10 - 55;
    v13 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 )
    {
      goto LABEL_29;
    }
    v14 = (__int64 **)v10[1];
    if ( *v14 != v10 )
    {
      goto LABEL_29;
    }
    *v14 = v13;
    v13[1] = (__int64)v14;
    v15 = v12[69];
    *v10 = 0LL;
    v16 = *(_WORD *)(v15 + 4);
    if ( v16 != 2 )
    {
      if ( !v16 || (v24 = 0, v16 == 3) )
      {
        v24 = 1;
      }
      if ( v24 )
      {
        goto LABEL_26;
      }
      goto LABEL_24;
    }
    v17 = v12[15];
    if ( v17 )
    {
      if ( (*(_DWORD *)(v17 + 80) & 0x1001) == 0 )
      {
        goto LABEL_24;
      }
      if ( !v9 )
      {
        v9 = 1;
        VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 1000);
        v11 = &unk_1C0076418;
      }
      if ( (*((_DWORD *)this + 1764) & 0x8000) != 0 || *((_QWORD *)this + 579) - v12[60] > v11[*((int *)v12 + 118)] )
      {
        *((_DWORD *)v12 + 18) |= 0x40u;
        *((_QWORD *)v2 + 1) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
        KeLeaveCriticalRegion();
        VIDMM_GLOBAL::MarkGlobalAllocation(this, (struct _VIDMM_GLOBAL_ALLOC *)(v10 - 55), 0LL, 0LL);
        LOBYTE(v18) = 1;
        LOBYTE(v26) = 0;
        (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD, int, _QWORD))(*(_QWORD *)v12[15] + 48LL))(
          v12[15],
          v10 - 55,
          v18,
          0LL,
          v26,
          0LL);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v2);
        *((_QWORD *)this + 895) += v12[1];
        ++*((_DWORD *)this + 1792);
        *((_QWORD *)this + 5593) = 0LL;
      }
      else
      {
LABEL_24:
        v19 = v28;
        if ( (__int64 *)*v28 != &v27 )
        {
          goto LABEL_29;
        }
        v10[1] = (__int64)v28;
        *v10 = (__int64)&v27;
        *v19 = (__int64)v10;
        v28 = v10;
LABEL_26:
        *((_QWORD *)this + 5593) = 0LL;
      }
    }
    else
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v12 + 37));
      if ( !(unsigned int)VIDMM_GLOBAL::DiscardOfferedAllocation(this, (struct _VIDMM_GLOBAL_ALLOC *)(v10 - 55))
        || (*((_DWORD *)v12 + 19) & 8) != 0 )
      {
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 37));
        *((_QWORD *)this + 5593) = 0LL;
      }
      else
      {
        *((_QWORD *)v2 + 1) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
        KeLeaveCriticalRegion();
        if ( v12[30] )
        {
          VIDMM_GLOBAL::EvictTemporaryAllocations((VIDMM_GLOBAL **)this, 1u, *((_DWORD *)v12 + 17) & 0x3F);
        }
        VIDMM_GLOBAL::ResetBackingStore(this, (struct _VIDMM_GLOBAL_ALLOC *)(v10 - 55));
        *((_QWORD *)this + 895) += v12[1];
        ++*((_DWORD *)this + 1792);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 37));
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v2);
        *((_QWORD *)this + 5593) = 0LL;
      }
    }
  }
  if ( (__int64 *)v27 != &v27 )
  {
    v20 = (__int64 *)v3[1];
    if ( (__int64 *)v10[1] != v3
      || (__int64 *)*v20 != v3
      || *(__int64 **)(v27 + 8) != &v27
      || (__int64 *)*v28 != &v27
      || (*v20 = (__int64)&v27,
          v21 = v28,
          v3[1] = (__int64)v28,
          *v21 = (__int64)v3,
          v22 = v27,
          v28 = v20,
          *(__int64 **)(v27 + 8) != &v27)
      || (__int64 *)*v20 != &v27 )
    {
LABEL_29:
      __fastfail(3u);
    }
    *v20 = v27;
    *(_QWORD *)(v22 + 8) = v20;
  }
  v23 = (__int64 *)*v3;
  *((_QWORD *)v2 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  }
  if ( VIDMM_GLOBAL::UnderCleanupLimit(this) )
  {
    *((_QWORD *)this + 891) = *((_QWORD *)this + 579);
    if ( v23 != v3 )
    {
      v7 = -qword_1C0076408;
    }
  }
LABEL_7:
  VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)this, v7, 4);
}
