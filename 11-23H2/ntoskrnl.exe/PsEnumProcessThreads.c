/*
 * XREFs of PsEnumProcessThreads
 * Callers:
 *     EtwpProcessEnumCallback
 *     PopUpdateSingleProcessHeteroPolicies
 *     sub_140B1B730
 * Callees:
 *     _guard_dispatch_icall
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcessThread
 */

__int64 __fastcall PsEnumProcessThreads(__int64 a1, __int64 (__fastcall *a2)(__int64, _QWORD *, __int64), __int64 a3)
{
  int v3; // edi
  _QWORD *v5; // rdx
  __int64 i; // rsi
  _QWORD *NextProcessThread; // rax
  void *v9; // rbx

  v3 = 0;
  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    NextProcessThread = PsGetNextProcessThread(a1, v5);
    v9 = NextProcessThread;
    if ( !NextProcessThread )
    {
      break;
    }
    v3 = a2(i, NextProcessThread, a3);
    if ( v3 < 0 )
    {
      ObfDereferenceObjectWithTag(v9, 'nEsP');
      return (unsigned int)v3;
    }
    v5 = v9;
  }
  return (unsigned int)v3;
}
