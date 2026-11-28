/*
 * XREFs of NtfsMdlReadA @ 0x1C00D6580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C00057BC (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0007180 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00D71F8 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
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
  __int64 v13; // r12
  __int64 v14; // r8
  __int64 v15; // rax
  char v16; // al
  char i; // r8
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  __int64 *v22; // rbx
  char v24; // [rsp+30h] [rbp-2C8h] BYREF
  char v25; // [rsp+31h] [rbp-2C7h]
  char v26[6]; // [rsp+32h] [rbp-2C6h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-2C0h]
  PLARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-2B8h]
  _BYTE *v29; // [rsp+48h] [rbp-2B0h] BYREF
  ULONG v30; // [rsp+50h] [rbp-2A8h]
  PMDL *MdlChain; // [rsp+58h] [rbp-2A0h]
  __int64 v32; // [rsp+60h] [rbp-298h]
  __int64 v33; // [rsp+68h] [rbp-290h]
  __int64 v34; // [rsp+70h] [rbp-288h] BYREF
  LONGLONG v35; // [rsp+80h] [rbp-278h]
  _BYTE v36[544]; // [rsp+90h] [rbp-268h] BYREF

  v30 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v25 = 1;
  v24 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v24);
  if ( !TopLevelContext || v24 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v24 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v25 = 1;
      return v9;
    }
    v35 = 0LL;
    v26[0] = 0;
    v24 = 0;
    memset(v36, 0, sizeof(v36));
    v29 = v36;
    v11 = v6 + FileOffset->QuadPart;
    v33 = FileObject[3];
    v12 = v33;
    v32 = FileObject[4];
    KeEnterCriticalRegion();
    memset(v36, 0, sizeof(v36));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v29);
    v27 = (__int64 *)(v12 + 176);
    v13 = (__int64)v29;
    NtfsSetIrpContextVcb((__int64)v29, *(_QWORD *)(*(_QWORD *)(v12 + 176) + 96LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext(v13, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    LOBYTE(v14) = 1;
    NtfsAcquirePagingShared(v13, v12, v14, 0LL);
    v15 = *(_QWORD *)(v12 + 512);
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 280) + 16LL )
      goto LABEL_23;
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
      v16 = 1;
      v24 = 1;
    }
    else
    {
      v16 = v24;
    }
    for ( i = v16; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, &v34, i);
      if ( v11 <= v35 )
        break;
      if ( v24 )
      {
        NtfsGetIoAtEof(v13, v12, FileOffseta->QuadPart, v6, 1, v26);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
      v24 = 1;
    }
    if ( v24 )
      FsRtlReleaseHeaderMutex(v12 + 112, v12 + 152);
    if ( FileObject[6]
      && (v18 = *(_BYTE *)(v12 + 5)) != 0
      && (v18 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v30, 1)) )
    {
      v19 = *(_QWORD *)(v12 + 32);
      v20 = v11 <= v19;
      v21 = FileOffseta;
      if ( v20 )
      {
LABEL_17:
        IoSetTopLevelIrp((PIRP)4);
        IoStatus->Status = 0;
        v25 = 0;
        CcMdlRead((PFILE_OBJECT)FileObject, v21, v6, MdlChain, IoStatus);
        v25 = 1;
        v22 = v27;
        NtfsUpdateFileTimestampsForAccess(FileObject, *v27, v32);
        IoSetTopLevelIrp(0LL);
LABEL_18:
        if ( *(_WORD *)v12 != 1794 )
          v12 = *v22;
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        goto LABEL_21;
      }
      if ( FileOffseta->QuadPart < v19 )
      {
        LODWORD(v6) = v19 - FileOffseta->LowPart;
        goto LABEL_17;
      }
      IoStatus->Status = -1073741807;
      IoStatus->Information = 0LL;
      v9 = v25;
      v13 = (__int64)v29;
    }
    else
    {
LABEL_23:
      v9 = 0;
    }
    v22 = v27;
    goto LABEL_18;
  }
  return 0;
}
