/*
 * XREFs of NtOfsPostNewLength @ 0x1C011B7F0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0265D24 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C0011F34 (NtfsClearCancelRoutine.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0037D7C (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // rdx
  struct _KEVENT *v8; // rbx
  struct _KEVENT *v9; // rsi
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+B8h] [rbp+20h]

  v19 = a2 + 152;
  v4 = a2 + 152;
  v5 = a2 + 112;
  v18 = a2 + 112;
  v6 = a2 + 112;
  v7 = a2 + 152;
LABEL_2:
  FsRtlAcquireHeaderMutex(v5, v7);
  v8 = *(struct _KEVENT **)(a2 + 576);
  while ( v8 != (struct _KEVENT *)(a2 + 576) )
  {
    if ( *(_QWORD *)(a2 + 32) > (__int64)v8->Header.WaitListHead.Blink )
    {
      v9 = v8;
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v9[2].Header.Lock) )
      {
        if ( (HIDWORD(v9[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          NtfsDecrementScbCloseCount((_WORD *)a2);
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (struct _KEVENT *)Flink->Flink != v9 )
            __fastfail(3u);
          Flink->Flink = v10;
          v10->Blink = Flink;
          FsRtlReleaseHeaderMutex(v18, v19);
          if ( a1 )
          {
            if ( *(int *)(a1 + 20) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20000000) != 0 )
              {
                LODWORD(v17) = *(_DWORD *)(a1 + 20);
                CurrentThread = KeGetCurrentThread();
                McTemplateU0pppd_EtwWriteTransfer(
                  (__int64)CurrentThread,
                  &vattrsup_c1582,
                  a1,
                  *(_QWORD *)(a1 + 104),
                  CurrentThread,
                  v17);
              }
            }
            v13 = HIDWORD(v9[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v13) = (HIDWORD(v9[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v9[2].Header.Lock, 0LL, v13);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C065Bu);
            v14 = *(_QWORD *)&v9[2].Header.Lock;
            LOBYTE(v12) = v14 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v14, -1073741536, v12, 0);
            *(_QWORD *)&v9[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v9, 0);
          v7 = v4;
          v5 = v6;
          goto LABEL_2;
        }
        KeSetEvent(v9 + 1, 0, 0);
      }
    }
    else
    {
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
    }
  }
  return FsRtlReleaseHeaderMutex(v6, v4);
}
