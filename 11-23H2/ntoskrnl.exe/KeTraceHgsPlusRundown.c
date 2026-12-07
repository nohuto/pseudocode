/*
 * XREFs of KeTraceHgsPlusRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwTraceWorkloadClassUpdate
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 */

void __fastcall KeTraceHgsPlusRundown(char a1)
{
  __int64 *i; // rcx
  _QWORD *j; // rdx
  _QWORD *NextProcessThread; // rax
  _QWORD *v4; // rdi
  __int64 *NextProcess; // rbx

  if ( KiHgsPlusEnabled && a1 && (WORD2(xmmword_140D1EAD0) & 0x100) != 0 )
  {
    for ( i = 0LL; ; i = NextProcess )
    {
      NextProcess = PsGetNextProcess(i);
      if ( !NextProcess )
      {
        break;
      }
      for ( j = 0LL; ; j = v4 )
      {
        NextProcessThread = PsGetNextProcessThread((__int64)NextProcess, j);
        v4 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        EtwTraceWorkloadClassUpdate((__int64)NextProcessThread, *((_BYTE *)NextProcessThread + 516), 1);
      }
    }
  }
}
