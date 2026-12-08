/*
 * XREFs of NtfsCommonWrite
 * Callers:
 *     NtfsFsdWrite
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0ppwwii_EtwWriteTransfer
 *     memcmp
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsHeatLogIo
 *     NtfsInitializeCacheMap
 *     NtfsInitializeIoContext
 *     NtfsIsCompressionFormatSupported
 *     NtfsLockFsRtlHeader
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPostWriteProcessing
 *     NtfsPrePostIrpInternal
 *     NtfsPreWriteReturn
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePaging
 *     NtfsReleasePagingRefCount
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsReserveClusters
 *     NtfsResidentWrite
 *     NtfsSetBothCacheSizes
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     NtfsZeroData
 *     SetFlagInterlocked
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfIsFileObjectWritable
 *     TxfLogPriorToWrite
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *Context1, PIRP Irp, void *a3)
{
  LARGE_INTEGER *v5; // rsi
  int v6; // r13d
  int v7; // ebx
  int v8; // eax
  int v9; // r8d
  LARGE_INTEGER *v10; // r15
  _DWORD *QuadPart; // rcx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // ebx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  ULONG_PTR *p_Information; // r9
  int v19; // eax
  unsigned int v20; // edi
  _LIST_ENTRY *v21; // rbx
  unsigned int v22; // r8d
  PVOID v23; // rbx
  PVOID v24; // rbx
  LONG *p_HighPart; // rdi
  int v26; // r9d
  char v27; // r8
  char v28; // r9
  PIRP TopLevelIrp; // rax
  char v30; // al
  char v31; // r8
  __int64 v32; // rax
  PVOID v33; // rbx
  PVOID v34; // rbx
  PVOID v35; // rbx
  LARGE_INTEGER *v36; // r8
  LARGE_INTEGER v37; // rcx
  __int64 LowPart; // r8
  __int64 v39; // r15
  NTSTATUS v40; // edi
  __int64 v41; // rcx
  NTSTATUS v42; // eax
  LARGE_INTEGER v43; // rcx
  char v44; // r15
  __int64 v45; // rcx
  __int64 v46; // rax
  char v47; // dl
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  LARGE_INTEGER v55; // rcx
  _DWORD *v56; // rdi
  LARGE_INTEGER v57; // rcx
  LONG HighPart; // ebx
  LARGE_INTEGER **v59; // rdi
  __int64 v60; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  _DWORD *v62; // r12
  char v63; // dl
  int v64; // r11d
  __int64 v65; // rdx
  __int64 v66; // rcx
  PVOID v67; // rbx
  __int64 v68; // r9
  __int64 v69; // rax
  bool v70; // sf
  __int64 v71; // rdx
  __int64 v72; // r10
  __int64 *v73; // rcx
  unsigned __int8 v74; // cl
  __int64 v75; // rcx
  char v76; // cl
  __int64 v77; // rcx
  unsigned __int8 v78; // cl
  __int64 *v79; // rcx
  unsigned __int8 v80; // cl
  char v81; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v83; // al
  char v84; // r8
  __int16 v85; // r9
  bool v86; // dl
  __int64 v87; // rcx
  __int64 v88; // rax
  IO_PRIORITY_HINT v89; // eax
  char *v90; // r9
  unsigned __int8 v91; // dl
  __int64 v92; // rcx
  __int64 v93; // rax
  int v94; // eax
  bool v95; // al
  __int64 v96; // rdx
  signed int IoAtEof; // edi
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // ecx
  int v101; // r14d
  unsigned int v102; // r8d
  __int64 v103; // r10
  _DWORD *v104; // rbx
  LARGE_INTEGER *v105; // r15
  __int64 v106; // rcx
  int v107; // eax
  _DWORD *v108; // r15
  __int64 *v109; // rdx
  __int64 v110; // rcx
  char v111; // al
  bool v112; // dl
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // eax
  bool PurgeKernelEAState; // al
  __int64 v117; // r14
  char v118; // r14
  LARGE_INTEGER v119; // r15
  int v120; // r8d
  int v121; // eax
  __int64 *v122; // r14
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  char v126; // dl
  __int64 v127; // rcx
  __int64 v128; // rax
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rax
  int v132; // eax
  int v133; // eax
  __int64 v134; // r14
  ULONG Flags; // edx
  __int64 *v136; // r14
  int v137; // eax
  char v138; // r9
  __int64 v139; // r10
  LARGE_INTEGER v140; // rdx
  char v141; // al
  __int64 v142; // r8
  __int64 v143; // r14
  __int64 v144; // rcx
  char **v145; // rcx
  __int64 *v146; // r14
  __int64 v147; // r8
  LARGE_INTEGER v148; // rax
  __int64 v149; // rcx
  _MDL *v150; // rcx
  LOGICAL v151; // eax
  _ERESOURCE *v152; // rcx
  _ERESOURCE *v153; // rcx
  char v154; // r15
  char v155; // r14
  _DWORD *v156; // rcx
  __int64 *v157; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v159; // rax
  __int64 v160; // rcx
  char v161; // al
  FILE_LOCK *v162; // rcx
  _DWORD *v163; // r14
  IO_PRIORITY_HINT v164; // eax
  char v165; // cl
  __int64 v166; // rax
  LARGE_INTEGER v167; // rdx
  __int64 v168; // rcx
  IO_PRIORITY_HINT v169; // eax
  char v170; // cl
  char v171; // cl
  __int64 v172; // rdx
  char v173; // al
  int v174; // ecx
  ULONG v175; // edi
  IO_PRIORITY_HINT v176; // eax
  int v177; // eax
  char **v178; // rdx
  LARGE_INTEGER v179; // rax
  struct _KTHREAD *v180; // rcx
  struct _KTHREAD *v181; // rcx
  __int64 v182; // rbx
  NTSTATUS v183; // eax
  NTSTATUS v184; // ebx
  NTSTATUS v185; // eax
  char v186; // cl
  __int64 v187; // rax
  int v188; // edx
  __int64 v189; // rax
  _IRP *v190; // rcx
  char **v191; // rbx
  __int64 v192; // rdx
  __int64 v193; // rcx
  ULONG_PTR v194; // rdi
  PVOID v195; // rax
  int v196; // eax
  int v197; // eax
  _FILE_OBJECT *v198; // r8
  LARGE_INTEGER *v199; // rdi
  unsigned int *v200; // rbx
  signed int v201; // edx
  NTSTATUS *v202; // rbx
  unsigned int v203; // edx
  _QWORD *v204; // r14
  _DWORD *v205; // rdx
  signed __int64 v206; // rdx
  _DWORD *v207; // rcx
  unsigned int v208; // eax
  LARGE_INTEGER *v209; // rcx
  __int64 v210; // rdx
  __int64 v211; // rcx
  LONG v212; // ecx
  __int64 v213; // r8
  LARGE_INTEGER *v214; // rdx
  int v215; // edx
  signed __int64 v216; // r9
  signed __int64 v217; // rcx
  bool v218; // zf
  unsigned __int64 v219; // rax
  _QWORD *SharedCacheMap; // rdx
  _DWORD *v221; // rcx
  unsigned int v222; // eax
  LARGE_INTEGER *v223; // rcx
  bool v224; // sf
  PVOID v225; // rbx
  PVOID v226; // rbx
  PVOID v227; // rbx
  PVOID v228; // rbx
  PVOID v229; // rbx
  NTSTATUS v230; // ebx
  PVOID v231; // rbx
  PVOID v232; // rbx
  NTSTATUS v233; // ebx
  PVOID v234; // rbx
  PVOID v235; // rbx
  NTSTATUS v236; // ebx
  PVOID v237; // rbx
  PVOID v238; // rdi
  PVOID v239; // rdi
  NTSTATUS Status; // edx
  ULONG v241[2]; // [rsp+20h] [rbp-1E8h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-1E0h]
  PVOID P; // [rsp+50h] [rbp-1B8h] BYREF
  int v244[2]; // [rsp+58h] [rbp-1B0h] BYREF
  int v245; // [rsp+60h] [rbp-1A8h] BYREF
  NTSTATUS Exception; // [rsp+64h] [rbp-1A4h]
  PVOID Context; // [rsp+68h] [rbp-1A0h]
  PVOID Context2; // [rsp+70h] [rbp-198h]
  int v249; // [rsp+78h] [rbp-190h]
  ULONG BytesToWrite; // [rsp+7Ch] [rbp-18Ch]
  char v251; // [rsp+80h] [rbp-188h]
  char v252; // [rsp+81h] [rbp-187h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-180h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-178h]
  __int64 v255; // [rsp+98h] [rbp-170h] BYREF
  int v256[2]; // [rsp+A0h] [rbp-168h]
  int v257[2]; // [rsp+A8h] [rbp-160h]
  int v258[2]; // [rsp+B8h] [rbp-150h]
  int v259[2]; // [rsp+C0h] [rbp-148h]
  __int64 v260; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v261; // [rsp+D0h] [rbp-138h] BYREF
  char v262; // [rsp+D8h] [rbp-130h]
  char v263; // [rsp+D9h] [rbp-12Fh]
  int v264; // [rsp+DCh] [rbp-12Ch]
  int v265[2]; // [rsp+E0h] [rbp-128h]
  int v266; // [rsp+E8h] [rbp-120h]
  int v267[2]; // [rsp+F0h] [rbp-118h]
  unsigned int v268; // [rsp+F8h] [rbp-110h]
  unsigned int v269; // [rsp+FCh] [rbp-10Ch]
  ULONG_PTR *v270; // [rsp+100h] [rbp-108h]
  volatile signed __int32 *v271; // [rsp+108h] [rbp-100h]
  int v272; // [rsp+110h] [rbp-F8h]
  int v273; // [rsp+114h] [rbp-F4h]
  __int64 v274; // [rsp+118h] [rbp-F0h]
  char **v275; // [rsp+120h] [rbp-E8h]
  PFILE_OBJECT v276; // [rsp+128h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+130h] [rbp-D8h] BYREF
  BOOL v278; // [rsp+140h] [rbp-C8h]
  LARGE_INTEGER v279; // [rsp+148h] [rbp-C0h]
  LARGE_INTEGER *v280; // [rsp+150h] [rbp-B8h]
  __int64 v281; // [rsp+158h] [rbp-B0h]
  _DWORD *v282; // [rsp+160h] [rbp-A8h]
  LONGLONG v283; // [rsp+170h] [rbp-98h]
  PFILE_OBJECT v284; // [rsp+178h] [rbp-90h]
  __int64 v285; // [rsp+180h] [rbp-88h]
  __int64 v286; // [rsp+188h] [rbp-80h]
  __int64 v287; // [rsp+190h] [rbp-78h]
  _CC_FILE_SIZES v288; // [rsp+198h] [rbp-70h] BYREF
  __int128 v289; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v290; // [rsp+1C0h] [rbp-48h]

  v5 = Context1;
  Context = Context1;
  IoStatus.Pointer = Context1;
  Context2 = Irp;
  v6 = 0;
  v261 = 0LL;
  v255 = 0LL;
  *(_QWORD *)v244 = 0LL;
  v260 = 0LL;
  v269 = 0;
  memset(&v288, 0, sizeof(v288));
  v272 = 0;
  v268 = 0;
  LOBYTE(v245) = 0;
  v251 = 0;
  v289 = 0LL;
  v290 = 0LL;
  v271 = 0LL;
  LOBYTE(v249) = 0;
  LODWORD(P) = 0;
  v7 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(Irp) )
  {
    IoClearFsTrackOffsetState(Irp);
  }
  *(_QWORD *)v256 = *((_QWORD *)Context2 + 23);
  v281 = *(_QWORD *)v256;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v256 + 48LL);
  v284 = FileObject;
  v8 = NtfsDecodeFileObject((__int64)v5, FileObject, (__int64)&v261, &v255, (__int64)v244, (__int64)&v260, 1);
  v9 = v8;
  v264 = v8;
  if ( ((v8 - 2) & 0xFFFFFFFC) == 0 && v8 != 3 )
  {
    v10 = v5 + 17;
    *(_QWORD *)v259 = v5 + 17;
    QuadPart = (_DWORD *)v5[17].QuadPart;
    v12 = QuadPart[5];
    v13 = *(_QWORD *)v244;
    if ( v12 < 0
      && (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x2000) == 0
      && *(_QWORD *)v244 != *(_QWORD *)(v261 + 64)
      && (QuadPart[107] & 0x80u) == 0 )
    {
      Exception = QuadPart[5];
      v14 = v12;
      if ( (QuadPart[1] & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v12, 0x260324u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, v12, Irp != 0LL, v12 >= 0);
        return (unsigned int)v14;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741807 )
      {
        if ( v12 == -1073741608 )
        {
          goto LABEL_29;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x26032Du);
      }
      if ( v12 != -1073741608 && v12 != -1073741432 && v12 != -1073741400 )
      {
LABEL_32:
        v14 = Exception;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == STATUS_MORE_PROCESSING_REQUIRED
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == STATUS_END_OF_FILE
          || Exception == STATUS_CANT_WAIT )
        {
          goto LABEL_145;
        }
        v16 = 2491190;
LABEL_39:
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v14, v16);
LABEL_145:
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, v14, Irp != 0LL, v14 >= 0);
        return (unsigned int)v14;
      }
LABEL_29:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x260333u);
      }
      Exception = STATUS_UNSUCCESSFUL;
      goto LABEL_32;
    }
    v17 = v261;
    if ( (*(_DWORD *)(v261 + 4) & 0xA000021) == 1 )
    {
      p_Information = &Irp->IoStatus.Information;
      v270 = &Irp->IoStatus.Information;
    }
    else
    {
      p_Information = (ULONG_PTR *)((char *)Context2 + 56);
      v270 = (ULONG_PTR *)((char *)Context2 + 56);
      *((_QWORD *)Context2 + 7) = 0LL;
      v19 = *(_DWORD *)(v17 + 4);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = -1073741431;
        v21 = (_LIST_ENTRY *)Context;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_46:
          NtfsExtendedCompleteRequestInternal((__int64)v21, (_IRP *)Context2, v20, Irp != 0LL, 0);
          return v20;
        }
        v22 = 2491227;
LABEL_45:
        NtfsStatusTraceAndDebugInternal(v21, v20, v22);
        goto LABEL_46;
      }
      if ( (v19 & 0x8000000) != 0 || (v19 & 1) == 0 && v9 != 4 )
      {
        v20 = -1073741202;
        v21 = (_LIST_ENTRY *)Context;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_46;
        }
        v22 = 2491239;
        goto LABEL_45;
      }
      if ( (v19 & 0x2000000) != 0 )
      {
        v23 = Context;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000A2, 0x260371u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v23, (_IRP *)Context2, -1073741662, Irp != 0LL, 0);
        return 3221225634LL;
      }
      v13 = *(_QWORD *)v244;
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x1000000) != 0 )
    {
      *p_Information = 0LL;
      v24 = Context;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000008, 0x260381u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v24, (_IRP *)Context2, -1073741816, Irp != 0LL, 0);
      return 3221225480LL;
    }
    p_HighPart = &v5[1].HighPart;
    *(_QWORD *)v265 = (char *)v5 + 12;
    BYTE2(P) ^= (BYTE4(v5[1].QuadPart) ^ BYTE2(P)) & 1;
    v26 = *((_DWORD *)Context2 + 4);
    v27 = ((unsigned __int8)P ^ (2 * v26)) & 2 ^ (unsigned __int8)P;
    LOBYTE(P) = v27;
    v276 = FileObject;
    v28 = BYTE1(P) & 0xDE | (16 * (FileObject->Flags & 2)) | ((v26 & 2) != 0);
    BYTE1(P) = v28;
    if ( v5 == (LARGE_INTEGER *)v10->QuadPart
      && (TopLevelIrp = IoGetTopLevelIrp(),
          v13 = *(_QWORD *)v244,
          v28 = BYTE1(P),
          v27 = (char)P,
          LOBYTE(TopLevelIrp->Type)) )
    {
      v30 = 8;
    }
    else
    {
      v30 = 0;
    }
    v31 = v30 | v27 & 0xF7;
    LOBYTE(P) = v31;
    if ( (v31 & 2) != 0
      && (*(_DWORD *)(v13 + 192) & 0x1000000) != 0
      && (*(_BYTE *)(v10->QuadPart + 28) != 13
       || (v32 = *(_QWORD *)(v10->QuadPart + 104)) == 0
       || *(_DWORD *)(*(_QWORD *)(v32 + 184) + 24LL) != 590047) )
    {
      v33 = Context;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000810, 0x2603ABu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v33, (_IRP *)Context2, -1073739760, Irp != 0LL, 0);
      return 3221227536LL;
    }
    if ( v260 && (*(_DWORD *)(v260 + 4) & 0x2000) != 0 && (v28 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = -1073741811;
        v22 = 2491319;
        v21 = (_LIST_ENTRY *)Context;
        goto LABEL_45;
      }
LABEL_118:
      v20 = -1073741811;
      v21 = (_LIST_ENTRY *)Context;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v13 + 496) & 0x20) == 0
      && ((*(_WORD *)(v13 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 192) & 8) != 0)
      && *(_DWORD *)(v13 + 248) == 128
      && !*(_DWORD *)(v13 + 432) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v34 = Context;
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x2603D9u);
LABEL_266:
        NtfsExtendedCompleteRequestInternal((__int64)v34, (_IRP *)Context2, -1073740646, Irp != 0LL, 0);
        return 3221226650LL;
      }
      goto LABEL_265;
    }
    if ( (*(_DWORD *)(v13 + 192) & 0x20000) != 0 )
    {
      if ( (v28 & 1) != 0 )
      {
        if ( (v5[2].LowPart & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c1010, v13);
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = Context;
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x2603F8u);
          goto LABEL_266;
        }
LABEL_265:
        v34 = Context;
        goto LABEL_266;
      }
      if ( (v31 & 2) != 0 )
      {
        LOBYTE(P) = v31 & 0xFD;
      }
    }
    if ( *(_DWORD *)(v13 + 528) )
    {
      v35 = Context;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000048D, 0x260413u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v35, (_IRP *)Context2, -1073740659, Irp != 0LL, 0);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v255, 0LL);
    if ( (BYTE2(P) & 1) == 0 && (BYTE1(P) & 1) != 0 )
    {
      if ( (LARGE_INTEGER *)v10->QuadPart == v5 && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)3 )
      {
        if ( *(__int16 *)(*(_QWORD *)v244 + 444LL) < 0 )
        {
LABEL_110:
          BYTE2(P) |= 1u;
          *p_HighPart |= 1u;
        }
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 8) != 0 )
        {
          goto LABEL_110;
        }
        if ( *(__int16 *)(*(_QWORD *)v244 + 444LL) < 0 )
        {
          goto LABEL_110;
        }
        v5 = (LARGE_INTEGER *)Context;
        if ( NtfsDebugForceSynchronous )
        {
          goto LABEL_110;
        }
      }
    }
    v36 = *(LARGE_INTEGER **)v256;
    if ( (*p_HighPart & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v244 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v256 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v256 + 8LL)) )
    {
      *p_HighPart &= ~0x20000u;
      v36[3].QuadPart = -1LL;
    }
    v280 = v36 + 3;
    v37 = v36[3];
    FileOffset = v37;
    LowPart = v36[1].LowPart;
    BytesToWrite = LowPart;
    v39 = (unsigned int)LowPart;
    v274 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v37.QuadPart < LowPart && v37.QuadPart >= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = -1073741811;
        v22 = 2491492;
        v21 = (_LIST_ENTRY *)Context;
        goto LABEL_45;
      }
      goto LABEL_118;
    }
    *(_QWORD *)v258 = v37.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      v5[61].QuadPart = 17LL;
      *v270 = 0LL;
LABEL_121:
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v244 + 512LL) )
    {
      goto LABEL_218;
    }
    v40 = 0;
    Exception = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x200040) != 0 )
    {
      if ( (BYTE1(P) & 1) == 0 )
      {
        if ( v260 )
        {
          v41 = *(_QWORD *)(v260 + 80);
          if ( v41 )
          {
            if ( (*(_DWORD *)(v41 + 4) & 2) == 0 )
            {
              v42 = TxfSetupTransactionContextFromCcb((__int64)v5, FileObject, 1, 0, 0LL);
              if ( v42 >= 0 )
              {
                v42 = 0;
              }
              Exception = v42;
            }
          }
        }
      }
      v43 = v5[25];
      if ( v43.QuadPart && (**(_DWORD **)v265 & 0x80000010) != 0 )
      {
        *(_QWORD *)(v43.QuadPart + 80) = 3LL;
      }
      NtfsPreWriteReturn((__int64)v5, *(__int64 *)v244, 0LL, &P);
      v14 = Exception;
      if ( NtfsStatusDebugFlags
        && Exception
        && Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != STATUS_END_OF_FILE
        && Exception != STATUS_PENDING
        && Exception != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x2604E5u);
      }
      goto LABEL_145;
    }
    if ( *(_DWORD *)(*(_QWORD *)v244 + 248LL) != 128 )
    {
      goto LABEL_218;
    }
    v44 = 0;
    if ( (BYTE1(P) & 1) == 0 )
    {
      NtfsAcquireExclusiveScbEx(v5, *(__int64 *)v244, 0);
      BYTE1(P) |= 8u;
      v7 = 2;
      if ( v260 )
      {
        if ( *(_QWORD *)(v260 + 80) )
        {
          v40 = TxfSetupTransactionContextFromCcb((__int64)v5, FileObject, 1, 0, 0LL);
          Exception = v40;
          if ( v40 >= 0 )
          {
            v7 = 0;
          }
        }
      }
      goto LABEL_195;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v244 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 104LL) + 64LL)) )
    {
      goto LABEL_192;
    }
    if ( (!*(_BYTE *)(*(_QWORD *)v244 + 444LL) || *(_QWORD *)(*(_QWORD *)v244 + 272LL))
      && ((*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) == 0
       || (v45 = *(_QWORD *)(*(_QWORD *)v244 + 176LL), (v46 = *(_QWORD *)(v45 + 328)) != 0) && *(_QWORD *)(v46 + 24)
       || (*(_DWORD *)(v45 + 4) & 0x20020100) != 0x20000000) )
    {
      v47 = ((unsigned __int8)P ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive((__int64)v5, *(__int64 *)v244, 0))) & 0x10 ^ (unsigned __int8)P;
      LOBYTE(P) = v47;
      if ( (v47 & 0x10) == 0 )
      {
LABEL_176:
        LOBYTE(P) = v47 & 0xBF;
        *v270 = 0LL;
        v20 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x26055Cu);
        }
        NtfsPreWriteReturn((__int64)Context, *(__int64 *)v244, 0LL, &P);
        v21 = (_LIST_ENTRY *)Context;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_46;
        }
        v22 = 2491743;
        goto LABEL_45;
      }
      v48 = *(_QWORD *)v244;
      if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL) || *(_QWORD *)(*(_QWORD *)v244 + 272LL) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) == 0 )
        {
          goto LABEL_175;
        }
        v49 = *(_QWORD *)(*(_QWORD *)v244 + 176LL);
        v50 = *(_QWORD *)(v49 + 328);
        if ( v50 )
        {
          if ( *(_QWORD *)(v50 + 24) )
          {
            goto LABEL_175;
          }
        }
        v51 = *(_DWORD *)(v49 + 4);
        if ( (v51 & 0x20100) != 0 )
        {
          goto LABEL_175;
        }
        if ( (v51 & 0x20000000) == 0 )
        {
          if ( (v51 & 0x10000000) != 0 )
          {
LABEL_175:
            if ( (v47 & 0x10) == 0 )
            {
              goto LABEL_176;
            }
            v5[2].LowPart |= 0x400000u;
            if ( ((unsigned __int8)P & 0x40) != 0
              && (!*(_BYTE *)(*(_QWORD *)v244 + 444LL) || *(_QWORD *)(*(_QWORD *)v244 + 272LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) == 0
                || (v52 = *(_QWORD *)(*(_QWORD *)v244 + 176LL), (v53 = *(_QWORD *)(v52 + 328)) != 0)
                && *(_QWORD *)(v53 + 24)
                || (v54 = *(_DWORD *)(v52 + 4), (v54 & 0x20100) != 0)
                || (v54 & 0x20000000) == 0 && ((v54 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v52)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 112LL));
                LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
              }
            }
LABEL_192:
            if ( FileObject->SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v244 + 280LL)
                                                                              + 16LL) )
            {
              v7 = TxfSetupTransactionContextFromFcb((__int64)v5, v255, *(__int64 *)v244, (__int64)&v5[49]);
            }
            else
            {
              Exception = 0;
              v44 = 1;
            }
LABEL_195:
            if ( v5[3].LowPart )
            {
              NtfsCheckpointCurrentTransaction((__int64)v5);
            }
            if ( (BYTE1(P) & 1) == 0
              && !v44
              && (v5[53].HighPart & 0x80008) == 0
              && !TxfIsFileObjectWritable(FileObject, *(__int64 *)v244, v260) )
            {
              *v270 = 0LL;
              v40 = STATUS_TRANSACTIONAL_CONFLICT;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2605A6u);
              }
              Exception = STATUS_TRANSACTIONAL_CONFLICT;
              v44 = 1;
              v5 = (LARGE_INTEGER *)Context;
            }
            if ( (BYTE1(P) & 8) != 0 )
            {
              NtfsReleaseExclusiveFcbList((__int64)v5);
              BYTE1(P) &= ~8u;
            }
            if ( v40 < 0 || v44 )
            {
              v57 = v5[25];
              if ( v57.QuadPart && (**(_DWORD **)v265 & 0x80000010) != 0 )
              {
                *(_QWORD *)(v57.QuadPart + 80) = 3LL;
              }
              NtfsPreWriteReturn((__int64)v5, *(__int64 *)v244, 0LL, &P);
              v14 = Exception;
              if ( !NtfsStatusDebugFlags
                || !Exception
                || Exception == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                || (unsigned int)(Exception - 298) <= 1
                || (unsigned int)Exception >= 0xFFFFFFED
                || Exception == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(Exception + 2147483643) <= 1
                || Exception == STATUS_END_OF_FILE
                || Exception == STATUS_PENDING
                || Exception == STATUS_CANT_WAIT )
              {
                goto LABEL_145;
              }
              v16 = 2491853;
              goto LABEL_39;
            }
            if ( v7 && ((v7 & 4) == 0 || (v7 & 8) != 0) )
            {
              if ( (v7 & 1) != 0 )
              {
                v55 = v5[25];
                if ( v55.QuadPart && (**(_DWORD **)v265 & 0x80000010) != 0 )
                {
                  *(_QWORD *)(v55.QuadPart + 80) = 3LL;
                }
                NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, 0, Irp != 0LL, 1);
                NtfsPreWriteReturn((__int64)Context, *(__int64 *)v244, 0LL, &P);
                return 0LL;
              }
            }
            else
            {
              v271 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v244 + 512LL), 0, 1);
              BYTE1(P) |= 0x40u;
            }
            v39 = v274;
LABEL_218:
            if ( *(_BYTE *)(*(_QWORD *)v244 + 444LL) || (BYTE1(P) & 0x40) != 0 )
            {
              BYTE2(P) |= 1u;
              v56 = *(_DWORD **)v265;
              **(_DWORD **)v265 |= 1u;
            }
            else
            {
              v56 = *(_DWORD **)v265;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x10000000) != 0 )
            {
              *v56 |= 0x10000000u;
              NtfsLockUserBuffer((__int64)v5, (_IRP *)Context2, IoReadAccess, BytesToWrite);
            }
            if ( (BYTE1(P) & 0x40) != 0 && (v5->HighPart & 8) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244
                                                                                                  + 176LL)
                                                                                      + 328LL)
                                                                          + 24LL)
                                                              + 312LL));
              v5 = (LARGE_INTEGER *)Context;
            }
            if ( ((unsigned __int8)P & 2) == 0
              && (*v56 & 8) == 0
              && !CcCanIWrite(FileObject, BytesToWrite, (*v56 & 0x41) == 1, (v5->HighPart & 8) != 0) )
            {
              HighPart = v5->HighPart;
              NtfsPrePostIrpInternal((__int64)v5, (_IRP *)Context2, 1, 0, 1);
              v5->HighPart |= 8u;
              if ( (HighPart & 8) == 0 && *(_BYTE *)(v261 + 10560) )
              {
                v5[61] = KeQueryPerformanceCounter(0LL);
              }
              if ( (BYTE1(P) & 0x40) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL)
                                                                                        + 328LL)
                                                                            + 24LL)
                                                                + 312LL));
                v5 = (LARGE_INTEGER *)Context;
              }
              CcDeferWrite(
                FileObject,
                (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque,
                v5,
                Context2,
                BytesToWrite,
                (HighPart & 8) != 0);
              NtfsPreWriteReturn((__int64)v5, *(__int64 *)v244, v271, &P);
              return 259LL;
            }
            NtfsInitializeIoContext((__int64)v5, a3, BYTE1(P) & 1);
            v59 = (LARGE_INTEGER **)&v5[25];
            *(_QWORD *)v267 = v5 + 25;
            *(LARGE_INTEGER *)v257 = v5[25];
            v282 = *(_DWORD **)v257;
            v60 = v261;
            if ( *(_BYTE *)(v261 + 10560) )
            {
              if ( (v5->HighPart & 8) == 0 || (PerformanceCounter = v5[61], PerformanceCounter.QuadPart <= 23) )
              {
                PerformanceCounter = KeQueryPerformanceCounter(0LL);
              }
              (*v59)[10] = PerformanceCounter;
              v273 = 0;
              v62 = *(_DWORD **)v265;
              if ( (BYTE1(P) & 1) != 0 || ((unsigned __int8)P & 2) != 0 )
              {
                v63 = 0;
              }
              else
              {
                v63 = 4;
              }
              HIBYTE(v273) = BYTE2(P) & 1 | (**(_DWORD **)v265 >> 2) & 2 | v63 | (8 * (BYTE1(P) & 1));
              (*v59)->LowPart |= v273;
              v60 = v261;
            }
            else
            {
              v62 = *(_DWORD **)v265;
            }
            v64 = v264;
            if ( v264 == 4 )
            {
              if ( (*(_DWORD *)(v60 + 4) & 2) == 0 && (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v34 = Context;
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x26070Bu);
                  goto LABEL_266;
                }
                goto LABEL_265;
              }
              if ( (*(_DWORD *)(v60 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v256 + 2LL) & 0x10) != 0 )
              {
                v66 = *(_QWORD *)v244;
                v65 = FileOffset.QuadPart;
              }
              else
              {
                v65 = FileOffset.QuadPart;
                v66 = *(_QWORD *)v244;
                if ( FileOffset.QuadPart >= 0
                  && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v244 + 32LL)
                  && *(__int64 *)v258 > (unsigned int)(16 * *(_DWORD *)(v60 + 364)) )
                {
                  NtfsPreWriteReturn((__int64)v5, *(__int64 *)v244, v271, &P);
                  if ( (v5[2].LowPart & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
                  {
                    v285 = *(_QWORD *)(v261 + 248) + 32LL;
                    McTemplateU0ppwwii_EtwWriteTransfer(
                      (__int64)&NtfsLog_Context,
                      (__int64)&write_c1823,
                      KeGetCurrentThread());
                  }
                  v67 = Context;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000022, 0x26072Bu);
                  }
                  NtfsExtendedCompleteRequestInternal((__int64)v67, (_IRP *)Context2, -1073741790, Irp != 0LL, 0);
                  return 3221225506LL;
                }
              }
              v68 = v260;
              if ( (*(_DWORD *)(v260 + 4) & 0x100) == 0 )
              {
                if ( v65 < 0 || (v69 = *(_QWORD *)(v66 + 32), v69 <= v65) )
                {
                  if ( *v59 && (*v62 & 0x80000010) != 0 )
                  {
                    (*v59)[10].QuadPart = 3LL;
                    v66 = *(_QWORD *)v244;
                  }
                  NtfsPreWriteReturn((__int64)v5, v66, v271, &P);
                  goto LABEL_121;
                }
                if ( v69 < *(__int64 *)v258 )
                {
                  BytesToWrite = v69 - v65;
                }
              }
              if ( (BYTE2(P) & 1) == 0 )
              {
                NtfsSetIoContextAsync((__int64)v5, v66, BytesToWrite, v260, 0LL, 0);
                v66 = *(_QWORD *)v244;
                v68 = v260;
                v65 = FileOffset.QuadPart;
              }
              *(_DWORD *)Retrying = BytesToWrite;
              v14 = NtfsVolumeDasdIo((__int64)v5, (_IRP *)Context2, v66, v68, v65, *(ULONG64 *)Retrying);
              Exception = v14;
              if ( v14 >= 0 )
              {
                NtfsUpdateFileTimestampsForModification((__int64)FileObject, v255, v260);
              }
              if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 && v14 >= 0 )
              {
                FileObject->CurrentByteOffset.QuadPart = *v270 + FileOffset.QuadPart;
              }
              NtfsPreWriteReturn((__int64)v5, *(__int64 *)v244, v271, &P);
              if ( (BYTE2(P) & 1) == 0 )
              {
                return (unsigned int)v14;
              }
              v14 = Exception;
              if ( NtfsStatusDebugFlags )
              {
                v70 = Exception < 0;
                if ( !Exception )
                {
LABEL_305:
                  LOBYTE(v6) = !v70;
                  NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, v14, Irp != 0LL, v6);
                  return (unsigned int)v14;
                }
                if ( Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                  && (unsigned int)(Exception - 298) > 1
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_END_OF_FILE
                  && Exception != STATUS_PENDING
                  && Exception != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x260792u);
                }
              }
              v70 = v14 < 0;
              goto LABEL_305;
            }
            if ( (BYTE1(P) & 1) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 1) != 0 )
              {
                FileOffset.QuadPart += *(_QWORD *)(v60 + 1952);
                *(_QWORD *)v258 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v256 + 8LL);
              }
              v60 = v261;
              v71 = *(_QWORD *)(v261 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              if ( (*(_DWORD *)(v255 + 4) & 0x100) != 0 )
              {
                if ( *(_QWORD *)v244 == *(_QWORD *)(v261 + 64) )
                {
                  ++*(_QWORD *)(v71 + 432);
                  *(_QWORD *)(v71 + 440) += v39;
                }
                else
                {
                  ++*(_QWORD *)(v71 + 80);
                  *(_QWORD *)(v71 + 88) += v39;
                }
                v72 = *(_QWORD *)v244;
                v5 = (LARGE_INTEGER *)Context;
                if ( *(_QWORD *)v244 == *(_QWORD *)(v261 + 48) )
                {
                  ++*(_QWORD *)(v71 + 128);
                  *(_QWORD *)(v71 + 136) += v39;
                  v73 = *(__int64 **)v259;
                  if ( v5 == **(LARGE_INTEGER ***)v259 )
                  {
                    ++*(_DWORD *)(v71 + 164);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v259 + 192LL) )
                  {
                    ++*(_DWORD *)(v71 + 160);
                  }
                  else
                  {
                    ++*(_DWORD *)(v71 + 168);
                    v74 = *(_BYTE *)(*v73 + 28);
                    if ( v74 <= 9u )
                    {
                      if ( v74 )
                      {
                        switch ( v74 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v71 + 144);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v71 + 152);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v71 + 156);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v71 + 148);
                      }
                    }
                  }
                }
                else if ( *(_QWORD *)v244 == *(_QWORD *)(v261 + 56) )
                {
                  ++*(_QWORD *)(v71 + 176);
                  *(_QWORD *)(v71 + 184) += v39;
                  v75 = *(_QWORD *)v259;
                  if ( v5 == **(LARGE_INTEGER ***)v259 )
                  {
                    ++*(_DWORD *)(v71 + 212);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v259 + 192LL) )
                  {
                    ++*(_DWORD *)(v71 + 208);
                  }
                  else
                  {
                    ++*(_DWORD *)(v71 + 216);
                    v76 = *(_BYTE *)(*(_QWORD *)v75 + 28LL);
                    if ( v76 == 4 )
                    {
                      ++*(_DWORD *)(v71 + 192);
                    }
                    else if ( v76 )
                    {
                      if ( v76 == 6 )
                      {
                        ++*(_DWORD *)(v71 + 200);
                      }
                      else if ( v76 == 9 )
                      {
                        ++*(_DWORD *)(v71 + 204);
                      }
                    }
                    else
                    {
                      ++*(_DWORD *)(v71 + 196);
                    }
                  }
                }
                else if ( *(_QWORD *)v244 == *(_QWORD *)(v261 + 32) )
                {
                  ++*(_QWORD *)(v71 + 240);
                  *(_QWORD *)(v71 + 248) += v39;
                }
                else if ( *(_QWORD *)v244 == *(_QWORD *)(v261 + 72) )
                {
                  ++*(_QWORD *)(v71 + 272);
                  *(_QWORD *)(v71 + 280) += v39;
                  v77 = *(_QWORD *)v259;
                  if ( v5 == **(LARGE_INTEGER ***)v259 )
                  {
                    ++*(_DWORD *)(v71 + 292);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v259 + 192LL) )
                  {
                    ++*(_DWORD *)(v71 + 288);
                  }
                  else
                  {
                    ++*(_DWORD *)(v71 + 296);
                    v78 = *(_BYTE *)(*(_QWORD *)v77 + 28LL);
                    if ( v78 <= 9u )
                    {
                      if ( v78 )
                      {
                        switch ( v78 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v71 + 300);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v71 + 308);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v71 + 312);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v71 + 304);
                      }
                    }
                  }
                }
                else
                {
                  if ( *(_QWORD *)v244 != *(_QWORD *)(v261 + 208) )
                  {
LABEL_378:
                    if ( (BYTE1(P) & 1) != 0 || (v81 = (char)P, ((unsigned __int8)P & 2) == 0) )
                    {
                      *(_DWORD *)(v72 + 216) = 0;
                      v72 = *(_QWORD *)v244;
                      v81 = (char)P;
                    }
                    Exception = 0;
                    if ( (BYTE1(P) & 1) == 0 )
                    {
                      if ( v260 )
                      {
                        v5[33].LowPart = *(_DWORD *)(v260 + 100);
                        v72 = *(_QWORD *)v244;
                        v81 = (char)P;
                      }
                      if ( (v81 & 0x10) != 0 )
                      {
                        goto LABEL_439;
                      }
                      v252 = 0;
                      if ( (BYTE2(P) & 1) != 0
                        || (BYTE1(P) & 0x20) == 0
                        && (v81 & 2) != 0
                        && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                            v72 = *(_QWORD *)v244,
                            v81 = (char)P,
                            v64 = v264,
                            IoPriorityHint < IoPriorityNormal) )
                      {
                        v83 = 2;
                      }
                      else
                      {
                        v83 = 0;
                      }
                      v84 = v83 | BYTE2(P) & 0xFD;
                      BYTE2(P) = v84;
                      if ( (*v62 & 0x100) != 0
                        || (v85 = *(_WORD *)(v72 + 444), (_BYTE)v85) && !*(_QWORD *)(v72 + 272)
                        || v64 != 5
                        && (v81 & 2) != 0
                        && (BYTE1(P) & 0x40) == 0
                        && FileObject->SectionObjectPointer->DataSectionObject
                        || (!(v86 = (v81 & 2) != 0) || (BYTE1(P) & 0x40) != 0)
                        && !FileObject->SectionObjectPointer->SharedCacheMap
                        || v86 && (BYTE1(P) & 0x40) != 0 && !*(_QWORD *)(v72 + 272)
                        || (*(_DWORD *)(v72 + 192) & 0x10) != 0
                        && ((v87 = *(_QWORD *)(v72 + 176), (v88 = *(_QWORD *)(v87 + 328)) == 0) || !*(_QWORD *)(v88 + 24))
                        && (*(_DWORD *)(v87 + 4) & 0x20020100) == 0x20000000 )
                      {
                        v96 = v72;
                      }
                      else
                      {
                        if ( !v86
                          || (BYTE1(P) & 0x40) != 0
                          || (v85 & 0x40FF) != 0
                          || (v89 = IoGetIoPriorityHint((PIRP)Context2),
                              v72 = *(_QWORD *)v244,
                              v84 = BYTE2(P),
                              v90 = &v252,
                              v89 < IoPriorityNormal) )
                        {
                          v90 = 0LL;
                        }
                        v91 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                        * NtfsAcquirePagingShared(
                                                                            (__int64)v5,
                                                                            v72,
                                                                            (v84 & 2) != 0,
                                                                            v90))) & 0x10;
                        LOBYTE(P) = v91;
                        v72 = *(_QWORD *)v244;
                        if ( (v91 & 0x10) == 0 )
                        {
                          goto LABEL_1048;
                        }
                        if ( (!*(_BYTE *)(*(_QWORD *)v244 + 444LL) || *(_QWORD *)(*(_QWORD *)v244 + 272LL))
                          && (v264 == 5
                           || (v91 & 2) == 0
                           || (BYTE1(P) & 0x40) != 0
                           || !FileObject->SectionObjectPointer->DataSectionObject) )
                        {
                          if ( (v60 = v91, (v91 & 2) != 0) && (BYTE1(P) & 0x40) == 0
                            || FileObject->SectionObjectPointer->SharedCacheMap )
                          {
                            if ( (v91 & 2) == 0 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)v244 + 272LL) )
                            {
                              if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) == 0
                                || (v92 = *(_QWORD *)(*(_QWORD *)v244 + 176LL), (v93 = *(_QWORD *)(v92 + 328)) != 0)
                                && *(_QWORD *)(v93 + 24)
                                || (v94 = *(_DWORD *)(v92 + 4), (v94 & 0x20100) != 0) )
                              {
LABEL_437:
                                if ( (v91 & 0x10) != 0 )
                                {
                                  v81 = (v91 ^ (32 * v252)) & 0x20 ^ v91;
                                  LOBYTE(P) = v81;
LABEL_439:
                                  if ( *(_DWORD *)(v72 + 500) == 3 )
                                  {
                                    if ( *(_DWORD *)(v72 + 248) == 128 )
                                    {
                                      v226 = Context;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00004A3, 0x26086Au);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v226, 0xC00004A3, 0LL, 0LL, 2492522LL);
                                    }
                                  }
                                  else if ( *(_DWORD *)(v72 + 248) == 128 )
                                  {
                                    if ( !NtfsIsCompressionFormatSupported(v72) )
                                    {
                                      v227 = Context;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000BB, 0x260870u);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v227, 0xC00000BB, 0LL, 0LL, 2492528LL);
                                    }
                                    v72 = *(_QWORD *)v244;
                                    v81 = (char)P;
                                  }
                                  if ( (*(_DWORD *)(v72 + 496) & 0x4000000) != 0 )
                                  {
                                    IoAtEof = -1073741431;
                                    if ( NtfsStatusDebugFlags )
                                    {
                                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x260882u);
                                    }
                                    goto LABEL_465;
                                  }
                                  if ( (v81 & 2) == 0 || (BYTE1(P) & 0x40) != 0 )
                                  {
                                    v101 = v264;
                                  }
                                  else
                                  {
                                    v98 = **(_QWORD **)v259;
                                    if ( v5 != **(LARGE_INTEGER ***)v259
                                      && (*(_WORD *)(v72 + 444) & 0x4000) != 0
                                      && *(_BYTE *)(v98 + 28) == 13 )
                                    {
                                      v99 = *(_QWORD *)(v98 + 104);
                                      if ( v99 )
                                      {
                                        v286 = *(_QWORD *)(v99 + 184);
                                        v100 = v272;
                                        if ( *(_DWORD *)(v286 + 24) == 590047 )
                                        {
                                          v100 = 2;
                                        }
                                        v272 = v100;
                                      }
                                    }
                                    v101 = v264;
                                    if ( v264 != 5
                                      && FileObject->SectionObjectPointer->DataSectionObject
                                      && !*(_BYTE *)(v72 + 444) )
                                    {
                                      if ( *(_DWORD *)(v72 + 208) )
                                      {
                                        IoAtEof = -1073740747;
                                        if ( !NtfsStatusDebugFlags )
                                        {
LABEL_465:
                                          Exception = IoAtEof;
                                          v5 = (LARGE_INTEGER *)Context;
LABEL_466:
                                          v103 = *(_QWORD *)v244;
LABEL_467:
                                          v104 = *(_DWORD **)v257;
                                          v105 = *(LARGE_INTEGER **)v256;
LABEL_468:
                                          if ( Context2 )
                                          {
                                            if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 )
                                            {
                                              if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                              {
                                                v106 = 0LL;
                                              }
                                              else
                                              {
                                                v106 = *((_QWORD *)Context2 + 7);
                                              }
                                              v284->CurrentByteOffset.QuadPart = FileOffset.QuadPart + v106;
                                            }
                                            v204 = Context2;
                                            *((_DWORD *)Context2 + 12) = IoAtEof;
                                            if ( IoAtEof >= 0 && (BYTE1(P) & 2) != 0 )
                                            {
                                              v204[7] = v269;
                                            }
                                            v205 = (_DWORD *)v5[25].QuadPart;
                                            if ( ((unsigned __int8)P & 1) != 0 )
                                            {
                                              NtfsPostWriteProcessing(
                                                (__int64)v5,
                                                v205,
                                                (__int64)Context2,
                                                *(__int64 *)v244,
                                                *(LARGE_INTEGER *)(*(_QWORD *)v244 + 40LL),
                                                *(__int64 *)v258,
                                                &P,
                                                v245);
                                            }
                                            else
                                            {
                                              NtfsPostWriteProcessing(
                                                (__int64)v5,
                                                v205,
                                                (__int64)Context2,
                                                *(__int64 *)v244,
                                                *(LARGE_INTEGER *)v258,
                                                *(__int64 *)v258,
                                                &P,
                                                v245);
                                            }
                                            if ( IoAtEof >= 0 )
                                            {
                                              LOBYTE(v245) = 0;
                                              if ( v260 )
                                              {
                                                if ( (*(_DWORD *)(v260 + 8) & 0x4000) == 0 )
                                                {
                                                  SetFlagInterlocked((unsigned int *)(v260 + 8), 0x4000u);
                                                  v206 = *(_QWORD *)(v260 + 128);
                                                  if ( v206 )
                                                  {
                                                    if ( !_InterlockedCompareExchange64(
                                                            (volatile signed __int64 *)(*(_QWORD *)v244 + 520LL),
                                                            v206,
                                                            0LL) )
                                                    {
                                                      *(_QWORD *)(v260 + 128) = 0LL;
                                                      if ( qword_1C00A8288 )
                                                      {
                                                        qword_1C00A8288(*(_QWORD *)(*(_QWORD *)v244 + 520LL));
                                                        _InterlockedIncrement64((volatile signed __int64 *)(v261 + 8856));
                                                      }
                                                    }
                                                    IoAtEof = Exception;
                                                    v5 = (LARGE_INTEGER *)Context;
                                                  }
                                                }
                                              }
                                            }
                                            v103 = *(_QWORD *)v244;
                                            if ( *(_QWORD *)v244 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 184LL)
                                                                              + 64LL) )
                                            {
                                              NtfsCleanupTransaction((__int64)v5, IoAtEof, 0);
                                              v103 = *(_QWORD *)v244;
                                            }
                                          }
                                          if ( v271 )
                                          {
                                            LOBYTE(v60) = 6;
                                            TxfDereferenceTxfVscb(v271, 0, v60, 0);
                                            v103 = *(_QWORD *)v244;
                                          }
                                          if ( !(_BYTE)v245 || IoAtEof == 259 )
                                          {
                                            goto LABEL_1007;
                                          }
                                          if ( ((unsigned __int8)P & 0x10) != 0 )
                                          {
                                            if ( ((unsigned __int8)P & 0x20) != 0 )
                                            {
                                              ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v255 + 112), 0);
                                              if ( (v5[1].HighPart & 0x80000010) != 0 )
                                              {
                                                v207 = (_DWORD *)v5[25].QuadPart;
                                              }
                                              else
                                              {
                                                v207 = 0LL;
                                              }
                                              NtfsReleasePagingRefCount(v207, *(_QWORD *)(v255 + 104));
                                              LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                              v103 = *(_QWORD *)v244;
                                            }
                                            v208 = 0;
                                            v209 = v5 + 5;
                                            while ( v209->QuadPart && v209->QuadPart != v255 )
                                            {
                                              ++v208;
                                              ++v209;
                                              if ( v208 >= 2 )
                                              {
                                                goto LABEL_969;
                                              }
                                            }
                                            v5[v208 + 5].QuadPart = v255;
                                            v103 = *(_QWORD *)v244;
LABEL_969:
                                            LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                          }
                                          if ( (BYTE1(P) & 1) != 0 )
                                          {
LABEL_1007:
                                            if ( ((unsigned __int8)P & 0x10) != 0 )
                                            {
                                              if ( v5 && v5[3].LowPart )
                                              {
                                                if ( ((unsigned __int8)P & 0x20) != 0 )
                                                {
                                                  ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v255 + 112), 0);
                                                  if ( (v5[1].HighPart & 0x80000010) != 0 )
                                                  {
                                                    v221 = (_DWORD *)v5[25].QuadPart;
                                                  }
                                                  else
                                                  {
                                                    v221 = 0LL;
                                                  }
                                                  NtfsReleasePagingRefCount(v221, *(_QWORD *)(v255 + 104));
                                                  LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                                  v103 = *(_QWORD *)v244;
                                                }
                                                v222 = 0;
                                                v223 = v5 + 5;
                                                while ( v223->QuadPart && v223->QuadPart != v255 )
                                                {
                                                  ++v222;
                                                  ++v223;
                                                  if ( v222 >= 2 )
                                                  {
                                                    goto LABEL_1023;
                                                  }
                                                }
                                                v5[v222 + 5].QuadPart = v255;
                                              }
                                              else
                                              {
                                                NtfsReleasePaging(
                                                  (__int64)v5,
                                                  v104,
                                                  v103,
                                                  ((unsigned __int8)P & 0x20) != 0);
                                                LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                              }
                                              v103 = *(_QWORD *)v244;
                                            }
LABEL_1023:
                                            if ( (_BYTE)v249 )
                                            {
                                              v5[2].LowPart &= ~0x800000u;
                                              v103 = *(_QWORD *)v244;
                                            }
                                            if ( Context2 )
                                            {
                                              if ( (BYTE1(P) & 8) != 0 )
                                              {
                                                NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v103 + 176), 0);
                                              }
                                              if ( (BYTE1(P) & 0x10) != 0 )
                                              {
                                                *(_QWORD *)(v5[17].QuadPart + 216) = 0LL;
                                                *(_DWORD *)(v5[17].QuadPart + 4) &= ~2u;
                                              }
                                            }
                                            v14 = Exception;
                                            if ( NtfsStatusDebugFlags )
                                            {
                                              v224 = Exception < 0;
                                              if ( !Exception )
                                              {
LABEL_1042:
                                                LOBYTE(v6) = !v224;
                                                NtfsExtendedCompleteRequestInternal(
                                                  (__int64)Context,
                                                  (_IRP *)Context2,
                                                  v14,
                                                  Context2 != 0LL,
                                                  v6);
                                                return (unsigned int)v14;
                                              }
                                              if ( Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                                                && (unsigned int)(Exception - 298) > 1
                                                && (unsigned int)Exception < 0xFFFFFFED
                                                && Exception != STATUS_MORE_PROCESSING_REQUIRED
                                                && (unsigned int)(Exception + 2147483643) > 1
                                                && Exception != STATUS_END_OF_FILE
                                                && Exception != STATUS_PENDING
                                                && Exception != STATUS_CANT_WAIT )
                                              {
                                                NtfsStatusTraceAndDebugInternal(
                                                  (_LIST_ENTRY *)Context,
                                                  Exception,
                                                  0x26142Cu);
                                              }
                                            }
                                            v224 = v14 < 0;
                                            goto LABEL_1042;
                                          }
                                          if ( *(_QWORD *)(v103 + 448) > *(_QWORD *)(v103 + 32) )
                                          {
                                            if ( (BYTE1(P) & 8) != 0 )
                                            {
                                              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v103 + 176) + 104LL)
                                                                                                 + 64LL)) )
                                              {
                                                NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)v244 + 176LL), 0);
                                                BYTE1(P) &= ~8u;
                                              }
                                              v103 = *(_QWORD *)v244;
                                            }
                                            NtfsAcquireExclusiveFcb((__int64)v5, v255, v103, 4);
                                            v210 = *(_QWORD *)v244;
                                            v211 = *(_QWORD *)(*(_QWORD *)v244 + 32LL);
                                            if ( *(_QWORD *)(*(_QWORD *)v244 + 448LL) > v211
                                              && (*(_BYTE *)(*(_QWORD *)v244 + 444LL)
                                               || (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 1) != 0) )
                                            {
                                              *(_QWORD *)(*(_QWORD *)v244 + 448LL) = v211;
                                              v210 = *(_QWORD *)v244;
                                            }
                                            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v210 + 176), 0);
                                            v103 = *(_QWORD *)v244;
                                          }
                                          FsRtlAcquireHeaderMutex(v103 + 112, v103 + 152);
                                          v212 = v5[1].HighPart;
                                          v213 = *(_QWORD *)v244;
                                          if ( (v212 & 0x20000) != 0 )
                                          {
                                            v214 = v280;
                                            if ( *(_QWORD *)(*(_QWORD *)v244 + 32LL) == v280->QuadPart )
                                            {
                                              v5[1].HighPart = v212 & 0xFFFDFFFF;
                                              v214->LowPart = -1;
                                              v105[3].HighPart = -1;
                                              v213 = *(_QWORD *)v244;
                                            }
                                          }
                                          if ( *(_QWORD *)(v213 + 40) <= *(_QWORD *)(v213 + 32) )
                                          {
LABEL_1004:
                                            SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
                                            if ( SharedCacheMap )
                                            {
                                              SharedCacheMap[1] = *(_QWORD *)(v213 + 32);
                                              v213 = *(_QWORD *)v244;
                                            }
                                            FsRtlReleaseHeaderMutex(v213 + 112, v213 + 152);
                                            v103 = *(_QWORD *)v244;
                                            goto LABEL_1007;
                                          }
                                          if ( (*(_DWORD *)(v213 + 192) & 0x200) != 0 )
                                          {
                                            v213 = *(_QWORD *)v244;
                                            v5 = (LARGE_INTEGER *)Context;
                                          }
                                          v215 = *(_DWORD *)(v213 + 192);
                                          if ( (v215 & 0x20000) != 0 )
                                          {
                                            v216 = *(_QWORD *)(v213 + 448);
                                            v217 = *(_QWORD *)(v213 + 32);
                                            if ( v216 < v217 )
                                            {
                                              v218 = (*(_DWORD *)(v213 + 192) & 0x200) == 0;
                                              goto LABEL_999;
                                            }
                                            if ( *(_QWORD *)(v213 + 40) > v217 )
                                            {
                                              if ( !*(_QWORD *)(*(_QWORD *)(v213 + 280) + 16LL)
                                                || v217 == 0x7FFFFFFFFFFFFFFFLL )
                                              {
                                                if ( (v215 & 0x200) == 0 )
                                                {
LABEL_1001:
                                                  v219 = *(_QWORD *)(v213 + 32);
LABEL_1002:
                                                  *(_QWORD *)(v213 + 448) = v219;
                                                  v213 = *(_QWORD *)v244;
                                                  goto LABEL_1003;
                                                }
                                                v218 = v216 == v217;
LABEL_999:
                                                if ( !v218 )
                                                {
                                                  v213 = *(_QWORD *)v244;
                                                  v5 = (LARGE_INTEGER *)Context;
                                                }
                                                goto LABEL_1001;
                                              }
                                              if ( (__int64)((v217 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v216 )
                                              {
                                                if ( (v215 & 0x200) != 0 )
                                                {
                                                  v213 = *(_QWORD *)v244;
                                                  v5 = (LARGE_INTEGER *)Context;
                                                }
                                                v219 = (*(_QWORD *)(v213 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                                                goto LABEL_1002;
                                              }
                                            }
                                          }
LABEL_1003:
                                          *(_QWORD *)(v213 + 40) = *(_QWORD *)(v213 + 32);
                                          v213 = *(_QWORD *)v244;
                                          goto LABEL_1004;
                                        }
                                        v102 = 2492621;
LABEL_464:
                                        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v102);
                                        goto LABEL_465;
                                      }
                                      IoAtEof = NtfsCacheCoherencyFlush(
                                                  (__int64)v5,
                                                  (__int64)Context2,
                                                  v72,
                                                  FileOffset.QuadPart,
                                                  v39,
                                                  1,
                                                  *(_DWORD *)(v72 + 212) == 0);
                                      Exception = IoAtEof;
                                      if ( IoAtEof < 0 )
                                      {
                                        goto LABEL_466;
                                      }
                                      if ( FileObject->PrivateCacheMap )
                                      {
                                        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                                      }
                                      v72 = *(_QWORD *)v244;
                                      v81 = (char)P;
                                    }
                                  }
                                  if ( v260 && (*(_DWORD *)(v260 + 4) & 0x8000) != 0 )
                                  {
                                    v228 = Context;
                                    if ( NtfsStatusDebugFlags )
                                    {
                                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000128, 0x26090Du);
                                    }
                                    NtfsRaiseStatusInternal((__int64)v228, 0xC0000128, 0LL, 0LL, 2492685LL);
                                  }
                                  v107 = *(_DWORD *)(v72 + 496);
                                  if ( (v107 & 0x40) != 0 )
                                  {
                                    v229 = Context;
                                    if ( NtfsStatusDebugFlags )
                                    {
                                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000123, 0x260916u);
                                    }
                                    NtfsRaiseStatusInternal((__int64)v229, 0xC0000123, 0LL, 0LL, 2492694LL);
                                  }
                                  if ( (v107 & 0x10000) != 0 )
                                  {
                                    IoAtEof = -1073741202;
                                  }
                                  else
                                  {
                                    IoAtEof = (v107 & 0x1000000) != 0 ? 0xC0000008 : 0;
                                  }
                                  Exception = IoAtEof;
                                  if ( IoAtEof < 0 )
                                  {
                                    v230 = Exception;
                                    if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                                    {
                                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x26091Du);
                                    }
                                    NtfsRaiseStatusInternal((__int64)Context, v230, 0LL, 0LL, 2492701LL);
                                  }
                                  v108 = *(_DWORD **)v265;
                                  if ( (**(_DWORD **)v265 & 0x400000) == 0
                                    && (*(_BYTE *)(v72 + 444) || (BYTE1(P) & 0x40) != 0 && (v81 & 2) != 0)
                                    && !*(_QWORD *)(v72 + 272) )
                                  {
                                    NtfsLockFsRtlHeader((__int64)v5, v72);
                                    NtfsCreateInternalAttributeStream(
                                      (__int64)v5,
                                      *(__int64 *)v244,
                                      0,
                                      0,
                                      (__int64)&asc_1C0074140[8 * (((unsigned __int64)BYTE1(P) >> 6) & 1)],
                                      0LL);
                                    NtfsUnlockFsRtlHeader((__int64)v5, *(__int64 *)v244);
                                    v72 = *(_QWORD *)v244;
                                    v81 = (char)P;
                                  }
                                  if ( (*(_BYTE *)(v72 + 444) || (BYTE1(P) & 0x40) != 0) && (v81 & 2) != 0 )
                                  {
                                    LOBYTE(P) = v81 & 0xFD;
                                    v109 = *(__int64 **)v267;
                                    *(_BYTE *)(**(_QWORD **)v267 + 3LL) |= 4u;
                                    if ( (BYTE1(P) & 0x40) != 0 )
                                    {
                                      v276->Flags &= ~0x10u;
                                      *v108 &= ~8u;
                                      v110 = *v109;
                                      v111 = *(_BYTE *)(*v109 + 3) & 0xFD;
                                    }
                                    else
                                    {
                                      FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v244 + 272LL);
                                      FileObject->Flags |= 0x10u;
                                      v108 = *(_DWORD **)v265;
                                      **(_DWORD **)v265 |= 8u;
                                      v110 = *v109;
                                      v111 = *(_BYTE *)(*v109 + 3) | 2;
                                    }
                                    *(_BYTE *)(v110 + 3) = v111;
                                    v81 = (char)P;
                                    v72 = *(_QWORD *)v244;
                                  }
                                  if ( (v81 & 0x40) != 0
                                    && (*v108 & 0x100) == 0
                                    && (!*(_BYTE *)(v72 + 444) || *(_QWORD *)(v72 + 272))
                                    && (v101 == 5
                                     || (v81 & 2) == 0
                                     || (BYTE1(P) & 0x40) != 0
                                     || !FileObject->SectionObjectPointer->DataSectionObject)
                                    && ((v112 = (v81 & 2) != 0) && (BYTE1(P) & 0x40) == 0
                                     || FileObject->SectionObjectPointer->SharedCacheMap)
                                    && (!v112 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(v72 + 272)) )
                                  {
                                    if ( (*(_DWORD *)(v72 + 192) & 0x10) == 0
                                      || (v113 = *(_QWORD *)(v72 + 176), (v114 = *(_QWORD *)(v113 + 328)) != 0)
                                      && *(_QWORD *)(v114 + 24)
                                      || (v115 = *(_DWORD *)(v113 + 4), (v115 & 0x20100) != 0)
                                      || (v115 & 0x20000000) == 0
                                      && ((v115 & 0x10000000) != 0
                                       || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v113),
                                           v72 = *(_QWORD *)v244,
                                           !PurgeKernelEAState)) )
                                    {
                                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v72 + 176) + 112LL));
                                      LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                                      v72 = *(_QWORD *)v244;
                                    }
                                  }
                                  if ( FileOffset.QuadPart < 0 )
                                  {
                                    FsRtlAcquireHeaderMutex(v72 + 112, v72 + 152);
                                    v251 = 1;
                                    v117 = v274;
                                    do
                                    {
                                      IoAtEof = NtfsGetIoAtEof(
                                                  (__int64)v5,
                                                  *(__int64 *)v244,
                                                  *(_QWORD *)(*(_QWORD *)v244 + 32LL),
                                                  v117,
                                                  1,
                                                  &v245);
                                      Exception = IoAtEof;
                                    }
                                    while ( !(_BYTE)v245 );
                                    *v108 |= 0x20000u;
                                    *v280 = *(LARGE_INTEGER *)(*(_QWORD *)v244 + 32LL);
                                    v72 = *(_QWORD *)v244;
                                    FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v244 + 32LL);
                                    *(_QWORD *)v258 = v117 + FileOffset.QuadPart;
                                    if ( v117 + FileOffset.QuadPart < FileOffset.QuadPart )
                                    {
                                      FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                      IoAtEof = -1073741811;
                                      if ( !NtfsStatusDebugFlags )
                                      {
                                        goto LABEL_465;
                                      }
                                      v102 = 2492876;
                                      goto LABEL_464;
                                    }
                                  }
                                  if ( *(__int64 *)v258 > *(_QWORD *)(*(_QWORD *)(v72 + 184) + 7856LL) )
                                  {
                                    if ( v251 )
                                    {
                                      FsRtlReleaseHeaderMutex(v72 + 112, v72 + 152);
                                    }
                                    IoAtEof = -1073741811;
                                    if ( !NtfsStatusDebugFlags )
                                    {
                                      goto LABEL_465;
                                    }
                                    v102 = 2492892;
                                    goto LABEL_464;
                                  }
                                  while ( 1 )
                                  {
                                    v118 = v251;
                                    NtfsGetScbFileSizes(v72, &v289, v251);
                                    v119 = *(LARGE_INTEGER *)((char *)&v289 + 8);
                                    v287 = *((_QWORD *)&v289 + 1);
                                    if ( (**(_DWORD **)v265 & 0x20000) != 0 || *(__int64 *)v258 <= v290 )
                                    {
                                      break;
                                    }
                                    if ( v118 )
                                    {
                                      IoAtEof = NtfsGetIoAtEof(
                                                  (__int64)v5,
                                                  *(__int64 *)v244,
                                                  FileOffset.QuadPart,
                                                  v274,
                                                  1,
                                                  &v245);
                                      Exception = IoAtEof;
                                      break;
                                    }
                                    FsRtlAcquireHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                    v251 = 1;
                                    v72 = *(_QWORD *)v244;
                                  }
                                  v120 = v268;
                                  if ( *(__int64 *)v258 > v119.QuadPart )
                                  {
                                    v120 = 2;
                                  }
                                  v268 = v120;
                                  if ( FileOffset.QuadPart < v119.QuadPart )
                                  {
                                    v268 |= 1u;
                                  }
                                  if ( v251 )
                                  {
                                    FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                  }
                                  v121 = *(_DWORD *)(**(_QWORD **)v259 + 4LL);
                                  if ( (v121 & 2) == 0 )
                                  {
                                    *(_DWORD *)(**(_QWORD **)v259 + 4LL) = v121 | 2;
                                    BYTE1(P) |= 0x10u;
                                  }
                                  v103 = *(_QWORD *)v244;
LABEL_679:
                                  if ( (*(_DWORD *)(v103 + 192) & 0x20) == 0 && *(_DWORD *)(v103 + 248) != 160 )
                                  {
                                    NtfsAcquireResourceShared((__int64)v5, v103, 1u);
                                    BYTE1(P) |= 8u;
                                    NtfsUpdateScbFromAttribute((__int64)v5, *(__int64 *)v244, 0LL);
                                    if ( **(_WORD **)v244 == 1794 )
                                    {
                                      v152 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 104LL) + 64LL);
                                    }
                                    else
                                    {
                                      v152 = *(_ERESOURCE **)(*(_QWORD *)v244 + 8LL);
                                    }
                                    ExReleaseResourceLite(v152);
                                    BYTE1(P) &= ~8u;
                                    v103 = *(_QWORD *)v244;
                                  }
                                  if ( !(_BYTE)v245 )
                                  {
LABEL_697:
                                    if ( (BYTE1(P) & 1) != 0 || v264 != 2 )
                                    {
                                      goto LABEL_751;
                                    }
                                    v154 = 0;
                                    v262 = 0;
                                    v155 = 0;
                                    LOBYTE(v266) = 0;
                                    if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                                    {
                                      v156 = (_DWORD *)(v261 + 5304);
                                    }
                                    else
                                    {
                                      v156 = (_DWORD *)(v261 + 5352);
                                    }
                                    if ( *v156 >= (unsigned int)dword_1C00A85C0
                                      || IoIsOperationSynchronous((PIRP)Context2) )
                                    {
                                      v157 = *(__int64 **)v259;
                                      if ( (**(_DWORD **)v265 & 0x40) != 0 || v5 != **(LARGE_INTEGER ***)v259 )
                                      {
                                        goto LABEL_709;
                                      }
                                      if ( LOBYTE(IoGetTopLevelIrp()->Type) )
                                      {
                                        ***(_DWORD ***)v267 |= 8u;
                                        v154 = 1;
                                        v262 = 1;
                                      }
                                    }
                                    v157 = *(__int64 **)v259;
LABEL_709:
                                    if ( (BYTE1(P) & 0x10) != 0 && (LARGE_INTEGER *)*v157 != v5 )
                                    {
                                      *(_DWORD *)(*v157 + 4) &= ~2u;
                                      BYTE1(P) &= ~0x10u;
                                      v155 = 1;
                                      LOBYTE(v266) = 1;
                                    }
                                    IoAtEof = FsRtlCheckOplock(
                                                (POPLOCK)(*(_QWORD *)v244 + 88LL),
                                                (PIRP)Context2,
                                                v5,
                                                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                                                (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
                                    Exception = IoAtEof;
                                    if ( IoAtEof )
                                    {
                                      IoAtEof = Exception;
                                      if ( NtfsStatusDebugFlags
                                        && (((Exception - 294) & 0xFFFFFFFA) != 0
                                         || Exception == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
                                        && (unsigned int)Exception < 0xFFFFFFED
                                        && Exception != STATUS_MORE_PROCESSING_REQUIRED
                                        && (unsigned int)(Exception + 2147483643) > 1
                                        && Exception != STATUS_END_OF_FILE )
                                      {
                                        if ( Exception == STATUS_PENDING )
                                        {
                                          goto LABEL_724;
                                        }
                                        if ( Exception != STATUS_CANT_WAIT )
                                        {
                                          NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x260D5Bu);
                                        }
                                      }
                                      if ( IoAtEof != 259 )
                                      {
LABEL_728:
                                        BYTE1(P) &= ~8u;
                                        Context2 = 0LL;
                                        v5 = 0LL;
                                        Context = 0LL;
                                        LOBYTE(v245) = 0;
                                        goto LABEL_466;
                                      }
LABEL_724:
                                      if ( v154 )
                                      {
                                        IoAtEof = 871;
                                        if ( NtfsStatusDebugFlags )
                                        {
                                          NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260D5Fu);
                                        }
                                        Exception = STATUS_WAIT_FOR_OPLOCK;
                                      }
                                      goto LABEL_728;
                                    }
                                    if ( v155 )
                                    {
                                      *(_DWORD *)(**(_QWORD **)v259 + 4LL) |= 2u;
                                      BYTE1(P) |= 0x10u;
                                    }
                                    v103 = *(_QWORD *)v244;
                                    if ( !*(_BYTE *)(*(_QWORD *)v244 + 5LL) )
                                    {
                                      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 184LL) + 4LL) & 0x4000005) == 1
                                        && **(_WORD **)v244 == 1797
                                        && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v244 + 88LL)),
                                            v103 = *(_QWORD *)v244,
                                            IsFastIoPossible) )
                                      {
                                        if ( *(_DWORD *)(*(_QWORD *)v244 + 436LL)
                                          || (v159 = *(_QWORD *)(*(_QWORD *)v244 + 568LL)) != 0 && *(_BYTE *)(v159 + 16)
                                          || (v160 = *(_QWORD *)(*(_QWORD *)v244 + 184LL),
                                              (*(_DWORD *)(v160 + 4) & 0x2000000) != 0)
                                          || (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x4000000) != 0
                                          || *(_QWORD *)(*(_QWORD *)v244 + 512LL)
                                          || *(_QWORD *)(v160 + 40) )
                                        {
                                          v161 = 2;
                                        }
                                        else
                                        {
                                          v161 = 1;
                                        }
                                      }
                                      else
                                      {
                                        v161 = 0;
                                      }
                                      *(_BYTE *)(v103 + 5) = v161;
                                      v103 = *(_QWORD *)v244;
                                    }
                                    v162 = *(FILE_LOCK **)(v103 + 568);
                                    if ( v162 )
                                    {
                                      if ( !FsRtlCheckLockForWriteAccess(v162, (PIRP)Context2) )
                                      {
                                        IoAtEof = -1073741740;
                                        if ( !NtfsStatusDebugFlags )
                                        {
                                          goto LABEL_465;
                                        }
                                        v102 = 2493833;
                                        goto LABEL_464;
                                      }
                                      v103 = *(_QWORD *)v244;
                                    }
LABEL_751:
                                    v60 = v268;
                                    if ( v268 )
                                    {
                                      NtfsPostUsnChangeWithOverrideOption(
                                        (__int64)v5,
                                        v103,
                                        v268,
                                        0,
                                        FileOffset.QuadPart,
                                        BytesToWrite,
                                        0LL);
                                      NtfsReleaseExclusiveFcbList((__int64)v5);
                                      v103 = *(_QWORD *)v244;
                                    }
                                    v163 = *(_DWORD **)v265;
                                    if ( !(_BYTE)v245 || (**(_DWORD **)v265 & 0x800) != 0 )
                                    {
                                      goto LABEL_775;
                                    }
                                    if ( *(__int64 *)v258 > *(_QWORD *)(v103 + 24)
                                      || (*(_DWORD *)(v103 + 192) & 8) != 0 && *(__int64 *)v258 > *(_QWORD *)(v103 + 32) )
                                    {
                                      if ( (BYTE2(P) & 1) != 0
                                        || (BYTE1(P) & 0x20) == 0
                                        && ((unsigned __int8)P & 2) != 0
                                        && (v164 = IoGetIoPriorityHint((PIRP)Context2),
                                            v103 = *(_QWORD *)v244,
                                            v164 < IoPriorityNormal) )
                                      {
                                        v165 = 2;
                                      }
                                      else
                                      {
                                        v165 = 0;
                                      }
                                      BYTE2(P) = v165 | BYTE2(P) & 0xFD;
                                      NtfsAcquireExclusiveScbEx(v5, v103, 2 * (BYTE2(P) & 2));
                                      BYTE1(P) |= 8u;
                                      v103 = *(_QWORD *)v244;
                                    }
                                    if ( *(__int64 *)v258 <= *(_QWORD *)(v103 + 24)
                                      && ((BYTE1(P) & 1) != 0
                                       || (*(_DWORD *)(v103 + 192) & 8) == 0
                                       || *(__int64 *)v258 <= *(_QWORD *)(v103 + 32)) )
                                    {
LABEL_775:
                                      if ( (BYTE1(P) & 0x40) == 0 || ((unsigned __int8)P & 2) == 0 )
                                      {
                                        goto LABEL_794;
                                      }
                                      if ( (*(_BYTE *)(v103 + 4) & 0x20) != 0 )
                                      {
                                        v166 = *(_QWORD *)(v103 + 512);
                                        if ( v166 )
                                        {
                                          if ( (*(_DWORD *)(v166 + 24) & 0x800) != 0 && (v7 & 4) == 0 )
                                          {
                                            v263 = 0;
                                            v167.QuadPart = 0LL;
                                            v279.QuadPart = 0LL;
                                            v60 = BytesToWrite;
                                            v283 = BytesToWrite;
                                            if ( (BYTE1(P) & 4) != 0 && *(_BYTE *)(**(_QWORD **)v259 + 28LL) == 4 )
                                            {
                                              v168 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v259 + 104LL) + 184LL);
                                              v167.QuadPart = *(_QWORD *)(v168 + 24) + *(unsigned int *)(v168 + 8);
                                              v279 = v167;
                                            }
                                            if ( v167.QuadPart < *(_QWORD *)(v103 + 32) )
                                            {
                                              v167 = *(LARGE_INTEGER *)(v103 + 32);
                                            }
                                            v279 = v167;
                                            if ( BytesToWrite + FileOffset.QuadPart > v167.QuadPart )
                                            {
                                              if ( FileOffset.QuadPart >= v167.QuadPart )
                                              {
                                                v263 = 1;
                                                goto LABEL_791;
                                              }
                                              v60 = v167.QuadPart - FileOffset.QuadPart;
                                              v283 = v167.QuadPart - FileOffset.QuadPart;
                                            }
                                            IoAtEof = TxfLogPriorToWrite(
                                                        (__int64)v5,
                                                        FileObject,
                                                        (__int64)v271,
                                                        FileOffset.QuadPart,
                                                        v60,
                                                        (_IRP *)Context2,
                                                        1,
                                                        0);
                                            Exception = IoAtEof;
                                            v103 = *(_QWORD *)v244;
                                          }
                                        }
                                      }
LABEL_791:
                                      if ( IoAtEof < 0 )
                                      {
                                        goto LABEL_467;
                                      }
                                      if ( (v7 & 8) == 0 )
                                      {
                                        TxfFlushUndoPriorToDiskWrite(
                                          (__int64)v5,
                                          (__int64)FileObject,
                                          FileOffset.QuadPart,
                                          BytesToWrite);
                                        v103 = *(_QWORD *)v244;
                                      }
LABEL_794:
                                      if ( (*(_DWORD *)(v103 + 192) & 8) != 0 || (*(_DWORD *)(v103 + 496) & 0x4000) != 0 )
                                      {
                                        if ( ((unsigned __int8)P & 2) == 0 )
                                        {
                                          goto LABEL_871;
                                        }
                                        if ( (BYTE2(P) & 1) != 0
                                          || (BYTE1(P) & 0x20) == 0
                                          && (v169 = IoGetIoPriorityHint((PIRP)Context2),
                                              v103 = *(_QWORD *)v244,
                                              v169 < IoPriorityNormal) )
                                        {
                                          v170 = 2;
                                        }
                                        else
                                        {
                                          v170 = 0;
                                        }
                                        BYTE2(P) = v170 | BYTE2(P) & 0xFD;
                                        NtfsAcquireExclusiveScbEx(v5, v103, 2 * (BYTE2(P) & 2));
                                        v171 = BYTE1(P) | 8;
                                        BYTE1(P) |= 8u;
                                        v172 = *(_QWORD *)v244;
                                        if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x20) == 0 )
                                        {
                                          NtfsUpdateScbFromAttribute((__int64)v5, *(__int64 *)v244, 0LL);
                                          v172 = *(_QWORD *)v244;
                                          v171 = BYTE1(P);
                                        }
                                        if ( (*(_DWORD *)(v172 + 192) & 8) != 0 )
                                        {
                                          v173 = (*v163 & 8) != 0 || (v171 & 0x40) != 0;
                                          IoAtEof = NtfsResidentWrite(
                                                      (_LIST_ENTRY *)v5,
                                                      (__int64)Context2,
                                                      v172,
                                                      FileOffset.LowPart,
                                                      BytesToWrite,
                                                      (__int64)&P,
                                                      v245,
                                                      v173);
                                          Exception = IoAtEof;
                                          goto LABEL_466;
                                        }
                                        NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v172 + 176), 0);
                                        BYTE1(P) &= ~8u;
                                        v103 = *(_QWORD *)v244;
                                      }
                                      if ( ((unsigned __int8)P & 2) != 0 )
                                      {
                                        v174 = *(_DWORD *)(v261 + 364);
                                        v60 = BytesToWrite;
                                        v175 = -v174 & (v174 + BytesToWrite - 1);
                                        if ( (*v163 & 0x800) != 0
                                          || ((v174 - 1) & FileOffset.LowPart) == 0
                                          && (v175 == BytesToWrite || *(__int64 *)v258 >= *(_QWORD *)(v103 + 40)) )
                                        {
                                          if ( (*(_DWORD *)(v261 + 8284) & 2) != 0 )
                                          {
                                            v176 = IoGetIoPriorityHint((PIRP)Context2);
                                            v103 = *(_QWORD *)v244;
                                            if ( v176 > IoPriorityLow )
                                            {
                                              if ( (v177 = *(_DWORD *)(*(_QWORD *)v244 + 248LL), v177 == 128)
                                                && !*(_WORD *)(*(_QWORD *)v244 + 256LL)
                                                || v177 == 160 )
                                              {
                                                if ( ((*(_DWORD *)(v255 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                                {
                                                  NtfsHeatLogIo((_IRP *)Context2, v255);
                                                  v103 = *(_QWORD *)v244;
                                                }
                                              }
                                            }
                                          }
                                          if ( (_BYTE)v245 && (*v163 & 0x800) == 0 )
                                          {
                                            v178 = (char **)(v103 + 448);
                                            if ( *(_QWORD *)(v103 + 40) > *(_QWORD *)(v103 + 448) )
                                            {
                                              v178 = (char **)(v103 + 40);
                                            }
                                            v275 = v178;
                                            if ( (BYTE1(P) & 1) == 0
                                              || (v179 = *(LARGE_INTEGER *)(v103 + 32),
                                                  FileOffset.QuadPart <= v179.QuadPart) )
                                            {
                                              v179 = FileOffset;
                                            }
                                            if ( v179.QuadPart > (__int64)*v178 )
                                            {
                                              if ( !NtfsZeroData(
                                                      (__int64)v5,
                                                      v103,
                                                      FileObject,
                                                      *v178,
                                                      v179.QuadPart - (_QWORD)*v178,
                                                      0LL,
                                                      0LL) )
                                              {
                                                NtfsRaiseStatusInternal(
                                                  (__int64)Context,
                                                  0xC00000D8,
                                                  0LL,
                                                  0LL,
                                                  2494388LL);
                                              }
                                              v103 = *(_QWORD *)v244;
                                            }
                                          }
                                          if ( (*(_DWORD *)(v103 + 496) & 8) != 0 )
                                          {
                                            v241[0] = v175;
                                            NtfsNonCachedUsaWrite(
                                              (_KTHREAD *)v5,
                                              (_IRP *)Context2,
                                              v103,
                                              FileOffset.QuadPart,
                                              *(_QWORD *)v241);
                                          }
                                          else
                                          {
                                            if ( (BYTE2(P) & 1) == 0 )
                                            {
                                              if ( (BYTE1(P) & 1) != 0 )
                                              {
                                                if ( (BYTE1(P) & 2) != 0 )
                                                {
                                                  if ( ((unsigned __int8)P & 0x10) != 0 )
                                                  {
                                                    v180 = *(struct _KTHREAD **)(v103 + 16);
                                                  }
                                                  else
                                                  {
                                                    v180 = 0LL;
                                                  }
                                                  NtfsSetIoContextAsync(
                                                    (__int64)v5,
                                                    v103,
                                                    v269,
                                                    v260,
                                                    v180,
                                                    ((unsigned __int8)P & 0x20) != 0);
                                                }
                                                else
                                                {
                                                  if ( ((unsigned __int8)P & 0x10) != 0 )
                                                  {
                                                    v181 = *(struct _KTHREAD **)(v103 + 16);
                                                  }
                                                  else
                                                  {
                                                    v181 = 0LL;
                                                  }
                                                  NtfsSetIoContextAsync(
                                                    (__int64)v5,
                                                    v103,
                                                    *(_DWORD *)(*(_QWORD *)v256 + 8LL),
                                                    v260,
                                                    v181,
                                                    ((unsigned __int8)P & 0x20) != 0);
                                                }
                                              }
                                              else
                                              {
                                                NtfsSetIoContextAsync(
                                                  (__int64)v5,
                                                  v103,
                                                  *(_DWORD *)(*(_QWORD *)v256 + 8LL),
                                                  v260,
                                                  *(struct _KTHREAD **)(v103 + 16),
                                                  ((unsigned __int8)P & 0x20) != 0);
                                              }
                                              v103 = *(_QWORD *)v244;
                                            }
                                            if ( *(_QWORD *)(v255 + 224) )
                                            {
                                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v255 + 104) + 8LL));
                                              v182 = *(_QWORD *)(v255 + 224);
                                              *(_QWORD *)(v255 + 224) = 0LL;
                                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v255 + 104) + 8LL));
                                              LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v261 + 232), v182, 1, 0LL);
                                              v103 = *(_QWORD *)v244;
                                            }
                                            v241[0] = v175;
                                            v183 = NtfsNonCachedIo(
                                                     (PETHREAD)v5,
                                                     (_IRP *)Context2,
                                                     v103,
                                                     FileOffset,
                                                     *(ULONG64 *)v241,
                                                     v272);
                                            IoAtEof = v183;
                                            Exception = v183;
                                            if ( v183 == STATUS_PENDING )
                                            {
                                              if ( (BYTE1(P) & 0x10) != 0 )
                                              {
                                                *(_DWORD *)(**(_QWORD **)v259 + 4LL) &= ~2u;
                                              }
                                              **(_QWORD **)v267 = 0LL;
                                              LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                              Context2 = 0LL;
                                              goto LABEL_466;
                                            }
                                            if ( v183 >= 0 )
                                            {
                                              *(_BYTE *)(**(_QWORD **)v267 + 3LL) |= 1u;
                                            }
                                          }
                                          BYTE1(P) |= 0x80u;
                                          IoAtEof = *((_DWORD *)Context2 + 12);
                                          Exception = IoAtEof;
                                          if ( IoAtEof < 0 )
                                          {
                                            v5[2].HighPart = IoAtEof;
                                            v184 = Exception;
                                            if ( NtfsStatusDebugFlags
                                              && (unsigned int)Exception < 0xFFFFFFED
                                              && Exception != STATUS_MORE_PROCESSING_REQUIRED
                                              && (unsigned int)(Exception + 2147483643) > 1
                                              && Exception != STATUS_END_OF_FILE
                                              && Exception != STATUS_CANT_WAIT )
                                            {
                                              NtfsStatusTraceAndDebugInternal(
                                                (_LIST_ENTRY *)Context,
                                                Exception,
                                                0x26109Au);
                                            }
                                            v185 = FsRtlNormalizeNtstatus(v184, STATUS_UNEXPECTED_IO_ERROR);
                                            ExRaiseStatus(v185);
                                          }
                                          v104 = *(_DWORD **)v257;
                                          v105 = *(LARGE_INTEGER **)v256;
                                          if ( v269 )
                                          {
                                            *v270 = v269;
                                          }
                                          else
                                          {
                                            *v270 = BytesToWrite;
                                          }
                                          v103 = *(_QWORD *)v244;
                                          goto LABEL_468;
                                        }
                                        IoAtEof = -1073741822;
                                        if ( !NtfsStatusDebugFlags )
                                        {
                                          goto LABEL_465;
                                        }
                                        v102 = 2494271;
                                        goto LABEL_464;
                                      }
LABEL_871:
                                      if ( (*(_DWORD *)(v103 + 192) & 8) == 0 )
                                      {
                                        BYTE1(P) = (16 * *(_BYTE *)v163) ^ (BYTE1(P) ^ (16 * *(_BYTE *)v163)) & 0x7F;
                                      }
                                      if ( !FileObject->PrivateCacheMap )
                                      {
                                        if ( !(_BYTE)v245 )
                                        {
                                          NtfsLockFsRtlHeader((__int64)v5, v103);
                                          v103 = *(_QWORD *)v244;
                                        }
                                        if ( *(_QWORD *)(v103 + 32) > *(_QWORD *)(v103 + 24) )
                                        {
                                          NtfsAttachCorruption_BadOrOrphanFRS(
                                            (__int64)v5,
                                            2,
                                            0xA7002610EDLL,
                                            0LL,
                                            (_DWORD *)(v255 + 8),
                                            v255,
                                            0);
                                          NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xA7002610EDLL);
                                          v235 = Context;
                                          if ( NtfsStatusDebugFlags )
                                          {
                                            NtfsStatusTraceAndDebugInternal(
                                              (_LIST_ENTRY *)Context,
                                              0xC0000102,
                                              0x2610EDu);
                                          }
                                          NtfsRaiseStatusInternal(
                                            (__int64)v235,
                                            0xC0000102,
                                            (__int64 *)(v255 + 8),
                                            v255,
                                            2494701LL);
                                        }
                                        NtfsInitializeCacheMap(
                                          (__int64)v5,
                                          FileObject,
                                          (_CC_FILE_SIZES *)(v103 + 24),
                                          0,
                                          (_DWORD *)v103);
                                        NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                        if ( !(_BYTE)v245 )
                                        {
                                          NtfsUnlockFsRtlHeader((__int64)v5, *(__int64 *)v244);
                                        }
                                        CcSetReadAheadGranularity(FileObject, 0x10000u);
                                        CcSetParallelFlushFile(FileObject, 1u);
                                        v103 = *(_QWORD *)v244;
                                      }
                                      if ( (BYTE1(P) & 0x40) != 0 && (v7 & 4) == 0 )
                                      {
                                        v186 = *(_BYTE *)(v103 + 4) & 0x20;
                                        if ( !v186
                                          || (v187 = *(_QWORD *)(v103 + 512)) == 0
                                          || (v188 = 1, (*(_DWORD *)(v187 + 24) & 0x800) == 0) )
                                        {
                                          v188 = 0;
                                        }
                                        if ( (v5[3].QuadPart & 0x20000000000LL) != 0
                                          || v186
                                          && (v189 = *(_QWORD *)(v103 + 512)) != 0
                                          && (*(_DWORD *)(v189 + 24) & 0x800) != 0 )
                                        {
                                          v190 = 0LL;
                                        }
                                        else
                                        {
                                          v190 = (_IRP *)Context2;
                                        }
                                        IoAtEof = TxfLogPriorToWrite(
                                                    (__int64)v5,
                                                    FileObject,
                                                    (__int64)v271,
                                                    FileOffset.QuadPart,
                                                    BytesToWrite,
                                                    v190,
                                                    v188,
                                                    0);
                                        Exception = IoAtEof;
                                        v103 = *(_QWORD *)v244;
                                        if ( IoAtEof < 0 )
                                        {
                                          goto LABEL_467;
                                        }
                                      }
                                      if ( ((unsigned __int8)P & 0x40) != 0 && (*v163 & 0x100) == 0 )
                                      {
                                        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v103 + 176) + 112LL));
                                        LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                                        v103 = *(_QWORD *)v244;
                                      }
                                      if ( (_BYTE)v245 )
                                      {
                                        v288 = *(_CC_FILE_SIZES *)(v103 + 24);
                                        if ( *(__int64 *)v258 > *(_QWORD *)(v103 + 32) )
                                        {
                                          v288.FileSize.QuadPart = *(_QWORD *)v258;
                                          v276->Flags |= 0x2000u;
                                          v103 = *(_QWORD *)v244;
                                        }
                                        NtfsSetBothCacheSizes((__int64)v5, FileObject, &v288, v103);
                                        if ( (BYTE1(P) & 0x10) != 0 )
                                        {
                                          *(_QWORD *)(**(_QWORD **)v259 + 216LL) = &v288.FileSize;
                                        }
                                        v103 = *(_QWORD *)v244;
                                        if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x20000) == 0 )
                                        {
                                          v191 = (char **)(*(_QWORD *)v244 + 448LL);
                                          v192 = *(_QWORD *)(*(_QWORD *)v244 + 40LL);
                                          v193 = *(_QWORD *)(*(_QWORD *)v244 + 448LL);
                                          if ( v192 > v193 )
                                          {
                                            v191 = (char **)(*(_QWORD *)v244 + 40LL);
                                          }
                                          v275 = v191;
                                          if ( v192 <= v193 )
                                          {
                                            v192 = v193;
                                          }
                                          if ( FileOffset.QuadPart > v192 )
                                          {
                                            if ( FileOffset.QuadPart - v192 > 0x400000 && BytesToWrite <= 8 )
                                            {
                                              v278 = 0;
                                              v194 = BytesToWrite;
                                              v195 = NtfsMapUserBuffer((_IRP *)Context2, 16);
                                              v196 = memcmp(v195, &NtfsLarge0, (unsigned int)v194);
                                              v278 = v196 == 0;
                                              if ( !v196 )
                                              {
                                                *(_QWORD *)(**(_QWORD **)v267 + 80LL) = 4LL;
                                                LOBYTE(P) = (unsigned __int8)P | 1;
                                                *v270 = v194;
                                                IoAtEof = 0;
                                                Exception = 0;
                                                goto LABEL_466;
                                              }
                                              v103 = *(_QWORD *)v244;
                                            }
                                            if ( !NtfsZeroData(
                                                    (__int64)v5,
                                                    v103,
                                                    FileObject,
                                                    *v191,
                                                    FileOffset.QuadPart - (_QWORD)*v191,
                                                    0LL,
                                                    0LL) )
                                            {
                                              NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2495003LL);
                                            }
                                            v103 = *(_QWORD *)v244;
                                          }
                                        }
                                      }
                                      if ( *(_DWORD *)(v103 + 436) )
                                      {
                                        v197 = *(_DWORD *)(v103 + 496);
                                        if ( (v197 & 0x40000) == 0 )
                                        {
                                          if ( (v197 & 0x2000) == 0 )
                                          {
                                            NtfsAcquireExclusiveScbEx(v5, v103, 0);
                                            BYTE1(P) |= 8u;
                                            Exception = NtfsEnforceReservation((__int64)v5, *(__int64 *)v244);
                                            if ( Exception < 0 )
                                            {
                                              v236 = Exception;
                                              if ( NtfsStatusDebugFlags
                                                && (unsigned int)Exception < 0xFFFFFFED
                                                && Exception != STATUS_MORE_PROCESSING_REQUIRED
                                                && (unsigned int)(Exception + 2147483643) > 1
                                                && Exception != STATUS_END_OF_FILE
                                                && Exception != STATUS_CANT_WAIT )
                                              {
                                                NtfsStatusTraceAndDebugInternal(
                                                  (_LIST_ENTRY *)Context,
                                                  Exception,
                                                  0x26123Eu);
                                              }
                                              NtfsRaiseStatusInternal((__int64)Context, v236, 0LL, 0LL, 2495038LL);
                                            }
                                            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)v244 + 176LL), 0);
                                            BYTE1(P) &= ~8u;
                                            v103 = *(_QWORD *)v244;
                                          }
                                          if ( !NtfsReserveClusters(
                                                  (_LIST_ENTRY *)v5,
                                                  v103,
                                                  FileOffset.QuadPart,
                                                  BytesToWrite,
                                                  0) )
                                          {
                                            v237 = Context;
                                            if ( NtfsStatusDebugFlags )
                                            {
                                              NtfsStatusTraceAndDebugInternal(
                                                (_LIST_ENTRY *)Context,
                                                0xC000007F,
                                                0x261247u);
                                            }
                                            NtfsRaiseStatusInternal((__int64)v237, 0xC000007F, 0LL, 0LL, 2495047LL);
                                          }
                                        }
                                      }
                                      if ( (v5[3].QuadPart & 0x20000000000LL) != 0 )
                                      {
                                        v202 = (NTSTATUS *)((char *)Context2 + 48);
                                        CcPrepareMdlWrite(
                                          FileObject,
                                          &FileOffset,
                                          BytesToWrite,
                                          (PMDL *)Context2 + 1,
                                          (PIO_STATUS_BLOCK)Context2 + 3);
                                        IoAtEof = *v202;
                                        Exception = *v202;
                                        v200 = (unsigned int *)((char *)IoStatus.Pointer + 20);
                                      }
                                      else
                                      {
                                        v198 = (_FILE_OBJECT *)NtfsMapUserBuffer((_IRP *)Context2, 16);
                                        v276 = v198;
                                        if ( (FileObject->Flags & 0x10) != 0 )
                                        {
                                          v199 = v5 + 2;
                                          v5[2].LowPart |= 0x800000u;
                                          LOBYTE(v249) = 1;
                                        }
                                        else
                                        {
                                          v199 = (LARGE_INTEGER *)((char *)IoStatus.Pointer + 16);
                                        }
                                        if ( !CcCopyWriteEx(
                                                FileObject,
                                                &FileOffset,
                                                BytesToWrite,
                                                *(_BYTE *)v163 & 1,
                                                v198,
                                                *((PETHREAD *)Context2 + 19)) )
                                        {
                                          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2495084LL);
                                        }
                                        v200 = (unsigned int *)&v5[2].HighPart;
                                        v201 = v5[2].HighPart;
                                        if ( v201 < 0 )
                                        {
                                          if ( !NtfsStatusDebugFlags
                                            || (unsigned int)v201 >= 0xFFFFFFED
                                            || v201 == -1073741802
                                            || (unsigned int)(v201 + 2147483643) <= 1
                                            || v201 == -1073741807
                                            || v201 == -1073741608 )
                                          {
                                            v238 = Context;
                                          }
                                          else
                                          {
                                            v238 = Context;
                                            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v201, 0x261270u);
                                          }
                                          NtfsRaiseStatusInternal((__int64)v238, *v200, 0LL, 0LL, 2495088LL);
                                        }
                                        if ( (_BYTE)v249 )
                                        {
                                          v199->LowPart &= ~0x800000u;
                                          LOBYTE(v249) = 0;
                                        }
                                        *((_DWORD *)Context2 + 12) = 0;
                                        *v270 = BytesToWrite;
                                        IoAtEof = 0;
                                        Exception = 0;
                                      }
                                      v103 = *(_QWORD *)v244;
                                      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 184LL) + 4LL) & 0x4000000) == 0 )
                                      {
                                        goto LABEL_467;
                                      }
                                      v60 = BytesToWrite;
                                      if ( BytesToWrite < 0x10000 )
                                      {
                                        goto LABEL_467;
                                      }
                                      IoStatus = 0LL;
                                      CcFlushCache(
                                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v244 + 280LL) + 16LL),
                                        &FileOffset,
                                        BytesToWrite,
                                        &IoStatus);
                                      v203 = *v200;
                                      if ( (*v200 & 0x80000000) != 0 )
                                      {
                                        if ( !NtfsStatusDebugFlags
                                          || v203 >= 0xFFFFFFED
                                          || v203 == -1073741802
                                          || v203 + 2147483643 <= 1
                                          || v203 == -1073741807
                                          || v203 == -1073741608 )
                                        {
                                          v239 = Context;
                                        }
                                        else
                                        {
                                          v239 = Context;
                                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v203, 0x2612C7u);
                                        }
                                        NtfsRaiseStatusInternal((__int64)v239, *v200, 0LL, 0LL, 2495175LL);
                                      }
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
                                          NtfsStatusTraceAndDebugInternal(
                                            (_LIST_ENTRY *)Context,
                                            IoStatus.Status,
                                            0x2612CBu);
                                          Status = IoStatus.Status;
                                        }
                                        NtfsRaiseStatusInternal((__int64)Context, Status, 0LL, 0LL, 2495179LL);
                                      }
                                      goto LABEL_466;
                                    }
                                    if ( (*(_DWORD *)(v103 + 192) & 8) != 0 )
                                    {
                                      *(_DWORD *)Retrying = BytesToWrite;
                                      if ( !NtfsAddAllocationForResidentWrite(
                                              (__int64)v5,
                                              (__int64)Context2,
                                              (__int64)FileObject,
                                              v103,
                                              FileOffset.QuadPart,
                                              *(SIZE_T *)Retrying,
                                              ((unsigned __int8)P & 2) != 0,
                                              (BYTE1(P) & 0x40) != 0) )
                                      {
LABEL_774:
                                        NtfsCheckpointCurrentTransaction((__int64)v5);
                                        NtfsReleaseExclusiveFcbList((__int64)v5);
                                        NtfsReleaseSharedResources((__int64)v5);
                                        BYTE1(P) &= ~8u;
                                        v103 = *(_QWORD *)v244;
                                        goto LABEL_775;
                                      }
                                      v103 = *(_QWORD *)v244;
                                    }
                                    if ( *(__int64 *)v258 > *(_QWORD *)(v103 + 24) )
                                    {
                                      NtfsAddAllocationForNonResidentWrite(
                                        (__int64)v5,
                                        FileObject,
                                        v103,
                                        v260,
                                        FileOffset.QuadPart,
                                        *(unsigned __int64 *)v258);
                                    }
                                    goto LABEL_774;
                                  }
                                  if ( (BYTE2(P) & 1) != 0 || ((unsigned __int8)P & 2) == 0 )
                                  {
                                    if ( !*(_BYTE *)(v103 + 444) )
                                    {
                                      goto LABEL_692;
                                    }
                                    BYTE2(P) |= 1u;
                                    **(_DWORD **)v265 |= 1u;
                                  }
                                  else
                                  {
                                    BYTE2(P) |= 1u;
                                    **(_DWORD **)v265 |= 1u;
                                  }
                                  *(_BYTE *)(**(_QWORD **)v267 + 3LL) |= 1u;
                                  v103 = *(_QWORD *)v244;
LABEL_692:
                                  if ( (*(_DWORD *)(v103 + 192) & 0x20) == 0 )
                                  {
                                    NtfsAcquireResourceShared((__int64)v5, v103, 1u);
                                    BYTE1(P) |= 8u;
                                    NtfsUpdateScbFromAttribute((__int64)v5, *(__int64 *)v244, 0LL);
                                    if ( **(_WORD **)v244 == 1794 )
                                    {
                                      v153 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 104LL) + 64LL);
                                    }
                                    else
                                    {
                                      v153 = *(_ERESOURCE **)(*(_QWORD *)v244 + 8LL);
                                    }
                                    ExReleaseResourceLite(v153);
                                    BYTE1(P) &= ~8u;
                                    v103 = *(_QWORD *)v244;
                                  }
                                  goto LABEL_697;
                                }
LABEL_1048:
                                LOBYTE(P) = v91 & 0xBF;
                                NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2492510LL);
                              }
                              if ( (v94 & 0x20000000) == 0 )
                              {
                                if ( (v94 & 0x10000000) != 0 )
                                {
                                  goto LABEL_437;
                                }
                                v95 = NtfsGetPurgeKernelEAState(v92);
                                v72 = *(_QWORD *)v244;
                                if ( !v95 )
                                {
                                  v91 = (unsigned __int8)P;
                                  goto LABEL_437;
                                }
                              }
                            }
                          }
                        }
                        NtfsReleasePaging((__int64)v5, *(_DWORD **)v257, v72, v252);
                        v252 = 0;
                        v84 = BYTE2(P);
                        v96 = *(_QWORD *)v244;
                      }
                      v91 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                      * NtfsAcquirePagingResourceExclusive(
                                                                          (__int64)v5,
                                                                          v96,
                                                                          (v84 & 2) != 0))) & 0x10 | 0x40;
                      LOBYTE(P) = v91;
                      v72 = *(_QWORD *)v244;
                      goto LABEL_437;
                    }
                    if ( v260 && (*(_DWORD *)(v260 + 8) & 0x2000) != 0 )
                    {
                      v5[33].LowPart = *(_DWORD *)(v260 + 100);
                      v72 = *(_QWORD *)v244;
                    }
                    v122 = *(__int64 **)v259;
                    if ( v5 == **(LARGE_INTEGER ***)v259 )
                    {
                      if ( LOBYTE(IoGetTopLevelIrp()->Type) )
                      {
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL)
                                                                                   + 104LL)
                                                                       + 64LL)) )
                        {
                          goto LABEL_553;
                        }
                        v72 = *(_QWORD *)v244;
                        if ( !*(_QWORD *)(*(_QWORD *)v244 + 16LL) )
                        {
                          goto LABEL_599;
                        }
                        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 112LL)) )
                        {
LABEL_553:
                          LOBYTE(IoGetTopLevelIrp()->Type) = 0;
                        }
                        goto LABEL_559;
                      }
                      v72 = *(_QWORD *)v244;
                    }
                    if ( (*(_DWORD *)(*v122 + 12) & 8) == 0
                      || (*(_DWORD *)(v72 + 496) & 0x20) != 0 && (dword_1C00A81B8 & 0x200000) == 0 )
                    {
LABEL_560:
                      if ( !*(_QWORD *)(v72 + 16) )
                      {
                        goto LABEL_599;
                      }
                      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v72 + 176) + 112LL))
                        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL)
                                                                                 + 104LL)
                                                                     + 64LL)) )
                      {
                        goto LABEL_598;
                      }
                      v123 = *(_QWORD *)v244;
                      if ( *(_BYTE *)(*(_QWORD *)v244 + 444LL) && !*(_QWORD *)(*(_QWORD *)v244 + 272LL) )
                      {
                        goto LABEL_581;
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) != 0 )
                      {
                        v124 = *(_QWORD *)(*(_QWORD *)v244 + 176LL);
                        v125 = *(_QWORD *)(v124 + 328);
                        if ( (!v125 || !*(_QWORD *)(v125 + 24)) && (*(_DWORD *)(v124 + 4) & 0x20020100) == 0x20000000 )
                        {
                          goto LABEL_581;
                        }
                      }
                      v126 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                       * NtfsAcquirePagingResourceSharedStarveExclusive(
                                                                           (__int64)v5,
                                                                           *(__int64 *)v244,
                                                                           0))) & 0x10;
                      LOBYTE(P) = v126;
                      if ( (v126 & 0x10) == 0 )
                      {
                        goto LABEL_583;
                      }
                      v60 = *(_QWORD *)v244;
                      if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL) || *(_QWORD *)(*(_QWORD *)v244 + 272LL) )
                      {
                        if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) == 0 )
                        {
                          goto LABEL_582;
                        }
                        v127 = *(_QWORD *)(*(_QWORD *)v244 + 176LL);
                        v128 = *(_QWORD *)(v127 + 328);
                        if ( v128 )
                        {
                          if ( *(_QWORD *)(v128 + 24) )
                          {
                            goto LABEL_582;
                          }
                        }
                        v129 = *(_DWORD *)(v127 + 4);
                        if ( (v129 & 0x20100) != 0 )
                        {
                          goto LABEL_582;
                        }
                        if ( (v129 & 0x20000000) == 0 )
                        {
                          if ( (v129 & 0x10000000) != 0 )
                          {
                            goto LABEL_582;
                          }
                          if ( NtfsGetPurgeKernelEAState(v127) )
                          {
                            v60 = *(_QWORD *)v244;
                            goto LABEL_580;
                          }
                          v126 = (char)P;
LABEL_582:
                          if ( (v126 & 0x10) == 0 )
                          {
LABEL_583:
                            LOBYTE(P) = v126 & 0xBF;
                            IoAtEof = -1073741740;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260AA9u);
                            }
                            goto LABEL_465;
                          }
                          v5[2].LowPart |= 0x400000u;
                          if ( ((unsigned __int8)P & 0x40) == 0 )
                          {
                            goto LABEL_598;
                          }
                          v72 = *(_QWORD *)v244;
                          if ( *(_BYTE *)(*(_QWORD *)v244 + 444LL) && !*(_QWORD *)(*(_QWORD *)v244 + 272LL) )
                          {
                            goto LABEL_599;
                          }
                          if ( (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x10) != 0 )
                          {
                            v130 = *(_QWORD *)(*(_QWORD *)v244 + 176LL);
                            v131 = *(_QWORD *)(v130 + 328);
                            if ( !v131 || !*(_QWORD *)(v131 + 24) )
                            {
                              v132 = *(_DWORD *)(v130 + 4);
                              if ( (v132 & 0x20100) == 0 )
                              {
                                if ( (v132 & 0x20000000) != 0 )
                                {
                                  goto LABEL_599;
                                }
                                if ( (v132 & 0x10000000) == 0 )
                                {
                                  if ( NtfsGetPurgeKernelEAState(v130) )
                                  {
LABEL_598:
                                    v72 = *(_QWORD *)v244;
LABEL_599:
                                    if ( *(_DWORD *)(v72 + 500) == 3 && *(_DWORD *)(v72 + 248) == 128 )
                                    {
                                      v231 = Context;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00004A3, 0x260AC9u);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v231, 0xC00004A3, 0LL, 0LL, 2493129LL);
                                    }
                                    v133 = *(_DWORD *)(v72 + 496);
                                    if ( (v133 & 0x40) != 0 )
                                    {
                                      v232 = Context;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000123, 0x260AD2u);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v232, 0xC0000123, 0LL, 0LL, 2493138LL);
                                    }
                                    if ( (v133 & 0x10000) != 0 )
                                    {
                                      IoAtEof = -1073741202;
                                    }
                                    else
                                    {
                                      IoAtEof = (v133 & 0x1000000) != 0 ? 0xC0000008 : 0;
                                    }
                                    Exception = IoAtEof;
                                    if ( IoAtEof < 0 )
                                    {
                                      v233 = Exception;
                                      if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                                      {
                                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x260AD9u);
                                      }
                                      NtfsRaiseStatusInternal((__int64)Context, v233, 0LL, 0LL, 2493145LL);
                                    }
                                    if ( *(_DWORD *)(v72 + 248) == 128 )
                                    {
                                      if ( !NtfsIsCompressionFormatSupported(v72) )
                                      {
                                        v234 = Context;
                                        if ( NtfsStatusDebugFlags )
                                        {
                                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000BB, 0x260ADFu);
                                        }
                                        NtfsRaiseStatusInternal((__int64)v234, 0xC00000BB, 0LL, 0LL, 2493151LL);
                                      }
                                      v72 = *(_QWORD *)v244;
                                    }
                                    v134 = *(_QWORD *)v267;
                                    if ( (BYTE2(P) & 1) == 0 && *(_DWORD *)(v72 + 436) && *(_BYTE *)(v72 + 444) )
                                    {
                                      BYTE2(P) |= 1u;
                                      *v62 |= 1u;
                                      *(_BYTE *)(*(_QWORD *)v134 + 3LL) |= 1u;
                                    }
                                    if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
                                    {
                                      *v62 |= 0x800u;
                                      *v62 &= ~8u;
                                      *(_BYTE *)(*(_QWORD *)v134 + 3LL) &= ~2u;
                                      Flags = v276->Flags;
                                      v136 = *(__int64 **)v259;
                                      if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x100) != 0 )
                                      {
                                        v276->Flags = Flags | 0x8000;
                                      }
                                      else
                                      {
                                        v276->Flags = Flags & 0xFFFF7FFF;
                                      }
                                    }
                                    else
                                    {
                                      v136 = *(__int64 **)v259;
                                      v137 = *(_DWORD *)(**(_QWORD **)v259 + 4LL);
                                      if ( (v137 & 2) != 0 )
                                      {
                                        BYTE1(P) |= 4u;
                                      }
                                      else
                                      {
                                        *(_DWORD *)(**(_QWORD **)v259 + 4LL) = v137 | 2;
                                        BYTE1(P) |= 0x10u;
                                      }
                                      if ( (*(_DWORD *)(*v136 + 4) & 0x1000000) != 0 )
                                      {
                                        LOBYTE(P) = (unsigned __int8)P | 4;
                                      }
                                    }
                                    FsRtlAcquireHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                    v138 = BYTE1(P);
                                    v139 = *(_QWORD *)v244;
                                    v140 = FileOffset;
                                    if ( (BYTE1(P) & 4) == 0 )
                                    {
                                      if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x20) == 0
                                        && v39 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v244 + 40LL) )
                                      {
                                        v141 = ((unsigned __int8)P & 8) != 0
                                            || ((unsigned __int8)P & 4) == 0 && v5 != (LARGE_INTEGER *)*v136;
                                        IoAtEof = NtfsGetIoAtEof(
                                                    (__int64)v5,
                                                    *(__int64 *)v244,
                                                    FileOffset.QuadPart,
                                                    v39,
                                                    v141,
                                                    &v245);
                                        Exception = IoAtEof;
                                        if ( IoAtEof < 0 )
                                        {
                                          FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                          if ( ((unsigned __int8)P & 4) == 0 )
                                          {
                                            goto LABEL_466;
                                          }
                                          IoAtEof = -1073741245;
                                          if ( NtfsStatusDebugFlags )
                                          {
                                            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x260B94u);
                                          }
                                          goto LABEL_465;
                                        }
                                        v139 = *(_QWORD *)v244;
                                        v140 = FileOffset;
                                        v138 = BYTE1(P);
                                      }
                                      if ( (*v62 & 0x800) != 0 )
                                      {
                                        v142 = *(_QWORD *)(v139 + 40);
                                        v143 = -*(_DWORD *)(v261 + 376) & (unsigned __int64)(v142
                                                                                           + *(_DWORD *)(v261 + 376)
                                                                                           - 1);
                                        if ( (*(_BYTE *)(v139 + 4) & 0x20) != 0
                                          && (*(_DWORD *)(v139 + 192) & 0x40000) != 0 )
                                        {
                                          if ( *(__int64 *)v258 > v142
                                            && v140.QuadPart < *(_QWORD *)(v139 + 32)
                                            && *(__int64 *)v258 > (__int64)((v142 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                                          {
                                            FsRtlReleaseHeaderMutex(v139 + 112, v139 + 152);
                                            IoAtEof = -1073741740;
                                            if ( NtfsStatusDebugFlags )
                                            {
                                              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260BD2u);
                                            }
                                            goto LABEL_465;
                                          }
                                        }
                                        else
                                        {
                                          if ( v140.QuadPart >= v142 )
                                          {
                                            *(_QWORD *)(**(_QWORD **)v267 + 80LL) = 2LL;
                                            if ( (v5[2].LowPart & 0x100000) == 0
                                              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000000000LL) != 0 )
                                            {
                                              McTemplateU0ppp_EtwWriteTransfer(
                                                (__int64)&NtfsLog_Context,
                                                &write_c3038,
                                                FileOffset.QuadPart,
                                                *(_QWORD *)(*(_QWORD *)v244 + 40LL),
                                                *(_QWORD *)v244);
                                            }
                                            LOBYTE(v245) = 0;
                                            *v270 = 0LL;
                                            goto LABEL_648;
                                          }
                                          if ( *(__int64 *)v258 > v143 )
                                          {
                                            if ( (v5[2].LowPart & 0x100000) == 0
                                              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000000000LL) != 0 )
                                            {
                                              McTemplateU0ppp_EtwWriteTransfer(
                                                (__int64)&NtfsLog_Context,
                                                &write_c3060,
                                                *(_QWORD *)v258,
                                                v143,
                                                v139);
                                              v139 = *(_QWORD *)v244;
                                              v140 = FileOffset;
                                              v138 = BYTE1(P);
                                            }
                                            *(_QWORD *)v258 = v143;
                                            BytesToWrite = v143 - v140.LowPart;
                                          }
                                        }
                                      }
                                    }
                                    v275 = (char **)(v139 + 24);
                                    v144 = *(_QWORD *)(v139 + 24);
                                    if ( *(__int64 *)v258 > v144 )
                                    {
                                      if ( v140.QuadPart >= v144 )
                                      {
                                        *v270 = 0LL;
                                        *(_QWORD *)(**(_QWORD **)v267 + 80LL) = 2LL;
                                        *(_QWORD *)v258 = *(_QWORD *)(v139 + 24);
                                        LOBYTE(v245) = 0;
LABEL_648:
                                        FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 112LL, *(_QWORD *)v244 + 152LL);
                                        IoAtEof = 0;
                                        Exception = 0;
                                        goto LABEL_466;
                                      }
                                      BytesToWrite = v144 - v140.LowPart;
                                      *(_QWORD *)v258 = v144;
                                    }
                                    v145 = (char **)(v139 + 32);
                                    v275 = (char **)(v139 + 32);
                                    v146 = *(__int64 **)v259;
                                    if ( (v138 & 4) != 0 )
                                    {
                                      v147 = **(_QWORD **)v259;
                                      if ( (*(_DWORD *)(**(_QWORD **)v259 + 4LL) & 2) != 0 )
                                      {
                                        if ( *(_QWORD *)(v147 + 216) )
                                        {
                                          v145 = *(char ***)(v147 + 216);
                                        }
                                        v275 = v145;
                                      }
                                    }
                                    v148.QuadPart = (LONGLONG)*v145;
                                    if ( *(__int64 *)v258 > (__int64)*v145 )
                                    {
                                      if ( v148.QuadPart > v140.QuadPart )
                                      {
                                        v269 = v148.LowPart - v140.LowPart;
                                      }
                                      BYTE1(P) = v138 | 2;
                                    }
                                    FsRtlReleaseHeaderMutex(v139 + 112, v139 + 152);
                                    v103 = *(_QWORD *)v244;
                                    if ( (*(_BYTE *)(*(_QWORD *)v244 + 4LL) & 0x20) != 0
                                      && (*(_DWORD *)(*(_QWORD *)v244 + 192LL) & 0x40000) != 0
                                      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 4LL) & 0x20100) == 0
                                      && (*(_QWORD *)(*(_QWORD *)v244 + 512LL) && (v7 & 2) == 0
                                       || (v149 = *(_QWORD *)(v255 + 328)) == 0
                                       || !*(_QWORD *)(v149 + 24)) )
                                    {
                                      if ( (*(_DWORD *)(*v146 + 4) & 4) == 0
                                        || (v150 = (_MDL *)*((_QWORD *)Context2 + 1)) == 0LL
                                        || (v151 = MmMdlPagesAreZero(v150), v103 = *(_QWORD *)v244, !v151) )
                                      {
                                        NtfsPostUsnChangeWithOverrideOption(
                                          (__int64)v5,
                                          v103,
                                          1,
                                          0,
                                          FileOffset.QuadPart,
                                          BytesToWrite,
                                          0LL);
                                        v103 = *(_QWORD *)v244;
                                      }
                                    }
                                    goto LABEL_679;
                                  }
                                  v72 = *(_QWORD *)v244;
                                }
                              }
                            }
                          }
                          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v72 + 176) + 112LL));
                          LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                          goto LABEL_598;
                        }
                      }
LABEL_580:
                      NtfsReleasePagingResourcePriv((__int64)v5, v60);
                      v123 = *(_QWORD *)v244;
LABEL_581:
                      v126 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                       * NtfsAcquirePagingResourceExclusive(
                                                                           (__int64)v5,
                                                                           v123,
                                                                           0))) & 0x10 | 0x40;
                      LOBYTE(P) = v126;
                      goto LABEL_582;
                    }
                    *v62 |= 8u;
                    BYTE3((*v59)->QuadPart) |= 2u;
LABEL_559:
                    v72 = *(_QWORD *)v244;
                    goto LABEL_560;
                  }
                  ++*(_QWORD *)(v71 + 336);
                  *(_QWORD *)(v71 + 344) += v39;
                  v79 = *(__int64 **)v259;
                  if ( v5 == **(LARGE_INTEGER ***)v259 )
                  {
                    ++*(_DWORD *)(v71 + 356);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v259 + 192LL) )
                  {
                    ++*(_DWORD *)(v71 + 352);
                  }
                  else
                  {
                    ++*(_DWORD *)(v71 + 360);
                    v80 = *(_BYTE *)(*v79 + 28);
                    if ( v80 <= 9u )
                    {
                      if ( v80 )
                      {
                        switch ( v80 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v71 + 364);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v71 + 372);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v71 + 376);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v71 + 368);
                      }
                    }
                  }
                }
              }
              else
              {
                v5 = (LARGE_INTEGER *)Context;
                if ( *(_DWORD *)(*(_QWORD *)v244 + 248LL) == 128 )
                {
                  ++*(_QWORD *)(v71 + 32);
                  *(_QWORD *)(v71 + 40) += v39;
                }
                else
                {
                  ++*(_QWORD *)(v71 + 400);
                  *(_QWORD *)(v71 + 408) += v39;
                }
              }
            }
            v72 = *(_QWORD *)v244;
            goto LABEL_378;
          }
          if ( !NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v244 + 176LL)) )
          {
            v47 = (char)P;
            goto LABEL_175;
          }
          v48 = *(_QWORD *)v244;
        }
      }
      NtfsReleasePagingResourcePriv((__int64)v5, v48);
      v47 = (unsigned __int8)P & 0xEF | (16
                                       * (NtfsAcquirePagingResourceExclusive((__int64)v5, *(__int64 *)v244, 0) & 1 | 4));
    }
    else
    {
      v47 = (unsigned __int8)P & 0xEF | (16
                                       * (NtfsAcquirePagingResourceExclusive((__int64)v5, *(__int64 *)v244, 0) & 1 | 4));
    }
    LOBYTE(P) = v47;
    goto LABEL_175;
  }
  v225 = Context;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000010, 0x26030Du);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v225, (_IRP *)Context2, -1073741808, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x26030Eu);
  }
  return 3221225488LL;
}
