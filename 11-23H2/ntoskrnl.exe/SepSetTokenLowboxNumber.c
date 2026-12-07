/*
 * XREFs of SepSetTokenLowboxNumber
 * Callers:
 *     NtCreateLowBoxToken
 *     SeExchangePrimaryToken
 *     SepGetAnonymousToken
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SepGetLowBoxNumberEntry
 *     SepGetTokenSessionMapEntry
 *     SepInitializeLowBoxNumberTable
 */

__int64 __fastcall SepSetTokenLowboxNumber(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  char v5; // r15
  char v6; // r12
  int LowBoxNumberEntry; // edi
  PULONG_PTR v8; // rsi
  struct _KTHREAD *v9; // rax
  volatile signed __int64 *v10; // rsi
  unsigned __int64 *v11; // rcx
  struct _KTHREAD *v13; // rax
  volatile signed __int64 *v14; // r14
  unsigned __int64 *v15; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int TokenSessionMapEntry; // eax
  struct _KTHREAD *v18; // rax
  PULONG_PTR PushLock; // [rsp+80h] [rbp+58h] BYREF
  __int64 v21; // [rsp+88h] [rbp+60h] BYREF

  v2 = *(unsigned int *)(a1 + 120);
  v3 = a2;
  PushLock = 0LL;
  v21 = 0LL;
  v5 = 0;
  v6 = 0;
  LowBoxNumberEntry = 0;
  if ( (unsigned int)v2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&LowboxSessionMapLock, 0);
    v5 = 1;
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(v2, 0, &PushLock);
    LowBoxNumberEntry = TokenSessionMapEntry;
    if ( TokenSessionMapEntry < 0 )
    {
      if ( TokenSessionMapEntry != -1073741275 )
      {
        goto LABEL_26;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
      KeLeaveCriticalRegion();
      v18 = KeGetCurrentThread();
      --v18->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&LowboxSessionMapLock, 0);
      LowBoxNumberEntry = SepGetTokenSessionMapEntry(v2, 1, &PushLock);
      v5 = 0;
      v6 = 1;
      if ( LowBoxNumberEntry < 0 )
      {
        goto LABEL_10;
      }
    }
    v8 = PushLock;
  }
  else
  {
    v8 = (PULONG_PTR)((char *)&g_SessionLowboxArray + 40 * v2);
    PushLock = v8;
  }
  if ( !*((_BYTE *)v8 + 32) )
  {
    v13 = KeGetCurrentThread();
    v14 = (volatile signed __int64 *)PushLock;
    v15 = PushLock;
    --v13->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v15, 0);
    if ( !*((_BYTE *)v8 + 32) )
    {
      LowBoxNumberEntry = SepInitializeLowBoxNumberTable((__int64)v14);
    }
    if ( (_InterlockedExchangeAdd64(v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
    }
    KeAbPostRelease((ULONG_PTR)PushLock);
    KeLeaveCriticalRegion();
    v3 = a2;
  }
  if ( !LowBoxNumberEntry )
  {
    v9 = KeGetCurrentThread();
    v10 = (volatile signed __int64 *)PushLock;
    v11 = PushLock;
    --v9->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v11, 0);
    LowBoxNumberEntry = SepGetLowBoxNumberEntry((__int64)v10, v3, &v21);
    if ( !LowBoxNumberEntry )
    {
      *(_QWORD *)(a1 + 1080) = v21;
    }
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
    }
    KeAbPostRelease((ULONG_PTR)PushLock);
    KeLeaveCriticalRegion();
  }
LABEL_10:
  if ( v6 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&LowboxSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&LowboxSessionMapLock);
    }
    goto LABEL_28;
  }
  if ( v5 )
  {
LABEL_26:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
    }
LABEL_28:
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LowBoxNumberEntry;
}
