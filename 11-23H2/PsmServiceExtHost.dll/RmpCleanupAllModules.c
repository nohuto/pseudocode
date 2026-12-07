/*
 * XREFs of ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampPdcCleanup@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCleanupModule@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpEnforcerContextCleanup@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpObjectTableCleanup@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CemRcObjectDereference
 */

void __fastcall RmpCleanupAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  __int64 v2; // rcx
  _QWORD *i; // rsi
  void *v4; // r8
  _TP_WORK *v5; // rcx
  void *v6; // rcx
  void *v7; // r8
  _TP_TIMER *v8; // rcx
  struct _HAM_RC_TREE_NODE *j; // rax
  struct _HAM_RC_TREE_NODE *v10; // rdi
  _TP_POOL *v11; // rcx

  v2 = *((_QWORD *)a1 + 442);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)a1 + 442) = 0LL;
  }
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 67);
  RmpActivityHostCleanupModule((_RTL_SRWLOCK *)a1);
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
  v4 = (void *)*((_QWORD *)a1 + 95);
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  RmpReleaseGlobalLock();
  RmpEnforcerContextCleanup(a1);
  v5 = (_TP_WORK *)*((_QWORD *)a1 + 270);
  if ( v5 )
  {
    TpReleaseWork(v5);
  }
  v6 = (void *)*((_QWORD *)a1 + 45);
  if ( v6 )
  {
    NtClose(v6);
  }
  v7 = (void *)*((_QWORD *)a1 + 47);
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  v8 = (_TP_TIMER *)*((_QWORD *)a1 + 70);
  if ( v8 )
  {
    TpReleaseTimer(v8);
  }
  *((_DWORD *)a1 + 168) &= ~1u;
  HampPdcCleanup((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2808));
  for ( j = HamRcNodeGetFirst((_RTL_SRWLOCK *)a1 + 383, 4);
        ;
        j = HamRcNodeGetSuccessor((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 3064), v10) )
  {
    v10 = j;
    if ( !j )
    {
      break;
    }
    CemRcObjectDereference(j);
  }
  v11 = (_TP_POOL *)*((_QWORD *)a1 + 402);
  if ( v11 )
  {
    TpReleasePool(v11);
  }
}
