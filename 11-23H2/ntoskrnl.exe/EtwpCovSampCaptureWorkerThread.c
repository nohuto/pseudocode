/*
 * XREFs of EtwpCovSampCaptureWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampSampleBufferProcess
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     RtlpInterlockedFlushSList
 */

void __fastcall __noreturn EtwpCovSampCaptureWorkerThread(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  PSLIST_ENTRY v4; // rdi
  _KEVENT *v5; // rsi
  struct _LIST_ENTRY *Blink; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  PVOID Object[2]; // [rsp+40h] [rbp-78h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+50h] [rbp-68h] BYREF

  Object[0] = (PVOID)(a1 + 1104);
  Object[1] = (PVOID)(a1 + 1040);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          v2 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
          v3 = v2;
        }
        while ( v2 >= 2 );
        KeResetEvent((PRKEVENT)Object[v2]);
        if ( v3 )
        {
          break;
        }
        v4 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 1088));
        while ( v4 )
        {
          v5 = (_KEVENT *)v4;
          v4 = v4->Next;
          Blink = v5->Header.WaitListHead.Blink;
          if ( Blink == (struct _LIST_ENTRY *)1342288122 )
          {
            EtwpCovSampSampleBufferProcess((__int64 *)a1, v5);
            EtwpCovSampCaptureReleaseToLookaside(a1, a1 + 880, (_SLIST_ENTRY *)v5);
          }
          else if ( Blink == (struct _LIST_ENTRY *)3401298175LL )
          {
            EtwpCovSampCaptureBufferProcess((__int64 *)a1, (__int64)v5);
            EtwpCovSampCaptureBufferRelease(a1, (__int64)v5);
          }
          else if ( Blink == (struct _LIST_ENTRY *)4054171642LL )
          {
            KeSetEvent(v5 + 2, 0, 0);
          }
        }
      }
      if ( v3 == 1 && SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 1064) >= 0x40 )
      {
        *(_DWORD *)(a1 + 1064) = SharedUserData.TickCount.LowPart;
        v7 = *(_QWORD **)(a1 + 944);
        *(_DWORD *)(a1 + 1068) = SharedUserData.TickCount.LowPart;
        if ( v7 != (_QWORD *)(a1 + 944) )
        {
          break;
        }
      }
    }
    do
    {
      v8 = (__int64)(v7 - 2);
      if ( *((_DWORD *)v7 + 8) )
      {
        *(_DWORD *)(v8 + 48) = 0;
        EtwpCovSampLookasideGrow(a1, v8);
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != (_QWORD *)(a1 + 944) );
  }
}
