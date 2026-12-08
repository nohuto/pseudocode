/*
 * XREFs of NtfsCommonLockControl
 * Callers:
 *     NtfsFsdLockControl
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCreateFileLock
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonLockControl(_LIST_ENTRY *Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PFILE_OBJECT v5; // r13
  char v6; // r12
  int v7; // ecx
  signed int v8; // eax
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v16; // r8d
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+41h] [rbp-57h]
  int v19; // [rsp+44h] [rbp-54h]
  unsigned __int32 v20; // [rsp+44h] [rbp-54h]
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v21 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v17 = 0;
  v18 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v5 = FileObject;
  v6 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)Context,
                       FileObject,
                       (__int64)&v21,
                       &v24,
                       (__int64)&v23,
                       (__int64)&v25,
                       1) != 2 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x15038Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v16 = 1377164;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
    return v10;
  }
  if ( v25 && (*(_DWORD *)(v25 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x150397u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v16 = 1377176;
    goto LABEL_69;
  }
  v7 = *(_DWORD *)(v23 + 496);
  if ( (v7 & 0x10000) != 0 )
  {
    v8 = -1073741202;
  }
  else
  {
    v8 = (v7 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v19 = v8;
  if ( v8 >= 0 )
  {
    ObfReferenceObject(v5);
    v9 = v23;
    if ( *(_QWORD *)(v23 + 568) )
    {
      NtfsAcquireSharedFcb((__int64)Context, v24, v23, 0);
      v17 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)Context, v24, v23, 0);
    }
    v10 = 0;
    v20 = 0;
    if ( CurrentStackLocation->MinorFunction == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart >= *(_QWORD *)(v23 + 24) )
      {
        goto LABEL_30;
      }
    }
    else if ( !FsRtlAreThereWaitingFileLocks(*(PFILE_LOCK *)(v9 + 568)) )
    {
      goto LABEL_30;
    }
    v20 = FsRtlCheckOplock(
            (POPLOCK)(v23 + 88),
            Irp,
            Context,
            (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v10 = v20;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v20 )
      {
        goto LABEL_13;
      }
      if ( v20 != 294
        && v20 - 298 > 1
        && v20 < 0xFFFFFFED
        && v20 != -1073741608
        && v20 != -1073741802
        && v20 != -1073741807
        && v20 + 2147483643 > 1
        && v20 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x1503DDu);
      }
    }
LABEL_30:
    if ( v10 )
    {
LABEL_55:
      if ( v18 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v23 + 568) + 88LL));
        v10 = v20;
      }
      if ( v17 )
      {
        NtfsReleaseFcbEx((__int64)Context, v24, 0);
      }
      ObfDereferenceObject(v5);
      return v10;
    }
LABEL_13:
    v11 = v23;
    if ( !*(_QWORD *)(v23 + 568) )
    {
      NtfsCreateFileLock(v23, 1);
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 568) + 88LL));
    v18 = 1;
    if ( v17 )
    {
      NtfsReleaseFcbEx((__int64)Context, v24, 0);
      v17 = 0;
    }
    v20 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v11 + 568), Irp, 0LL);
    if ( NtfsStatusDebugFlags
      && v20
      && v20 != 294
      && v20 != 259
      && v20 - 298 > 1
      && v20 < 0xFFFFFFED
      && v20 != -1073741802
      && v20 != -1073741807
      && v20 + 2147483643 > 1
      && v20 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v20, 0x150405u);
    }
    v12 = v23;
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v23 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v23 + 88)) )
    {
      if ( !*(_DWORD *)(v12 + 436) )
      {
        v13 = *(_QWORD *)(v12 + 568);
        if ( !v13 || !*(_BYTE *)(v13 + 16) )
        {
          v14 = *(_QWORD *)(v12 + 184);
          if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v12 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v12 + 512)
            && !*(_QWORD *)(v14 + 40) )
          {
            v6 = 1;
          }
        }
      }
    }
    else
    {
      v6 = 0;
    }
    *(_BYTE *)(v12 + 5) = v6;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0, 1);
    v10 = v20;
    goto LABEL_55;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, v8, 0x15039Du);
  }
  v10 = v19;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v19, Irp != 0LL, v19 >= 0);
  return v10;
}
