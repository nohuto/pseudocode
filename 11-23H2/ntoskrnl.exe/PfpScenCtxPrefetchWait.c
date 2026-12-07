/*
 * XREFs of PfpScenCtxPrefetchWait
 * Callers:
 *     PfPowerActionNotify
 *     PfpProcessScenarioPhase
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PfpScenCtxWaiterTimedOut
 */

__int64 __fastcall PfpScenCtxPrefetchWait(ULONG_PTR BugCheckParameter2, int a2, unsigned int a3)
{
  int v3; // r13d
  unsigned int v4; // ebx
  int v5; // esi
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // rax
  int v9; // ecx
  int v10; // r12d
  NTSTATUS v11; // eax
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+10h]
  unsigned int v15; // [rsp+80h] [rbp+18h]

  v15 = a3;
  v14 = a2;
  Timeout.QuadPart = 0LL;
  v3 = 0;
  v4 = a3;
  v5 = a2;
  v7 = dword_140C65418 < (unsigned int)dword_140C6541C ? 0x7D0 : 0;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)BugCheckParameter2, 0);
    if ( *(_DWORD *)(BugCheckParameter2 + 48) != v5 || (*(_DWORD *)(BugCheckParameter2 + 8) & 0xC) == 8 )
    {
      break;
    }
    if ( v3 )
    {
      goto LABEL_18;
    }
    KeResetEvent((PRKEVENT)(BugCheckParameter2 + 16));
    v9 = *(_DWORD *)(BugCheckParameter2 + 8) & 3;
    if ( v9 == 1 )
    {
      v10 = 2;
    }
    else
    {
      if ( v9 )
      {
        break;
      }
      if ( !v7 )
      {
LABEL_18:
        PfpScenCtxWaiterTimedOut(BugCheckParameter2);
        break;
      }
      v4 = v7;
      v10 = 1;
      v7 = 0;
    }
    *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFF3 | 4;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    Timeout.QuadPart = -10000LL * v4;
    v11 = KeWaitForSingleObject((PVOID)(BugCheckParameter2 + 16), Executive, 0, 0, &Timeout);
    v4 = v15;
    if ( v11 == STATUS_TIMEOUT || !v15 )
    {
      v3 = 1;
    }
    else if ( v10 == 2 )
    {
      return 0LL;
    }
    v5 = v14;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  return 0LL;
}
