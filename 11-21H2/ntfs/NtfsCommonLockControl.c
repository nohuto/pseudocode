/*
 * XREFs of NtfsCommonLockControl @ 0x1C0243638
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003C700 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsCreateFileLock @ 0x1C0156B54 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  __int64 v4; // rsi
  void *v5; // rbx
  __int64 v6; // r9
  char v7; // r12
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v11; // r13
  int v12; // edx
  int v13; // edx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // [rsp+40h] [rbp-58h]
  char v20; // [rsp+41h] [rbp-57h]
  signed int v21; // [rsp+44h] [rbp-54h]
  unsigned __int32 v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  PVOID Object; // [rsp+50h] [rbp-48h]
  void *v25; // [rsp+58h] [rbp-40h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v19 = 0;
  v20 = 0;
  v4 = *((_QWORD *)Irp + 23);
  v5 = *(void **)(v4 + 48);
  Object = v5;
  v25 = v5;
  v7 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)Context,
                       (__int64)v5,
                       (__int64)&v23,
                       &v27,
                       (__int64)&v26,
                       (__int64)&v28,
                       1) != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x15038Bu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1377164;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return v8;
    }
    return v8;
  }
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    v11 = v26;
    v12 = *(_DWORD *)(v26 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      v21 = -1073741202;
LABEL_17:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, v21, 0x15039Du);
      v8 = v21;
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v21, v6, v21 >= 0);
      return v8;
    }
    v13 = v12 & 0x1000000;
    v21 = v13 != 0 ? 0xC0000008 : 0;
    if ( v13 )
      goto LABEL_17;
    ObfReferenceObject(v5);
    v14 = v26;
    if ( *(_QWORD *)(v26 + 568) )
    {
      NtfsAcquireSharedFcb((__int64)Context, v27, v26, 0);
      v19 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)Context, v27, v26, 0);
    }
    v8 = 0;
    v22 = 0;
    if ( *(_BYTE *)(v4 + 1) == 1 )
    {
      if ( *(_QWORD *)(v4 + 24) >= *(_QWORD *)(v26 + 24) )
        goto LABEL_38;
    }
    else if ( !(unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v14 + 568)) )
    {
      goto LABEL_38;
    }
    v22 = FsRtlCheckOplock(
            (POPLOCK)(v26 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v8 = v22;
    if ( NtfsStatusDebugFlags && v22 != 294 )
    {
      if ( !v22 )
        goto LABEL_39;
      if ( v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741608
        && v22 != -1073741802
        && v22 != -1073741807
        && v22 + 2147483643 > 1
        && v22 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v22, 0x1503DDu);
      }
    }
LABEL_38:
    if ( v8 )
    {
LABEL_67:
      if ( v20 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 568) + 88LL));
        v8 = v22;
      }
      if ( v19 )
        NtfsReleaseFcbEx((__int64)Context, v27, 0);
      ObfDereferenceObject(Object);
      return v8;
    }
LABEL_39:
    v15 = *(_QWORD *)(v14 + 568);
    if ( !v15 )
    {
      NtfsCreateFileLock(v26, 1);
      v15 = *(_QWORD *)(v14 + 568);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 88));
    v20 = 1;
    if ( v19 )
    {
      NtfsReleaseFcbEx((__int64)Context, v27, 0);
      v19 = 0;
    }
    v22 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v14 + 568), Irp, 0LL);
    if ( NtfsStatusDebugFlags
      && v22 != 294
      && v22
      && v22 - 298 > 1
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 0x150405u);
    }
    v16 = v26;
    if ( (*(_DWORD *)(*(_QWORD *)(v26 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v26 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v26 + 88)) )
    {
      if ( !*(_DWORD *)(v16 + 436) )
      {
        v17 = *(_QWORD *)(v14 + 568);
        if ( !v17 || !*(_BYTE *)(v17 + 16) )
        {
          v18 = *(_QWORD *)(v16 + 184);
          if ( (*(_DWORD *)(v18 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v11 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v16 + 512)
            && !*(_QWORD *)(v18 + 40) )
          {
            v7 = 1;
          }
        }
      }
    }
    else
    {
      v7 = 0;
    }
    *(_BYTE *)(v16 + 5) = v7;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0LL, 1);
    v8 = v22;
    goto LABEL_67;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x150397u);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1377176;
    goto LABEL_12;
  }
  return v8;
}
