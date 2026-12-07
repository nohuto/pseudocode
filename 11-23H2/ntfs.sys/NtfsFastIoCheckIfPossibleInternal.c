/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal
 * Callers:
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsFastIoCheckIfPossible
 *     NtfsMdlReadA
 *     NtfsPrepareMdlWriteA
 * Callees:
 *     FsLibRangeTrackIsRangeValid
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastIoCheckIfPossibleInternal(
        _LIST_ENTRY *a1,
        _FILE_OBJECT *a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        ULONG Key,
        char a6)
{
  char v8; // bl
  _BYTE *FsContext2; // rax
  __int64 FsContext; // rdi
  _QWORD *v11; // r15
  __int64 v12; // rcx
  PEPROCESS ProcessId; // rax
  char v14; // al
  int v15; // r14d
  __int64 v16; // rcx
  LARGE_INTEGER v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // zf
  int v21; // eax
  PEPROCESS CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  LONGLONG v25; // r9
  LARGE_INTEGER Length; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER v28; // [rsp+40h] [rbp-58h]
  LARGE_INTEGER v29; // [rsp+48h] [rbp-50h]
  _QWORD *v30; // [rsp+50h] [rbp-48h]
  LONGLONG v32; // [rsp+A8h] [rbp+10h]

  v8 = 0;
  FsContext2 = a2->FsContext2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = (__int64)a2->FsContext;
  }
  else
  {
    FsContext = 0LL;
  }
  if ( FsContext )
  {
    v11 = *(_QWORD **)(FsContext + 176);
    v30 = v11;
    v12 = a4;
    v32 = a4;
    Length.QuadPart = a4;
    if ( a6 )
    {
      if ( !*(_QWORD *)(FsContext + 568) )
      {
        return 1;
      }
      ProcessId = IoGetCurrentProcess();
      v14 = FsRtlFastCheckLockForRead(*(PFILE_LOCK *)(FsContext + 568), a3, &Length, Key, a2, ProcessId);
LABEL_9:
      if ( !v14 )
      {
        return v8;
      }
      return 1;
    }
    LOBYTE(v15) = 0;
    if ( FsContext2 )
    {
      v16 = *((_QWORD *)FsContext2 + 10);
      if ( v16 )
      {
        v23 = *(_QWORD *)(v16 + 8);
        if ( (*(_DWORD *)(v23 + 8) & 4) == 0 && v11[15] && a3->QuadPart < *(_QWORD *)(v23 + 88) )
        {
          return v8;
        }
      }
      v12 = a4;
    }
    if ( (*(_DWORD *)(FsContext + 496) & 0x4010000) != 0 )
    {
      return v8;
    }
    v28 = *a3;
    v17 = *(LARGE_INTEGER *)(FsContext + 32);
    v29.QuadPart = v12 + v28.QuadPart;
    if ( *(_QWORD *)(FsContext + 568) )
    {
      CurrentProcess = IoGetCurrentProcess();
      if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(FsContext + 568), a3, &Length, Key, a2, CurrentProcess) )
      {
        return v8;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(v11[13] + 8LL));
    v18 = v11[12];
    v19 = v11[37];
    if ( v19 )
    {
      v15 = *(_DWORD *)(v19 + 248);
    }
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) == 0 )
    {
LABEL_27:
      ExReleaseFastMutex((PFAST_MUTEX)(v11[13] + 8LL));
      if ( !*(_DWORD *)(FsContext + 436) )
      {
        return 1;
      }
      v14 = NtfsReserveClusters(a1, FsContext, a3->QuadPart, a4, 0);
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(v18 + 8088) & 1) != 0 )
    {
      if ( *(_WORD *)(FsContext + 256) )
      {
        goto LABEL_34;
      }
      if ( v19 )
      {
        v24 = *(_QWORD *)(v19 + 48);
        if ( (!v24 || (v25 = *(_QWORD *)(v24 + 136)) == 0 || v32 + a3->QuadPart > v25)
          && ((*(_DWORD *)(v24 + 144) & 1) == 0 || !FsLibRangeTrackIsRangeValid((unsigned int *)v24, a3->QuadPart, v32)) )
        {
          goto LABEL_33;
        }
      }
    }
    if ( !*(_WORD *)(FsContext + 256) )
    {
      if ( v28.QuadPart < v17.QuadPart && (v15 & 1) == 0 )
      {
        goto LABEL_30;
      }
      if ( v29.QuadPart <= v17.QuadPart )
      {
LABEL_25:
        v21 = 1;
        goto LABEL_26;
      }
      v20 = (v15 & 2) == 0;
LABEL_24:
      if ( v20 )
      {
LABEL_30:
        v21 = 0;
LABEL_26:
        if ( v21 )
        {
          goto LABEL_27;
        }
LABEL_33:
        ExReleaseFastMutex((PFAST_MUTEX)(v11[13] + 8LL));
        return v8;
      }
      goto LABEL_25;
    }
LABEL_34:
    if ( v28.QuadPart < v17.QuadPart && (v15 & 0x10) == 0 )
    {
      goto LABEL_30;
    }
    if ( v29.QuadPart <= v17.QuadPart )
    {
      goto LABEL_25;
    }
    v20 = (v15 & 0x20) == 0;
    goto LABEL_24;
  }
  return 0;
}
