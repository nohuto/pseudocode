/*
 * XREFs of NtfsMdlReadA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetScbFileSizes
 *     NtfsGetTopLevelContextEx
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 */

char __fastcall NtfsMdlReadA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  PIRP TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  _LIST_ENTRY *v13; // r12
  __int64 v14; // rax
  char v15; // al
  char i; // r8
  char v17; // al
  LONGLONG v18; // rax
  bool v19; // cc
  LARGE_INTEGER *v20; // rbx
  __int64 *v21; // rbx
  char v23; // [rsp+30h] [rbp-2C8h] BYREF
  char v24; // [rsp+31h] [rbp-2C7h]
  char v25[6]; // [rsp+32h] [rbp-2C6h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-2C0h]
  PLARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-2B8h]
  _LIST_ENTRY *v28; // [rsp+48h] [rbp-2B0h] BYREF
  ULONG v29; // [rsp+50h] [rbp-2A8h]
  PMDL *MdlChain; // [rsp+58h] [rbp-2A0h]
  PVOID FsContext2; // [rsp+60h] [rbp-298h]
  PVOID FsContext; // [rsp+68h] [rbp-290h]
  __int64 v33; // [rsp+70h] [rbp-288h] BYREF
  LONGLONG v34; // [rsp+80h] [rbp-278h]
  _BYTE v35[544]; // [rsp+90h] [rbp-268h] BYREF

  v29 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v24 = 1;
  v23 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v23);
  if ( !TopLevelContext || v23 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v23 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
    {
      CcMdlRead(FileObject, FileOffset, v6, a5, IoStatus);
      v24 = 1;
      return v9;
    }
    v34 = 0LL;
    v25[0] = 0;
    v23 = 0;
    memset(v35, 0, sizeof(v35));
    v28 = (_LIST_ENTRY *)v35;
    v11 = v6 + FileOffset->QuadPart;
    FsContext = FileObject->FsContext;
    v12 = (__int64)FsContext;
    FsContext2 = FileObject->FsContext2;
    KeEnterCriticalRegion();
    memset(v35, 0, sizeof(v35));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v28);
    v26 = (__int64 *)(v12 + 176);
    v13 = v28;
    NtfsSetIrpContextVcb((__int64)v28, *(_QWORD *)(*(_QWORD *)(v12 + 176) + 96LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext((__int64)v13, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingShared((__int64)v13, v12, 1u, 0LL);
    v14 = *(_QWORD *)(v12 + 512);
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0
      || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 280) + 16LL) )
    {
      goto LABEL_23;
    }
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
      v15 = 1;
      v23 = 1;
    }
    else
    {
      v15 = v23;
    }
    for ( i = v15; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, &v33, i);
      if ( v11 <= v34 )
      {
        break;
      }
      if ( v23 )
      {
        NtfsGetIoAtEof((__int64)v13, v12, FileOffseta->QuadPart, v6, 1, v25);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
      v23 = 1;
    }
    if ( v23 )
    {
      FsRtlReleaseHeaderMutex(v12 + 112, v12 + 152);
    }
    if ( FileObject->PrivateCacheMap
      && (v17 = *(_BYTE *)(v12 + 5)) != 0
      && (v17 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, FileObject, FileOffseta, v6, v29, 1)) )
    {
      v18 = *(_QWORD *)(v12 + 32);
      v19 = v11 <= v18;
      v20 = FileOffseta;
      if ( v19 )
      {
LABEL_17:
        IoSetTopLevelIrp((PIRP)4);
        IoStatus->Status = 0;
        v24 = 0;
        CcMdlRead(FileObject, v20, v6, MdlChain, IoStatus);
        v24 = 1;
        v21 = v26;
        NtfsUpdateFileTimestampsForAccess((__int64)FileObject, *v26, (__int64)FsContext2);
        IoSetTopLevelIrp(0LL);
LABEL_18:
        if ( *(_WORD *)v12 != 1794 )
        {
          v12 = *v21;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        goto LABEL_21;
      }
      if ( FileOffseta->QuadPart < v18 )
      {
        LODWORD(v6) = v18 - FileOffseta->LowPart;
        goto LABEL_17;
      }
      IoStatus->Status = STATUS_END_OF_FILE;
      IoStatus->Information = 0LL;
      v9 = v24;
      v13 = v28;
    }
    else
    {
LABEL_23:
      v9 = 0;
    }
    v21 = v26;
    goto LABEL_18;
  }
  return 0;
}
