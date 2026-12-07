/*
 * XREFs of ?ProbeAndLockAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::ProbeAndLockAllocation(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        enum _LOCK_OPERATION a5,
        struct VIDMM_SEGMENT *a6,
        char a7)
{
  __int64 v7; // rax
  struct DXGFASTMUTEX *v8; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  VIDMM_RECYCLE_MULTIRANGE *v15; // rbx
  int v16; // edi
  __int64 v17; // rbx
  __int64 result; // rax
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // ebx
  enum _LOCK_OPERATION v32; // [rsp+20h] [rbp-78h]
  enum _LOCK_OPERATION v33; // [rsp+20h] [rbp-78h]
  __int64 v34; // [rsp+50h] [rbp-48h]
  char v35; // [rsp+58h] [rbp-40h]
  _BYTE v36[16]; // [rsp+60h] [rbp-38h] BYREF
  VIDMM_RECYCLE_MULTIRANGE *v37; // [rsp+A0h] [rbp+8h]

  v7 = *((_QWORD *)a2 + 11);
  v8 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v34 = (__int64)this + 1328;
  v37 = *(VIDMM_RECYCLE_MULTIRANGE **)(v7 + 24);
  v35 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v21, 262146LL, v22, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  v12 = v34;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v12 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v12 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v23, 262146LL, v24, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v12 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v20 = *(_DWORD *)(v12 + 36);
        if ( v20 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"g", v14, v20);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v12 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 8), 0);
    }
    if ( *(_QWORD *)(v12 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v12 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v27, 262146LL, v28, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v12 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v12 + 32) = 1;
  }
  v15 = v37;
  v35 = 1;
  v16 = VIDMM_RECYCLE_MULTIRANGE::Lock(v37, a2, a3, a4, v32, a6, a7);
  if ( v35 )
  {
    v17 = v34;
    v35 = 0;
    if ( *(struct _KTHREAD **)(v34 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v34, 0LL, 0LL);
    }
    if ( *(int *)(v17 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v29, 262146LL, v30, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v17 + 32))-- == 1 )
    {
      *(_QWORD *)(v17 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0);
    }
    KeLeaveCriticalRegion();
    v15 = v37;
  }
  if ( v16 >= 0 )
  {
    return (unsigned int)v16;
  }
  VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(0);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v36, v8);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v36);
  result = VIDMM_RECYCLE_MULTIRANGE::Lock(v15, a2, a3, a4, v33, a6, a7);
  v31 = result;
  if ( v36[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v36);
    return v31;
  }
  return result;
}
