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
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  const wchar_t *v18; // r9
  struct _VIDMM_MULTI_GLOBAL_ALLOC *i; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rbp
  _QWORD *v22; // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // edi
  struct _MDL *v31; // r8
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
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"Invalidate cache is called when there are only cache coherent segments",
      28168LL,
      0LL,
      0LL,
      0LL);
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
      v15 = 28179LL;
      WdLogSingleEntry1(1LL, 28179LL);
      v18 = L"Both pAlloc and pGlobalAlloc null in InvalidateCache";
LABEL_11:
      DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)v18, v15, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( !a2 )
    {
      v15 = 28186LL;
      WdLogSingleEntry1(1LL, 28186LL);
      v18 = L"pProcess is NULL when pAlloc is NULL in InvalidateCache";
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
      v15 = 28210LL;
      WdLogSingleEntry1(1LL, 28210LL);
      v18 = L"unable to find local allocation in InvalidateCache";
      goto LABEL_11;
    }
  }
  v20 = *(_QWORD *)v11;
  v21 = Length;
  if ( g_IsInternalReleaseOrDbg )
  {
    v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v22[3] = a4;
    v22[4] = a5;
    v22[5] = Length;
  }
  if ( !Length )
  {
    v21 = *(_QWORD *)(v20 + 8);
  }
  v23 = *(_QWORD *)(v20 + 8);
  if ( a5 >= v23 )
  {
    WdLogSingleEntry1(1LL, v23);
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"Offset passed to InvalidateCache must not overflow the allocation. SizeInSystemMemory=%I64d",
      *(_QWORD *)(v20 + 8),
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v21 > v23 - a5 )
  {
    WdLogSingleEntry1(1LL, v23);
    DxgkLogInternalTriageEvent(
      v26,
      0x40000LL,
      v27,
      (__int64)L"Length passed to InvalidateCache must not overflow the allocation. SizeInSystemMemory=%I64d",
      *(_QWORD *)(v20 + 8),
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && (*(_DWORD *)(v20 + 72) & 0xA000) != 0 )
  {
    v29 = *(_QWORD *)(v20 + 568);
    if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
    {
      v28 = *(PVOID *)(v29 + 24);
    }
    else
    {
      v28 = MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000010u);
    }
  }
  else if ( (**(_DWORD **)(*(_QWORD *)v11 + 552LL) & 8) != 0 )
  {
    v28 = *(PVOID *)(*(_QWORD *)v11 + 408LL);
  }
  else
  {
    v28 = (PVOID)*((_QWORD *)v11 + 2);
  }
  if ( !v28 )
  {
    v15 = 28272LL;
    WdLogSingleEntry1(1LL, 28272LL);
    v18 = L"The allocation is not CPU visible";
    goto LABEL_11;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    KeStackAttachProcess(**((PRKPROCESS **)v11 + 1), &ApcState);
  }
  v30 = 0;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v20 + 296));
  if ( *(_DWORD *)(v20 + 112) == 2 && (*(_DWORD *)(*(_QWORD *)(v20 + 120) + 80LL) & 0x1001) != 0
    || (*(_DWORD *)(v20 + 72) & 0x100000) != 0 )
  {
    v30 = VidMmFlushCpuCacheWorker((__int64)v28 + a5, v21, v31);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20 + 296));
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v30;
}
