/*
 * XREFs of ?HampActDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CempLockTrackerMarkAcquired
 */

void __fastcall HampActDestroy(PRTL_BALANCED_NODE Node, __int64 a2)
{
  __int64 *ParentValue; // rcx
  __int64 v4; // rax
  _RTL_BALANCED_NODE *v5; // rdi
  bool v6; // zf
  __int64 *Value; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi

  ParentValue = (__int64 *)Node[3].ParentValue;
  if ( ParentValue )
  {
    v4 = *ParentValue;
    ParentValue[1] = 0LL;
    (*(void (**)(void))(v4 + 16))();
  }
  v5 = Node[3].Children[1];
  if ( v5 )
  {
    CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 0, 0);
    RtlAcquireSRWLockExclusive(&RmpGlobalLock);
    dword_1800DC580 = GetCurrentThreadId();
    v6 = v5[25].Children[0]-- == (_RTL_BALANCED_NODE *)1;
    if ( v6 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v5[-3].Right);
    }
    dword_1800DC580 = 0;
    RtlReleaseSRWLockExclusive(&RmpGlobalLock);
    if ( HampLockTrackerId != -1 )
    {
      Value = (__int64 *)TlsGetValue(HampLockTrackerId);
      v8 = *Value;
      if ( (*Value & 1) == 0 )
      {
        __int2c();
      }
      v6 = Value[1]-- == 1;
      if ( v6 )
      {
        *Value = v8 & 0xFFFFFFFFFFFFFFFEuLL;
      }
    }
  }
  if ( Node[1].Children[0] )
  {
    __int2c();
  }
  if ( Node->ParentValue != -1LL )
  {
    v9 = (unsigned __int64)Node[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v9 + 16));
    RtlRbRemoveNode((PRTL_RB_TREE)v9, Node);
    *(_QWORD *)(v9 + 40) = *(_QWORD *)(v9 + 40) & 1LL | (2LL * (*(_QWORD *)(v9 + 40) >> 1) - 2);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v9 + 16));
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v9 + 32));
  }
  Node[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int64)Node[1].Children[1] | 0xFFFFFFFFFFFFFFFCuLL);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Node);
}
