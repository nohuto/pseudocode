/*
 * XREFs of NtfsOffloadRead
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObject
 *     NtfsDecodeFileObjectForRead
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _FILE_OBJECT *v5; // r10
  int v6; // edi
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdi
  BOOLEAN v10; // r10
  _IRP *MasterIrp; // r15
  unsigned __int64 v12; // r9
  __int64 *p_Flags; // r12
  _IRP *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  signed int v19; // ebx
  _LIST_ENTRY *v20; // rsi
  __int64 v21; // r13
  unsigned __int64 v22; // r8
  __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  _IRP *v25; // r8
  _IRP *v26; // rdx
  char *v27; // rax
  char *v28; // rsi
  _OWORD *v29; // r14
  int v30; // ebx
  __int64 v31; // rax
  unsigned __int64 v32; // r12
  char v33; // al
  char v34; // r10
  __int64 v35; // r9
  unsigned __int64 v36; // rax
  _IRP *v37; // rsi
  _DWORD *v38; // r12
  int v39; // ebx
  int v40; // eax
  unsigned __int64 v41; // rdx
  unsigned int v42; // r8d
  __int64 v43; // rcx
  _ERESOURCE *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // al
  PEPROCESS ProcessId; // rax
  __int64 v49; // r8
  unsigned __int64 v50; // rbx
  _MDL *v51; // r8
  PMDL MdlAddress; // rax
  __int64 v53; // rax
  ULONG *v54; // rcx
  _IRP *v55; // rsi
  __int64 v56; // r9
  _QWORD *v57; // r14
  int v58; // eax
  __int64 v59; // rax
  unsigned int v60; // ebx
  unsigned int v61; // r8d
  LARGE_INTEGER *v63; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v64; // [rsp+60h] [rbp-C8h]
  unsigned int v65; // [rsp+60h] [rbp-C8h]
  char v66; // [rsp+64h] [rbp-C4h]
  __int64 v67; // [rsp+68h] [rbp-C0h] BYREF
  int v68; // [rsp+70h] [rbp-B8h]
  int v69[2]; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v71; // [rsp+88h] [rbp-A0h]
  int v72[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v73; // [rsp+98h] [rbp-90h] BYREF
  PVOID v74; // [rsp+A0h] [rbp-88h] BYREF
  int v75; // [rsp+A8h] [rbp-80h]
  int v76[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v77; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 v78; // [rsp+C0h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-60h]
  _IRP *v80; // [rsp+D0h] [rbp-58h]
  LONGLONG v81; // [rsp+D8h] [rbp-50h]
  __int64 v82; // [rsp+E0h] [rbp-48h]
  ULONG *v83; // [rsp+E8h] [rbp-40h]
  _LIST_ENTRY *Context; // [rsp+130h] [rbp+8h]
  _IRP *Irp; // [rsp+138h] [rbp+10h]
  char v86; // [rsp+140h] [rbp+18h] BYREF
  BOOLEAN v87; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (_LIST_ENTRY *)a1;
  v80 = a2;
  *(_QWORD *)v69 = 0LL;
  v77 = 0LL;
  v73 = 0LL;
  *(_QWORD *)v76 = 0LL;
  *(_QWORD *)v72 = 0LL;
  v68 = 0;
  Entry = 0LL;
  v71 = 0LL;
  v78 = 0LL;
  v86 = 0;
  v66 = 1;
  v74 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  v67 = NtfsDecodeFileObjectForRead(FileObject);
  if ( !v67 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127F5Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212251;
    goto LABEL_213;
  }
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)v69, &v77, (__int64)&v67, (__int64)&v73, 0);
  v7 = *(_QWORD *)v69;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v69, a1, v8, 0) )
  {
    v60 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x127F6Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212267;
    goto LABEL_213;
  }
  if ( v6 != 2 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127F74u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212277;
    goto LABEL_213;
  }
  v9 = v67;
  if ( (*(_DWORD *)(v67 + 496) & 0x1000000) != 0 )
  {
    v60 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x127F7Eu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212287;
    goto LABEL_213;
  }
  if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
  {
    v60 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x127F8Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212301;
    goto LABEL_213;
  }
  v10 = *(_BYTE *)(a1 + 12) & 1;
  v87 = v10;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    v60 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x127F9Fu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212320;
    goto LABEL_213;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x210 )
  {
    v60 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x127FA5u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212326;
    goto LABEL_213;
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v12 = *(unsigned int *)(v7 + 364);
  p_Flags = (__int64 *)&MasterIrp->Flags;
  v83 = &MasterIrp->Flags;
  if ( *(_QWORD *)&MasterIrp->Flags % v12 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127FB2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212339;
    goto LABEL_213;
  }
  v14 = MasterIrp->AssociatedIrp.MasterIrp;
  if ( (unsigned __int64)v14 % v12 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127FB8u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212345;
    goto LABEL_213;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 32 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127FBEu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212351;
    goto LABEL_213;
  }
  if ( (unsigned __int64)v14 + *(_QWORD *)&MasterIrp->Flags < *(_QWORD *)&MasterIrp->Flags )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127FCAu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v60;
    }
    v61 = 1212363;
    goto LABEL_213;
  }
  if ( v14 )
  {
    if ( *(_QWORD *)(v67 + 512) )
    {
      v60 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000A2A3, 0x127FE9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v60;
      }
      v61 = 1212394;
      goto LABEL_213;
    }
    if ( *(_DWORD *)(v67 + 248) != 128 )
    {
      v60 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000A2A3, 0x127FF3u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v60;
      }
      v61 = 1212404;
      goto LABEL_213;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v67 + 176) + 8LL) < 0x10u )
    {
      v60 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000A2A3, 0x127FFDu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v60;
      }
      v61 = 1212414;
      goto LABEL_213;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v67 + 280) + 16LL) )
    {
      v86 = NtfsAcquirePagingResourceExclusive(a1, v67, v10);
    }
    else
    {
      v86 = NtfsAcquirePagingShared(a1, v67, v10, 0LL);
      if ( v86 && *(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) )
      {
        v43 = v9;
        if ( *(_WORD *)v9 != 1794 )
        {
          v43 = *(_QWORD *)(v9 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
        v86 = NtfsAcquirePagingResourceExclusive(a1, v9, v87);
      }
    }
    if ( !v86 )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1212456LL);
    }
    v16 = *(unsigned __int16 *)(v9 + 444);
    if ( (_BYTE)v16 )
    {
      v19 = -1073700189;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_79:
        v64 = v19;
LABEL_80:
        v9 = v67;
LABEL_177:
        if ( v66 )
        {
          if ( v86 )
          {
            if ( *(_WORD *)v9 != 1794 )
            {
              v9 = *(_QWORD *)(v9 + 176);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
          }
          if ( Entry )
          {
            ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
          }
          if ( v74 )
          {
            ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v74);
          }
        }
        if ( Irp )
        {
          if ( v66 )
          {
            v59 = 0LL;
            if ( v19 >= 0 )
            {
              v59 = 528LL;
            }
            Irp->IoStatus.Information = v59;
          }
          else
          {
            Irp = 0LL;
            v64 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v64 != 294
          && v64
          && v64 - 298 > 1
          && v64 < 0xFFFFFFED
          && v64 != -1073741608
          && v64 != -1073741802
          && v64 != -1073741807
          && v64 + 2147483643 > 1
          && v64 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v64, 0x1282CBu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v64, Irp != 0LL, (v64 & 0x80000000) == 0);
        v60 = v64;
        if ( !NtfsStatusDebugFlags
          || v64 == 294
          || !v64
          || v64 - 298 <= 1
          || v64 >= 0xFFFFFFED
          || v64 == -1073741608
          || v64 == -1073741802
          || v64 == -1073741807
          || v64 + 2147483643 <= 1
          || v64 == 259 )
        {
          return v60;
        }
        v61 = 1213133;
LABEL_213:
        NtfsStatusTraceAndDebugInternal(0LL, v60, v61);
        return v60;
      }
      v42 = 1212467;
    }
    else
    {
      if ( (v16 & 0x4000) != 0 )
      {
        v19 = -1073700189;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212473;
        goto LABEL_78;
      }
      if ( (v16 & 0x8000u) != 0LL )
      {
        v19 = -1073700189;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212479;
        goto LABEL_78;
      }
      v17 = *(_DWORD *)(v9 + 496);
      if ( (v17 & 0x10000) != 0 )
      {
        v19 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212489;
        goto LABEL_78;
      }
      if ( (v17 & 0x4000000) != 0 )
      {
        v19 = -1073741431;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212495;
        goto LABEL_78;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) )
      {
        if ( !*(_DWORD *)(v9 + 528) )
        {
          v19 = NtfsCacheCoherencyFlush(
                  a1,
                  v15,
                  v9,
                  *p_Flags,
                  (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                  0,
                  *(_DWORD *)(v9 + 212) == 0);
          v64 = v19;
          if ( v19 < 0 )
          {
            goto LABEL_177;
          }
        }
      }
      if ( (*(_DWORD *)(v73 + 4) & 0x8000) != 0 )
      {
        v19 = -1073741528;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212533;
        goto LABEL_78;
      }
      v18 = *(_DWORD *)(v9 + 496);
      if ( (v18 & 0x1000000) != 0 )
      {
        v19 = -1073741816;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212539;
        goto LABEL_78;
      }
      v64 = (v18 & 0x10000) != 0 ? 0xC000026E : 0;
      v19 = v64;
      if ( NtfsStatusDebugFlags
        && v64
        && v64 != 294
        && v64 - 298 > 1
        && v64 != -1073741608
        && v64 != -1073741802
        && v64 != -1073741807
        && v64 + 2147483643 > 1
        && v64 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v64, 0x128085u);
      }
      v9 = v67;
      if ( (*(_DWORD *)(v67 + 496) & 0x40) != 0 )
      {
        v19 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128089u);
        }
        v64 = -1073741533;
        v9 = v67;
      }
      if ( v19 < 0 )
      {
        goto LABEL_177;
      }
      if ( (*(_DWORD *)(v9 + 192) & 0x20) != 0 )
      {
        v20 = Context;
      }
      else
      {
        NtfsAcquireResourceShared(v16, v9, 1u);
        v20 = Context;
        NtfsUpdateScbFromAttribute((__int64)Context, v9, 0LL);
        if ( *(_WORD *)v9 == 1794 )
        {
          v44 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
        }
        else
        {
          v44 = *(_ERESOURCE **)(v9 + 8);
        }
        ExReleaseResourceLite(v44);
      }
      v64 = FsRtlCheckOplock(
              (POPLOCK)(v9 + 88),
              Irp,
              v20,
              (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( v64 )
      {
        Irp = 0LL;
        Context = 0LL;
        v19 = v64;
        if ( NtfsStatusDebugFlags
          && (((v64 - 294) & 0xFFFFFFFA) != 0 || v64 == 295)
          && v64 < 0xFFFFFFED
          && v64 != -1073741608
          && v64 != -1073741802
          && v64 != -1073741807
          && v64 + 2147483643 > 1
          && v64 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v64, 0x1280AEu);
        }
        goto LABEL_80;
      }
      if ( !*(_BYTE *)(v9 + 5) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v9 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
        {
          if ( *(_DWORD *)(v9 + 436)
            || (v45 = *(_QWORD *)(v9 + 568)) != 0 && *(_BYTE *)(v45 + 16)
            || (v46 = *(_QWORD *)(v9 + 184), (*(_DWORD *)(v46 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v9 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v9 + 512)
            || *(_QWORD *)(v46 + 40) )
          {
            v47 = 2;
          }
          else
          {
            v47 = 1;
          }
        }
        else
        {
          v47 = 0;
        }
        *(_BYTE *)(v9 + 5) = v47;
      }
      if ( *(_QWORD *)(v9 + 568) )
      {
        ProcessId = IoGetRequestorProcess(Irp);
        if ( !FsRtlFastCheckLockForRead(
                *(PFILE_LOCK *)(v9 + 568),
                (PLARGE_INTEGER)&MasterIrp->Flags,
                (PLARGE_INTEGER)&MasterIrp->AssociatedIrp,
                0,
                FileObject,
                ProcessId) )
        {
          v19 = -1073741740;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_79;
          }
          v42 = 1212614;
          goto LABEL_78;
        }
      }
      v21 = *(_QWORD *)v69;
      *(_QWORD *)v69 = *p_Flags / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v69 + 356LL);
      FsRtlAcquireHeaderMutex(v9 + 112, v9 + 152);
      v22 = *(_QWORD *)(v9 + 40);
      v23 = *(_QWORD *)(v9 + 32);
      v81 = v23 >> *(_BYTE *)(v21 + 488);
      if ( *(__int64 *)v69 > v81 )
      {
        goto LABEL_144;
      }
      if ( *(__int64 *)v69 < 0 )
      {
        FsRtlReleaseHeaderMutex(v9 + 112, v9 + 152);
        v19 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212662;
        goto LABEL_78;
      }
      v24 = *p_Flags;
      if ( *p_Flags >= (unsigned __int64)v23 )
      {
LABEL_144:
        FsRtlReleaseHeaderMutex(v9 + 112, v9 + 152);
        v19 = -1073741807;
        v64 = -1073741807;
        v9 = v67;
        goto LABEL_177;
      }
      if ( v24 >= v22 )
      {
        FsRtlReleaseHeaderMutex(v9 + 112, v9 + 152);
        if ( NtfsQuerySupportedFeatures(v21, (__int64)Context, v49, 1) )
        {
          v50 = v23 - *p_Flags;
          v51 = (_MDL *)MasterIrp->AssociatedIrp.MasterIrp;
          if ( v50 <= (unsigned __int64)v51 )
          {
            MasterIrp->MdlAddress = (PMDL)v50;
            v51 = (_MDL *)v50;
          }
          else
          {
            MasterIrp->MdlAddress = v51;
          }
          MasterIrp->MdlAddress = (PMDL)(-*(_DWORD *)(v21 + 364) & ((unsigned __int64)v51 + *(_DWORD *)(v21 + 364) - 1));
          *(_DWORD *)&MasterIrp->Type = 528;
          *(_DWORD *)(&MasterIrp->Size + 1) = 1;
          memset(&MasterIrp->Flags, 0, 0x200uLL);
          *(_BYTE *)p_Flags = -1;
          BYTE1(MasterIrp->Flags) = -1;
          HIBYTE(MasterIrp->Flags) = 1;
          *((_WORD *)&MasterIrp->Flags + 3) = -2047;
          v80->IoStatus.Information = 528LL;
          v19 = 0;
LABEL_73:
          v64 = v19;
          v9 = v67;
          goto LABEL_177;
        }
        v19 = -1073700189;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v42 = 1212692;
      }
      else
      {
        if ( (_IRP *)((char *)MasterIrp->AssociatedIrp.MasterIrp + v24) >= (_IRP *)v22 )
        {
          v25 = (_IRP *)(v22 - v24);
          MasterIrp->AssociatedIrp.MasterIrp = v25;
          v26 = (_IRP *)(-*(_DWORD *)(v21 + 364) & ((unsigned __int64)v25 + *(_DWORD *)(v21 + 364) - 1));
          MasterIrp->AssociatedIrp.MasterIrp = v26;
          v78 = (unsigned __int64)v26;
          v68 = 1;
        }
        FsRtlReleaseHeaderMutex(v9 + 112, v9 + 152);
        if ( (*(_DWORD *)(v9 + 192) & 8) != 0 || (*(_DWORD *)(v9 + 496) & 0x4000) != 0 )
        {
          v19 = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_79;
          }
          v42 = 1212769;
        }
        else
        {
          NtfsPreloadAllocationInternal((__int64)Context, v9, 0, *(LONGLONG *)v69, v81, 0LL);
          v27 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
          Entry = v27;
          if ( v27 )
          {
            v28 = v27;
            memset(v27, 0, 0x1000uLL);
            *(_DWORD *)v28 = 28;
            *((_DWORD *)v28 + 1) = -2147483645;
            *((_DWORD *)v28 + 3) = 32;
            *((_DWORD *)v28 + 4) = 16;
            *((_DWORD *)v28 + 8) = *(_DWORD *)(&MasterIrp->Size + 1);
            *((_DWORD *)v28 + 9) = MasterIrp->MdlAddress;
            v29 = v28 + 20;
            *((_DWORD *)v28 + 5) = 48;
            v30 = 0;
            v75 = 0;
            v31 = *(_QWORD *)v69;
            v82 = *(_QWORD *)v69;
            v32 = v71;
            while ( 1 )
            {
              v33 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v9 + 384,
                      v31,
                      (LONGLONG *)v76,
                      (LONGLONG *)v72,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              v34 = v33;
              if ( !v33 && !v30 )
              {
                v19 = -1073741566;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_79;
                }
                v42 = 1212868;
                goto LABEL_78;
              }
              if ( v33 )
              {
                if ( *(_QWORD *)v76 == -1LL )
                {
                  v19 = -1073741566;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_79;
                  }
                  v42 = 1212878;
                  goto LABEL_78;
                }
                v35 = 2LL * v30;
                *(_QWORD *)&v28[8 * v35 + 48] = *(_QWORD *)v76 << *(_BYTE *)(v21 + 488);
                *(_QWORD *)&v28[8 * v35 + 56] = *(_QWORD *)v72 << *(_BYTE *)(v21 + 488);
                v32 += *(_QWORD *)v72 << *(_BYTE *)(v21 + 488);
                v71 = v32;
                if ( !v30 )
                {
                  v41 = *(_QWORD *)&MasterIrp->Flags % (unsigned __int64)*(unsigned int *)(v21 + 356);
                  if ( v41 )
                  {
                    *((_QWORD *)v28 + 6) += v41;
                    v32 = *((_QWORD *)v28 + 7)
                        - *(_QWORD *)&MasterIrp->Flags % (unsigned __int64)*(unsigned int *)(v21 + 356);
                    *((_QWORD *)v28 + 7) = v32;
                    v71 = v32;
                  }
                }
                v36 = (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp;
                if ( v32 >= v36 )
                {
                  *(_QWORD *)&v28[16 * v30 + 56] += v36 - v32;
                  v32 = (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp;
                  v71 = v32;
                }
                v75 = ++v30;
              }
              if ( v30 >= 253 || !v34 && v30 > 0 || (_IRP *)v32 >= MasterIrp->AssociatedIrp.MasterIrp )
              {
                break;
              }
              v31 = *(_QWORD *)v72 + *(_QWORD *)v69;
              *(_QWORD *)v69 = v31;
              v82 = v31;
            }
            v37 = (_IRP *)Entry;
            v38 = (char *)Entry + 24;
            v39 = 16 * v30;
            *((_DWORD *)Entry + 6) = v39;
            if ( v87 )
            {
              LODWORD(v63) = 536;
              v40 = NtfsDeviceIoControl2(
                      (__int64)Context,
                      *(_DEVICE_OBJECT **)(v21 + 224),
                      v21,
                      0x2D9404u,
                      v37,
                      v39 + 48,
                      v63,
                      3);
              v65 = v40;
              if ( v40 >= 0 )
              {
                MdlAddress = v37->MdlAddress;
                MasterIrp->MdlAddress = MdlAddress;
                if ( (v68 & 1) != 0 && (unsigned __int64)MdlAddress < v78 )
                {
                  v68 &= ~1u;
                }
                *(_DWORD *)&MasterIrp->Type = 528;
                *(_DWORD *)(&MasterIrp->Size + 1) = v68;
                v53 = 4LL;
                v54 = v83;
                do
                {
                  *(_OWORD *)v54 = *v29;
                  *((_OWORD *)v54 + 1) = v29[1];
                  *((_OWORD *)v54 + 2) = v29[2];
                  *((_OWORD *)v54 + 3) = v29[3];
                  *((_OWORD *)v54 + 4) = v29[4];
                  *((_OWORD *)v54 + 5) = v29[5];
                  *((_OWORD *)v54 + 6) = v29[6];
                  v54 += 32;
                  *((_OWORD *)v54 - 1) = v29[7];
                  v29 += 8;
                  --v53;
                }
                while ( v53 );
                NtfsUpdateFileTimestampsForAccess(FileObject, (__int64)v77, v73);
              }
              else if ( v40 == -1073740701 || v40 == -1073741637 )
              {
                NtfsClearSupportedFeatures(v21);
              }
              else
              {
                NtfsSetSupportedFeatures(v21);
              }
              v19 = v65;
              if ( NtfsStatusDebugFlags
                && v65 != 294
                && v65
                && v65 - 298 > 1
                && v65 < 0xFFFFFFED
                && v65 != -1073741608
                && v65 != -1073741802
                && v65 != -1073741807
                && v65 + 2147483643 > 1
                && v65 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v65, 0x128254u);
              }
              goto LABEL_73;
            }
            v55 = (_IRP *)Entry;
            v19 = NtfsCreateOffloadIoContext((__int64)Irp, v77, v73, (__int64)Entry, &v86, &v74);
            v64 = v19;
            if ( v19 >= 0 )
            {
              v57 = v74;
              *((_DWORD *)v74 + 12) = v68;
              v57[7] = v78;
              v80->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              v66 = 0;
              v58 = NtfsDeviceIoControlAsync3(
                      (__int64)Context,
                      *(_DEVICE_OBJECT **)(v21 + 224),
                      v21,
                      v56,
                      (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadReadCompletionRoutine,
                      v57,
                      v55,
                      *v38 + 48,
                      0x218u,
                      3,
                      0LL,
                      0LL);
              v19 = v58;
              v64 = v58;
              if ( v58 < 0 )
              {
                *((_DWORD *)v57 + 2) = v58;
                NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v57);
              }
            }
            goto LABEL_177;
          }
          v19 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_79;
          }
          v42 = 1212792;
        }
      }
    }
LABEL_78:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v42);
    goto LABEL_79;
  }
  memset(MasterIrp, 0, 0x210uLL);
  *(_DWORD *)&MasterIrp->Type = 528;
  *(_BYTE *)p_Flags = -1;
  BYTE1(MasterIrp->Flags) = -1;
  HIBYTE(MasterIrp->Flags) = 1;
  *((_WORD *)&MasterIrp->Flags + 3) = -2047;
  a2->IoStatus.Information = 528LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
  return 0LL;
}
