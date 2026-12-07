/*
 * XREFs of SeTokenSetNoChildProcessRestricted
 * Callers:
 *     PspSetNoChildProcessRestrictedPolicy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

void SeTokenSetNoChildProcessRestricted(PACCESS_TOKEN Token, BOOLEAN UnlessSecure, BOOLEAN AuditOnly)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // ecx
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v12, 0);
  v7 = *((_DWORD *)Token + 50);
  if ( !AuditOnly )
  {
    v9 = v7 | 0x80000;
    v10 = v7 | 0x180000;
    v11 = v9 & 0xFFEFFFFF;
    if ( !UnlessSecure )
    {
      v10 = v11;
    }
    v8 = v10 & 0xFFDFFFFF;
    goto LABEL_4;
  }
  if ( (v7 & 0x80000) == 0 )
  {
    v8 = v7 | 0x200000;
LABEL_4:
    *((_DWORD *)Token + 50) = v8;
  }
  *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  _InterlockedOr(v12, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
