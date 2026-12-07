/*
 * XREFs of PspProcessRundownWorker
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcess
 *     PspRundownSingleProcess
 */

__int64 PspProcessRundownWorker()
{
  __int64 *v0; // rcx
  __int64 *NextProcess; // rax
  __int64 *v2; // rbx
  void *v3; // rbx
  __int64 result; // rax

  do
  {
    v0 = 0LL;
    _InterlockedExchange(&PspRundownNeededCount, 1);
    while ( 1 )
    {
      NextProcess = PsGetNextProcess(v0);
      v2 = NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)NextProcess + 280, 8u) )
      {
        PspRundownSingleProcess((ULONG_PTR)NextProcess, 0);
        ObfDereferenceObjectWithTag(v2, 'wSsP');
      }
      v0 = v2;
    }
    while ( PspRundownProcessCache )
    {
      v3 = (void *)_InterlockedExchange64(&PspRundownProcessCache, 0LL);
      if ( !v3 )
      {
        break;
      }
      PspRundownSingleProcess((ULONG_PTR)v3, 0);
      ObfDereferenceObjectWithTag(v3, 'wSsP');
    }
    result = (unsigned int)_InterlockedCompareExchange(&PspRundownNeededCount, 0, 1);
  }
  while ( (_DWORD)result != 1 );
  return result;
}
