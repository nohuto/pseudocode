/*
 * XREFs of WdipSemDeleteTransitionalInstance
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemFastFree
 */

PSLIST_ENTRY __fastcall WdipSemDeleteTransitionalInstance(_SLIST_ENTRY *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY **v4; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B38, 0);
  Next = a1->Next;
  if ( *(&a1->Next->Next + 1) != a1 || (v4 = (_SLIST_ENTRY **)*((_QWORD *)&a1->Next + 1), *v4 != a1) )
  {
    __fastfail(3u);
  }
  *v4 = Next;
  *((_QWORD *)&Next->Next + 1) = v4;
  --dword_140C34B30;
  ExReleasePushLockEx(&qword_140C34B38, 0LL);
  KeLeaveCriticalRegion();
  return WdipSemFastFree(3, a1);
}
