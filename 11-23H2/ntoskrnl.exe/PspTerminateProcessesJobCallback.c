/*
 * XREFs of PspTerminateProcessesJobCallback
 * Callers:
 *     <none>
 * Callees:
 *     PsGetServerSiloGlobals
 *     PsIsServerSilo
 *     PspCompleteServerSiloShutdown
 *     PspGetNextJobProcess
 *     PspMarkServerSiloAsTerminating
 *     PspRemoveProcessFromJobChain
 */

__int64 __fastcall PspTerminateProcessesJobCallback(__int64 a1, __int64 a2)
{
  int *v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  struct _KTHREAD *CurrentThread; // r14
  void *v8; // r9
  int v9; // r15d
  _QWORD *NextJobProcess; // rax
  _QWORD *v11; // rbp
  int v13; // ebp
  _DWORD *ServerSiloGlobals; // r14
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]

  v16 = 0LL;
  v17 = 0LL;
  if ( PsIsServerSilo(a1) )
  {
    v13 = *v4;
    ServerSiloGlobals = PsGetServerSiloGlobals(v5);
    v6 = PspMarkServerSiloAsTerminating(v15);
    if ( v6 )
    {
      ServerSiloGlobals[327] = v13;
    }
  }
  else
  {
    v6 = 0;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = 8 * (*(_BYTE *)(a2 + 4) & 1) + 6;
  while ( 1 )
  {
    NextJobProcess = PspGetNextJobProcess((PESILO)a1, (__int64)CurrentThread, &v16, v8);
    v11 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    if ( (NextJobProcess[140] & 0x800) == 0 )
    {
      *(_BYTE *)(a2 + 4) |= 2u;
    }
    PspRemoveProcessFromJobChain((__int64)NextJobProcess, 0LL, v9, *(_DWORD *)a2);
    v8 = v11;
  }
  if ( v6 )
  {
    PspCompleteServerSiloShutdown(a1);
  }
  return 0LL;
}
