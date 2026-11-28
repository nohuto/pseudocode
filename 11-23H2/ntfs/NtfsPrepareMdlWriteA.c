/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C016A980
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
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0056300 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v6; // rbx
  PIRP TopLevelContext; // rax
  __int64 v10; // rsi
  __int64 v12; // rax
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r15
  LARGE_INTEGER *v27; // r12
  char v28; // al
  ULONG_PTR v29; // r15
  __int64 v30; // r15
  char v31; // r9
  signed __int64 v32; // rdx
  signed __int64 v33; // r9
  __int64 *v34; // rdi
  __int64 v35; // rdi
  _DWORD *v36; // r11
  __int64 *v37; // r13
  __int64 v38; // r10
  signed __int64 v39; // r10
  signed __int64 v40; // r11
  __int64 v41; // rdx
  signed __int64 v42; // r9
  signed __int64 v43; // r8
  __int64 v44; // rdx
  PLARGE_INTEGER v45; // rcx
  signed __int64 v46; // r10
  char v47; // [rsp+30h] [rbp-348h]
  bool v48; // [rsp+31h] [rbp-347h] BYREF
  char v49; // [rsp+32h] [rbp-346h]
  char v50; // [rsp+33h] [rbp-345h]
  PLARGE_INTEGER v51; // [rsp+38h] [rbp-340h]
  _DWORD *v52; // [rsp+40h] [rbp-338h]
  __int64 v53; // [rsp+48h] [rbp-330h]
  ULONG Lengtha; // [rsp+50h] [rbp-328h]
  LARGE_INTEGER FileOffseta; // [rsp+58h] [rbp-320h] BYREF
  __int64 *v56; // [rsp+60h] [rbp-318h]
  _BYTE *v57; // [rsp+68h] [rbp-310h] BYREF
  PIO_STATUS_BLOCK v58; // [rsp+70h] [rbp-308h]
  __int64 v59; // [rsp+78h] [rbp-300h]
  ULONG v60; // [rsp+80h] [rbp-2F8h]
  __int64 v61; // [rsp+88h] [rbp-2F0h]
  __int64 v62; // [rsp+90h] [rbp-2E8h]
  __int64 v63; // [rsp+98h] [rbp-2E0h]
  __int64 v64; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR v65; // [rsp+A8h] [rbp-2D0h]
  __int64 *v66; // [rsp+B0h] [rbp-2C8h]
  PMDL *v67; // [rsp+B8h] [rbp-2C0h]
  __int64 v68; // [rsp+C0h] [rbp-2B8h]
  __int64 v69; // [rsp+C8h] [rbp-2B0h]
  _QWORD *v70; // [rsp+D0h] [rbp-2A8h]
  LARGE_INTEGER *v71; // [rsp+D8h] [rbp-2A0h]
  __int64 v72; // [rsp+E0h] [rbp-298h]
  __int64 v73; // [rsp+E8h] [rbp-290h]
  char *v74; // [rsp+F0h] [rbp-288h]
  __int64 v75; // [rsp+F8h] [rbp-280h] BYREF
  __int64 v76; // [rsp+108h] [rbp-270h]
  _BYTE v77[544]; // [rsp+110h] [rbp-268h] BYREF

  v60 = a4;
  v6 = Length;
  Lengtha = Length;
  v51 = FileOffset;
  v70 = FileObject;
  v67 = MdlChain;
  v58 = IoStatus;
  v47 = 0;
  v48 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v48);
  if ( !TopLevelContext || v48 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) != 0 )
  {
    v10 = FileObject[3];
    v68 = v10;
    v64 = FileObject[4];
    v69 = v64;
    if ( TopLevelContext && v48 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
      return 0;
    if ( !*(_QWORD *)(v10 + 16) )
      return 0;
    v12 = *(_QWORD *)(v10 + 512);
    if ( v12 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    v13 = (_DWORD *)(v10 + 192);
    v52 = (_DWORD *)(v10 + 192);
    if ( (*(_DWORD *)(v10 + 192) & 0x10) != 0 )
    {
      v14 = *(_QWORD *)(v10 + 176);
      v15 = *(_QWORD *)(v14 + 320);
      if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
        return 0;
    }
    v62 = v10 + 280;
    v74 = (char *)(FileObject + 5);
    if ( FileObject[5] != *(_QWORD *)(v10 + 280) + 16LL )
      return 0;
    v16 = 0LL;
    v63 = 0LL;
    v76 = 0LL;
    v48 = 0;
    v49 = 0;
    v58->Status = 0;
    if ( !(_DWORD)v6 )
      return v47;
    memset(v77, 0, sizeof(v77));
    v57 = v77;
    KeEnterCriticalRegion();
    memset(v77, 0, sizeof(v77));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v57);
    v56 = (__int64 *)(v10 + 176);
    NtfsSetIrpContextVcb((__int64)v57, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 96LL));
    v65 = v6;
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v61 = v18;
    FileOffseta = v17;
    LOBYTE(v19) = 1;
    v50 = NtfsCheckCompressAndAcquirePagingResource(v20, v10, v19);
    if ( (*v13 & 0x10) != 0 )
    {
      v21 = *v56;
      v22 = *(_QWORD *)(*v56 + 320);
      if ( !v22 || !*(_QWORD *)(v22 + 24) )
      {
        v23 = *(_DWORD *)(v21 + 4);
        if ( (v23 & 0x20100) == 0
          && ((v23 & 0x20000000) != 0 || (v23 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v21)) )
        {
          v24 = v10 + 152;
          v53 = v10 + 152;
          v25 = v10 + 112;
          v51 = (PLARGE_INTEGER)(v10 + 112);
          goto LABEL_55;
        }
      }
    }
    if ( FileOffset->QuadPart < 0 || v18 > *(_QWORD *)(v10 + 40) )
    {
      v26 = v10 + 152;
      v59 = v10 + 152;
      v27 = (LARGE_INTEGER *)(v10 + 112);
      FsRtlAcquireHeaderMutex(v10 + 112, v10 + 152);
      v28 = 1;
      v49 = 1;
    }
    else
    {
      v26 = v10 + 152;
      v59 = v10 + 152;
      v27 = (LARGE_INTEGER *)(v10 + 112);
      v28 = 0;
    }
    v71 = v27;
    v73 = v26;
    while ( 1 )
    {
      NtfsGetScbFileSizes(v10, &v75, v28);
      if ( v51->QuadPart >= 0 && v18 <= v76 )
        break;
      if ( v49 )
      {
        v29 = v65;
        NtfsGetIoAtEof((__int64)v57, v10, v51->QuadPart, v65, 1, &v48);
        if ( v48 )
        {
          if ( v51->QuadPart < 0 )
            FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
          v18 = v29 + FileOffseta.QuadPart;
          v61 = v29 + FileOffseta.QuadPart;
          v16 = *(_QWORD *)(v10 + 32);
          v63 = v16;
          if ( (__int64)(v29 + FileOffseta.QuadPart) > v16 )
          {
            if ( v18 > *(_QWORD *)(v10 + 24) )
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            v61 = v18;
          }
        }
        break;
      }
      FsRtlAcquireHeaderMutex(v27, v26);
      v28 = 1;
      v49 = 1;
    }
    v30 = v18;
    v72 = v18;
    if ( v49 )
      FsRtlReleaseHeaderMutex(v27, v10 + 152);
    v24 = v10 + 152;
    v53 = v10 + 152;
    v25 = (__int64)v27;
    v51 = v27;
    if ( !FileObject[6] )
      goto LABEL_54;
    v31 = *(_BYTE *)(v10 + 5);
    v53 = v10 + 152;
    v51 = v27;
    if ( !v31
      || (v53 = v10 + 152, v51 = v27, v18 > *(_QWORD *)(v10 + 24))
      || (v66 = (__int64 *)(v10 + 40), v53 = v10 + 152, v51 = v27, FileOffseta.QuadPart > *(_QWORD *)(v10 + 40)) )
    {
LABEL_54:
      v13 = v52;
LABEL_55:
      v47 = 0;
      if ( !v48 )
      {
LABEL_106:
        v34 = v56;
        goto LABEL_107;
      }
      FsRtlAcquireHeaderMutex(v25, v24);
      if ( (*v13 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v16 )
        goto LABEL_104;
      v32 = v16;
      if ( v16 >= *(_QWORD *)(v10 + 448) )
        v32 = *(_QWORD *)(v10 + 448);
      if ( v32 <= *(_QWORD *)(v10 + 40) )
        goto LABEL_104;
      if ( (*v13 & 0x20000) != 0 )
      {
        v33 = *(_QWORD *)(v10 + 448);
        if ( v33 < v32 )
        {
LABEL_102:
          *(_QWORD *)(v10 + 448) = v32;
          goto LABEL_103;
        }
        if ( *(_QWORD *)(v10 + 40) > v32 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v62 + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v46 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v33 )
              *(_QWORD *)(v10 + 448) = v46;
            goto LABEL_103;
          }
          goto LABEL_102;
        }
      }
LABEL_103:
      *(_QWORD *)(v10 + 40) = v32;
LABEL_104:
      *(_QWORD *)(v10 + 32) = v16;
      v44 = v53;
      v45 = v51;
      goto LABEL_105;
    }
    if ( v31 == 2 )
    {
      v53 = v10 + 152;
      v51 = v27;
      if ( !NtfsFastIoCheckIfPossibleInternal((__int64)v57, (_FILE_OBJECT *)FileObject, &FileOffseta, Lengtha, v60, 0) )
      {
        v24 = v53;
        v25 = (__int64)v27;
        goto LABEL_54;
      }
    }
    IoSetTopLevelIrp((PIRP)4);
    CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, Lengtha, v67, v58);
    v47 = 1;
    IoSetTopLevelIrp(0LL);
    v53 = v59;
    v51 = v27;
    v34 = v56;
    NtfsUpdateFileTimestampsForModification((__int64)FileObject, *v56, v64);
    v58->Information = v65;
    if ( !v48 )
    {
LABEL_107:
      if ( v50 )
      {
        if ( *(_WORD *)v10 != 1794 )
          v10 = *v34;
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
      }
      NtfsCleanupIrpContext((__int64)v57, 0);
      KeLeaveCriticalRegion();
      return v47;
    }
    v35 = v59;
    FsRtlAcquireHeaderMutex(v27, v59);
    *((_DWORD *)FileObject + 20) |= 0x2000u;
    v36 = v52;
    v37 = v66;
    if ( (*v52 & 0x20000) != 0 )
    {
      v38 = *v66;
      if ( v18 <= *v66 )
      {
LABEL_78:
        v41 = *(_QWORD *)(v10 + 32);
        if ( v18 <= v41 )
        {
LABEL_96:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 8LL) + 8LL) = v41;
          v44 = v35;
          v45 = v27;
LABEL_105:
          FsRtlReleaseHeaderMutex(v45, v44);
          goto LABEL_106;
        }
        if ( (*v36 & 0x20000) == 0 )
          goto LABEL_95;
        if ( v18 >= *(_QWORD *)(v10 + 448) )
          v30 = *(_QWORD *)(v10 + 448);
        if ( v30 <= v38 )
        {
LABEL_95:
          *(_QWORD *)(v10 + 32) = v18;
          v41 = v18;
          goto LABEL_96;
        }
        if ( (*v36 & 0x20000) != 0 )
        {
          v42 = *(_QWORD *)(v10 + 448);
          if ( v42 < v30 )
          {
LABEL_93:
            *(_QWORD *)(v10 + 448) = v30;
            goto LABEL_94;
          }
          if ( *v37 > v30 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v62 + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v43 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v43 < v42 )
                *(_QWORD *)(v10 + 448) = v43;
              goto LABEL_94;
            }
            goto LABEL_93;
          }
        }
LABEL_94:
        *v37 = v30;
        goto LABEL_95;
      }
    }
    if ( (*v52 & 0x20000) != 0 )
    {
      v39 = *(_QWORD *)(v10 + 448);
      if ( v39 >= v18 )
      {
        if ( *v66 <= v18 )
          goto LABEL_77;
        if ( *(_QWORD *)(*(_QWORD *)v62 + 16LL) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v10 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v40 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v39 )
              *(_QWORD *)(v10 + 448) = v40;
            v36 = v52;
          }
          goto LABEL_77;
        }
      }
      *(_QWORD *)(v10 + 448) = v18;
    }
LABEL_77:
    *v37 = v18;
    v38 = v18;
    goto LABEL_78;
  }
  return 0;
}
