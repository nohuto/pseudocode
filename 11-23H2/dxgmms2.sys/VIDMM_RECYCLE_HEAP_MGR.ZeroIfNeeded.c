/*
 * XREFs of ?ZeroIfNeeded@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_HEAP_MGR::ZeroIfNeeded(VIDMM_RECYCLE_HEAP_MGR *this, VIDMM_RECYCLE_MULTIRANGE *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  struct VIDMM_RECYCLE_RANGE *i; // rax
  unsigned int *j; // rbx
  unsigned __int64 v8; // rcx
  DXGFASTMUTEX *v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGFASTMUTEX *v15; // [rsp+50h] [rbp-58h]
  char v16; // [rsp+58h] [rbp-50h]
  struct _KAPC_STATE v17; // [rsp+60h] [rbp-48h] BYREF
  PRKPROCESS *v18; // [rsp+90h] [rbp-18h]

  v18 = (PRKPROCESS *)*((_QWORD *)this + 1);
  VIDMM_PROCESS::SafeAttach(v18, &v17);
  v15 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v16 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v11, 262146LL, v12, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v15);
  v16 = 1;
  if ( !dword_1C0076490 )
  {
    goto LABEL_11;
  }
  for ( i = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8);
        *((_DWORD *)i + 20) != 3;
        i = VIDMM_RECYCLE_RANGE::GetNextRange(i) )
  {
    if ( i == *((struct VIDMM_RECYCLE_RANGE **)a2 + 9) )
    {
      goto LABEL_7;
    }
  }
  VIDMM_RECYCLE_MULTIRANGE::ZeroMultirangeMemory(a2, v4, v5);
LABEL_7:
  for ( j = (unsigned int *)*((_QWORD *)a2 + 8);
        ;
        j = (unsigned int *)VIDMM_RECYCLE_RANGE::GetNextRange((VIDMM_RECYCLE_RANGE *)j) )
  {
    v8 = j[20];
    if ( (_DWORD)v8 != 2 )
    {
      if ( (_DWORD)v8 )
      {
        v8 = (unsigned int)(v8 - 1);
        if ( !(_DWORD)v8 || (_DWORD)v8 == 2 )
        {
          j[20] = 2;
        }
      }
      else if ( dword_1C0076490 && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
    }
    if ( j == *((unsigned int **)a2 + 9) )
    {
      break;
    }
  }
  if ( v16 )
  {
LABEL_11:
    v9 = v15;
    v16 = 0;
    if ( *((struct _KTHREAD **)v15 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v15, 0LL, 0LL);
    }
    if ( *((int *)v9 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v13, 262146LL, v14, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v9 + 8))-- == 1 )
    {
      *((_QWORD *)v9 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v9 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  VIDMM_PROCESS::SafeDetach((VIDMM_PROCESS *)v8, &v17);
}
