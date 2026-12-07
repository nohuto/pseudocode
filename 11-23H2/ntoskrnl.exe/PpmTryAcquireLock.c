/*
 * XREFs of PpmTryAcquireLock
 * Callers:
 *     PoLatencySensitivityHint
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     KiClearSystemPriority
 *     KiSetSystemPriorityThread
 */

char __fastcall PpmTryAcquireLock(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  char v2; // bl
  NTSTATUS v3; // eax
  __int64 v4; // r8
  struct _KTHREAD *v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  --CurrentThread->KernelApcDisable;
  Timeout.QuadPart = 0LL;
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 22, 0);
  v3 = KeWaitForSingleObject(&word_140C3D688, Executive, 0, 0, &Timeout);
  v5 = KeGetCurrentThread();
  if ( v3 )
  {
    LODWORD(v7) = 22;
    KiClearSystemPriority((ULONG_PTR)v5, (char *)&v7, v4);
    KeLeaveCriticalRegion();
  }
  else
  {
    v2 = 1;
    PpmPerfPolicyLock = (__int64)v5;
  }
  return v2;
}
