/*
 * XREFs of StateMachineThreadContext_FreeContextPool @ 0x14002F4B8
 * Callers:
 *     StateMachineRun @ 0x14002EE40 (StateMachineRun.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14002F518 (StateMachineThreadContext_InitializeContextPool.c)
 * Callees:
 *     <none>
 */

void __fastcall StateMachineThreadContext_FreeContextPool(__int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rcx

  v2 = 5LL;
  do
  {
    if ( *(_QWORD *)a1 )
    {
      CloseThreadpoolWork(*(PTP_WORK *)a1);
      *(_QWORD *)a1 = 0LL;
    }
    v3 = *(void **)(a1 + 8);
    if ( v3 )
    {
      CloseHandle(v3);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    a1 += 104LL;
    --v2;
  }
  while ( v2 );
}
