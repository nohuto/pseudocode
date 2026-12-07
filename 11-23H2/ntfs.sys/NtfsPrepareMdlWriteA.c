/*
 * XREFs of NtfsPrepareMdlWriteA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsGetTopLevelContextEx
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 */

char __fastcall NtfsPrepareMdlWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v6; // rbx
  PIRP TopLevelContext; // rax
  LARGE_INTEGER *FsContext; // rsi
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER *v13; // r15
  LARGE_INTEGER v14; // rcx
  __int64 v15; // rax
  __int64 QuadPart; // rdi
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r15
  __int64 v26; // r12
  char v27; // al
  ULONG_PTR v28; // r15
  __int64 v29; // r15
  char v30; // r9
  signed __int64 v31; // rdx
  signed __int64 v32; // r9
  PVOID *v33; // rdi
  __int64 v34; // rdi
  LARGE_INTEGER *v35; // r11
  __int64 *v36; // r13
  __int64 v37; // r10
  signed __int64 v38; // r10
  signed __int64 v39; // r11
  __int64 v40; // rdx
  signed __int64 v41; // r9
  signed __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  signed __int64 v45; // r10
  char v46; // [rsp+30h] [rbp-348h]
  bool v47; // [rsp+31h] [rbp-347h] BYREF
  char v48; // [rsp+32h] [rbp-346h]
  BOOLEAN v49; // [rsp+33h] [rbp-345h]
  PLARGE_INTEGER v50; // [rsp+38h] [rbp-340h]
  LARGE_INTEGER *v51; // [rsp+40h] [rbp-338h]
  __int64 v52; // [rsp+48h] [rbp-330h]
  ULONG Lengtha; // [rsp+50h] [rbp-328h]
  LARGE_INTEGER FileOffseta; // [rsp+58h] [rbp-320h] BYREF
  __int64 *v55; // [rsp+60h] [rbp-318h]
  _LIST_ENTRY *v56; // [rsp+68h] [rbp-310h] BYREF
  PIO_STATUS_BLOCK v57; // [rsp+70h] [rbp-308h]
  LARGE_INTEGER *v58; // [rsp+78h] [rbp-300h]
  ULONG v59; // [rsp+80h] [rbp-2F8h]
  __int64 v60; // [rsp+88h] [rbp-2F0h]
  LARGE_INTEGER *v61; // [rsp+90h] [rbp-2E8h]
  __int64 v62; // [rsp+98h] [rbp-2E0h]
  PVOID FsContext2; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR v64; // [rsp+A8h] [rbp-2D0h]
  __int64 *v65; // [rsp+B0h] [rbp-2C8h]
  PMDL *v66; // [rsp+B8h] [rbp-2C0h]
  LARGE_INTEGER *v67; // [rsp+C0h] [rbp-2B8h]
  PVOID v68; // [rsp+C8h] [rbp-2B0h]
  PFILE_OBJECT v69; // [rsp+D0h] [rbp-2A8h]
  __int64 v70; // [rsp+D8h] [rbp-2A0h]
  __int64 v71; // [rsp+E0h] [rbp-298h]
  __int64 v72; // [rsp+E8h] [rbp-290h]
  PSECTION_OBJECT_POINTERS *p_SectionObjectPointer; // [rsp+F0h] [rbp-288h]
  __int64 v74; // [rsp+F8h] [rbp-280h] BYREF
  __int64 v75; // [rsp+108h] [rbp-270h]
  _BYTE v76[544]; // [rsp+110h] [rbp-268h] BYREF

  v59 = a4;
  v6 = Length;
  Lengtha = Length;
  v50 = FileOffset;
  v69 = FileObject;
  v66 = MdlChain;
  v57 = IoStatus;
  v46 = 0;
  v47 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v47);
  if ( !TopLevelContext || v47 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
  {
    FsContext = (LARGE_INTEGER *)FileObject->FsContext;
    v67 = FsContext;
    FsContext2 = FileObject->FsContext2;
    v68 = FsContext2;
    if ( TopLevelContext && v47 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite(FileObject, FileOffset, v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite(FileObject, v6, 1u, 0) )
    {
      return 0;
    }
    if ( !CcCopyWriteWontFlush(FileObject, FileOffset, v6) )
    {
      return 0;
    }
    if ( !FsContext[2].QuadPart )
    {
      return 0;
    }
    v12 = FsContext[64];
    if ( v12.QuadPart )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12.QuadPart + 64) + 4LL) & 1) != 0 )
      {
        return 0;
      }
    }
    v13 = FsContext + 24;
    v51 = FsContext + 24;
    if ( (FsContext[24].LowPart & 0x10) != 0 )
    {
      v14 = FsContext[22];
      v15 = *(_QWORD *)(v14.QuadPart + 328);
      if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14.QuadPart + 4) & 0x20020100) == 0x20000000 )
      {
        return 0;
      }
    }
    v61 = FsContext + 35;
    p_SectionObjectPointer = &FileObject->SectionObjectPointer;
    if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(FsContext[35].QuadPart + 16) )
    {
      return 0;
    }
    QuadPart = 0LL;
    v62 = 0LL;
    v75 = 0LL;
    v47 = 0;
    v48 = 0;
    v57->Status = 0;
    if ( !(_DWORD)v6 )
    {
      return v46;
    }
    memset(v76, 0, sizeof(v76));
    v56 = (_LIST_ENTRY *)v76;
    KeEnterCriticalRegion();
    memset(v76, 0, sizeof(v76));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v56);
    v55 = (__int64 *)&FsContext[22];
    NtfsSetIrpContextVcb((__int64)v56, *(_QWORD *)(FsContext[22].QuadPart + 96));
    v64 = v6;
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v60 = v18;
    FileOffseta = v17;
    v49 = NtfsCheckCompressAndAcquirePagingResource(v19, (__int64)FsContext, 1u);
    if ( (v13->LowPart & 0x10) != 0 )
    {
      v20 = *v55;
      v21 = *(_QWORD *)(*v55 + 328);
      if ( !v21 || !*(_QWORD *)(v21 + 24) )
      {
        v22 = *(_DWORD *)(v20 + 4);
        if ( (v22 & 0x20100) == 0
          && ((v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v20)) )
        {
          v23 = (__int64)&FsContext[19];
          v52 = (__int64)&FsContext[19];
          v24 = (__int64)&FsContext[14];
          v50 = FsContext + 14;
          goto LABEL_55;
        }
      }
    }
    if ( FileOffset->QuadPart < 0 || v18 > FsContext[5].QuadPart )
    {
      v25 = (__int64)&FsContext[19];
      v58 = FsContext + 19;
      v26 = (__int64)&FsContext[14];
      FsRtlAcquireHeaderMutex((__int64)&FsContext[14], (__int64)&FsContext[19]);
      v27 = 1;
      v48 = 1;
    }
    else
    {
      v25 = (__int64)&FsContext[19];
      v58 = FsContext + 19;
      v26 = (__int64)&FsContext[14];
      v27 = 0;
    }
    v70 = v26;
    v72 = v25;
    while ( 1 )
    {
      NtfsGetScbFileSizes((__int64)FsContext, &v74, v27);
      if ( v50->QuadPart >= 0 && v18 <= v75 )
      {
        break;
      }
      if ( v48 )
      {
        v28 = v64;
        NtfsGetIoAtEof((__int64)v56, (__int64)FsContext, v50->QuadPart, v64, 1, &v47);
        if ( v47 )
        {
          if ( v50->QuadPart < 0 )
          {
            FileOffseta = FsContext[4];
          }
          v18 = v28 + FileOffseta.QuadPart;
          v60 = v28 + FileOffseta.QuadPart;
          QuadPart = FsContext[4].QuadPart;
          v62 = QuadPart;
          if ( (__int64)(v28 + FileOffseta.QuadPart) > QuadPart )
          {
            if ( v18 > FsContext[3].QuadPart )
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v60 = v18;
          }
        }
        break;
      }
      FsRtlAcquireHeaderMutex(v26, v25);
      v27 = 1;
      v48 = 1;
    }
    v29 = v18;
    v71 = v18;
    if ( v48 )
    {
      FsRtlReleaseHeaderMutex(v26, (__int64)&FsContext[19]);
    }
    v23 = (__int64)&FsContext[19];
    v52 = (__int64)&FsContext[19];
    v24 = v26;
    v50 = (PLARGE_INTEGER)v26;
    if ( !FileObject->PrivateCacheMap )
    {
      goto LABEL_54;
    }
    v30 = BYTE5(FsContext->QuadPart);
    v52 = (__int64)&FsContext[19];
    v50 = (PLARGE_INTEGER)v26;
    if ( !v30
      || (v52 = (__int64)&FsContext[19], v50 = (PLARGE_INTEGER)v26, v18 > FsContext[3].QuadPart)
      || (v65 = (__int64 *)&FsContext[5],
          v52 = (__int64)&FsContext[19],
          v50 = (PLARGE_INTEGER)v26,
          FileOffseta.QuadPart > FsContext[5].QuadPart) )
    {
LABEL_54:
      v13 = v51;
LABEL_55:
      v46 = 0;
      if ( !v47 )
      {
LABEL_106:
        v33 = (PVOID *)v55;
        goto LABEL_107;
      }
      FsRtlAcquireHeaderMutex(v24, v23);
      if ( (v13->LowPart & 0x20000) == 0 || FsContext[4].QuadPart >= QuadPart )
      {
        goto LABEL_104;
      }
      v31 = QuadPart;
      if ( QuadPart >= FsContext[56].QuadPart )
      {
        v31 = FsContext[56].QuadPart;
      }
      if ( v31 <= FsContext[5].QuadPart )
      {
        goto LABEL_104;
      }
      if ( (v13->LowPart & 0x20000) != 0 )
      {
        v32 = FsContext[56].QuadPart;
        if ( v32 < v31 )
        {
LABEL_102:
          FsContext[56].QuadPart = v31;
          goto LABEL_103;
        }
        if ( FsContext[5].QuadPart > v31 )
        {
          if ( *(_QWORD *)(v61->QuadPart + 16) && v31 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v45 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v45 < v32 )
            {
              FsContext[56].QuadPart = v45;
            }
            goto LABEL_103;
          }
          goto LABEL_102;
        }
      }
