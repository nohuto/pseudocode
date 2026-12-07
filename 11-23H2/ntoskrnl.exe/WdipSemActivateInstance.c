/*
 * XREFs of WdipSemActivateInstance
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

void __fastcall WdipSemActivateInstance(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B38, 0);
  *(_DWORD *)(a1 + 44) = 0;
  ExReleasePushLockEx(&qword_140C34B38, 0LL);
  KeLeaveCriticalRegion();
}
