/*
 * XREFs of PopEtInternerLock
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 */

void __fastcall PopEtInternerLock(__int64 a1, char a2)
{
  unsigned __int64 *v2; // rcx
  struct _KTHREAD *CurrentThread; // rax

  v2 = (unsigned __int64 *)(PopEtGlobals + 40);
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(v2, 0);
  }
  else
  {
    PopAcquireRwLockExclusive(v2);
  }
}
