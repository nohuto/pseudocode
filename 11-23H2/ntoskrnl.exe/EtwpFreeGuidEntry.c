/*
 * XREFs of EtwpFreeGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpUnreferenceGuidEntry
 * Callees:
 *     EtwpUnreferenceGuidEntry
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     ObDereferenceSecurityDescriptor
 */

void __fastcall EtwpFreeGuidEntry(_QWORD *P)
{
  void *v2; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v4; // rdx
  PVOID *v5; // rax

  if ( P[50] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(P[50] + 408LL), 0);
    *(_QWORD *)(P[50] + 416LL) = KeGetCurrentThread();
    v4 = (_QWORD **)P[2];
    if ( v4[1] != P + 2 || (v5 = (PVOID *)P[3], *v5 != P + 2) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = v5;
    *(_QWORD *)(P[50] + 416LL) = 0LL;
    ExReleasePushLockEx((_QWORD *)(P[50] + 408LL), 0LL);
    KeLeaveCriticalRegion();
    EtwpUnreferenceGuidEntry(P[50]);
  }
  ObDereferenceSecurityDescriptor(P[9], 1u);
  v2 = (void *)P[48];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  _InterlockedAdd((volatile signed __int32 *)(P[49] + 4120LL), 0xFFFFFFFF);
  ExFreePoolWithTag(P, 0);
}
