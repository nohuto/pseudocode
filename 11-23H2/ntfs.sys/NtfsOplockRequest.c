/*
 * XREFs of NtfsOplockRequest
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  ULONG LowPart; // esi
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // rbx
  _BYTE *FsContext2; // r13
  int v8; // ecx
  int v9; // r14d
  unsigned int Length; // ecx
  int v11; // ecx
  __int64 v12; // rcx
  FILE_LOCK *v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rax
  ULONG v16; // r13d
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // r12
  __int64 v21; // r13
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // r14
  __int64 v27; // rcx
  unsigned int v28; // ebx
  unsigned int v30; // r8d
  char v31; // [rsp+30h] [rbp-78h]
  int v32; // [rsp+34h] [rbp-74h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  _IRP *MasterIrp; // [rsp+40h] [rbp-68h]
  _IRP *Irp; // [rsp+B8h] [rbp+10h]
  unsigned __int32 Flags; // [rsp+C0h] [rbp+18h]
  ULONG OpenCount; // [rsp+C8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v32 = 0;
  MasterIrp = 0LL;
  v31 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v33 = *(_QWORD *)(FsContext + 176);
    v8 = *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL);
    if ( (v8 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v9 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v33 = 0LL;
    v9 = 1;
  }
  if ( v9 != 3 && (v9 != 2 || *(_WORD *)FsContext == 1798) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x120989u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v30 = 1182090;
    goto LABEL_152;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length && LowPart != 590400 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x120994u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v30 = 1182101;
    goto LABEL_152;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1209A1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v30 = 1182114;
    goto LABEL_152;
  }
  if ( LowPart == 590400 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( CurrentStackLocation->Parameters.Create.Options < 0xC || Length < 0x18 )
    {
      v28 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1209B7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1209B8u);
      }
      return v28;
    }
  }
  if ( v9 != 3 || LowPart == 590400 && FsRtlOplockIsSharedRequest(a2) )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    v11 = 273;
    if ( LowPart - 589824 <= 8 && _bittest(&v11, LowPart - 589824)
      || LowPart == 589916
      || LowPart == 590400 && ((__int64)MasterIrp->MdlAddress & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v33, FsContext, 0);
      v32 = 1;
      v12 = *(_QWORD *)(v33 + 328);
      if ( v12 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
        v31 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v33 + 328) + 24LL)
          || v9 == 3
          && (v27 = *(_QWORD *)(FsContext + 512)) != 0
          && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v27 + 120)) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0x1209F5u);
          }
          Flags = -1073741598;
LABEL_48:
          v14 = v33;
LABEL_106:
          if ( v31 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 328) + 136LL));
          }
          if ( v32 )
          {
            NtfsReleaseFcbEx(a1, v14, 0);
          }
          v28 = Flags;
          if ( NtfsStatusDebugFlags
            && Flags
            && Flags != 294
            && Flags != 259
            && Flags - 298 > 1
            && Flags < 0xFFFFFFED
            && Flags != -1073741802
            && Flags != -1073741807
            && Flags + 2147483643 > 1
            && Flags != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Flags, 0x120AB7u);
          }
          NtfsExtendedCompleteRequestInternal(a1, Irp, Flags, Irp != 0LL, (Flags & 0x80000000) == 0);
          return v28;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v9 == 2 )
        {
          v13 = *(FILE_LOCK **)(FsContext + 568);
          if ( v13 )
          {
            OpenCount = FsRtlCheckLockForOplockRequest(v13, (PLARGE_INTEGER)(FsContext + 24)) == 0;
          }
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(FsContext + 200);
      }
      v14 = v33;
    }
    else
    {
      if ( (LowPart - 589836 > 8 || !_bittest(&v11, LowPart - 589836))
        && LowPart != 589904
        && (LowPart != 590400 || ((__int64)MasterIrp->MdlAddress & 2) == 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x120A2Bu);
        }
        Flags = -1073741811;
        goto LABEL_48;
      }
      v14 = v33;
      NtfsAcquireSharedFcb(a1, v33, FsContext, 0);
      v32 = 1;
    }
    if ( LowPart == 589832 || LowPart == 589916 )
    {
      goto LABEL_33;
    }
    if ( LowPart != 590400 )
    {
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0 )
    {
LABEL_33:
      if ( !*(_WORD *)(v14 + 188) || (v15 = *((_QWORD *)FsContext2 + 9)) != 0 && (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x120A3Du);
        }
        Flags = -1073741738;
        goto LABEL_106;
      }
    }
    if ( LowPart == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(FsContext + 200) > 1u )
    {
      v20 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL) + 8LL));
      v21 = FsContext + 464;
      v22 = *(_QWORD *)(FsContext + 464);
      if ( v22 == FsContext + 464 )
      {
        v23 = 0LL;
      }
      else
      {
        v23 = v22 - 40;
      }
      while ( v23 )
      {
        if ( (*(_DWORD *)(v23 + 4) & 0x88000) == 0 && (*(_DWORD *)(v23 + 8) & 0x40) != 0 )
        {
          v25 = v23;
          while ( 1 )
          {
            v26 = *(_QWORD *)(v25 + 40);
            if ( v21 == v26 )
            {
              goto LABEL_72;
            }
            v25 = v26 - 40;
            if ( v25
              && (*(_DWORD *)(v25 + 4) & 0x88000) == 0
              && (*(_DWORD *)(v25 + 8) & 0x40) != 0
              && !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v23 + 112), *(PFILE_OBJECT *)(v25 + 112)) )
            {
              v20 = 0;
              goto LABEL_72;
            }
            if ( !v25 )
            {
              goto LABEL_72;
            }
          }
        }
        v24 = *(_QWORD *)(v23 + 40);
        v23 = 0LL;
        if ( v21 != v24 )
        {
          v23 = v24 - 40;
        }
      }
LABEL_72:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL) + 8LL));
      v16 = v20 != 0;
      goto LABEL_37;
    }
LABEL_36:
    v16 = 0;
LABEL_37:
    if ( IoGetRequestorProcess(Irp) )
    {
      IoIs32bitProcess(Irp);
    }
    Flags = FsRtlOplockFsctrlEx((POPLOCK)(FsContext + 88), Irp, OpenCount, v16);
    if ( NtfsStatusDebugFlags
      && Flags
      && Flags != 294
      && Flags != 259
      && Flags - 298 > 1
      && Flags < 0xFFFFFFED
      && Flags != -1073741802
      && Flags != -1073741807
      && Flags + 2147483643 > 1
      && Flags != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Flags, 0x120A97u);
    }
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)FsContext == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
    {
      if ( *(_DWORD *)(FsContext + 436)
        || (v18 = *(_QWORD *)(FsContext + 568)) != 0 && *(_BYTE *)(v18 + 16)
        || (v19 = *(_QWORD *)(FsContext + 184), (*(_DWORD *)(v19 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(FsContext + 496) & 0x4000000) != 0
        || *(_QWORD *)(FsContext + 512)
        || *(_QWORD *)(v19 + 40) )
      {
        v17 = 2;
      }
      else
      {
        v17 = 1;
      }
    }
    else
    {
      v17 = 0;
    }
    *(_BYTE *)(FsContext + 5) = v17;
    goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1209C4u);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v30 = 1182149;
LABEL_152:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v30);
  }
  return 3221225485LL;
}
