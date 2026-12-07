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

_DWORD *__fastcall ObpCreateTypeArray(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v2; // r15
  _QWORD *v4; // rax
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _DWORD *Pool2; // rax
  __int64 v9; // rbp
  _QWORD *v10; // rbx
  struct _KTHREAD *v11; // rax
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 23;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(a1 + 23, 0);
  v4 = (_QWORD *)*a1;
  v5 = 0LL;
  v6 = 0;
  if ( (_QWORD *)*a1 != a1 )
  {
    do
    {
      v4 = (_QWORD *)*v4;
      v7 = v6++;
    }
    while ( v4 != a1 );
    if ( v6 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v7 + 16, 'rAbO');
      v5 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v6;
        v9 = 0LL;
        v10 = (_QWORD *)*a1;
        while ( v10 != a1 )
        {
          *(_QWORD *)&v5[2 * v9 + 2] = v10;
          if ( !ObReferenceObjectSafe(v10 + 10) )
          {
            *(_QWORD *)&v5[2 * v9 + 2] = 0LL;
          }
          v10 = (_QWORD *)*v10;
          v9 = (unsigned int)(v9 + 1);
        }
      }
    }
  }
  ExReleasePushLockEx(v2, 0LL);
  v11 = KeGetCurrentThread();
  v12 = v11->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v5;
}
