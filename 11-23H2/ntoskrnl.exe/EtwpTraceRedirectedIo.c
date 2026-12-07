/*
 * XREFs of EtwpTraceRedirectedIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetThreadServerSilo
 */

__int64 __fastcall EtwpTraceRedirectedIo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *ThreadServerSilo; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h]
  __int64 *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  ThreadServerSilo = *(struct _KTHREAD **)(a1 + 152);
  v5 = a1;
  if ( ThreadServerSilo )
  {
    ThreadServerSilo = (struct _KTHREAD *)PsGetThreadServerSilo(ThreadServerSilo);
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v6 = 0LL;
  }
  v9 = 0;
  v7 = &v5;
  v8 = 16;
  return EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v7, 1, 0x300u, 272, 290461954);
}
