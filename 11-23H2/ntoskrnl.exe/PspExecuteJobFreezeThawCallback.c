/*
 * XREFs of PspExecuteJobFreezeThawCallback
 * Callers:
 *     <none>
 * Callees:
 *     PspChangeProcessExecutionState
 *     PspGetNextJobProcess
 */

__int64 __fastcall PspExecuteJobFreezeThawCallback(__int64 a1, int *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rsi
  _KPROCESS *v5; // r9
  _KPROCESS *NextJobProcess; // rax
  _KPROCESS *v7; // rbx
  int v9; // eax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v4 = a1;
  v5 = 0LL;
  while ( 1 )
  {
    NextJobProcess = (_KPROCESS *)PspGetNextJobProcess((PESILO)a1, (__int64)CurrentThread, &v10, v5);
    v7 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    v9 = PspChangeProcessExecutionState(NextJobProcess);
    if ( v9 < 0 )
    {
      *a2 = v9;
    }
    v5 = v7;
    a1 = v4;
  }
  return 0LL;
}
