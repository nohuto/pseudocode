/*
 * XREFs of ?InvalidateCache@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@PEAU_VIDMM_MULTI_ALLOC@@_K3@Z
 * Callers:
 *     ?VidMmInvalidateCache@@YAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@PEAU_VIDMM_MULTI_ALLOC@@_K4@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmFlushCpuCacheWorker@@YAJPEAX_KPEAU_MDL@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 */

__int64 __fastcall VIDMM_GLOBAL::InvalidateCache(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct _VIDMM_MULTI_GLOBAL_ALLOC *a3,
        char **a4,
        unsigned __int64 a5,
        unsigned __int64 Length)
{
  char *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _VIDMM_MULTI_GLOBAL_ALLOC *i; // rax
  __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  _QWORD *v20; // rax
  unsigned __int64 v21; // rdx
  PVOID v22; // rsi
  __int64 v23; // rcx
  unsigned int v24; // edi
  struct _MDL *v25; // r8
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-78h] BYREF

  if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    return 3221225473LL;
  }
  v11 = 0LL;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage()
    && !*((_BYTE *)this + 7090)
    && (!a2 || (*(_DWORD *)(*((_QWORD *)a2 + 4) + 424LL) & 0x1000) == 0) )
  {
    WdLogSingleEntry1(1LL, 28168LL);
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
    return 0LL;
  }
  if ( a4 )
  {
    v11 = *a4;
  }
  else
  {
    if ( !a3 )
    {
      WdLogSingleEntry1(1LL, 28179LL);
LABEL_11:
      DxgkLogInternalTriageEvent(v15, 0x40000LL, v16);
      return 3221225485LL;
    }
    if ( !a2 )
    {
      WdLogSingleEntry1(1LL, 28186LL);
      goto LABEL_11;
    }
    DXGFASTMUTEX::Acquire((struct _VIDMM_MULTI_GLOBAL_ALLOC *)((char *)a3 + 296));
    for ( i = (struct _VIDMM_MULTI_GLOBAL_ALLOC *)*((_QWORD *)a3 + 34);
          i != (struct _VIDMM_MULTI_GLOBAL_ALLOC *)((char *)a3 + 272);
          i = *(struct _VIDMM_MULTI_GLOBAL_ALLOC **)i )
    {
      if ( *((struct VIDMM_PROCESS **)i - 6) == a2 )
      {
        v11 = (char *)i - 56;
        break;
      }
    }
    DXGFASTMUTEX::Release((struct _VIDMM_MULTI_GLOBAL_ALLOC *)((char *)a3 + 296));
    if ( !v11 )
    {
      WdLogSingleEntry1(1LL, 28210LL);
      goto LABEL_11;
    }
  }
  v18 = *(_QWORD *)v11;
  v19 = Length;
  if ( g_IsInternalReleaseOrDbg )
  {
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v20[3] = a4;
    v20[4] = a5;
    v20[5] = Length;
  }
  if ( !Length )
  {
    v19 = *(_QWORD *)(v18 + 8);
  }
  v21 = *(_QWORD *)(v18 + 8);
  if ( a5 >= v21 || v19 > v21 - a5 )
  {
    WdLogSingleEntry1(1LL, v21);
    goto LABEL_11;
  }
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && (*(_DWORD *)(v18 + 72) & 0xA000) != 0 )
  {
    v23 = *(_QWORD *)(v18 + 568);
    if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
    {
      v22 = *(PVOID *)(v23 + 24);
    }
    else
    {
      v22 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000010u);
    }
  }
  else if ( (**(_DWORD **)(*(_QWORD *)v11 + 552LL) & 8) != 0 )
  {
    v22 = *(PVOID *)(*(_QWORD *)v11 + 408LL);
  }
  else
  {
    v22 = (PVOID)*((_QWORD *)v11 + 2);
  }
  if ( !v22 )
  {
    WdLogSingleEntry1(1LL, 28272LL);
    goto LABEL_11;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    KeStackAttachProcess(**((PRKPROCESS **)v11 + 1), &ApcState);
  }
  v24 = 0;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v18 + 296));
  if ( *(_DWORD *)(v18 + 112) == 2 && (*(_DWORD *)(*(_QWORD *)(v18 + 120) + 80LL) & 0x1001) != 0
    || (*(_DWORD *)(v18 + 72) & 0x100000) != 0 )
  {
    v24 = VidMmFlushCpuCacheWorker((__int64)v22 + a5, v19, v25);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18 + 296));
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v24;
}
