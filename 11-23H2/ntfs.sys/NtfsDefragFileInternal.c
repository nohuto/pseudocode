/*
 * XREFs of NtfsDefragFileInternal
 * Callers:
 *     NtfsDefragFile
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     LfsSetDefragLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCallStorageDriver
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCleanupAttributeContext
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeIoContext
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPersistDelayedAllocation
 *     NtfsPreAllocateClusters
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsPurgeFileRecordCache
 *     NtfsPushIndexRoot
 *     NtfsRaiseStatusInternal
 *     NtfsReallocateRange
 *     NtfsReleaseAllFiles
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsReleaseRangeInternal
 *     NtfsReleaseVcb
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v8; // r12
  __int64 *v9; // rbx
  __int64 v10; // r13
  char v11; // r14
  __int64 i; // rcx
  __int64 v13; // rax
  signed int v14; // r12d
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  _KEVENT *PoolWithTag; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v25; // rax
  char v26; // r14
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  _QWORD *v31; // rax
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // cx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  ULONG v40; // r12d
  PVOID v41; // rbx
  _MDL *v42; // rax
  _MDL *v43; // rbx
  unsigned int v44; // ecx
  __int64 v45; // rcx
  char v46; // r14
  char v47; // di
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // ecx
  BOOLEAN v56; // r8
  int v57; // eax
  __int64 v58; // rcx
  NTSTATUS v59; // edx
  __int64 v60; // r10
  int v61; // eax
  __int64 v62; // rdx
  unsigned __int16 v63; // ax
  unsigned __int16 v64; // cx
  char v65; // al
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rdx
  char v69; // cl
  ULONG v70; // r12d
  __int64 v71; // rbx
  unsigned __int64 *v72; // r12
  signed int v73; // eax
  unsigned int v74; // r13d
  __int64 v75; // rdx
  __int64 v76; // r13
  __int64 v77; // rax
  __int64 v78; // r13
  char v79; // al
  char v80; // cl
  __int16 v81; // ax
  _IRP *v82; // rbx
  LONGLONG v83; // rcx
  LONGLONG v84; // rax
  unsigned int v85; // eax
  __int64 *v86; // rbx
  __int64 v87; // rcx
  _QWORD *v88; // rdx
  _QWORD *v89; // rax
  __int64 v90; // r8
  bool v91; // zf
  __int64 v92; // r14
  PVOID v93; // rbx
  NTSTATUS Status; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-308h]
  ULONG64 BytesReada; // [rsp+30h] [rbp-308h]
  char v99; // [rsp+80h] [rbp-2B8h]
  char v100; // [rsp+81h] [rbp-2B7h]
  char v101; // [rsp+84h] [rbp-2B4h]
  int v102; // [rsp+88h] [rbp-2B0h]
  bool v103[4]; // [rsp+8Ch] [rbp-2ACh] BYREF
  __int64 *v104; // [rsp+90h] [rbp-2A8h]
  PVOID P; // [rsp+A0h] [rbp-298h] BYREF
  ULONG v106; // [rsp+A8h] [rbp-290h] BYREF
  unsigned int v107; // [rsp+ACh] [rbp-28Ch]
  int v108; // [rsp+B0h] [rbp-288h]
  __int64 v109; // [rsp+B8h] [rbp-280h]
  PMDL Mdl; // [rsp+C0h] [rbp-278h] BYREF
  NTSTATUS v111; // [rsp+C8h] [rbp-270h] BYREF
  int v112; // [rsp+CCh] [rbp-26Ch]
  __int64 v113; // [rsp+D0h] [rbp-268h]
  int v114; // [rsp+D8h] [rbp-260h]
  __int64 v115; // [rsp+E0h] [rbp-258h]
  int v116[2]; // [rsp+E8h] [rbp-250h]
  __int64 v117; // [rsp+F0h] [rbp-248h]
  __int64 v118; // [rsp+F8h] [rbp-240h]
  LONGLONG v119; // [rsp+100h] [rbp-238h] BYREF
  LONGLONG v120; // [rsp+108h] [rbp-230h] BYREF
  __int64 v121; // [rsp+110h] [rbp-228h]
  _IRP *MasterIrp; // [rsp+118h] [rbp-220h]
  __int64 v123; // [rsp+120h] [rbp-218h]
  __int128 v124; // [rsp+130h] [rbp-208h]
  __int64 v125; // [rsp+140h] [rbp-1F8h]
  _IRP *v126; // [rsp+148h] [rbp-1F0h]
  PVOID v127; // [rsp+150h] [rbp-1E8h]
  __int64 v128[2]; // [rsp+160h] [rbp-1D8h]
  __int128 v129; // [rsp+170h] [rbp-1C8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v131; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v132; // [rsp+1A0h] [rbp-198h]
  __int64 v133[12]; // [rsp+1B0h] [rbp-188h] BYREF
  _OWORD v134[3]; // [rsp+210h] [rbp-128h] BYREF
  __int64 v135; // [rsp+240h] [rbp-F8h]
  __int128 v136; // [rsp+250h] [rbp-E8h]
  _BYTE v137[96]; // [rsp+260h] [rbp-D8h] BYREF
  __int128 v138; // [rsp+2C0h] [rbp-78h] BYREF
  __int64 v139; // [rsp+2D0h] [rbp-68h]
  __int128 v140; // [rsp+2D8h] [rbp-60h] BYREF
  __int128 v141; // [rsp+2E8h] [rbp-50h]

  v118 = a4;
  v5 = a3;
  v115 = (__int64)a2;
  v125 = a1;
  v126 = a2;
  v113 = a3;
  v8 = a5;
  v109 = a5;
  v9 = (__int64 *)(a3 + 176);
  v104 = (__int64 *)(a3 + 176);
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  *(_QWORD *)v116 = v10;
  v123 = v10;
  Mdl = 0LL;
  IoStatus = 0LL;
  P = 0LL;
  memset(v137, 0, 0x5CuLL);
  v131 = 0LL;
  v132 = 0LL;
  MasterIrp = 0LL;
  v127 = 0LL;
  v99 = 0;
  v11 = 9;
  if ( !v118 )
  {
    v11 = 1;
  }
  v100 = v11;
  memset(v133, 0, 0x58uLL);
  v13 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v13 )
  {
    v14 = 0;
LABEL_5:
    v11 = v100;
    v15 = v99;
    goto LABEL_296;
  }
  v16 = *(unsigned int *)(a5 + 24);
  v121 = v16;
  v128[0] = a5 + 16;
  v17 = *(_QWORD *)(a5 + 16);
  v18 = *(_QWORD *)(v10 + 296);
  if ( v17 + v13 > v18 )
  {
    v16 = v18 - v17;
    v121 = v18 - v17;
  }
  if ( !*(_BYTE *)(v5 + 444) || *(_DWORD *)(v5 + 248) != 128 )
  {
    v19 = (__int64)(*(_QWORD *)(v5 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v20 = *(_QWORD *)(a5 + 8);
    if ( v20 >= v19 )
    {
      v121 = 0LL;
      v16 = 0LL;
    }
    else
    {
      v21 = v19 - v20;
      if ( v16 >= v21 )
      {
        v16 = v21;
      }
      v121 = v16;
    }
  }
  if ( v16 > 0 )
  {
    v111 = 0;
    v139 = 0LL;
    v138 = 0x100000002uLL;
    v22 = *(_QWORD *)(v5 + 184);
    *((_QWORD *)&v138 + 1) = v17 << *(_BYTE *)(v22 + 488);
    v139 = v16 << *(_BYTE *)(v22 + 488);
    PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'DFtN');
    v127 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    v25 = a2->Tail.Overlay.CurrentStackLocation;
    v25[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
    v25[-1].Context = PoolWithTag;
    v25[-1].Control = 0;
    v25[-1].Control = 64;
    v25[-1].Control = -64;
    v25[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    a2->AssociatedIrp.MasterIrp = (_IRP *)&v138;
    v26 = v11 | 4;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = 24;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685324;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v27 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 184) + 224LL),
            a2,
            *(_QWORD *)(v5 + 184),
            v5,
            0LL,
            &v111);
    if ( v27 >= 0 )
    {
      v27 = v111;
    }
    if ( v27 == 259 )
    {
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    v11 = v26 & 0xFB;
    v100 = v11;
    v9 = v104;
  }
  if ( (*(_DWORD *)(*v9 + 4) & 0x20100) != 0 )
  {
    v11 &= ~8u;
    v100 = v11;
    NtfsAcquireExclusiveVcb(a1, v10, 1);
    v99 = 32;
    v28 = *(_DWORD *)(v10 + 4);
    if ( (v28 & 1) == 0 )
    {
      i = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v14 = -1073741202;
        goto LABEL_5;
      }
      v29 = 806160;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v29);
      goto LABEL_26;
    }
    if ( (v28 & 0x20) != 0 )
    {
      i = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v14 = -1073741431;
        goto LABEL_5;
      }
      v30 = 806170;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v30);
      goto LABEL_31;
    }
  }
  v31 = (_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 248) != 160 && (*(_QWORD *)&v124 = v5 + 16, *v31)
    || (*(_QWORD *)&v124 = v5 + 16, v11 &= ~8u, v100 = v11, *v31) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v118 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, v5, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v99 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, v5, *(_BYTE *)(a1 + 12) & 1);
      v99 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *v9, v5, 8);
  v15 = v99 | 4;
  v99 |= 4u;
  v112 = *(_DWORD *)(v5 + 496);
  i = v118;
  if ( (v112 & 2) != 0 && v118 )
  {
    if ( (*(_DWORD *)(v118 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 248LL);
        v33 = *(_WORD *)(v32 + 6);
        if ( v33 > 0x40u || (v33 & 1) != 0 )
        {
          v34 = 0;
          LODWORD(v117) = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          LODWORD(v117) = v34;
        }
        *(_QWORD *)&v124 = v34;
        *((_QWORD *)&v124 + 1) = v32 + 32;
        *(_OWORD *)v128 = v124;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v5 + 256) >> 1,
          &deviosup_c19789,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4D5Fu);
      }
      v14 = -1073741790;
      goto LABEL_5;
    }
    v8 = v109;
  }
  if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
  {
    v11 &= ~8u;
    v100 = v11;
  }
  if ( (v15 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v118 + 8) & 0x100) == 0) )
  {
    v35 = v5;
    if ( *(_WORD *)v5 != 1794 )
    {
      v35 = *v9;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
    NtfsReleaseFcbEx(a1, *v9, 0);
    NtfsAcquirePagingResourceExclusive(a1, v5, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *v9, v5, 8);
    v15 = v15 & 0xE3 | 0xC;
    v99 = v15;
    if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
    {
      v11 &= ~8u;
      v100 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v118 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v118 + 8), 0x100u);
      ++*(_DWORD *)(v5 + 432);
    }
    if ( (v15 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)v124);
      v15 = v15 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *v9, 0);
    v15 &= ~4u;
    v99 = v15;
  }
  v36 = *(_DWORD *)(v5 + 496);
  if ( (v36 & 0x10000) != 0 )
  {
    i = 0LL;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_26;
    }
    v29 = 806336;
    goto LABEL_25;
  }
  if ( (v36 & 0x4000000) != 0 )
  {
    i = 0LL;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_31;
    }
    v30 = 806346;
    goto LABEL_30;
  }
  v37 = v5 + 256;
  if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *v9,
            (int *)(*v9 + 8),
            *(unsigned int *)(v5 + 248),
            (PCUNICODE_STRING)(v5 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v133) )
    {
      v14 = 0;
      goto LABEL_296;
    }
    NtfsUpdateScbFromAttribute(a1, v5, v133[0]);
  }
  if ( *(_DWORD *)(v5 + 248) == 160 )
  {
    if ( !*(_DWORD *)(v5 + 720) )
    {
      NtfsCleanupAttributeContext(v37, v133);
      memset(v133, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *v9,
              (int *)(*v9 + 8),
              144LL,
              (PCUNICODE_STRING)(v5 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v133) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *v9 + 8,
          0x77000C4E0ELL,
          0,
          (__int64 *)(*v9 + 8),
          *v9,
          *(_DWORD *)(v5 + 248),
          *(_WORD *)(v5 + 256) >> 1,
          *(void **)(v5 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4E0ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC4E0Eu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v9 + 8), *v9, 806414LL);
      }
      NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, v5, v133[0], 0);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
    {
      NtfsPushIndexRoot(a1, v5);
    }
    *(_DWORD *)(a1 + 4) |= 0x8000u;
    v11 = v100;
    v15 = v99;
  }
  NtfsCleanupAttributeContext(v37, v133);
  i = (unsigned int)*(char *)(v10 + 488);
  if ( (*(_DWORD *)(v5 + 192) & 8) == 0 && *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v8 + 8) << *(_BYTE *)(v10 + 488) )
  {
    v38 = (unsigned __int64)*(unsigned int *)(v8 + 24) << *(_BYTE *)(v10 + 488);
    v39 = v38;
    if ( v38 > 0x100000 )
    {
      v39 = 0x100000LL;
    }
    if ( v39 <= *(unsigned int *)(v10 + 356) )
    {
      LODWORD(v38) = *(_DWORD *)(v10 + 356);
    }
    else if ( v38 > 0x100000 )
    {
      LODWORD(v38) = 0x100000;
    }
    v40 = v38;
    v106 = v38;
    v41 = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v38, 'DFtN');
    P = v41;
    if ( v41 )
    {
      v42 = IoAllocateMdl(v41, v40, 0, 0, 0LL);
      v43 = v42;
      Mdl = v42;
      if ( v42 )
      {
        MmBuildMdlForNonPagedPool(v42);
        MmMdlPageContentsState(v43, MmMdlPageContentsInvariant);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
    }
    if ( !P )
    {
      v11 |= 2u;
      v100 = v11;
      if ( (*(_DWORD *)(v5 + 496) & 8) != 0 || (v15 & 1) != 0 )
      {
        v44 = *(_DWORD *)(*(_QWORD *)(v10 + 5592) + 144LL);
      }
      else
      {
        v44 = dword_1C00A8488;
      }
      v106 = v44;
      if ( v44 < *(_DWORD *)(v10 + 356) )
      {
        v44 = *(_DWORD *)(v10 + 356);
      }
      v106 = v44;
    }
    NtfsInitializeIoContext(a1, v137, 0);
    v114 = 10;
    if ( (v15 & 0x18) != 0 )
    {
      v45 = v5;
      if ( *(_WORD *)v5 != 1794 )
      {
        v45 = *v104;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
      v15 &= 0xE7u;
      v99 = v15;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *v104, 0);
      v15 &= ~4u;
      v99 = v15;
    }
    if ( (v15 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v15 &= ~0x20u;
      v99 = v15;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v11 = v100;
      v15 = v99;
    }
    v14 = 0;
    v102 = 0;
    while ( 1 )
    {
      if ( v14 || !*(_DWORD *)(v109 + 24) )
      {
        goto LABEL_296;
      }
      v119 = 0LL;
      v120 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v15 < 0 )
      {
        memset(v134, 0, sizeof(v134));
        v135 = 0LL;
        v103[0] = 0;
        v46 = v11 & 0xDF;
        NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v10, 18);
        v101 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v47 = v15 & 0x5F | 0x20;
        v48 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v48 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC4EF1u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 806641LL);
        }
        if ( (v48 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xC4EFAu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 806650LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v10 + 5408));
          v101 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        if ( v101 )
        {
          KeWaitForSingleObject((PVOID)(v10 + 5408), Executive, 0, 0, 0LL);
        }
        NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v49, &deviosup_c20250, v10);
        }
        NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v134);
        v11 = v46 | 0x20;
        v100 = v11;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v50, &deviosup_c20265, v10);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        NtfsReleaseCheckpointSynchronization(v51, v10, 18);
        v103[0] = (v47 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v134, v103);
        if ( v103[0] )
        {
          NtfsReleaseVcb(a1, v10);
        }
        v15 = v47 & 0xDF;
        v99 = v15;
      }
      if ( (*(_DWORD *)(*v104 + 4) & 0x20100) != 0 )
      {
        v11 &= ~8u;
        v100 = v11;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v15 |= 0x20u;
        v99 = v15;
        v52 = *(_DWORD *)(v10 + 4);
        if ( (v52 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806754;
            goto LABEL_140;
          }
          goto LABEL_141;
        }
        if ( (v52 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806764;
            goto LABEL_146;
          }
          goto LABEL_147;
        }
      }
      v55 = *(_DWORD *)(*v104 + 8);
      if ( v55 <= 1 || v55 == 6 )
      {
        v11 &= ~8u;
        v100 = v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
        NtfsAcquireAllFiles(a1, v10, 7);
        v15 |= 3u;
        v99 = v15;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(v5 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
            v15 |= 2u;
            v99 = v15;
            v11 &= ~8u;
            v100 = v11;
          }
          if ( *(_QWORD *)v124 )
          {
            v56 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, v5, v56, 0LL);
              v15 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, v5, v56);
              v15 |= 8u;
            }
            v99 = v15;
          }
          else
          {
            v11 &= ~8u;
            v100 = v11;
          }
          if ( (v11 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *v104, v5, 8);
            v15 |= 4u;
            v99 = v15;
          }
          v57 = *(_DWORD *)(v5 + 496);
          if ( (v57 & 0x400000) == 0 || (v15 & 2) != 0 )
          {
            break;
          }
          if ( (v15 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *v104, 0);
            v15 &= ~4u;
            v99 = v15;
          }
          if ( (v15 & 0x18) != 0 )
          {
            if ( *(_WORD *)v5 == 1794 )
            {
              v58 = v5;
            }
            else
            {
              v58 = *v104;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v58 + 112));
            v15 &= 0xE7u;
            v99 = v15;
          }
        }
        if ( (v57 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806903;
LABEL_140:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v53);
          }
LABEL_141:
          v14 = -1073741202;
          v102 = -1073741202;
LABEL_142:
          v11 = v100;
          v15 = v99;
          goto LABEL_251;
        }
        if ( (v57 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806913;
LABEL_146:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v54);
          }
LABEL_147:
          v14 = -1073741431;
LABEL_148:
          v102 = v14;
          goto LABEL_142;
        }
      }
      v59 = *(_DWORD *)(v5 + 496);
      v111 = v59;
      if ( (v59 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC5035u);
        }
        v14 = -1073741533;
        goto LABEL_148;
      }
      v60 = v109;
      if ( *(_QWORD *)(v109 + 8) > (__int64)(*(_QWORD *)(v5 + 24) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
      {
        break;
      }
      if ( (v59 & 2) != 0 )
      {
        if ( v118 )
        {
          LODWORD(v117) = *(_DWORD *)(v118 + 4);
          if ( (v117 & 0x8000000) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
            {
              v62 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 248LL);
              v63 = *(_WORD *)(v62 + 6);
              if ( v63 > 0x40u || (v63 & 1) != 0 )
              {
                v64 = 0;
                v112 = 0;
              }
              else
              {
                v64 = *(_WORD *)(v62 + 6);
                v112 = v64;
              }
              *(_QWORD *)&v129 = v64;
              *((_QWORD *)&v129 + 1) = v62 + 32;
              v136 = v129;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(v5 + 256) >> 1,
                &deviosup_c20556,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC505Eu);
            }
            v14 = -1073741790;
            goto LABEL_148;
          }
        }
      }
      if ( (*(_DWORD *)(*v104 + 4) & 0x100) != 0 || *(_DWORD *)(v5 + 248) != 128 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 280) + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          Status = IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(IoStatus.Status + 2147483643) > 1
            && IoStatus.Status != STATUS_END_OF_FILE
            && IoStatus.Status != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0xC506Bu);
            Status = IoStatus.Status;
          }
          NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 807019LL);
        }
        v60 = v109;
      }
      if ( (v11 & 8) != 0 )
      {
        NtfsAcquireRange(
          a1,
          v5,
          *(_QWORD *)(v60 + 8) << *(_BYTE *)(v10 + 488),
          (unsigned __int64)*(unsigned int *)(v60 + 24) << *(_BYTE *)(v10 + 488),
          0,
          (__int64)&v131);
        v11 |= 0x10u;
        v100 = v11;
      }
      v65 = NtfsLookupAllocation(a1, v5, *(_QWORD *)(v109 + 8), &v119, &v120);
      v60 = v109;
      if ( !v65 )
      {
        v83 = v120;
        *(_QWORD *)(v109 + 8) += v120;
        v84 = *(unsigned int *)(v60 + 24);
        if ( v83 > v84 )
        {
          *(_DWORD *)(v60 + 24) = 0;
          goto LABEL_251;
        }
        v61 = v84 - v83;
        goto LABEL_250;
      }
      v66 = v120;
      while ( 1 )
      {
        v67 = *(unsigned int *)(v60 + 24);
        if ( !(_DWORD)v67 || v66 <= 0 )
        {
          break;
        }
        v68 = v66;
        if ( v67 < v66 )
        {
          v68 = *(unsigned int *)(v60 + 24);
        }
        v69 = *(_BYTE *)(v10 + 488);
        v70 = v106;
        if ( v106 >= (unsigned __int64)(v68 << v69) )
        {
          if ( v67 < v66 )
          {
            v66 = *(unsigned int *)(v60 + 24);
          }
          v70 = v66 << v69;
        }
        v71 = (__int64)v70 >> v69;
        v117 = v71;
        v121 = v71;
        v72 = (unsigned __int64 *)(v60 + 16);
        if ( v71 + *(_QWORD *)(v60 + 16) > *(_QWORD *)(v10 + 296)
          || v71 + *(_QWORD *)(v60 + 16) > *(_QWORD *)(v10 + 5448) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0xC509Eu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000021, 0LL, 0LL, 807070LL);
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 72), 0);
        NtfsPreAllocateClusters(a1, (_QWORD *)v10, *v72, v71, 0LL, (v11 & 8) != 0, *(_QWORD *)(v109 + 8), v5);
        v14 = v73;
        v102 = v73;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
        v15 &= ~0x40u;
        v99 = v15;
        if ( v14 < 0 )
        {
          if ( v14 != -1073741267 || !v114 )
          {
            if ( v14 == -1073741267 )
            {
              v14 = -1073741791;
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)(v14 - 298) > 1
              && (unsigned int)v14 < 0xFFFFFFED
              && v14 != -1073741802
              && (unsigned int)(v14 + 2147483643) > 1
              && v14 != -1073741807
              && v14 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v14, 0xC50C9u);
            }
            NtfsRaiseStatusInternal(a1, v14, 0LL, 0LL, 807113LL);
          }
          --v114;
          v15 |= 0x80u;
          v99 = v15;
          v14 = 0;
          v102 = 0;
          break;
        }
        if ( *(_BYTE *)(v5 + 444) && *(_DWORD *)(v5 + 248) == 128 )
        {
          v74 = (_DWORD)v71 << *(_DWORD *)(v10 + 488);
          v75 = *(_QWORD *)v116;
        }
        else
        {
          v75 = *(_QWORD *)v116;
          v76 = (__int64)(*(unsigned int *)(v10 + 480) + *(_QWORD *)(v5 + 40)) >> *(_BYTE *)(*(_QWORD *)v116 + 488LL);
          v77 = *(_QWORD *)(v109 + 8);
          if ( v77 >= v76 )
          {
            v74 = 0;
          }
          else
          {
            v78 = v76 - v77;
            if ( v71 < v78 )
            {
              LODWORD(v78) = v71;
            }
            v74 = (_DWORD)v78 << *(_DWORD *)(*(_QWORD *)v116 + 488LL);
          }
        }
        if ( !v74 )
        {
          goto LABEL_242;
        }
        v79 = v11 & 1;
        if ( (v11 & 1) != 0 )
        {
          v140 = 0LL;
          v141 = 0LL;
          v80 = *(_BYTE *)(v75 + 488);
          *(_QWORD *)&v140 = v119 << v80;
          *((_QWORD *)&v140 + 1) = *(_QWORD *)v128[0] << v80;
          v141 = v74;
          v14 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v75 + 224), 0x7C064u, 0, &v140, 0x20u, 0LL, 0, 0LL);
          v102 = v14;
          v79 = v11 & 1;
        }
        if ( v79 && v14 >= 0 )
        {
LABEL_242:
          v10 = *(_QWORD *)v116;
        }
        else
        {
          v14 = 0;
          v102 = 0;
          v11 &= ~1u;
          v100 = v11;
          if ( (v11 & 2) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 496) & 8) != 0 || (v15 & 1) != 0 )
            {
              v81 = 1;
            }
            else
            {
              v81 = 2;
            }
            NtfsCreateMdlAndBuffer(a1, v75, v81, NonPagedPoolNxCacheAligned, &v106, &Mdl, &P);
          }
          v82 = (_IRP *)v115;
          *(_QWORD *)(v115 + 8) = Mdl;
          LODWORD(BytesRead) = v74;
          NtfsSingleAsync(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)v116 + 224LL),
            *(__int64 *)v116,
            v5,
            0LL,
            v119 << *(_BYTE *)(*(_QWORD *)v116 + 488LL),
            BytesRead,
            v82,
            3,
            0,
            4);
          NtfsWaitOnIo(a1, v82, v5);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v82->IoStatus.0);
          v82->IoStatus.Information = 0LL;
          LODWORD(BytesReada) = v74;
          v10 = *(_QWORD *)v116;
          NtfsSingleAsync(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)v116 + 224LL),
            *(__int64 *)v116,
            v5,
            0LL,
            *(_QWORD *)v128[0] << *(_BYTE *)(*(_QWORD *)v116 + 488LL),
            BytesReada,
            v82,
            4,
            0,
            4);
          NtfsWaitOnIo(a1, v82, v5);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v82->IoStatus.0);
          v82->IoStatus.Information = 0LL;
          if ( (v11 & 2) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          v82->MdlAddress = 0LL;
          v71 = v117;
        }
        LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
        if ( (v11 & 8) != 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
        }
        else
        {
          NtfsReallocateRange(
            (_LIST_ENTRY *)a1,
            v5,
            *(_QWORD *)(v109 + 8),
            v71,
            *(_QWORD *)(v109 + 8),
            v71,
            (__int64 *)v128[0],
            1,
            0);
          NtfsCheckpointCurrentTransaction(a1);
        }
        ++NtfsTrackDefragActivity;
        *(_QWORD *)v128[0] += v71;
        v60 = v109;
        *(_QWORD *)(v109 + 8) += v71;
        *(_DWORD *)(v60 + 24) -= v71;
        v66 = v120 - v71;
        v120 -= v71;
        v119 += v71;
      }
LABEL_251:
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v15 & 0x40) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
      }
      if ( P && (v11 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
        *(_QWORD *)(v115 + 8) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v11 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v131;
          *(_OWORD *)(a1 + 80) = v132;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v131);
          if ( a1 )
          {
            *(_QWORD *)(a1 + 72) = 0LL;
          }
        }
        v11 &= ~0x10u;
        v100 = v11;
      }
      if ( (v15 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v107 = 0;
          v85 = 0;
          v86 = v104;
          while ( 1 )
          {
            v107 = v85;
            if ( v85 >= 2 )
            {
              break;
            }
            i = *(_QWORD *)(a1 + 8LL * v85 + 40);
            if ( !i || i == *v104 )
            {
              *(_QWORD *)(a1 + 8LL * v85 + 40) = *v104;
              break;
            }
            ++v85;
          }
        }
        else
        {
          v86 = v104;
          v87 = *v104;
          if ( *(_WORD *)*v104 != 1794 )
          {
            v87 = *(_QWORD *)(v87 + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v87 + 112));
          if ( a1 )
          {
            v108 = 0;
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              v108 = i;
              if ( (unsigned int)i >= 2 )
              {
                break;
              }
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) == *v86 )
              {
                *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = 0LL;
              }
            }
          }
        }
        v15 &= 0xE7u;
        v99 = v15;
      }
      else
      {
        v86 = v104;
      }
      if ( (v15 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *v86, 0);
        v15 &= ~4u;
        v99 = v15;
      }
      if ( (v15 & 1) != 0 )
      {
        v88 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 80LL);
        if ( !*v88 )
        {
          v89 = (_QWORD *)(a1 + 144);
          v90 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v90 + 8) != a1 + 144 )
          {
            __fastfail(3u);
          }
          *v88 = v90;
          v88[1] = v89;
          *(_QWORD *)(v90 + 8) = v88;
          *v89 = v88;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v10, 6);
        v15 = v99 & 0xFE;
        v99 &= ~1u;
        v14 = v102;
        v11 = v100;
      }
      if ( (v15 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2328));
        v15 &= ~2u;
        v99 = v15;
      }
      if ( (v15 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v15 &= ~0x20u;
        v99 = v15;
      }
    }
    v61 = 0;
LABEL_250:
    *(_DWORD *)(v60 + 24) = v61;
    goto LABEL_251;
  }
  v14 = 0;
LABEL_296:
  v91 = (v11 & 4) == 0;
  v92 = v115;
  if ( !v91 )
  {
    *(_QWORD *)(v115 + 24) = MasterIrp;
  }
  NtfsCleanupAttributeContext(i, v133);
  NtfsFreeIoContext(a1);
  v93 = P;
  if ( P )
  {
    *(_QWORD *)(v92 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v93, 0);
  }
  if ( (v15 & 0x18) != 0 )
  {
    if ( *(_WORD *)v5 != 1794 )
    {
      v5 = *v104;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
  }
  if ( (v15 & 4) != 0 )
  {
    NtfsReleaseFcbEx(a1, *v104, 0);
  }
  if ( (v15 & 0x20) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
  }
  if ( v127 )
  {
    ExFreePoolWithTag(v127, 0);
  }
  return (unsigned int)v14;
}
