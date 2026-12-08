/*
 * XREFs of ObpCreateTypeArray
 * Callers:
 *     ObEnumerateObjectsByType
 *     ObGetObjectInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 *     ObReferenceObjectSafe
 */

_DWORD *__fastcall ObpCreateTypeArray(POBJECT_TYPE a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_PUSH_LOCK *p_TypeLock; // r15
  struct _OBJECT_TYPE *Flink; // rax
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _DWORD *Pool2; // rax
  __int64 v9; // rbp
  struct _OBJECT_TYPE *v10; // rbx
  struct _KTHREAD *v11; // rax
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  p_TypeLock = &a1->TypeLock;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->TypeLock, 0);
  Flink = (struct _OBJECT_TYPE *)a1->TypeList.Flink;
  v5 = 0LL;
  v6 = 0;
  if ( (POBJECT_TYPE)a1->TypeList.Flink != a1 )
  {
    do
    {
      Flink = (struct _OBJECT_TYPE *)Flink->TypeList.Flink;
      v7 = v6++;
    }
    while ( Flink != a1 );
    if ( v6 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v7 + 16, 'rAbO');
      v5 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v6;
        v9 = 0LL;
        v10 = (struct _OBJECT_TYPE *)a1->TypeList.Flink;
        while ( v10 != a1 )
        {
          *(_QWORD *)&v5[2 * v9 + 2] = v10;
          if ( !ObReferenceObjectSafe(&v10->TypeInfo.GenericMapping.GenericWrite) )
          {
            *(_QWORD *)&v5[2 * v9 + 2] = 0LL;
          }
          v10 = (struct _OBJECT_TYPE *)v10->TypeList.Flink;
          v9 = (unsigned int)(v9 + 1);
        }
      }
    }
  }
  ExReleasePushLockEx(p_TypeLock, 0LL);
  v11 = KeGetCurrentThread();
  v12 = v11->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v5;
}
