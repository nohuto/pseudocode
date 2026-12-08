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

__int64 __fastcall PspTerminateAllThreads(
        ULONG_PTR BugCheckParameter1,
        struct _KTHREAD *a2,
        NTSTATUS a3,
        unsigned int a4)
{
  _KPROCESS *Process; // r13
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
      (struct _KTHREAD *)BugCheckParameter1,
      BugCheckParameter1 + 1448,
      ProcessServerSilo,
      a3);
  }
  Process = a2->ApcState.Process;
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
        if ( (struct _KTHREAD *)PreviousProcessThread != a2 )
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
      if ( v12 && (_KPROCESS *)BugCheckParameter1 == Process )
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
    if ( (v10 & 2) != 0 && a2->Process == (_KPROCESS *)BugCheckParameter1 )
    {
      PspTerminateThreadByPointer((ULONG_PTR)a2, a3, 0);
    }
  }
  if ( (_KPROCESS *)BugCheckParameter1 != Process && a3 == 1073807364 )
  {
    DbgkClearProcessDebugObject(BugCheckParameter1, 0LL);
  }
  if ( (v11 == 290 || *(_QWORD *)(BugCheckParameter1 + 1400) && (_KPROCESS *)BugCheckParameter1 != Process)
    && !PspRundownSingleProcess(BugCheckParameter1, 0)
    && v11 == 290 )
  {
    return (unsigned int)-1073741558;
  }
  return v11;
}
