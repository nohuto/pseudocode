/*
 * XREFs of SeTokenSetRedirectionTrustPolicy
 * Callers:
 *     PspSetRedirectionTrustPolicy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

void SeTokenSetRedirectionTrustPolicy(PACCESS_TOKEN Token, BOOLEAN AuditOnly)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // eax
  unsigned int v6; // eax
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v7, 0);
  v5 = *((_DWORD *)Token + 50);
  if ( AuditOnly )
  {
    v6 = v5 & 0xFF3FFFFF | 0x800000;
  }
  else
  {
    v6 = v5 & 0xFF3FFFFF | 0x400000;
  }
  *((_DWORD *)Token + 50) = v6;
  *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  _InterlockedOr(v7, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
