/*
 * XREFs of NtOfsWaitForNewLength @ 0x1C00675CC
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C0011F34 (NtfsClearCancelRoutine.c)
 */

__int64 __fastcall NtOfsWaitForNewLength(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        PLARGE_INTEGER a7)
{
  unsigned __int32 v9; // edi
  struct _KEVENT *PoolWithTag; // rax
  __int64 v12; // rbx
  struct _KEVENT *v14; // r13
  __int64 *v15; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rax
  _QWORD *v19; // r8
  __int64 v20; // [rsp+60h] [rbp+8h]

  v20 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x7646744Eu);
  v12 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    v14 = PoolWithTag + 1;
    LODWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    HIDWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    *(_QWORD *)&PoolWithTag[2].Header.Lock = a5;
    PoolWithTag->Header.WaitListHead.Blink = a2;
    PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
    if ( a4 )
      *(_DWORD *)(v12 + 68) |= 2u;
    FsRtlAcquireHeaderMutex(a1 + 112, a1 + 152);
    if ( *(_QWORD *)(a1 + 32) > (__int64)a2 )
    {
LABEL_31:
      FsRtlReleaseHeaderMutex(a1 + 112, a1 + 152);
      ExFreePoolWithTag((PVOID)v12, 0);
    }
    else
    {
      if ( NtfsSetCancelRoutine(a5, (__int64)NtfsCancelReadUsnJournal, v12, 0) )
      {
        v15 = *(__int64 **)(a1 + 584);
        if ( *v15 != a1 + 576 )
          goto LABEL_35;
        *(_QWORD *)(v12 + 8) = v15;
        *(_QWORD *)v12 = a1 + 576;
        *v15 = v12;
        *(_QWORD *)(a1 + 584) = v12;
        FsRtlReleaseHeaderMutex(a1 + 112, a1 + 152);
        while ( 1 )
        {
          while ( 1 )
          {
            v9 = KeWaitForSingleObject(v14, Executive, 0, 1u, a7);
            if ( PsIsThreadTerminating(KeGetCurrentThread()) )
            {
              v9 = -1073741749;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_25;
              v17 = 2884946;
LABEL_24:
              NtfsStatusTraceAndDebugInternal(0LL, v9, v17);
LABEL_25:
              FsRtlAcquireHeaderMutex(a1 + 112, a1 + 152);
              if ( v9 == 258 )
              {
                v9 = 0;
                goto LABEL_27;
              }
              if ( v9 )
LABEL_27:
                NtfsClearCancelRoutine(*(_QWORD *)(v12 + 48));
              else
                v9 = *(_DWORD *)(v12 + 64);
              v18 = *(_QWORD *)v12;
              if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) == v12 )
              {
                v19 = *(_QWORD **)(v12 + 8);
                if ( *v19 == v12 )
                {
                  *v19 = v18;
                  *(_QWORD *)(v18 + 8) = v19;
                  goto LABEL_31;
                }
              }
LABEL_35:
              __fastfail(3u);
            }
            if ( *(_BYTE *)(a5 + 68) )
            {
              v9 = -1073741536;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_25;
              v17 = 2884959;
              goto LABEL_24;
            }
            if ( v9 == 258 )
              break;
            if ( v9 != 257 )
              goto LABEL_25;
LABEL_19:
            v14 = (struct _KEVENT *)(v12 + 24);
          }
          if ( !a7 || *(_QWORD *)(a1 + 32) != v20 )
            goto LABEL_25;
          a7 = 0LL;
          v14 = (struct _KEVENT *)(v12 + 24);
          *(_QWORD *)(v12 + 16) = v20 + 1;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v9 - 1, 0x2C0579u);
            goto LABEL_19;
          }
        }
      }
      FsRtlReleaseHeaderMutex(a1 + 112, a1 + 152);
      ExFreePoolWithTag((PVOID)v12, 0);
      v9 = -1073741536;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C05C2u);
    }
    return v9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2C0501u);
  return 3221225626LL;
}
