/*
 * XREFs of PiUEventHandleGetEvent
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     PiUEventCopyEventData
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventNotifyClientPendingEvent
 */

__int64 __fastcall PiUEventHandleGetEvent(
        PFILE_OBJECT a1,
        _DWORD *a2,
        __int64 a3,
        unsigned int a4,
        IO_STATUS_BLOCK *a5)
{
  PFAST_MUTEX *FsContext2; // rsi
  int v6; // edi
  unsigned int *v9; // r13
  unsigned int v10; // ebx
  PFAST_MUTEX *v11; // r12
  _FAST_MUTEX *v12; // r15
  __int64 v13; // rax
  unsigned int v14; // r13d
  _FAST_MUTEX *Owner; // rax
  PVOID *v17; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-38h]
  unsigned int *v19; // [rsp+60h] [rbp+8h]

  FsContext2 = (PFAST_MUTEX *)a1->FsContext2;
  v6 = 0;
  if ( FsContext2 && a2 && a4 > 4 )
  {
    *a2 = 0;
    v9 = a2 + 1;
    v19 = a2 + 1;
    v10 = a4 - 4;
    ExAcquireFastMutex(FsContext2[2]);
    v11 = (PFAST_MUTEX *)FsContext2[14];
    if ( v11 != FsContext2 + 14 )
    {
      while ( v6 >= 0 )
      {
        v12 = (_FAST_MUTEX *)v11;
        v18 = v11 + 3;
        v6 = PiUEventCopyEventData((__int64)v9, v10, (__int64)v11[3]);
        if ( v6 < 0 )
        {
          if ( *a2 )
          {
            break;
          }
          a5->Information = 0LL;
          ExReleaseFastMutex(FsContext2[2]);
          return (unsigned int)v6;
        }
        v13 = *v9;
        v14 = v10 - v13;
        if ( (unsigned int)v13 > v10 )
        {
          v6 = -1073741789;
        }
        else
        {
          v19 = (unsigned int *)((char *)v19 + v13);
        }
        ++*a2;
        v11 = (PFAST_MUTEX *)*v11;
        if ( *(_BYTE *)(*v18 + 68LL) )
        {
          if ( v11[1] != v12
            || (Owner = (_FAST_MUTEX *)v12->Owner, *(_FAST_MUTEX **)&Owner->Count != v12)
            || (*(_QWORD *)&Owner->Count = v11,
                v11[1] = Owner,
                --*((_DWORD *)FsContext2 + 32),
                v17 = (PVOID *)FsContext2[13],
                *v17 != FsContext2 + 12) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)&v12->Count = FsContext2 + 12;
          v12->Owner = v17;
          *v17 = v12;
          FsContext2[13] = v12;
        }
        else
        {
          PiUEventDequeuePendingEventWorker((__int64)FsContext2, v12, 0);
        }
        v10 = v14;
        if ( v11 == FsContext2 + 14 )
        {
          break;
        }
        v9 = v19;
      }
    }
    ExReleaseFastMutex(FsContext2[2]);
    if ( v6 == -1073741789 )
    {
      v6 = 0;
      PiUEventNotifyClientPendingEvent((__int64)FsContext2);
    }
    a5->Information = a4 - v10;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
