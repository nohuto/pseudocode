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
  __int64 v2; // rdi
  __int64 CurrentProcessSessionId; // rbp
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // r9d
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  char v18; // [rsp+58h] [rbp-30h]

  v2 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v2 )
  {
    goto LABEL_41;
  }
  v18 = 0;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId();
  v17 = v2 + 88;
  if ( v2 == -88 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(struct _KTHREAD **)(v17 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = v17;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v4 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v4 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v4 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v13 = *(_DWORD *)(v4 + 36);
        if ( v13 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v5, &EventBlockThread, v6, v13);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 8), 0);
    }
    if ( *(_QWORD *)(v4 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v4 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v4 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v4 + 32) = 1;
  }
  v18 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v2 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v17);
    v8 = 0LL;
  }
  else
  {
    _mm_lfence();
    v7 = v17;
    v8 = *(_QWORD *)(*(_QWORD *)(v2 + 48) + 8 * CurrentProcessSessionId);
    v18 = 0;
    if ( *(struct _KTHREAD **)(v17 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v17, 0LL, 0LL);
    }
    if ( *(int *)(v7 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v7 + 32))-- == 1 )
    {
      *(_QWORD *)(v7 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    if ( a1 )
    {
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v8 + 18544));
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v8 + 18544), 0) )
      {
        if ( bTracingEnabled )
        {
          v14 = *(_DWORD *)(v8 + 18568);
          if ( v14 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v14);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 18544), 0);
      }
      _InterlockedAdd((volatile signed __int32 *)(v8 + 18560), 1u);
    }
    return 0LL;
  }
  else
  {
LABEL_41:
    v15 = PsGetCurrentProcessSessionId();
    WdLogSingleEntry2(2LL, v15, -1073741811LL);
    v16 = PsGetCurrentProcessSessionId();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
