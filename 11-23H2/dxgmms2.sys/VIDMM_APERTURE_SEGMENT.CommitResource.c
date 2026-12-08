/*
 * XREFs of ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?IoMmuMapAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_VIDMM_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::CommitResource(VIDMM_GLOBAL **this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  char v4; // r13
  __int64 v5; // rdi
  _DWORD *v6; // rax
  struct _VIDMM_MDL *v7; // r15
  _DWORD *v8; // rcx
  VIDMM_GLOBAL *v9; // rcx
  void (__fastcall *v10)(VIDMM_GLOBAL **, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, __int64, __int64, struct _MDL *, _DWORD, bool); // rdi
  int v11; // ebx
  struct _MDL *FullMDL; // rax
  VIDMM_SEGMENT *v13; // rcx
  VIDMM_APERTURE_SEGMENT *v14; // rax
  VIDMM_APERTURE_SEGMENT **v15; // rdx
  int v16; // eax
  unsigned int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rdx
  struct _VIDMM_GLOBAL_ALLOC *i; // r9
  VIDMM_GLOBAL *v22; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  signed __int32 v34[8]; // [rsp+0h] [rbp-C8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-A8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-A0h]
  __int64 v37; // [rsp+30h] [rbp-98h]
  __int64 v38; // [rsp+38h] [rbp-90h]
  char v39; // [rsp+50h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-70h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    v25 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v25 + 24) = a2;
    *(_QWORD *)(v25 + 32) = *((int *)a2 + 91);
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(this[1], a2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(this[1]) )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    return 3221226166LL;
  }
  v39 = 0;
  v4 = 0;
  DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  if ( (*((_DWORD *)a2 + 19) & 2) != 0 )
  {
    v39 = 1;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)a2 + 18) & 0x400) != 0 )
  {
LABEL_39:
    LODWORD(v5) = 0;
    goto LABEL_8;
  }
  LODWORD(v5) = VIDMM_SEGMENT::LockAllocationBackingStore((VIDMM_SEGMENT *)this, a2);
  if ( (int)v5 < 0 )
  {
LABEL_52:
    DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
    return (unsigned int)v5;
  }
  v4 = 1;
LABEL_8:
  if ( !*((_QWORD *)a2 + 12)
    && (*(_DWORD *)(*((_QWORD *)this[1] + 3) + 436LL) & 4) == 0
    && (*((_DWORD *)a2 + 18) & 0x8000) == 0 )
  {
    v6 = (_DWORD *)*((_QWORD *)a2 + 69);
    memset(&ApcState, 0, sizeof(ApcState));
    if ( (*v6 & 8) == 0 )
    {
      KeStackAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a2 + 11) + 8LL), &ApcState);
    }
    v7 = VidMmiProbeAndLockAllocation(a2, 0LL, *((_QWORD *)a2 + 1), IoModifyAccess, (struct VIDMM_SEGMENT *)this, 0LL);
    if ( (**((_DWORD **)a2 + 69) & 8) == 0 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( !v7 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
LABEL_49:
      LODWORD(v5) = -1073741801;
      goto LABEL_50;
    }
    v8 = (_DWORD *)*((_QWORD *)a2 + 69);
    *((_QWORD *)a2 + 12) = v7;
    if ( (*v8 & 0x2000) != 0 )
    {
      v26 = *((_QWORD *)v7 + 1);
      if ( !((*(_BYTE *)(v26 + 10) & 5) != 0
           ? *(PVOID *)(v26 + 24)
           : MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000010u)) )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        LODWORD(v5) = -1073741801;
      }
    }
  }
  if ( (int)v5 < 0 )
  {
    goto LABEL_50;
  }
  if ( (**((_DWORD **)a2 + 69) & 0x4000) != 0 && !*((_QWORD *)a2 + 51) )
  {
    v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 8LL) + 24LL)
                                                    + 112LL))(
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 8LL) + 24LL),
            *(_QWORD *)(*((_QWORD *)a2 + 11) + 24LL));
    if ( !v28 )
    {
      WdLogSingleEntry1(1LL, (__int64)a2);
      v38 = 0LL;
      v37 = 0LL;
      *(_QWORD *)Priority = 0LL;
      *(_QWORD *)BugCheckOnFailure = a2;
      DxgkLogInternalTriageEvent(v29, 0x40000LL, v30);
      goto LABEL_49;
    }
    *((_QWORD *)a2 + 51) = v28;
  }
  v9 = this[1];
  if ( *((_BYTE *)v9 + 40179) )
  {
    v31 = VIDMM_GLOBAL::IoMmuMapAllocation(v9, a2);
    v5 = v31;
    if ( v31 < 0 )
    {
      _InterlockedIncrement(&dword_1C0076904);
      WdLogSingleEntry2(6LL, (__int64)a2, v31);
      v38 = 0LL;
      v37 = 0LL;
      *(_QWORD *)Priority = v5;
      *(_QWORD *)BugCheckOnFailure = a2;
      DxgkLogInternalTriageEvent(v32, 262145LL, v33);
LABEL_50:
      if ( v4 )
      {
        VIDMM_SEGMENT::UnlockAllocationBackingStore(this[1], a2, 0LL);
      }
      goto LABEL_52;
    }
  }
  if ( (*((_DWORD *)a2 + 18) & 0x400) == 0 )
  {
    (*((void (__fastcall **)(VIDMM_GLOBAL **, struct _VIDMM_GLOBAL_ALLOC *))*this + 7))(this, a2);
    v10 = (void (__fastcall *)(VIDMM_GLOBAL **, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, __int64, __int64, struct _MDL *, _DWORD, bool))*((_QWORD *)*this + 25);
    v11 = **((_DWORD **)a2 + 69);
    FullMDL = VidMmGetFullMDL(a2, 0LL);
    v10(
      this,
      a2,
      *((_QWORD *)a2 + 1) >> 12,
      *((_QWORD *)a2 + 24) / 4096LL,
      *((_QWORD *)a2 + 24) / 4096LL,
      FullMDL,
      0,
      (v11 & 0x800004) == 4);
  }
  v13 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 25);
  *((_QWORD *)a2 + 16) = *((_QWORD *)a2 + 24);
  *((_QWORD *)a2 + 17) = *((_QWORD *)a2 + 23);
  *((_DWORD *)a2 + 28) = 2;
  *((_QWORD *)a2 + 15) = v13;
  *(_WORD *)(*((_QWORD *)a2 + 69) + 6LL) = VIDMM_SEGMENT::DriverId(v13);
  *(_QWORD *)(*((_QWORD *)a2 + 69) + 32LL) = *((_QWORD *)a2 + 16) + *(_QWORD *)(*((_QWORD *)a2 + 15) + 24LL);
  *((_DWORD *)a2 + 19) &= ~8u;
  v14 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 424);
  *((_QWORD *)a2 + 25) = 0LL;
  *((_QWORD *)a2 + 24) = 0LL;
  *((_QWORD *)a2 + 23) = 0LL;
  *((_BYTE *)a2 + 82) = 1;
  v15 = (VIDMM_APERTURE_SEGMENT **)this[21];
  if ( *v15 != (VIDMM_APERTURE_SEGMENT *)(this + 20) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = this + 20;
  *((_QWORD *)a2 + 54) = v15;
  *v15 = v14;
  this[21] = v14;
  if ( !*((_DWORD *)a2 + 16)
    || (v16 = VIDMM_SEGMENT::DriverId((VIDMM_SEGMENT *)this), (v17 & 0x1F) == v16)
    || (v18 = 0, ((v17 >> 6) & 0x1F) == v16) )
  {
    v18 = 0x1000000;
  }
  v19 = *((_QWORD *)a2 + 11);
  *((_DWORD *)a2 + 17) = v18 | *((_DWORD *)a2 + 17) & 0xFEFFFFFF;
  if ( v19 && *(_QWORD *)(v19 + 8) )
  {
    VidMmRecordAlloc((__int64)this[1], (__int64)a2, v19, (VIDMM_SEGMENT *)this, *((_QWORD *)a2 + 2), 0);
  }
  if ( (**((_DWORD **)a2 + 69) & 0x10000) != 0 )
  {
    VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)this[1], a2, 1u);
  }
  v20 = 1616LL * (*((_DWORD *)a2 + 17) & 0x3F);
  *(_QWORD *)(v20 + *((_QWORD *)this[1] + 5028) + 1600) += *((_QWORD *)a2 + 2);
  for ( i = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
        i != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272);
        i = *(struct _VIDMM_GLOBAL_ALLOC **)i )
  {
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)i - 6) + 16LL)
                                + 8LL * *(unsigned int *)(*((_QWORD *)this[1] + 3) + 240LL))
                    + 48LL)
        + 296LL * (*((_DWORD *)a2 + 17) & 0x3F);
    *(_QWORD *)(v24 + 240) += *((_QWORD *)a2 + 2);
  }
  if ( v39 )
  {
    VIDMM_GLOBAL::ReturnPinnedBackingStore(this[1], *((_QWORD *)a2 + 1));
    *((_DWORD *)a2 + 19) &= ~2u;
  }
  DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  v22 = this[1];
  _InterlockedOr(v34, 0);
  ++*((_QWORD *)v22 + 5);
  return 0LL;
}
