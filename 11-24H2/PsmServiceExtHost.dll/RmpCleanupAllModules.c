/*
 * XREFs of ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampPdcCleanup@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpEnforcerContextCleanup@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpObjectTableCleanup@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectDereference
 */

void __fastcall RmpCleanupAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  __int64 v2; // rcx
  _TP_POOL *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  _QWORD *i; // rsi
  void *v7; // rcx
  _TP_WORK *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _TP_TIMER *v11; // rcx
  struct _HAM_RC_TREE_NODE *j; // rax
  struct _HAM_RC_TREE_NODE *v13; // rdi
  _TP_POOL *v14; // rcx

  v2 = *((_QWORD *)a1 + 442);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)a1 + 442) = 0LL;
  }
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 67);
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 2);
  v3 = (_TP_POOL *)*((_QWORD *)a1 + 422);
  if ( v3 )
  {
    TpReleasePool(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 419);
  if ( v4 )
  {
    HampFreeHeap(v4);
  }
  v5 = (void *)*((_QWORD *)a1 + 421);
  if ( v5 )
  {
    HampFreeHeap(v5);
  }
  RmpAcquireGlobalLock();
  for ( i = (_QWORD *)((char *)a1 + 688);
        (_QWORD *)*i != i;
        RmpCpuSetManagerReleaseClientContext((struct _RM_CPU_SET_CLIENT_CONTEXT *)(*i - 8LL)) )
  {
    ;
  }
  RmpCpuSetManagerApplyAllPolicyChanges((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 680));
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 88);
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 91);
  v7 = (void *)*((_QWORD *)a1 + 95);
  if ( v7 )
  {
    HampFreeHeap(v7);
  }
  RmpReleaseGlobalLock();
  RmpEnforcerContextCleanup(a1);
  v8 = (_TP_WORK *)*((_QWORD *)a1 + 270);
  if ( v8 )
  {
    TpReleaseWork(v8);
  }
  v9 = (void *)*((_QWORD *)a1 + 45);
  if ( v9 )
  {
    NtClose(v9);
  }
  v10 = (void *)*((_QWORD *)a1 + 47);
  if ( v10 )
  {
    HampFreeHeap(v10);
  }
  v11 = (_TP_TIMER *)*((_QWORD *)a1 + 70);
  if ( v11 )
  {
    TpReleaseTimer(v11);
  }
  *((_DWORD *)a1 + 168) &= ~1u;
  HampPdcCleanup((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2808));
  for ( j = HamRcNodeGetFirst((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 3064), 4);
        ;
        j = HamRcNodeGetSuccessor((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 3064), v13) )
  {
    v13 = j;
    if ( !j )
    {
      break;
    }
    CemRcObjectDereference(j);
  }
  v14 = (_TP_POOL *)*((_QWORD *)a1 + 402);
  if ( v14 )
  {
    TpReleasePool(v14);
  }
}
