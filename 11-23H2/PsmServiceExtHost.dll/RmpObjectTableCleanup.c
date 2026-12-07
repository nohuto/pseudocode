/*
 * XREFs of ?RmpObjectTableCleanup@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 * Callers:
 *     ?RmpActivityHostCleanupModule@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpObjectTableCleanup(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi

  v1 = a1 + 2;
  RtlAcquireSRWLockExclusive(a1 + 2);
  Ptr = a1[1].Ptr;
  RtlReleaseSRWLockExclusive(v1);
  if ( Ptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Ptr);
  }
}
