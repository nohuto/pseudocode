/*
 * XREFs of ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callers:
 *     VidMmCreateProcess
 * Callees:
 *     ??0VIDMM_PROCESS_FENCE_STORAGE@@QEAA@PEAVVIDMM_PROCESS@@@Z
 *     ??0VIDMM_PROCESS_HEAP@@QEAA@XZ
 *     ??0VIDMM_RECYCLE_HEAP_MGR@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PROCESS::Init(struct VIDMM_PARTITION **this, struct DXGPROCESS *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  struct VIDMM_PARTITION *v6; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v7; // rax
  VIDMM_PROCESS_FENCE_STORAGE *v8; // rax
  int v9; // eax
  char *v10; // rax
  VIDMM_RECYCLE_HEAP_MGR *v11; // rax
  _KPROCESS *v12; // rcx
  int v13; // ebp
  DXGGLOBAL *Global; // rax
  SIZE_T v15; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr00_8
  struct VIDMM_PARTITION *v17; // rax
  int v18; // eax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  const wchar_t *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rax
  VIDMM_PROCESS_HEAP *v26; // rax
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  }
  v5 = *((_DWORD *)a2 + 106);
  if ( (v5 & 0x100) != 0 )
  {
    v6 = *(struct VIDMM_PARTITION **)(*((_QWORD *)a2 + 76) + 624LL);
  }
  else if ( (v5 & 0x80u) != 0 )
  {
    v6 = (struct VIDMM_PARTITION *)*((_QWORD *)a2 + 78);
  }
  else
  {
    v6 = (struct VIDMM_PARTITION *)*((_QWORD *)a2 + 7);
  }
  *this = v6;
  this[1] = *(struct VIDMM_PARTITION **)(*((_QWORD *)a2 + 8) + 80LL);
  this[4] = a2;
  v7 = (VIDMM_PROCESS_FENCE_STORAGE *)operator new(0x48uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( v7 )
  {
    v8 = VIDMM_PROCESS_FENCE_STORAGE::VIDMM_PROCESS_FENCE_STORAGE(v7, (struct VIDMM_PROCESS *)this);
  }
  else
  {
    v8 = 0LL;
  }
  this[5] = v8;
  if ( !v8 )
  {
    _InterlockedIncrement(&dword_1C0076818);
    v20 = 218LL;
    WdLogSingleEntry1(6LL, 218LL);
    v23 = L"Couldn't allocate process fence storage.";
LABEL_29:
    DxgkLogInternalTriageEvent(v21, 262145LL, v22, (__int64)v23, v20, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v9 = *((_DWORD *)a2 + 106);
  if ( (v9 & 0x100) != 0 )
  {
    v24 = *(_QWORD *)(*((_QWORD *)a2 + 76) + 64LL);
    if ( v24 )
    {
      v25 = *(_QWORD *)(v24 + 8);
    }
    else
    {
      v25 = 0LL;
    }
    this[3] = *(struct VIDMM_PARTITION **)(v25 + 24);
    goto LABEL_15;
  }
  if ( !dword_1C0076478 && (v9 & 0x80) == 0 )
  {
    v26 = (VIDMM_PROCESS_HEAP *)operator new(0x140uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    if ( v26 )
    {
      v11 = VIDMM_PROCESS_HEAP::VIDMM_PROCESS_HEAP(v26);
      goto LABEL_13;
    }
LABEL_37:
    v11 = 0LL;
    goto LABEL_13;
  }
  v10 = (char *)operator new(0x6A0uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  if ( !v10 )
  {
    goto LABEL_37;
  }
  v11 = VIDMM_RECYCLE_HEAP_MGR::VIDMM_RECYCLE_HEAP_MGR(v10);
LABEL_13:
  this[3] = v11;
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_1C0076864);
    v20 = 253LL;
    WdLogSingleEntry1(6LL, 253LL);
    v23 = L"Couldn't allocate memory process heap manager.";
    goto LABEL_29;
  }
  v12 = *this;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v12, &ApcState);
  v13 = (*(__int64 (__fastcall **)(struct VIDMM_PARTITION *, struct VIDMM_PARTITION **))(*(_QWORD *)this[3] + 8LL))(
          this[3],
          this);
  KeUnstackDetachProcess(&ApcState);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
LABEL_15:
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v15 = 8 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 8uLL) )
  {
    v15 = -1LL;
  }
  v17 = (struct VIDMM_PARTITION *)operator new[](v15, 0x33316956u, POOL_FLAG_PAGED);
  this[2] = v17;
  if ( !v17 )
  {
    _InterlockedIncrement(&dword_1C0076808);
    v20 = 288LL;
    WdLogSingleEntry1(6LL, 288LL);
    v23 = L"Couldn't allocate memory for adapter info array.";
    goto LABEL_29;
  }
  if ( (*((_DWORD *)a2 + 106) & 2) != 0 )
  {
    *((_DWORD *)this + 24) |= 2u;
    g_pVidMmSystemProcess = (VIDMM_PROCESS *)this;
  }
  v18 = VidMmiOpenCurrentPartition((struct VIDMM_PROCESS *)this, this + 36);
  if ( v18 < 0 )
  {
    return (unsigned int)v18;
  }
  return v2;
}
