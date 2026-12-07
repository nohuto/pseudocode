/*
 * XREFs of PspTerminateAllThreads
 * Callers:
 *     NtTerminateProcess
 *     PspTerminateProcess
 * Callees:
 *     DbgkClearProcessDebugObject
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeFlushProcessWriteBuffers
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PspCatchCriticalBreak
 *     PspGetPreviousProcessThread
 *     PspRundownSingleProcess
 *     PspTerminateThreadByPointer
 */

__int64 __fastcall PspTerminateAllThreads(ULONG_PTR BugCheckParameter1, ULONG_PTR a2, NTSTATUS a3, unsigned int a4)
{
  __int64 v8; // r13
  ULONG_PTR PreviousProcessThread; // rbp
  unsigned int v10; // ebx
  unsigned int v11; // esi
  int v12; // r12d
  _EX_RUNDOWN_REF *i; // rax
  _EX_RUNDOWN_REF *v14; // rbp
  void *v15; // rax
  ULONG v16; // edx
  _EJOB *ProcessServerSilo; // rax
  _EX_RUNDOWN_REF *Object; // [rsp+70h] [rbp+8h]

  if ( (*(_DWORD *)(BugCheckParameter1 + 1124) & 0x2000) != 0 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(BugCheckParameter1);
    PspCatchCriticalBreak(
      (__int64)"Terminating critical process 0x%p (%s)\n",
      BugCheckParameter1,
      BugCheckParameter1 + 1448,
      ProcessServerSilo,
      a3);
  }
  v8 = *(_QWORD *)(a2 + 184);
  PreviousProcessThread = PspGetPreviousProcessThread(BugCheckParameter1, 0LL);
  v10 = a4 & 4 | (2 * (a4 & 1)) | (a4 >> 1) & 1;
  v11 = 290;
  if ( PreviousProcessThread )
  {
    if ( (v10 & 1) != 0 )
    {
      v11 = -1073741558;
      v16 = 1850045264;
      v15 = (void *)PreviousProcessThread;
    }
    else
    {
      Object = (_EX_RUNDOWN_REF *)PreviousProcessThread;
      v11 = 0;
      ObfReferenceObjectWithTag((PVOID)PreviousProcessThread, 'eTsP');
      v12 = 0;
      do
      {
        if ( PreviousProcessThread != a2 )
        {
          if ( (v10 & 4) != 0 )
          {
            v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(*(_DWORD *)(PreviousProcessThread + 1380) >> 3)) & 8;
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(PreviousProcessThread + 1352)) )
          {
            v10 |= 8u;
          }
          else
          {
            v10 = (((unsigned __int8)v10 ^ (unsigned __int8)(16
                                                           * _interlockedbittestandset(
                                                               (volatile signed __int32 *)(PreviousProcessThread + 1376),
                                                               0xFu))) & 0x10 ^ v10) & 0xFFFFFFF7;
          }
          if ( (v10 & 8) != 0 )
          {
            ++v12;
            PspTerminateThreadByPointer(PreviousProcessThread, a3, 0);
          }
        }
        PreviousProcessThread = PspGetPreviousProcessThread(BugCheckParameter1, (_QWORD *)PreviousProcessThread);
      }
      while ( PreviousProcessThread );
      if ( v12 && BugCheckParameter1 == v8 )
      {
        KeFlushProcessWriteBuffers(0);
      }
      for ( i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread(BugCheckParameter1, 0LL);
            ;
            i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread(BugCheckParameter1, v14) )
      {
        v14 = i;
        if ( i != (_EX_RUNDOWN_REF *)a2 && (v10 & 4) == 0 && (i[172].Count & 0x8000) == 0 )
        {
          ExReleaseRundownProtection_0(i + 169);
        }
        if ( v14 == Object )
        {
          break;
        }
      }
      ObfDereferenceObjectWithTag(v14, 'nEsP');
      v15 = Object;
      v16 = 1700033360;
    }
    ObfDereferenceObjectWithTag(v15, v16);
    if ( (v10 & 2) != 0 && *(_QWORD *)(a2 + 544) == BugCheckParameter1 )
    {
      PspTerminateThreadByPointer(a2, a3, 0);
    }
  }
  if ( BugCheckParameter1 != v8 && a3 == 1073807364 )
  {
    DbgkClearProcessDebugObject(BugCheckParameter1, 0LL);
  }
  if ( (v11 == 290 || *(_QWORD *)(BugCheckParameter1 + 1400) && BugCheckParameter1 != v8)
    && !PspRundownSingleProcess(BugCheckParameter1, 0)
    && v11 == 290 )
  {
    return (unsigned int)-1073741558;
  }
  return v11;
}
