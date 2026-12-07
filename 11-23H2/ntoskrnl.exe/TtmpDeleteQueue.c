/*
 * XREFs of TtmpDeleteQueue
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogQueueDestroyed
 *     TtmpDereferenceSessionMaybeLast
 */

void __fastcall TtmpDeleteQueue(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rdx
  volatile signed __int32 *v4; // rdi
  _QWORD *v5; // rax
  _QWORD **v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
  v3 = *(_QWORD *)a1;
  v4 = *(volatile signed __int32 **)(a1 + 16);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v5 = *(_QWORD **)(a1 + 8), *v5 != a1) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *v5 = v3;
  *(_QWORD *)(v3 + 8) = v5;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmpDereferenceSessionMaybeLast(v4);
  ExDeleteResourceLite((PERESOURCE)(a1 + 24));
  v6 = (_QWORD **)(a1 + 152);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 )
    {
      goto LABEL_9;
    }
    v8 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
    {
      goto LABEL_9;
    }
    *v6 = v8;
    v8[1] = v6;
    ExFreePoolWithTag(v7, 'qmtT');
  }
  TtmiLogQueueDestroyed(a1);
}
