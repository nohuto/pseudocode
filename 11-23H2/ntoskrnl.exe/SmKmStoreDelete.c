/*
 * XREFs of SmKmStoreDelete
 * Callers:
 *     SmKmCleanup
 *     SmKmStoreDeleteWhenEmptyWorker
 *     SmProcessCreateRequest
 *     SmProcessDeleteRequest
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SmEtwEnabled
 *     SmKmEtwLogStoreChange
 *     SmKmEtwLogStoreStats
 *     SmKmStoreRefFromStoreIndex
 */

__int64 __fastcall SmKmStoreDelete(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v4; // r12d
  unsigned int v7; // edi
  _EX_RUNDOWN_REF *v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v10; // rbp
  __int16 Count; // cx
  unsigned __int64 v12; // r15
  REGHANDLE *v13; // rax
  REGHANDLE *v14; // r13
  struct _KTHREAD *v15; // rax

  v4 = a2 & 0x3FF;
  v7 = 0;
  v8 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(a1, v4);
  if ( !v8 )
  {
    return (unsigned int)-1073741735;
  }
  CurrentThread = KeGetCurrentThread();
  v10 = v8 + 2;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&v8[2].Count, 0);
  Count = v8[4].Count;
  if ( a2 >> 10 != (Count & 0x3F) )
  {
    goto LABEL_21;
  }
  v12 = v8->Count;
  if ( !v8->Count )
  {
    goto LABEL_21;
  }
  if ( !a3 )
  {
LABEL_5:
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a1 + 256))(a1, v8->Count, 7LL);
    ExWaitForRundownProtectionRelease(v8 + 1);
    v13 = (REGHANDLE *)SmEtwEnabled(0);
    v14 = v13;
    if ( v13 )
    {
      SmKmEtwLogStoreStats(v13, v8->Count);
      SmKmEtwLogStoreChange(v14, v8->Count, SmEventStoreDelete);
    }
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a1 + 256))(a1, v12, 2LL);
    v8->Count = 0LL;
    v15 = KeGetCurrentThread();
    --v15->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 416), 0);
    if ( *(_DWORD *)(a1 + 432) == v4 )
    {
      *(_DWORD *)(a1 + 432) = -1;
    }
    if ( (*(_DWORD *)(a1 + 424))-- == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(a1 + 256))(a1, 0LL, 4LL);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 416), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 416));
    }
    KeAbPostRelease(a1 + 416);
    KeLeaveCriticalRegion();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a1 + 256))(a1, v12, 1LL);
    return v7;
  }
  if ( (Count & 0x40) == 0 )
  {
    if ( (Count & 0x80u) == 0 )
    {
      goto LABEL_5;
    }
    v7 = -1073741790;
  }
  else
  {
LABEL_21:
    v7 = -1073741735;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v8 + 2);
  }
  KeAbPostRelease((ULONG_PTR)&v8[2]);
  KeLeaveCriticalRegion();
  return v7;
}
