/*
 * XREFs of ?RmpActivityHostCleanupModule@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpObjectTableCleanup@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 */

void __fastcall RmpActivityHostCleanupModule(_RTL_SRWLOCK *a1)
{
  _TP_POOL *Ptr; // rcx
  PVOID v3; // r8
  PVOID v4; // r8

  RmpObjectTableCleanup(a1 + 2);
  Ptr = (_TP_POOL *)a1[422].Ptr;
  if ( Ptr )
  {
    TpReleasePool(Ptr);
  }
  v3 = a1[419].Ptr;
  if ( v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  v4 = a1[421].Ptr;
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
}
