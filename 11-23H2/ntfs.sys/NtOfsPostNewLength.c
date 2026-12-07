/*
 * XREFs of NtOfsPostNewLength
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsProcessNewLengthQueue
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateU0pppd_EtwWriteTransfer
 *     NtfsClearCancelRoutine
 *     NtfsDecrementScbCloseCount
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReadUsnJournal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r12
  _KEVENT *v6; // rax
  _KEVENT *v7; // rbx
  _KEVENT *v8; // rsi
  bool v9; // zf
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+38h] [rbp-70h]

  v15 = a2 + 152;
  v4 = a2 + 152;
  v16 = a2 + 112;
  v5 = a2 + 112;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v6 = (_KEVENT *)(a2 + 576);
  v7 = *(_KEVENT **)(a2 + 576);
  while ( v7 != v6 )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v7->Header.WaitListHead.Blink )
    {
      v7 = *(_KEVENT **)&v7->Header.Lock;
      goto LABEL_12;
    }
    v8 = v7;
    v7 = *(_KEVENT **)&v7->Header.Lock;
    v9 = NtfsClearCancelRoutine(*(_QWORD *)&v8[2].Header.Lock) == 0;
    v6 = (_KEVENT *)(a2 + 576);
    if ( !v9 )
    {
      if ( (HIDWORD(v8[2].Header.WaitListHead.Blink) & 1) != 0 )
      {
        NtfsDecrementScbCloseCount((_WORD *)a2);
        v10 = *(_LIST_ENTRY **)&v8->Header.Lock;
        Flink = v8->Header.WaitListHead.Flink;
        if ( *(_KEVENT **)(*(_QWORD *)&v8->Header.Lock + 8LL) != v8 || (_KEVENT *)Flink->Flink != v8 )
        {
          __fastfail(3u);
        }
        Flink->Flink = v10;
        v10->Blink = Flink;
        FsRtlReleaseHeaderMutex(v16, v15);
        if ( a1 )
        {
          if ( *(int *)(a1 + 20) < 0 )
          {
            _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
            {
              LODWORD(v14) = *(_DWORD *)(a1 + 20);
              CurrentThread = KeGetCurrentThread();
              McTemplateU0pppd_EtwWriteTransfer(
                (__int64)CurrentThread,
                &vattrsup_c1582,
                a1,
                *(_QWORD *)(a1 + 104),
                CurrentThread,
                v14);
            }
          }
          NtfsReadUsnJournal(a1, *(_QWORD *)&v8[2].Header.Lock, 0, (HIDWORD(v8[2].Header.WaitListHead.Blink) & 2) != 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C065Bu);
          }
          NtfsExtendedCompleteRequestInternal(
            0LL,
            *(_IRP **)&v8[2].Header.Lock,
            -1073741536,
            *(_QWORD *)&v8[2].Header.Lock != 0LL,
            0);
          *(_QWORD *)&v8[2].Header.Lock = 0LL;
        }
        ExFreePoolWithTag(v8, 0);
        FsRtlAcquireHeaderMutex(v5, v4);
        v7 = *(_KEVENT **)(a2 + 576);
      }
      else
      {
        KeSetEvent(v8 + 1, 0, 0);
      }
LABEL_12:
      v6 = (_KEVENT *)(a2 + 576);
    }
  }
  return FsRtlReleaseHeaderMutex(v5, v4);
}
