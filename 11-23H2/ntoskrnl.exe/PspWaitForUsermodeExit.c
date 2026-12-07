/*
 * XREFs of PspWaitForUsermodeExit
 * Callers:
 *     PspWaitOnAllProcessesJobCallback
 *     PsShutdownSystem
 * Callees:
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 */

__int64 __fastcall PspWaitForUsermodeExit(__int64 a1)
{
  _QWORD *i; // rdx
  _QWORD *NextProcessThread; // rax
  void *v4; // rbx

LABEL_1:
  for ( i = 0LL; ; i = NextProcessThread )
  {
    NextProcessThread = PsGetNextProcessThread(a1, i);
    v4 = NextProcessThread;
    if ( !NextProcessThread )
    {
      break;
    }
    if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 && !*((_BYTE *)NextProcessThread + 4) )
    {
      ObfReferenceObjectWithTag(NextProcessThread, 'eTsP');
      ObfDereferenceObjectWithTag(v4, 'nEsP');
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(v4, 'eTsP');
      goto LABEL_1;
    }
  }
  return 0LL;
}
