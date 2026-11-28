/*
 * XREFs of NtOfsPostNewLength @ 0x1C00F16F8
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C026F374 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C000DFC8 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0049234 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, struct _KEVENT *a2)
{
  LIST_ENTRY *v4; // r15
  _LIST_ENTRY **v5; // r12
  struct _KEVENT *v6; // rax
  struct _KEVENT *v7; // rbx
  struct _KEVENT *v8; // rsi
  bool v9; // zf
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  _IRP *v15; // rdx
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+28h] [rbp-80h]
  LIST_ENTRY *p_WaitListHead; // [rsp+30h] [rbp-78h]
  _LIST_ENTRY **p_Blink; // [rsp+38h] [rbp-70h]

  p_WaitListHead = &a2[6].Header.WaitListHead;
  v4 = &a2[6].Header.WaitListHead;
  p_Blink = &a2[4].Header.WaitListHead.Blink;
  v5 = &a2[4].Header.WaitListHead.Blink;
  FsRtlAcquireHeaderMutex(&a2[4].Header.WaitListHead.Blink, &a2[6].Header.WaitListHead);
  v6 = a2 + 24;
  v7 = *(struct _KEVENT **)&a2[24].Header.Lock;
  while ( v7 != v6 )
  {
    if ( (__int64)a2[1].Header.WaitListHead.Flink <= (__int64)v7->Header.WaitListHead.Blink )
    {
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
      goto LABEL_12;
    }
    v8 = v7;
    v7 = *(struct _KEVENT **)&v7->Header.Lock;
    v9 = NtfsClearCancelRoutine(*(_QWORD *)&v8[2].Header.Lock) == 0;
    v6 = a2 + 24;
    if ( !v9 )
    {
      if ( (HIDWORD(v8[2].Header.WaitListHead.Blink) & 1) != 0 )
      {
        NtfsDecrementScbCloseCount(a2);
        v10 = *(_LIST_ENTRY **)&v8->Header.Lock;
        Flink = v8->Header.WaitListHead.Flink;
        if ( *(struct _KEVENT **)(*(_QWORD *)&v8->Header.Lock + 8LL) != v8 || (struct _KEVENT *)Flink->Flink != v8 )
          __fastfail(3u);
        Flink->Flink = v10;
        v10->Blink = Flink;
        FsRtlReleaseHeaderMutex(p_Blink, p_WaitListHead);
        if ( a1 )
        {
          if ( *(int *)(a1 + 20) < 0 )
          {
            _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20000000) != 0 )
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
          v13 = HIDWORD(v8[2].Header.WaitListHead.Blink) >> 1;
          LOBYTE(v13) = (HIDWORD(v8[2].Header.WaitListHead.Blink) & 2) != 0;
          NtfsReadUsnJournal(a1, *(_QWORD *)&v8[2].Header.Lock, 0LL, v13);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C065Bu);
          v15 = *(_IRP **)&v8[2].Header.Lock;
          LOBYTE(v12) = v15 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v15, -1073741536, v12, 0);
          *(_QWORD *)&v8[2].Header.Lock = 0LL;
        }
        ExFreePoolWithTag(v8, 0);
        FsRtlAcquireHeaderMutex(v5, v4);
        v7 = *(struct _KEVENT **)&a2[24].Header.Lock;
      }
      else
      {
        KeSetEvent(v8 + 1, 0, 0);
      }
LABEL_12:
      v6 = a2 + 24;
    }
  }
  return FsRtlReleaseHeaderMutex(v5, v4);
}
