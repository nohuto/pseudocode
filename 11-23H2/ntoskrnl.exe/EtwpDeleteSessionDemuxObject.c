/*
 * XREFs of EtwpDeleteSessionDemuxObject
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlRbRemoveNode
 */

void __fastcall EtwpDeleteSessionDemuxObject(_QWORD *a1)
{
  _RTL_BALANCED_NODE *v1; // rdi
  __int64 v3; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax

  v1 = (_RTL_BALANCED_NODE *)a1[3];
  if ( v1 )
  {
    v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 4096), 0);
    v5 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (_QWORD *)a1[1], (_QWORD *)*v6 != a1) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    a1[3] = 0LL;
    if ( v1[1].Children[1] == (_RTL_BALANCED_NODE *)&v1[1].Right )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(v3 + 4080), v1);
      ExFreePoolWithTag(v1, 0);
    }
    ExReleasePushLockEx((_QWORD *)(v3 + 4096), 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
