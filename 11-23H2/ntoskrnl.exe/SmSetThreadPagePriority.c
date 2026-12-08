/*
 * XREFs of SmSetThreadPagePriority
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

__int64 __fastcall SmSetThreadPagePriority(struct _KTHREAD **a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r8
  __int64 result; // rax
  __int64 v4; // r8
  int v5; // r9d

  CurrentThread = *a1;
  if ( !*a1 )
  {
    CurrentThread = KeGetCurrentThread();
    *a1 = CurrentThread;
  }
  result = PsGetPagePriorityThread((__int64)CurrentThread);
  if ( (_DWORD)result != v5 )
  {
    return PsSetPagePriorityThread(v4, v5);
  }
  return result;
}
