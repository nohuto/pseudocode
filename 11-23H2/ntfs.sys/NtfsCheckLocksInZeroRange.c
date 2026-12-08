/*
 * XREFs of NtfsCheckLocksInZeroRange
 * Callers:
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        _FILE_OBJECT *a4,
        LARGE_INTEGER *a5,
        ULONG a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // al
  _IO_STACK_LOCATION *v15; // rdx
  unsigned int v17; // [rsp+30h] [rbp-38h]

  v10 = FsRtlCheckOplock(
          (POPLOCK)(a3 + 88),
          Irp,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v11 = v10;
  v17 = v10;
  if ( !v10 || v10 == STATUS_OPLOCK_BREAK_IN_PROGRESS )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a3 + 88)) )
      {
        if ( *(_DWORD *)(a3 + 436)
          || (v12 = *(_QWORD *)(a3 + 568)) != 0 && *(_BYTE *)(v12 + 16)
          || (v13 = *(_QWORD *)(a3 + 184), (*(_DWORD *)(v13 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 496) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 512)
          || *(_QWORD *)(v13 + 40) )
        {
          v14 = 2;
        }
        else
        {
          v14 = 1;
        }
      }
      else
      {
        v14 = 0;
      }
      *(_BYTE *)(a3 + 5) = v14;
    }
    if ( *(_QWORD *)(a3 + 568) )
    {
      --Irp->CurrentLocation;
      v15 = Irp->Tail.Overlay.CurrentStackLocation - 1;
      Irp->Tail.Overlay.CurrentStackLocation = v15;
      *(_DWORD *)&v15->MajorFunction = 4;
      v15->Parameters.Read.Length = a6;
      v15->Parameters.Create.Options = 0;
      v15->Parameters.Read.ByteOffset = *a5;
      v15->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 8LL);
      v15->FileObject = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 568), Irp) )
      {
        v11 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x3714Cu);
        }
        v17 = -1073741740;
      }
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      if ( v11 )
      {
        if ( NtfsStatusDebugFlags
          && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
          && v17 < 0xFFFFFFED
          && v17 != -1073741608
          && v17 != -1073741802
          && v17 != -1073741807
          && v17 + 2147483643 > 1
          && v17 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v17, 0x37168u);
        }
        NtfsRaiseStatusInternal((__int64)Context, v17, 0LL, *(_QWORD *)(a3 + 176), 225640LL);
      }
    }
  }
  return v11;
}
