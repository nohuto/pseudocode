/*
 * XREFs of NtfsCommonLockControl @ 0x1C00CA2DC
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsCreateFileLock @ 0x1C015EA1C (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  __int64 v4; // r15
  void *v5; // r13
  __int64 v6; // r9
  char v7; // r12
  int v8; // ecx
  signed int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v18; // r8d
  char v19; // [rsp+40h] [rbp-58h]
  char v20; // [rsp+41h] [rbp-57h]
  int v21; // [rsp+44h] [rbp-54h]
  unsigned __int32 v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  void *v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v19 = 0;
  v20 = 0;
  v4 = *((_QWORD *)Irp + 23);
  v24 = *(void **)(v4 + 48);
  v5 = v24;
  v7 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)Context,
                       (__int64)v24,
                       (__int64)&v23,
                       &v26,
                       (__int64)&v25,
                       (__int64)&v27,
                       1) != 2 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x15038Bu);
    LOBYTE(v6) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v18 = 1377164;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    return v12;
  }
  if ( v27 && (*(_DWORD *)(v27 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x150397u);
    LOBYTE(v6) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v18 = 1377176;
    goto LABEL_69;
  }
  v8 = *(_DWORD *)(v25 + 496);
  if ( (v8 & 0x10000) != 0 )
    v9 = -1073741202;
  else
    v9 = (v8 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v21 = v9;
  if ( v9 >= 0 )
  {
    ObfReferenceObject(v5);
    v10 = v25;
    if ( *(_QWORD *)(v25 + 568) )
    {
      NtfsAcquireSharedFcb((__int64)Context, v26, v25, 0);
      v19 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)Context, v26, v25, 0);
    }
    v12 = 0;
    v22 = 0;
    if ( *(_BYTE *)(v4 + 1) == 1 )
    {
      if ( *(_QWORD *)(v4 + 24) >= *(_QWORD *)(v25 + 24) )
        goto LABEL_30;
    }
    else if ( !(unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v10 + 568)) )
    {
      goto LABEL_30;
    }
    v22 = FsRtlCheckOplock(
            (POPLOCK)(v25 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v12 = v22;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v22 )
        goto LABEL_13;
      if ( v22 != 294
        && v22 - 298 > 1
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
LABEL_30:
    if ( v12 )
    {
LABEL_55:
      if ( v20 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 568) + 88LL));
        v12 = v22;
      }
      if ( v19 )
        NtfsReleaseFcbEx((__int64)Context, v26, 0);
      ObfDereferenceObject(v5);
      return v12;
    }
LABEL_13:
    v13 = v25;
    if ( !*(_QWORD *)(v25 + 568) )
    {
      LOBYTE(v11) = 1;
      NtfsCreateFileLock(v25, v11);
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 568) + 88LL));
    v20 = 1;
    if ( v19 )
    {
      NtfsReleaseFcbEx((__int64)Context, v26, 0);
      v19 = 0;
    }
    v22 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v13 + 568), Irp, 0LL);
    if ( NtfsStatusDebugFlags
      && v22
      && v22 != 294
      && v22 != 259
      && v22 - 298 > 1
      && v22 < 0xFFFFFFED
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 0x150405u);
    }
    v14 = v25;
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v25 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v25 + 88)) )
    {
      if ( !*(_DWORD *)(v14 + 436) )
      {
        v15 = *(_QWORD *)(v14 + 568);
        if ( !v15 || !*(_BYTE *)(v15 + 16) )
        {
          v16 = *(_QWORD *)(v14 + 184);
          if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v14 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v14 + 512)
            && !*(_QWORD *)(v16 + 40) )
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
    *(_BYTE *)(v14 + 5) = v7;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0LL, 1);
    v12 = v22;
    goto LABEL_55;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v9, 0x15039Du);
  v12 = v21;
  LOBYTE(v6) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v21, v6, v21 >= 0);
  return v12;
}
