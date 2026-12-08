/*
 * XREFs of NtfsFsdClose
 * Callers:
 *     <none>
 * Callees:
 *     FsLibGetOriginatingProcessId
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonClose
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteCcb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectBasicData
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueueClose
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     SetFlagInterlocked
 *     TxfCheckForFloaterDelete
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, _IRP *a2)
{
  int v2; // r13d
  _LIST_ENTRY *v3; // rsi
  LARGE_INTEGER v4; // rbx
  PFILE_OBJECT FileObject; // rdi
  __int64 FsContext; // r14
  __int64 v7; // rdx
  unsigned __int8 *FsContext2; // rax
  __int64 v9; // r12
  int v10; // eax
  _FILE_OBJECT *v11; // rcx
  int v12; // ecx
  _IRP *v13; // rax
  _IRP *v14; // r12
  __int64 v15; // rsi
  char *v16; // rax
  __int64 v17; // rdx
  char **v18; // rcx
  __int64 QuadPart; // rdi
  HANDLE OriginatingProcessId; // rax
  unsigned int v21; // ebx
  bool v22; // sf
  int v23; // eax
  char v25; // r12
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v28; // rbx
  int v29; // eax
  _DWORD *v30; // rax
  int v31; // [rsp+50h] [rbp-108h]
  _IRP *Irp; // [rsp+58h] [rbp-100h]
  _LIST_ENTRY *v33; // [rsp+60h] [rbp-F8h] BYREF
  volatile signed __int32 *v34; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-E8h]
  void *v36; // [rsp+78h] [rbp-E0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER v38; // [rsp+88h] [rbp-D0h]
  __int64 v39; // [rsp+90h] [rbp-C8h]
  __int64 v40; // [rsp+98h] [rbp-C0h]
  PVOID *p_FsContext; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v42; // [rsp+A8h] [rbp-B0h]
  PFILE_OBJECT v43; // [rsp+B0h] [rbp-A8h]
  __int64 v44; // [rsp+C0h] [rbp-98h]
  BOOLEAN *p_WriteAccess; // [rsp+C8h] [rbp-90h]
  BOOLEAN *p_DeleteAccess; // [rsp+D0h] [rbp-88h]
  _BYTE *v47; // [rsp+D8h] [rbp-80h]
  PKTHREAD CurrentThread; // [rsp+E0h] [rbp-78h]
  _BYTE v49[32]; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v50; // [rsp+110h] [rbp-48h]
  char v51; // [rsp+160h] [rbp+8h]
  _IRP *v52; // [rsp+168h] [rbp+10h]
  char v53; // [rsp+170h] [rbp+18h]
  int v54; // [rsp+178h] [rbp+20h]

  v52 = a2;
  Irp = a2;
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  v2 = 0;
  v3 = 0LL;
  v33 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v4.QuadPart = 0LL;
  v38.QuadPart = 0LL;
  v36 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    v43 = FileObject;
    p_FsContext = &FileObject->FsContext;
    FsContext = (__int64)FileObject->FsContext;
    v44 = FsContext;
    if ( FsContext )
    {
      v7 = *(_QWORD *)(FsContext + 184);
      v35 = v7;
      v39 = v7;
      FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
      v34 = (volatile signed __int32 *)FsContext2;
      v9 = *(_QWORD *)(FsContext + 176);
      v40 = v9;
      if ( FsContext2 )
      {
        v10 = FsContext2[88];
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      v7 = 0LL;
      v35 = 0LL;
      v39 = 0LL;
      v34 = 0LL;
      v9 = 0LL;
      v40 = 0LL;
      v10 = 1;
    }
    v54 = v10;
    if ( v10 == 1 )
    {
      NtfsExtendedCompleteRequestInternal(0LL, v52, 0, v52 != 0LL, 1);
      return 0LL;
    }
    else
    {
      v11 = *(_FILE_OBJECT **)(v7 + 216);
      if ( FileObject != v11 )
      {
        KeEnterCriticalRegion();
        v47 = (_BYTE *)(v35 + 10560);
        if ( *(_BYTE *)(v35 + 10560) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v4 = *(LARGE_INTEGER *)(v9 + 8);
          v38 = v4;
        }
        p_DeleteAccess = &FileObject->DeleteAccess;
        p_WriteAccess = &FileObject->WriteAccess;
        v51 = *(_WORD *)&FileObject->WriteAccess == 0;
        if ( v34 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          if ( (v34[1] & 0x80000) == 0 )
          {
            _InterlockedOr(v34 + 1, 0x80000u);
          }
          if ( (*(_DWORD *)(v9 + 4) & 0x40000000) != 0 )
          {
            v51 = 0;
          }
          if ( (v34[1] & 0x10000000) != 0 )
          {
            SetFlagInterlocked((unsigned int *)v34 + 1, 0x4000u);
            FileObject->FileName.Buffer = 0LL;
            *(_DWORD *)&FileObject->FileName.Length = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          Irp = v52;
          v2 = 0;
          v3 = v33;
        }
        v42 = NtfsInitializeTopLevelIrp((__int64)v49, 0, v35);
        v12 = *(_DWORD *)(v9 + 4);
        v53 = (v12 & 4) != 0 || v54 == 5 || v34 && ((v34[2] & 4) != 0 || (v12 & 0x40000000) != 0);
        if ( FileObject->FileName.Buffer && !FileObject->FileName.Length )
        {
          FileObject->FileName.Length = 1;
        }
        if ( (FileObject->Flags & 0x4000) == 0 )
        {
          if ( (v29 = *(_DWORD *)(FsContext + 248), v29 == 128) && *(_WORD *)FsContext == 1797
            || v29 == 160
            && *(_WORD *)(FsContext + 256) == 8
            && **(_QWORD **)(FsContext + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(FsContext + 88), Irp, 0, 0LL, 0LL, 0LL);
          }
        }
        v13 = Irp;
        while ( 1 )
        {
          if ( v3 )
          {
            if ( v2 == -1073741432 )
            {
              NtfsCheckpointForLogFileFull(v3);
            }
            goto LABEL_34;
          }
          v2 = NtfsInitializeIrpContextInternal(v13, 0, 0, (__int64 *)&v33);
          v31 = v2;
          if ( v2 >= 0 )
          {
            break;
          }
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete((__int64)FileObject->SectionObjectPointer, (_QWORD *)FsContext, (__int64)v34);
          if ( v34 )
          {
            v15 = *((_QWORD *)v34 + 9);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
            if ( *((_QWORD *)v34 + 9) )
            {
              v16 = (char *)(v34 + 14);
              v17 = *((_QWORD *)v34 + 7);
              v18 = (char **)*((_QWORD *)v34 + 8);
              if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16 || *v18 != v16 )
              {
                __fastfail(3u);
              }
              *v18 = (char *)v17;
              *(_QWORD *)(v17 + 8) = v18;
              *((_QWORD *)v34 + 9) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
            NtfsDeleteCcb(v9, (PVOID *)&v34);
          }
          else
          {
            v15 = 0LL;
          }
          NtfsDecrementCloseCounts(0LL, FsContext, v15, v53, v51, 1, 0LL);
          if ( NtfsStatusDebugFlags
            && (unsigned int)v2 < 0xFFFFFFED
            && v2 != -1073741802
            && v2 != -1073741807
            && (unsigned int)(v2 + 2147483643) > 1
            && v2 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v2, 0x80197u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, v52, v2, v52 != 0LL, 0);
          v13 = 0LL;
          Irp = 0LL;
          v52 = 0LL;
          v3 = v33;
          if ( v2 != -1073741608 && v2 != -1073741432 )
          {
            v14 = 0LL;
            goto LABEL_63;
          }
        }
        v3 = v33;
        NtfsUpdateIrpContextWithTopLevel((__int64)v33, v42);
        if ( v3 == v3[8].Blink && LOBYTE(IoGetTopLevelIrp()->Type) )
        {
          if ( IoGetCurrentProcess() == (PEPROCESS)qword_1C00A8030 )
          {
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) >= 16 )
            {
              v2 = 259;
              v31 = 259;
              v14 = v52;
              Irp = v52;
              v3 = v33;
              goto LABEL_63;
            }
            Irp = v52;
            v3 = v33;
          }
          else
          {
            HIDWORD(v3->Blink) |= 1u;
          }
        }
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL)
                                                                + 64LL))
               || HIDWORD(v3[8].Blink[1].Flink) )
        {
          v2 = 259;
          v31 = 259;
          v14 = v52;
          Irp = v52;
          v3 = v33;
          goto LABEL_63;
        }
LABEL_34:
        NtfsPreRequestProcessingExtend((__int64)v3, v2);
        if ( (*(_DWORD *)(FsContext + 192) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(FsContext + 176) + 268LL) )
        {
          v2 = NtfsCommonClose(
                 (__int64)v3,
                 FsContext,
                 v9,
                 v35,
                 (__int64 *)&v34,
                 (__int64)FileObject->SectionObjectPointer,
                 v54,
                 v51,
                 0);
          v31 = v2;
          v14 = Irp;
        }
        else
        {
          v2 = 259;
          v31 = 259;
          v14 = v52;
          Irp = v52;
          v3 = v33;
        }
LABEL_63:
        if ( v2 == 259 )
        {
          v36 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
          if ( !v36 )
          {
            _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x8021Cu);
            }
            v31 = -1073741670;
            v3 = v33;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v33, 0xC000009A, 0x8021Du);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v3, 0LL, -1073741670, 1, 1);
            v14 = v52;
            Irp = v52;
            v2 = -1073741670;
          }
          if ( v2 == 259 )
          {
            v25 = 0;
            SectionObjectPointer = FileObject->SectionObjectPointer;
            if ( (HIDWORD(v3->Blink) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              TopLevelIrp->ThreadListEntry.Flink = 0LL;
              if ( !LOBYTE(TopLevelIrp->Size) )
              {
                *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
                IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
              }
              HIDWORD(v3->Blink) &= ~0x100000u;
            }
            *p_FsContext = 0LL;
            FileObject->FsContext2 = 0LL;
            FileObject->SectionObjectPointer = 0LL;
            HIDWORD(v3->Flink) |= 0x400u;
            if ( LOBYTE(v3[6].Flink[660].Flink) )
            {
              v3[30].Blink = (_LIST_ENTRY *)PerformanceCounter.QuadPart;
              LODWORD(v3[31].Flink) = 24;
              Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v4;
            }
            NtfsExtendedCompleteRequestInternal((__int64)v33, v52, 0, v52 != 0LL, 1);
            v28 = v36;
            memset(v36, 0, 0x58uLL);
            v28[1] = v28;
            *v28 = v28;
            v28[3] = v28 + 2;
            v28[2] = v28 + 2;
            v28[4] = FsContext;
            v28[5] = v34;
            v28[6] = SectionObjectPointer;
            *((_BYTE *)v28 + 56) = v54;
            if ( v34 )
            {
              if ( !v51 )
              {
                *p_WriteAccess = 0;
                *p_DeleteAccess = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v35 + 264));
              }
              *((_BYTE *)v28 + 57) = 1;
            }
            if ( (*(_DWORD *)(FsContext + 192) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(FsContext + 192), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(FsContext + 176) + 268LL) )
              {
                v25 = 1;
                if ( (*(_WORD *)(FsContext + 444) & 0x80FF) != 0 )
                {
                  v25 = (*(_BYTE *)(FsContext + 4) & 0x20) == 0;
                }
              }
            }
            NtfsQueueClose((__int64)v33, (__int64)v28, v25);
            NtfsExtendedCompleteRequestInternal((__int64)v33, 0LL, 0, 1, 1);
            v21 = 0;
            goto LABEL_74;
          }
        }
        if ( !v2 )
        {
          *p_FsContext = 0LL;
          FileObject->FsContext2 = 0LL;
          FileObject->SectionObjectPointer = 0LL;
          if ( v14 )
          {
            if ( *v47 )
            {
              QuadPart = PerformanceCounter.QuadPart;
              if ( PerformanceCounter.QuadPart > 23 )
              {
                v14->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v4;
                OriginatingProcessId = FsLibGetOriginatingProcessId(v14);
                NtfsIoPerfCollectBasicData(v35, v14, (__int64)OriginatingProcessId, 0x18u, QuadPart);
              }
            }
          }
        }
        v21 = v31;
        if ( NtfsStatusDebugFlags )
        {
          v22 = v31 < 0;
          if ( !v31 )
          {
LABEL_71:
            v23 = !v22;
            NtfsExtendedCompleteRequestInternal(0LL, v52, v31, v52 != 0LL, v23);
LABEL_74:
            KeLeaveCriticalRegion();
            return v21;
          }
          if ( v31 != 294
            && (unsigned int)(v31 - 298) > 1
            && (unsigned int)v31 < 0xFFFFFFED
            && v31 != -1073741802
            && v31 != -1073741807
            && (unsigned int)(v31 + 2147483643) > 1
            && v31 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v31, 0x802F3u);
          }
        }
        v22 = v31 < 0;
        goto LABEL_71;
      }
      v30 = v11->FsContext;
      if ( v30 && (v30[48] & 0x4000) == 0 )
      {
        v11->FileName.MaximumLength = 0;
        *(_WORD *)(*(_QWORD *)(v7 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v7 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v7 + 216) = 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v52, 0, 1, 1);
      return 0LL;
    }
  }
}
