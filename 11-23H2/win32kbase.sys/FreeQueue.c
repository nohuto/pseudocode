/*
 * XREFs of FreeQueue
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     UnlockQueue
 *     UserDeleteW32Thread
 *     zzzDestroyQueue
 * Callees:
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 */

void __fastcall FreeQueue(char *a1)
{
  __int64 v2; // rax
  NSInstrumentation::CLeakTrackingAllocator *v3; // rcx

  v2 = SGDGetUserSessionState(a1);
  NSInstrumentation::CLeakTrackingAllocator::FreeToPagedLookasideList(v3, *(char **)(v2 + 16864), a1);
}
