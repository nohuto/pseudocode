/*
 * XREFs of ExpGetNextCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

unsigned __int64 __fastcall ExpGetNextCallback(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rbp
  int v3; // esi
  __int64 *v4; // r14
  __int64 *v5; // rbx
  bool v6; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v4 = 0LL;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx(&ExpCallbackListLock, 0);
  v5 = (__int64 *)ExpCallbackListHead;
  if ( Object )
  {
    v5 = (__int64 *)Object[5];
  }
  while ( v5 != &ExpCallbackListHead )
  {
    v4 = v5 - 5;
    if ( ObReferenceObjectSafeWithTag(v5 - 5, 'nExE') )
    {
      v3 = 1;
      break;
    }
    v5 = (__int64 *)*v5;
  }
  ExReleasePushLockEx(&ExpCallbackListLock, 0LL);
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nExE');
  }
  return (unsigned __int64)v4 & -(__int64)(v3 != 0);
}
