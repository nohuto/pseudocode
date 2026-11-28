/*
 * XREFs of NtfsMdlReadA @ 0x1C01125B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsGetTopLevelContextEx @ 0x1C00103F0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0013670 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0013A30 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0013B40 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011DB40 (NtfsUpdateFileTimestampsForAccess.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r12
  __int64 v15; // rax
  char v16; // al
  char i; // r8
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  char v22; // [rsp+30h] [rbp-2B8h] BYREF
  char v23; // [rsp+31h] [rbp-2B7h]
  char v24[6]; // [rsp+32h] [rbp-2B6h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-2B0h]
  _BYTE *v26; // [rsp+40h] [rbp-2A8h] BYREF
  ULONG v27; // [rsp+48h] [rbp-2A0h]
  PMDL *v28; // [rsp+50h] [rbp-298h]
  __int64 v29; // [rsp+58h] [rbp-290h]
  __int64 v30; // [rsp+60h] [rbp-288h]
  __int64 v31; // [rsp+68h] [rbp-280h] BYREF
  LONGLONG v32; // [rsp+78h] [rbp-270h]
  _BYTE v33[544]; // [rsp+80h] [rbp-268h] BYREF

  v27 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  v28 = MdlChain;
  v9 = 1;
  v23 = 1;
  v22 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v22);
  if ( TopLevelContext && (!v22 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) == 0) )
    return 0;
  if ( (_DWORD)v6 )
  {
    if ( TopLevelContext && v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      v23 = 1;
      return v9;
    }
    v32 = 0LL;
    v24[0] = 0;
    v22 = 0;
    memset(v33, 0, 0x218uLL);
    v26 = v33;
    v12 = v6 + FileOffset->QuadPart;
    v30 = FileObject[3];
    v13 = v30;
    v29 = FileObject[4];
    KeEnterCriticalRegion();
    memset(v33, 0, 0x218uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v26);
    v14 = (__int64)v26;
    NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 96LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v13 + 16) )
    {
      v9 = 0;
LABEL_40:
      NtfsCleanupIrpContext(v14, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingShared(v14, v13, 1u, 0LL);
    v15 = *(_QWORD *)(v13 + 512);
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v13 + 280) + 16LL )
      goto LABEL_36;
    if ( v12 <= *(_QWORD *)(v13 + 40) )
    {
      v16 = v22;
    }
    else
    {
      FsRtlAcquireHeaderMutex(v13 + 112, v13 + 152);
      v16 = 1;
      v22 = 1;
    }
    for ( i = v16; ; i = 1 )
    {
      NtfsGetScbFileSizes(v13, &v31, i);
      if ( v12 <= v32 )
        break;
      if ( v22 )
      {
        NtfsGetIoAtEof(v14, v13, FileOffseta->QuadPart, v6, 1, v24);
        break;
      }
      FsRtlAcquireHeaderMutex(v13 + 112, v13 + 152);
      v22 = 1;
    }
    if ( v22 )
      FsRtlReleaseHeaderMutex(v13 + 112, v13 + 152);
    if ( !FileObject[6]
      || (v18 = *(_BYTE *)(v13 + 5)) == 0
      || v18 == 2 && !NtfsFastIoCheckIfPossibleInternal(v14, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v27, 1) )
    {
LABEL_36:
      v9 = 0;
      goto LABEL_37;
    }
    v19 = *(_QWORD *)(v13 + 32);
    v20 = v12 <= v19;
    v21 = FileOffseta;
    if ( !v20 )
    {
      if ( FileOffseta->QuadPart >= v19 )
      {
        IoStatus->Status = -1073741807;
        IoStatus->Information = 0LL;
        v9 = v23;
        v14 = (__int64)v26;
LABEL_37:
        if ( *(_WORD *)v13 != 1794 )
          v13 = *(_QWORD *)(v13 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
        goto LABEL_40;
      }
      LODWORD(v6) = v19 - FileOffseta->LowPart;
    }
    IoSetTopLevelIrp((PIRP)4);
    IoStatus->Status = 0;
    v23 = 0;
    CcMdlRead((PFILE_OBJECT)FileObject, v21, v6, v28, IoStatus);
    v23 = 1;
    NtfsUpdateFileTimestampsForAccess(FileObject, *(_QWORD *)(v13 + 176), v29);
    IoSetTopLevelIrp(0LL);
    goto LABEL_37;
  }
  IoStatus->Status = 0;
  IoStatus->Information = 0LL;
  return v9;
}
