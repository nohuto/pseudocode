/*
 * XREFs of PopEtGetNextEnergyTracker
 * Callers:
 *     PopEtEnumEnergyTrackers
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopEtGetNextEnergyTracker(_QWORD **Object)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rcx
  _QWORD *v4; // rsi
  _QWORD **v5; // rax
  _QWORD *i; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(PopEtGlobals + 16);
  v4 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(v3, 0);
  v5 = (_QWORD **)PopEtGlobals;
  if ( Object )
  {
    v5 = Object;
  }
  for ( i = *v5; i != (_QWORD *)PopEtGlobals; i = (_QWORD *)*i )
  {
    if ( ObReferenceObjectSafeWithTag(i, 'tEoP') )
    {
      v4 = i;
      break;
    }
  }
  PopReleaseRwLock((_QWORD *)(PopEtGlobals + 16));
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tEoP');
  }
  return v4;
}
