/*
 * XREFs of ?GetFullMDL@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAU_MDL@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetFullMDL@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAU_MDL@@XZ
 *     DxgkLogInternalTriageEvent
 */

struct _MDL *__fastcall VIDMM_RECYCLE_HEAP_MGR::GetFullMDL(VIDMM_RECYCLE_HEAP_MGR *this, VIDMM_RECYCLE_MULTIRANGE *a2)
{
  struct _MDL *result; // rax
  struct _MDL *v4; // rdi
  DXGFASTMUTEX *v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  DXGFASTMUTEX *v11; // [rsp+50h] [rbp-18h]
  char v12; // [rsp+58h] [rbp-10h]

  v11 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v12 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v7, 262146LL, v8, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v11);
  v12 = 1;
  result = VIDMM_RECYCLE_MULTIRANGE::GetFullMDL(a2);
  v4 = result;
  if ( v12 )
  {
    v5 = v11;
    v12 = 0;
    if ( *((struct _KTHREAD **)v11 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v11, 0LL, 0LL);
    }
    if ( *((int *)v5 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v9, 262146LL, v10, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v5 + 8))-- == 1 )
    {
      *((_QWORD *)v5 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v5 + 1, 0);
    }
    KeLeaveCriticalRegion();
    return v4;
  }
  return result;
}