LABEL_103:
      FsContext[5].QuadPart = v31;
LABEL_104:
      FsContext[4].QuadPart = QuadPart;
      v43 = v52;
      v44 = (__int64)v50;
      goto LABEL_105;
    }
    if ( v30 == 2 )
    {
      v52 = (__int64)&FsContext[19];
      v50 = (PLARGE_INTEGER)v26;
      if ( !NtfsFastIoCheckIfPossibleInternal(v56, FileObject, &FileOffseta, Lengtha, v59, 0) )
      {
        v23 = v52;
        v24 = v26;
        goto LABEL_54;
      }
    }
    IoSetTopLevelIrp((PIRP)4);
    CcPrepareMdlWrite(FileObject, &FileOffseta, Lengtha, v66, v57);
    v46 = 1;
    IoSetTopLevelIrp(0LL);
    v52 = (__int64)v58;
    v50 = (PLARGE_INTEGER)v26;
    v33 = (PVOID *)v55;
    NtfsUpdateFileTimestampsForModification((__int64)FileObject, *v55, (__int64)FsContext2);
    v57->Information = v64;
    if ( !v47 )
    {
LABEL_107:
      if ( v49 )
      {
        if ( LOWORD(FsContext->LowPart) != 1794 )
        {
          FsContext = (LARGE_INTEGER *)*v33;
        }
        ExReleaseResourceLite((PERESOURCE)FsContext[14].QuadPart);
      }
      NtfsCleanupIrpContext((__int64)v56, 0);
      KeLeaveCriticalRegion();
      return v46;
    }
    v34 = (__int64)v58;
    FsRtlAcquireHeaderMutex(v26, (__int64)v58);
    FileObject->Flags |= 0x2000u;
    v35 = v51;
    v36 = v65;
    if ( (v51->LowPart & 0x20000) != 0 )
    {
      v37 = *v65;
      if ( v18 <= *v65 )
      {
LABEL_78:
        v40 = FsContext[4].QuadPart;
        if ( v18 <= v40 )
        {
LABEL_96:
          *((_QWORD *)(*p_SectionObjectPointer)->SharedCacheMap + 1) = v40;
          v43 = v34;
          v44 = v26;
LABEL_105:
          FsRtlReleaseHeaderMutex(v44, v43);
          goto LABEL_106;
        }
        if ( (v35->LowPart & 0x20000) == 0 )
        {
          goto LABEL_95;
        }
        if ( v18 >= FsContext[56].QuadPart )
        {
          v29 = FsContext[56].QuadPart;
        }
        if ( v29 <= v37 )
        {
LABEL_95:
          FsContext[4].QuadPart = v18;
          v40 = v18;
          goto LABEL_96;
        }
        if ( (v35->LowPart & 0x20000) != 0 )
        {
          v41 = FsContext[56].QuadPart;
          if ( v41 < v29 )
          {
LABEL_93:
            FsContext[56].QuadPart = v29;
            goto LABEL_94;
          }
          if ( *v36 > v29 )
          {
            if ( *(_QWORD *)(v61->QuadPart + 16) && v29 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v42 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v42 < v41 )
              {
                FsContext[56].QuadPart = v42;
              }
              goto LABEL_94;
            }
            goto LABEL_93;
          }
        }
LABEL_94:
        *v36 = v29;
        goto LABEL_95;
      }
    }
    if ( (v51->LowPart & 0x20000) != 0 )
    {
      v38 = FsContext[56].QuadPart;
      if ( v38 >= v18 )
      {
        if ( *v65 <= v18 )
        {
          goto LABEL_77;
        }
        if ( *(_QWORD *)(v61->QuadPart + 16) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            FsContext[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v39 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v38 )
            {
              FsContext[56].QuadPart = v39;
            }
            v35 = v51;
          }
          goto LABEL_77;
        }
      }
      FsContext[56].QuadPart = v18;
    }
LABEL_77:
    *v36 = v18;
    v37 = v18;
    goto LABEL_78;
  }
  return 0;
}
