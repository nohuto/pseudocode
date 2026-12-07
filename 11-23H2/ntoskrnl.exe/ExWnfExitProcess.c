/*
 * XREFs of ExWnfExitProcess
 * Callers:
 *     PspExitThread
 *     PspProcessDelete
 * Callees:
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteScopeById
 *     KeLeaveCriticalRegion
 */

void __fastcall ExWnfExitProcess(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  char *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = *(char **)(v5 + 2152);
  if ( v4 )
  {
    ExpWnfDeleteProcessContext(v4, a2);
  }
  if ( a2 )
  {
    ExpWnfDeleteScopeById(3LL, &v5, 8u);
  }
  KeLeaveCriticalRegion();
}
