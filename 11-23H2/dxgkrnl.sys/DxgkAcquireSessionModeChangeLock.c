/*
 * XREFs of DxgkAcquireSessionModeChangeLock
 * Callers:
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     DpiGdoDispatchInternalIoctl
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetDisplayModeList
 * Callees:
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkAcquireSessionModeChangeLock(char a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 CurrentProcessSessionId; // rbp
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // r9d
  int v15; // r9d
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF
  char v20; // [rsp+58h] [rbp-30h]

  v3 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v3 )
  {
    goto LABEL_41;
  }
  v20 = 0;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v2);
  v19 = v3 + 88;
  if ( v3 == -88 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(struct _KTHREAD **)(v19 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = v19;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v5 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v5 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v5 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v14 = *(_DWORD *)(v5 + 36);
        if ( v14 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, &EventBlockThread, v7, v14);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 8), 0);
    }
    if ( *(_QWORD *)(v5 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v5 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v5 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v5 + 32) = 1;
  }
  v20 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v3 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v19);
    v9 = 0LL;
  }
  else
  {
    _mm_lfence();
    v8 = v19;
    v9 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 8 * CurrentProcessSessionId);
    v20 = 0;
    if ( *(struct _KTHREAD **)(v19 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v19, 0LL, 0LL);
    }
    if ( *(int *)(v8 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v8 + 32))-- == 1 )
    {
      *(_QWORD *)(v8 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( v9 )
  {
    if ( a1 )
    {
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v9 + 18544));
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v9 + 18544), 0) )
      {
        if ( bTracingEnabled )
        {
          v15 = *(_DWORD *)(v9 + 18568);
          if ( v15 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, v15);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 18544), 0);
      }
      _InterlockedAdd((volatile signed __int32 *)(v9 + 18560), 1u);
    }
    return 0LL;
  }
  else
  {
LABEL_41:
    v16 = PsGetCurrentProcessSessionId(v2);
    WdLogSingleEntry2(2LL, v16, -1073741811LL);
    v18 = PsGetCurrentProcessSessionId(v17);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v18,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
