/*
 * XREFs of NtfsCommonWrite @ 0x1C0010440
 * Callers:
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsInitializeCacheMap @ 0x1C0006D8C (NtfsInitializeCacheMap.c)
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C000FCCC (NtfsSetIoContextAsync.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C000FDE8 (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0016AE4 (NtfsNonCachedUsaWrite.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsEnforceReservation @ 0x1C001D1C8 (NtfsEnforceReservation.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0027AB0 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsReleasePaging @ 0x1C0027C48 (NtfsReleasePaging.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleasePagingRefCount @ 0x1C002E644 (NtfsReleasePagingRefCount.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002F9DC (NtfsPreWriteReturn.c)
 *     TxfCurrentWritableVersion @ 0x1C00301FC (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C004A048 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsHeatLogIo @ 0x1C005A2F0 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 *     McTemplateU0ppwwii_EtwWriteTransfer @ 0x1C006C650 (McTemplateU0ppwwii_EtwWriteTransfer.c)
 *     TxfIsFileObjectWritable @ 0x1C006C748 (TxfIsFileObjectWritable.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00D6A5C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7318 (NtfsUpdateBackingFileObject.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC1C (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0188120 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *Context1, _QWORD *a2, void *a3)
{
  LARGE_INTEGER *v5; // rsi
  BOOL v6; // r13d
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r9
  int v10; // r8d
  LARGE_INTEGER *v11; // r15
  _DWORD *QuadPart; // rcx
  unsigned int v13; // edi
  __int64 v14; // rdx
  NTSTATUS v15; // ebx
  bool v16; // zf
  _IRP *v17; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  PVOID v23; // rbx
  __int64 v24; // r8
  PVOID v25; // rbx
  PVOID v26; // rbx
  LONG *p_HighPart; // rdi
  unsigned int v28; // r9d
  char v29; // r8
  PIRP TopLevelIrp; // rax
  char v31; // al
  char v32; // r8
  __int64 v33; // rax
  PVOID v34; // rbx
  PVOID v35; // rbx
  PVOID v36; // rbx
  LARGE_INTEGER *v37; // r8
  LARGE_INTEGER v38; // rcx
  __int64 LowPart; // r8
  __int64 v40; // r15
  NTSTATUS v41; // edi
  __int64 v42; // rcx
  NTSTATUS v43; // eax
  LARGE_INTEGER v44; // rcx
  char v45; // r15
  __int64 v46; // rcx
  __int64 v47; // rax
  char v48; // dl
  __int64 v49; // rcx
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
  __int64 v67; // r9
  __int64 v68; // rax
  unsigned __int16 v69; // dx
  PVOID v70; // rbx
  int v71; // r9d
  __int64 v72; // rax
  bool v73; // sf
  __int64 v74; // rdx
  __int64 v75; // r10
  __int64 *v76; // rcx
  unsigned __int8 v77; // cl
  __int64 v78; // rcx
  char v79; // cl
  __int64 v80; // rcx
  unsigned __int8 v81; // cl
  __int64 *v82; // rcx
  unsigned __int8 v83; // cl
  char v84; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v86; // al
  __int64 v87; // r8
  __int16 v88; // r9
  bool v89; // dl
  __int64 v90; // rcx
  __int64 v91; // rax
  IO_PRIORITY_HINT v92; // eax
  char *v93; // r9
  char v94; // dl
  __int64 v95; // rcx
  __int64 v96; // rax
  int v97; // eax
  char v98; // al
  __int64 v99; // rdx
  signed int IoAtEof; // edi
  __int64 v101; // rcx
  __int64 v102; // rax
  int v103; // ecx
  int v104; // r14d
  __int64 v105; // r8
  __int64 v106; // r10
  __int64 v107; // rbx
  LARGE_INTEGER *v108; // r15
  __int64 v109; // rcx
  int v110; // eax
  _DWORD *v111; // r15
  __int64 *v112; // rdx
  __int64 v113; // rcx
  char v114; // al
  bool v115; // dl
  __int64 v116; // rcx
  __int64 v117; // rax
  int v118; // eax
  char PurgeKernelEAState; // al
  __int64 v120; // r14
  char v121; // r14
  LARGE_INTEGER v122; // r15
  __int64 v123; // r8
  int v124; // eax
  __int64 *v125; // r14
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  char v129; // dl
  __int64 v130; // r8
  __int64 v131; // rcx
  __int64 v132; // rax
  int v133; // eax
  __int64 v134; // rcx
  __int64 v135; // rax
  int v136; // eax
  int v137; // eax
  __int64 v138; // r14
  int v139; // edx
  __int64 *v140; // r14
  int v141; // eax
  char v142; // r9
  __int64 v143; // r10
  LARGE_INTEGER v144; // rdx
  char v145; // al
  __int64 v146; // r8
  __int64 v147; // r14
  __int64 v148; // rcx
  LARGE_INTEGER *v149; // rcx
  __int64 *v150; // r14
  __int64 v151; // r8
  LARGE_INTEGER v152; // rax
  __int64 v153; // rcx
  int v154; // eax
  struct _ERESOURCE *v155; // rcx
  struct _ERESOURCE *v156; // rcx
  char v157; // r15
  char v158; // r14
  _DWORD *v159; // rcx
  __int64 *v160; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v162; // rax
  __int64 v163; // rcx
  char v164; // al
  FILE_LOCK *v165; // rcx
  _DWORD *v166; // r14
  IO_PRIORITY_HINT v167; // eax
  char v168; // cl
  __int64 v169; // rax
  LARGE_INTEGER v170; // rdx
  LONGLONG v171; // r8
  __int64 v172; // rcx
  IO_PRIORITY_HINT v173; // eax
  char v174; // cl
  char v175; // cl
  __int64 v176; // rdx
  char v177; // al
  int v178; // ecx
  ULONG v179; // edi
  IO_PRIORITY_HINT v180; // eax
  int v181; // eax
  LARGE_INTEGER *v182; // rdx
  LARGE_INTEGER v183; // rax
  struct _KTHREAD *v184; // rcx
  struct _KTHREAD *v185; // rcx
  __int64 v186; // rbx
  __int64 v187; // r8
  NTSTATUS v188; // eax
  NTSTATUS v189; // ebx
  NTSTATUS v190; // eax
  int v191; // r9d
  char v192; // cl
  __int64 v193; // rax
  int v194; // edx
  __int64 v195; // rax
  PVOID v196; // rcx
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rdi
  PVOID v200; // rax
  int v201; // eax
  int v202; // eax
  _FILE_OBJECT *v203; // r8
  LARGE_INTEGER *v204; // rdi
  __int64 v205; // rdx
  NTSTATUS *v206; // rbx
  __int64 v207; // rdx
  _QWORD *v208; // r14
  _DWORD *v209; // rdx
  signed __int64 v210; // rdx
  LARGE_INTEGER v211; // rcx
  unsigned int v212; // eax
  LARGE_INTEGER *v213; // rcx
  __int64 v214; // rdx
  __int64 v215; // rcx
  LONG v216; // ecx
  __int64 v217; // r8
  LARGE_INTEGER *v218; // rdx
  int v219; // edx
  signed __int64 v220; // r9
  signed __int64 v221; // rcx
  bool v222; // zf
  unsigned __int64 v223; // rax
  __int64 v224; // rdx
  LARGE_INTEGER v225; // rcx
  unsigned int v226; // eax
  LARGE_INTEGER *v227; // rcx
  bool v228; // sf
  PVOID v229; // rbx
  int v230; // ebx
  int v231; // ebx
  int v232; // ebx
  int v233; // ebx
  NTSTATUS v234; // ebx
  int v235; // ebx
  int v236; // ebx
  NTSTATUS v237; // ebx
  int v238; // ebx
  int v239; // ebx
  NTSTATUS v240; // ebx
  int v241; // edi
  int v242; // edi
  NTSTATUS Status; // edx
  BOOL v244; // [rsp+20h] [rbp-1E8h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-1E0h]
  int v246; // [rsp+40h] [rbp-1C8h]
  int v247; // [rsp+48h] [rbp-1C0h]
  PVOID P; // [rsp+50h] [rbp-1B8h] BYREF
  int v249[2]; // [rsp+58h] [rbp-1B0h] BYREF
  int v250; // [rsp+60h] [rbp-1A8h] BYREF
  NTSTATUS Exception; // [rsp+64h] [rbp-1A4h]
  PVOID Context; // [rsp+68h] [rbp-1A0h]
  PVOID Context2; // [rsp+70h] [rbp-198h]
  int v254; // [rsp+78h] [rbp-190h]
  ULONG BytesToWrite; // [rsp+7Ch] [rbp-18Ch]
  int v256; // [rsp+80h] [rbp-188h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-180h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-178h]
  __int64 v259; // [rsp+98h] [rbp-170h] BYREF
  int v260[2]; // [rsp+A0h] [rbp-168h]
  int v261[2]; // [rsp+A8h] [rbp-160h]
  int v262; // [rsp+B0h] [rbp-158h]
  int v263[2]; // [rsp+B8h] [rbp-150h]
  int v264[2]; // [rsp+C0h] [rbp-148h]
  __int64 v265; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v266; // [rsp+D0h] [rbp-138h] BYREF
  int v267; // [rsp+D8h] [rbp-130h]
  int v268; // [rsp+DCh] [rbp-12Ch]
  int v269[2]; // [rsp+E0h] [rbp-128h]
  int v270; // [rsp+E8h] [rbp-120h]
  int v271[2]; // [rsp+F0h] [rbp-118h]
  __int64 v272; // [rsp+F8h] [rbp-110h]
  _QWORD *v273; // [rsp+100h] [rbp-108h]
  PVOID v274; // [rsp+108h] [rbp-100h]
  int v275; // [rsp+110h] [rbp-F8h]
  int v276; // [rsp+114h] [rbp-F4h]
  __int64 v277; // [rsp+118h] [rbp-F0h]
  LARGE_INTEGER *v278; // [rsp+120h] [rbp-E8h]
  PFILE_OBJECT v279; // [rsp+128h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+130h] [rbp-D8h] BYREF
  BOOL v281; // [rsp+140h] [rbp-C8h]
  LARGE_INTEGER v282; // [rsp+148h] [rbp-C0h]
  LARGE_INTEGER *v283; // [rsp+150h] [rbp-B8h]
  __int64 v284; // [rsp+158h] [rbp-B0h]
  __int64 v285; // [rsp+160h] [rbp-A8h]
  LONGLONG v286; // [rsp+170h] [rbp-98h]
  PFILE_OBJECT v287; // [rsp+178h] [rbp-90h]
  __int64 v288; // [rsp+180h] [rbp-88h]
  __int64 v289; // [rsp+188h] [rbp-80h]
  __int64 v290; // [rsp+190h] [rbp-78h]
  __int128 v291; // [rsp+198h] [rbp-70h] BYREF
  __int64 v292; // [rsp+1A8h] [rbp-60h]
  __int128 v293; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v294; // [rsp+1C0h] [rbp-48h]

  v5 = Context1;
  Context = Context1;
  IoStatus.Pointer = Context1;
  Context2 = a2;
  v6 = 0;
  v266 = 0LL;
  v259 = 0LL;
  *(_QWORD *)v249 = 0LL;
  v265 = 0LL;
  v291 = 0LL;
  v292 = 0LL;
  v275 = 0;
  v272 = 0LL;
  LOBYTE(v250) = 0;
  LOBYTE(v256) = 0;
  v293 = 0LL;
  v294 = 0LL;
  v274 = 0LL;
  LOBYTE(v254) = 0;
  LODWORD(P) = 0;
  v7 = 0LL;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v260 = *((_QWORD *)Context2 + 23);
  v284 = *(_QWORD *)v260;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v260 + 48LL);
  v287 = FileObject;
  v8 = NtfsDecodeFileObject(
         (_DWORD)v5,
         (_DWORD)FileObject,
         (unsigned int)&v266,
         (unsigned int)&v259,
         (__int64)v249,
         (__int64)&v265,
         1);
  v10 = v8;
  v268 = v8;
  if ( ((v8 - 2) & 0xFFFFFFFC) == 0 && v8 != 3 )
  {
    v11 = v5 + 17;
    *(_QWORD *)v264 = v5 + 17;
    QuadPart = (_DWORD *)v5[17].QuadPart;
    v13 = QuadPart[5];
    v14 = *(_QWORD *)v249;
    if ( (v13 & 0x80000000) != 0
      && (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x2000) == 0
      && *(_QWORD *)v249 != *(_QWORD *)(v266 + 64)
      && (QuadPart[107] & 0x80u) == 0 )
    {
      Exception = QuadPart[5];
      v15 = v13;
      if ( (QuadPart[1] & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v13 < 0xFFFFFFED
          && v13 != -1073741802
          && v13 + 2147483643 > 1
          && v13 != -1073741807
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v13, 2491172LL);
        }
        v244 = (v13 & 0x80000000) == 0;
        goto LABEL_18;
      }
      if ( NtfsStatusDebugFlags && v13 < 0xFFFFFFED && v13 != -1073741802 && v13 + 2147483643 > 1 && v13 != -1073741807 )
      {
        if ( v13 == -1073741608 )
          goto LABEL_31;
        NtfsStatusTraceAndDebugInternal(0LL, v13, 2491181LL);
      }
      if ( v13 != -1073741608 && v13 != -1073741432 && v13 != -1073741400 )
      {
LABEL_34:
        v15 = Exception;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == -1073741802
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == -1073741807
          || Exception == -1073741608 )
        {
          goto LABEL_42;
        }
        v19 = 2491190LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v15, v19);
LABEL_42:
        v244 = v15 >= 0;
LABEL_18:
        v16 = a2 == 0LL;
        v17 = (_IRP *)Context2;
LABEL_19:
        LOBYTE(v9) = !v16;
        NtfsExtendedCompleteRequestInternal((__int64)Context, v17, v15, v9, v244);
        return (unsigned int)v15;
      }
LABEL_31:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2491187LL);
      Exception = -1073741823;
      goto LABEL_34;
    }
    v20 = v266;
    if ( (*(_DWORD *)(v266 + 4) & 0xA000021) == 1 )
    {
      v9 = (__int64)(a2 + 7);
      v273 = a2 + 7;
    }
    else
    {
      v9 = (__int64)Context2 + 56;
      v273 = (char *)Context2 + 56;
      *((_QWORD *)Context2 + 7) = 0LL;
      v21 = *(_DWORD *)(v20 + 4);
      if ( (v21 & 0x20) != 0 )
      {
        v22 = -1073741431;
        v23 = Context;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          LOBYTE(v9) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)v23, (_IRP *)Context2, v22, v9, 0);
          return v22;
        }
        v24 = 2491227LL;
LABEL_47:
        NtfsStatusTraceAndDebugInternal(v23, v22, v24);
        goto LABEL_48;
      }
      if ( (v21 & 0x8000000) != 0 || (v21 & 1) == 0 && v10 != 4 )
      {
        v22 = -1073741202;
        v23 = Context;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v24 = 2491239LL;
        goto LABEL_47;
      }
      if ( (v21 & 0x2000000) != 0 )
      {
        v25 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225634LL, 2491249LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v25, (_IRP *)Context2, -1073741662, v9, 0);
        return 3221225634LL;
      }
      v14 = *(_QWORD *)v249;
    }
    if ( (*(_DWORD *)(v14 + 496) & 0x1000000) != 0 )
    {
      *(_QWORD *)v9 = 0LL;
      v26 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 2491265LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v26, (_IRP *)Context2, -1073741816, v9, 0);
      return 3221225480LL;
    }
    p_HighPart = &v5[1].HighPart;
    *(_QWORD *)v269 = (char *)v5 + 12;
    BYTE2(P) ^= (BYTE4(v5[1].QuadPart) ^ BYTE2(P)) & 1;
    v28 = *((_DWORD *)Context2 + 4);
    v29 = ((unsigned __int8)P ^ (2 * v28)) & 2 ^ (unsigned __int8)P;
    LOBYTE(P) = v29;
    v279 = FileObject;
    v9 = v28 >> 1;
    LOBYTE(v9) = BYTE1(P) & 0xDE | (16 * (*((_BYTE *)FileObject + 80) & 2)) | v9 & 1;
    BYTE1(P) = v9;
    if ( v5 == (LARGE_INTEGER *)v11->QuadPart
      && (TopLevelIrp = IoGetTopLevelIrp(), v14 = *(_QWORD *)v249, v9 = BYTE1(P), v29 = (char)P, *(_BYTE *)TopLevelIrp) )
    {
      v31 = 8;
    }
    else
    {
      v31 = 0;
    }
    v32 = v31 | v29 & 0xF7;
    LOBYTE(P) = v32;
    if ( (v32 & 2) != 0
      && (*(_DWORD *)(v14 + 192) & 0x1000000) != 0
      && (*(_BYTE *)(v11->QuadPart + 28) != 13
       || (v33 = *(_QWORD *)(v11->QuadPart + 104)) == 0
       || *(_DWORD *)(*(_QWORD *)(v33 + 184) + 24LL) != 590047) )
    {
      v34 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221227536LL, 2491307LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v34, (_IRP *)Context2, -1073739760, v9, 0);
      return 3221227536LL;
    }
    if ( v265 && (*(_DWORD *)(v265 + 4) & 0x2000) != 0 && (v9 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = -1073741811;
        v24 = 2491319LL;
        v23 = Context;
        goto LABEL_47;
      }
LABEL_120:
      v22 = -1073741811;
      v23 = Context;
      goto LABEL_48;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 184) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v14 + 496) & 0x20) == 0
      && ((*(_WORD *)(v14 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v14 + 192) & 8) != 0)
      && *(_DWORD *)(v14 + 248) == 128
      && !*(_DWORD *)(v14 + 432) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v35 = Context;
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491353LL);
LABEL_268:
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v35, (_IRP *)Context2, -1073740646, v9, 0);
        return 3221226650LL;
      }
      goto LABEL_267;
    }
    if ( (*(_DWORD *)(v14 + 192) & 0x20000) != 0 )
    {
      if ( (v9 & 1) != 0 )
      {
        if ( (v5[2].LowPart & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(&NtfsLog_Context, &write_c1010, v14);
        }
        if ( NtfsStatusDebugFlags )
        {
          v35 = Context;
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491384LL);
          goto LABEL_268;
        }
LABEL_267:
        v35 = Context;
        goto LABEL_268;
      }
      if ( (v32 & 2) != 0 )
        LOBYTE(P) = v32 & 0xFD;
    }
    if ( *(_DWORD *)(v14 + 528) )
    {
      v36 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226637LL, 2491411LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v36, (_IRP *)Context2, -1073740659, v9, 0);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v259, 0LL);
    if ( (BYTE2(P) & 1) == 0 && (BYTE1(P) & 1) != 0 )
    {
      if ( (LARGE_INTEGER *)v11->QuadPart == v5 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
      {
        if ( *(__int16 *)(*(_QWORD *)v249 + 444LL) < 0 )
        {
LABEL_112:
          BYTE2(P) |= 1u;
          *p_HighPart |= 1u;
        }
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 8) != 0 )
          goto LABEL_112;
        if ( *(__int16 *)(*(_QWORD *)v249 + 444LL) < 0 )
          goto LABEL_112;
        v5 = (LARGE_INTEGER *)Context;
        if ( NtfsDebugForceSynchronous )
          goto LABEL_112;
      }
    }
    v37 = *(LARGE_INTEGER **)v260;
    if ( (*p_HighPart & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v249 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v260 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v260 + 8LL)) )
    {
      *p_HighPart &= ~0x20000u;
      v37[3].QuadPart = -1LL;
    }
    v283 = v37 + 3;
    v38 = v37[3];
    FileOffset = v38;
    LowPart = v37[1].LowPart;
    BytesToWrite = LowPart;
    v40 = (unsigned int)LowPart;
    v277 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v38.QuadPart < LowPart && v38.QuadPart >= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = -1073741811;
        v24 = 2491492LL;
        v23 = Context;
        goto LABEL_47;
      }
      goto LABEL_120;
    }
    *(_QWORD *)v263 = v38.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      v5[61].QuadPart = 17LL;
      *v273 = 0LL;
LABEL_123:
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, 0, v9, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v249 + 512LL) )
      goto LABEL_220;
    v41 = 0;
    Exception = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 0x200040) != 0 )
    {
      if ( (BYTE1(P) & 1) == 0 )
      {
        if ( v265 )
        {
          v42 = *(_QWORD *)(v265 + 80);
          if ( v42 )
          {
            if ( (*(_DWORD *)(v42 + 4) & 2) == 0 )
            {
              v43 = TxfSetupTransactionContextFromCcb((_DWORD)v5, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v43 >= 0 )
                v43 = 0;
              Exception = v43;
            }
          }
        }
      }
      v44 = v5[25];
      if ( v44.QuadPart && (**(_DWORD **)v269 & 0x80000010) != 0 )
        *(_QWORD *)(v44.QuadPart + 80) = 3LL;
      NtfsPreWriteReturn(v5, *(_QWORD *)v249, 0LL, &P);
      v15 = Exception;
      if ( NtfsStatusDebugFlags
        && Exception
        && Exception != 294
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741802
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != -1073741807
        && Exception != 259
        && Exception != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491621LL);
      }
      v244 = v15 >= 0;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(*(_QWORD *)v249 + 248LL) != 128 )
      goto LABEL_220;
    v45 = 0;
    if ( (BYTE1(P) & 1) == 0 )
    {
      NtfsAcquireExclusiveScbEx((__int64)v5, *(__int64 *)v249, 0);
      BYTE1(P) |= 8u;
      v7 = 2LL;
      if ( v265 )
      {
        if ( *(_QWORD *)(v265 + 80) )
        {
          v41 = TxfSetupTransactionContextFromCcb((_DWORD)v5, (_DWORD)FileObject, 1, 0, 0LL);
          Exception = v41;
          if ( v41 >= 0 )
            v7 = 0LL;
        }
      }
      goto LABEL_197;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v249 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL) + 104LL) + 64LL)) )
    {
      goto LABEL_194;
    }
    if ( (!*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL))
      && ((*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0
       || (v46 = *(_QWORD *)(*(_QWORD *)v249 + 176LL), (v47 = *(_QWORD *)(v46 + 320)) != 0) && *(_QWORD *)(v47 + 24)
       || (*(_DWORD *)(v46 + 4) & 0x20020100) != 0x20000000) )
    {
      v48 = ((unsigned __int8)P ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v5, *(_QWORD *)v249, 0LL))) & 0x10 ^ (unsigned __int8)P;
      LOBYTE(P) = v48;
      if ( (v48 & 0x10) == 0 )
      {
LABEL_178:
        LOBYTE(P) = v48 & 0xBF;
        *v273 = 0LL;
        v22 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491740LL);
        NtfsPreWriteReturn(Context, *(_QWORD *)v249, 0LL, &P);
        v23 = Context;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v24 = 2491743LL;
        goto LABEL_47;
      }
      v49 = *(_QWORD *)v249;
      if ( !*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0 )
          goto LABEL_177;
        LowPart = *(_QWORD *)(*(_QWORD *)v249 + 176LL);
        v50 = *(_QWORD *)(LowPart + 320);
        if ( v50 )
        {
          if ( *(_QWORD *)(v50 + 24) )
            goto LABEL_177;
        }
        v51 = *(_DWORD *)(LowPart + 4);
        if ( (v51 & 0x20100) != 0 )
          goto LABEL_177;
        if ( (v51 & 0x20000000) == 0 )
        {
          if ( (v51 & 0x10000000) != 0 )
          {
LABEL_177:
            if ( (v48 & 0x10) == 0 )
              goto LABEL_178;
            v5[2].LowPart |= 0x400000u;
            if ( ((unsigned __int8)P & 0x40) != 0
              && (!*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0
                || (v52 = *(_QWORD *)(*(_QWORD *)v249 + 176LL), (v53 = *(_QWORD *)(v52 + 320)) != 0)
                && *(_QWORD *)(v53 + 24)
                || (v54 = *(_DWORD *)(v52 + 4), (v54 & 0x20100) != 0)
                || (v54 & 0x20000000) == 0
                && ((v54 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v52)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL) + 112LL));
                LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
              }
            }
LABEL_194:
            if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v249 + 280LL) + 16LL )
            {
              v7 = (unsigned int)TxfSetupTransactionContextFromFcb(v5, v259, *(_QWORD *)v249, &v5[49]);
            }
            else
            {
              Exception = 0;
              v45 = 1;
            }
LABEL_197:
            if ( v5[3].LowPart )
              NtfsCheckpointCurrentTransaction(v5);
            if ( (BYTE1(P) & 1) == 0
              && !v45
              && (v5[53].HighPart & 0x80008) == 0
              && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v249, v265) )
            {
              *v273 = 0LL;
              v41 = -1072103423;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491814LL);
              Exception = -1072103423;
              v45 = 1;
              v5 = (LARGE_INTEGER *)Context;
            }
            if ( (BYTE1(P) & 8) != 0 )
            {
              NtfsReleaseExclusiveFcbList((__int64)v5);
              BYTE1(P) &= ~8u;
            }
            if ( v41 < 0 || v45 )
            {
              v57 = v5[25];
              if ( v57.QuadPart && (**(_DWORD **)v269 & 0x80000010) != 0 )
                *(_QWORD *)(v57.QuadPart + 80) = 3LL;
              NtfsPreWriteReturn(v5, *(_QWORD *)v249, 0LL, &P);
              v15 = Exception;
              if ( !NtfsStatusDebugFlags
                || !Exception
                || Exception == 294
                || (unsigned int)(Exception - 298) <= 1
                || (unsigned int)Exception >= 0xFFFFFFED
                || Exception == -1073741802
                || (unsigned int)(Exception + 2147483643) <= 1
                || Exception == -1073741807
                || Exception == 259
                || Exception == -1073741608 )
              {
                goto LABEL_42;
              }
              v19 = 2491853LL;
              goto LABEL_41;
            }
            if ( (_DWORD)v7 && ((v7 & 4) == 0 || (v7 & 8) != 0) )
            {
              if ( (v7 & 1) != 0 )
              {
                v55 = v5[25];
                if ( v55.QuadPart && (**(_DWORD **)v269 & 0x80000010) != 0 )
                  *(_QWORD *)(v55.QuadPart + 80) = 3LL;
                LOBYTE(v9) = a2 != 0LL;
                NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)Context2, 0, v9, 1);
                NtfsPreWriteReturn(Context, *(_QWORD *)v249, 0LL, &P);
                return 0LL;
              }
            }
            else
            {
              LOBYTE(LowPart) = 1;
              v274 = (PVOID)TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v249 + 512LL), 0LL, LowPart);
              BYTE1(P) |= 0x40u;
            }
            v40 = v277;
LABEL_220:
            if ( *(_BYTE *)(*(_QWORD *)v249 + 444LL) || (BYTE1(P) & 0x40) != 0 )
            {
              BYTE2(P) |= 1u;
              v56 = *(_DWORD **)v269;
              **(_DWORD **)v269 |= 1u;
            }
            else
            {
              v56 = *(_DWORD **)v269;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 0x10000000) != 0 )
            {
              *v56 |= 0x10000000u;
              NtfsLockUserBuffer(v5, Context2, 0LL, BytesToWrite);
            }
            if ( (BYTE1(P) & 0x40) != 0 && (v5->HighPart & 8) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249
                                                                                                  + 176LL)
                                                                                      + 320LL)
                                                                          + 24LL)
                                                              + 312LL));
              v5 = (LARGE_INTEGER *)Context;
            }
            if ( ((unsigned __int8)P & 2) == 0
              && (*v56 & 8) == 0
              && !CcCanIWrite(FileObject, BytesToWrite, (*v56 & 0x41) == 1, (v5->HighPart & 8) != 0) )
            {
              HighPart = v5->HighPart;
              NtfsPrePostIrpInternal((__int64)v5, (__int64)Context2, 1, 0, 1);
              v5->HighPart |= 8u;
              if ( (HighPart & 8) == 0 && *(_BYTE *)(v266 + 10560) )
                v5[61] = KeQueryPerformanceCounter(0LL);
              if ( (BYTE1(P) & 0x40) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL)
                                                                                        + 320LL)
                                                                            + 24LL)
                                                                + 312LL));
                v5 = (LARGE_INTEGER *)Context;
              }
              CcDeferWrite(FileObject, NtfsAddToWorkque, v5, Context2, BytesToWrite, (HighPart & 8) != 0);
              NtfsPreWriteReturn(v5, *(_QWORD *)v249, v274, &P);
              return 259LL;
            }
            NtfsInitializeIoContext((__int64)v5, a3, BYTE1(P) & 1);
            v59 = (LARGE_INTEGER **)&v5[25];
            *(_QWORD *)v271 = v5 + 25;
            *(LARGE_INTEGER *)v261 = v5[25];
            v285 = *(_QWORD *)v261;
            v60 = v266;
            if ( *(_BYTE *)(v266 + 10560) )
            {
              if ( (v5->HighPart & 8) == 0 || (PerformanceCounter = v5[61], PerformanceCounter.QuadPart <= 23) )
                PerformanceCounter = KeQueryPerformanceCounter(0LL);
              (*v59)[10] = PerformanceCounter;
              v276 = 0;
              v62 = *(_DWORD **)v269;
              if ( (BYTE1(P) & 1) != 0 || ((unsigned __int8)P & 2) != 0 )
                v63 = 0;
              else
                v63 = 4;
              HIBYTE(v276) = BYTE2(P) & 1 | (**(_DWORD **)v269 >> 2) & 2 | v63 | (8 * (BYTE1(P) & 1));
              (*v59)->LowPart |= v276;
              v60 = v266;
            }
            else
            {
              v62 = *(_DWORD **)v269;
            }
            v64 = v268;
            if ( v268 == 4 )
            {
              if ( (*(_DWORD *)(v60 + 4) & 2) == 0 && (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v35 = Context;
                  NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2492171LL);
                  goto LABEL_268;
                }
                goto LABEL_267;
              }
              if ( (*(_DWORD *)(v60 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v260 + 2LL) & 0x10) != 0 )
              {
                v66 = *(_QWORD *)v249;
                v65 = FileOffset.QuadPart;
              }
              else
              {
                v65 = FileOffset.QuadPart;
                v66 = *(_QWORD *)v249;
                if ( FileOffset.QuadPart >= 0
                  && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v249 + 32LL)
                  && *(__int64 *)v263 > (unsigned int)(16 * *(_DWORD *)(v60 + 364)) )
                {
                  NtfsPreWriteReturn(v5, *(_QWORD *)v249, v274, &P);
                  if ( (v5[2].LowPart & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
                  {
                    v68 = *(_QWORD *)(v266 + 248);
                    v69 = *(_WORD *)(v68 + 6);
                    if ( v69 > 0x40u || (v69 & 1) != 0 )
                      v69 = 0;
                    v288 = v68 + 32;
                    McTemplateU0ppwwii_EtwWriteTransfer(
                      (unsigned int)&NtfsLog_Context,
                      (unsigned int)&write_c1823,
                      (unsigned int)KeGetCurrentThread(),
                      v266,
                      *(_WORD *)(v266 + 7952) >> 1,
                      *(_QWORD *)(v266 + 7960),
                      v69 >> 1,
                      v68 + 32,
                      v263[0],
                      16 * *(_BYTE *)(v266 + 364));
                  }
                  v70 = Context;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225506LL, 2492203LL);
                  LOBYTE(v67) = a2 != 0LL;
                  NtfsExtendedCompleteRequestInternal((__int64)v70, (_IRP *)Context2, -1073741790, v67, 0);
                  return 3221225506LL;
                }
              }
              v71 = v265;
              if ( (*(_DWORD *)(v265 + 4) & 0x100) == 0 )
              {
                if ( v65 < 0 || (v72 = *(_QWORD *)(v66 + 32), v72 <= v65) )
                {
                  if ( *v59 && (*v62 & 0x80000010) != 0 )
                  {
                    (*v59)[10].QuadPart = 3LL;
                    v66 = *(_QWORD *)v249;
                  }
                  NtfsPreWriteReturn(v5, v66, v274, &P);
                  goto LABEL_123;
                }
                if ( v72 < *(__int64 *)v263 )
                  BytesToWrite = v72 - v65;
              }
              if ( (BYTE2(P) & 1) == 0 )
              {
                NtfsSetIoContextAsync((__int64)v5, v66, BytesToWrite, v265, 0LL, 0);
                LODWORD(v66) = v249[0];
                v71 = v265;
                v65 = FileOffset.QuadPart;
              }
              v15 = NtfsVolumeDasdIo((_DWORD)v5, (_DWORD)Context2, v66, v71, v65, BytesToWrite);
              Exception = v15;
              if ( v15 >= 0 )
                NtfsUpdateFileTimestampsForModification(FileObject, v259, v265);
              if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 && v15 >= 0 )
                *((_QWORD *)FileObject + 13) = *v273 + FileOffset.QuadPart;
              NtfsPreWriteReturn(v5, *(_QWORD *)v249, v274, &P);
              if ( (BYTE2(P) & 1) == 0 )
                return (unsigned int)v15;
              v15 = Exception;
              if ( NtfsStatusDebugFlags )
              {
                v73 = Exception < 0;
                if ( !Exception )
                {
LABEL_310:
                  LOBYTE(v6) = !v73;
                  v244 = v6;
                  goto LABEL_18;
                }
                if ( Exception != 294
                  && (unsigned int)(Exception - 298) > 1
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != -1073741802
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != -1073741807
                  && Exception != 259
                  && Exception != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492306LL);
                }
              }
              v73 = v15 < 0;
              goto LABEL_310;
            }
            if ( (BYTE1(P) & 1) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 1) != 0 )
              {
                FileOffset.QuadPart += *(_QWORD *)(v60 + 1952);
                *(_QWORD *)v263 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v260 + 8LL);
              }
              v74 = *(_QWORD *)(v266 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              if ( (*(_DWORD *)(v259 + 4) & 0x100) != 0 )
              {
                if ( *(_QWORD *)v249 == *(_QWORD *)(v266 + 64) )
                {
                  ++*(_QWORD *)(v74 + 432);
                  *(_QWORD *)(v74 + 440) += v40;
                }
                else
                {
                  ++*(_QWORD *)(v74 + 80);
                  *(_QWORD *)(v74 + 88) += v40;
                }
                v75 = *(_QWORD *)v249;
                v5 = (LARGE_INTEGER *)Context;
                if ( *(_QWORD *)v249 == *(_QWORD *)(v266 + 48) )
                {
                  ++*(_QWORD *)(v74 + 128);
                  *(_QWORD *)(v74 + 136) += v40;
                  v76 = *(__int64 **)v264;
                  if ( v5 == **(LARGE_INTEGER ***)v264 )
                  {
                    ++*(_DWORD *)(v74 + 164);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v264 + 192LL) )
                  {
                    ++*(_DWORD *)(v74 + 160);
                  }
                  else
                  {
                    ++*(_DWORD *)(v74 + 168);
                    v77 = *(_BYTE *)(*v76 + 28);
                    if ( v77 <= 9u )
                    {
                      if ( v77 )
                      {
                        switch ( v77 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v74 + 144);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v74 + 152);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v74 + 156);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v74 + 148);
                      }
                    }
                  }
                }
                else if ( *(_QWORD *)v249 == *(_QWORD *)(v266 + 56) )
                {
                  ++*(_QWORD *)(v74 + 176);
                  *(_QWORD *)(v74 + 184) += v40;
                  v78 = *(_QWORD *)v264;
                  if ( v5 == **(LARGE_INTEGER ***)v264 )
                  {
                    ++*(_DWORD *)(v74 + 212);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v264 + 192LL) )
                  {
                    ++*(_DWORD *)(v74 + 208);
                  }
                  else
                  {
                    ++*(_DWORD *)(v74 + 216);
                    v79 = *(_BYTE *)(*(_QWORD *)v78 + 28LL);
                    if ( v79 == 4 )
                    {
                      ++*(_DWORD *)(v74 + 192);
                    }
                    else if ( v79 )
                    {
                      if ( v79 == 6 )
                      {
                        ++*(_DWORD *)(v74 + 200);
                      }
                      else if ( v79 == 9 )
                      {
                        ++*(_DWORD *)(v74 + 204);
                      }
                    }
                    else
                    {
                      ++*(_DWORD *)(v74 + 196);
                    }
                  }
                }
                else if ( *(_QWORD *)v249 == *(_QWORD *)(v266 + 32) )
                {
                  ++*(_QWORD *)(v74 + 240);
                  *(_QWORD *)(v74 + 248) += v40;
                }
                else if ( *(_QWORD *)v249 == *(_QWORD *)(v266 + 72) )
                {
                  ++*(_QWORD *)(v74 + 272);
                  *(_QWORD *)(v74 + 280) += v40;
                  v80 = *(_QWORD *)v264;
                  if ( v5 == **(LARGE_INTEGER ***)v264 )
                  {
                    ++*(_DWORD *)(v74 + 292);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v264 + 192LL) )
                  {
                    ++*(_DWORD *)(v74 + 288);
                  }
                  else
                  {
                    ++*(_DWORD *)(v74 + 296);
                    v81 = *(_BYTE *)(*(_QWORD *)v80 + 28LL);
                    if ( v81 <= 9u )
                    {
                      if ( v81 )
                      {
                        switch ( v81 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v74 + 300);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v74 + 308);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v74 + 312);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v74 + 304);
                      }
                    }
                  }
                }
                else
                {
                  if ( *(_QWORD *)v249 != *(_QWORD *)(v266 + 208) )
                  {
LABEL_383:
                    if ( (BYTE1(P) & 1) != 0 || (v84 = (char)P, ((unsigned __int8)P & 2) == 0) )
                    {
                      *(_DWORD *)(v75 + 216) = 0;
                      v75 = *(_QWORD *)v249;
                      v84 = (char)P;
                    }
                    Exception = 0;
                    if ( (BYTE1(P) & 1) == 0 )
                    {
                      if ( v265 )
                      {
                        v5[33].LowPart = *(_DWORD *)(v265 + 100);
                        v75 = *(_QWORD *)v249;
                        v84 = (char)P;
                      }
                      if ( (v84 & 0x10) != 0 )
                        goto LABEL_444;
                      BYTE1(v256) = 0;
                      if ( (BYTE2(P) & 1) != 0
                        || (BYTE1(P) & 0x20) == 0
                        && (v84 & 2) != 0
                        && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                            v75 = *(_QWORD *)v249,
                            v84 = (char)P,
                            v64 = v268,
                            IoPriorityHint < IoPriorityNormal) )
                      {
                        v86 = 2;
                      }
                      else
                      {
                        v86 = 0;
                      }
                      v87 = BYTE2(P);
                      LOBYTE(v87) = v86 | BYTE2(P) & 0xFD;
                      BYTE2(P) = v87;
                      if ( (*v62 & 0x100) != 0
                        || (v88 = *(_WORD *)(v75 + 444), (_BYTE)v88) && !*(_QWORD *)(v75 + 272)
                        || v64 != 5 && (v84 & 2) != 0 && (BYTE1(P) & 0x40) == 0 && **((_QWORD **)FileObject + 5)
                        || (!(v89 = (v84 & 2) != 0) || (BYTE1(P) & 0x40) != 0)
                        && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
                        || v89 && (BYTE1(P) & 0x40) != 0 && !*(_QWORD *)(v75 + 272)
                        || (*(_DWORD *)(v75 + 192) & 0x10) != 0
                        && ((v90 = *(_QWORD *)(v75 + 176), (v91 = *(_QWORD *)(v90 + 320)) == 0) || !*(_QWORD *)(v91 + 24))
                        && (*(_DWORD *)(v90 + 4) & 0x20020100) == 0x20000000 )
                      {
                        v99 = v75;
                      }
                      else
                      {
                        if ( !v89
                          || (BYTE1(P) & 0x40) != 0
                          || (v88 & 0x40FF) != 0
                          || (v92 = IoGetIoPriorityHint((PIRP)Context2),
                              v75 = *(_QWORD *)v249,
                              v87 = BYTE2(P),
                              v93 = (char *)&v256 + 1,
                              v92 < IoPriorityNormal) )
                        {
                          v93 = 0LL;
                        }
                        LOBYTE(v87) = (v87 & 2) != 0;
                        v94 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16 * NtfsAcquirePagingShared(
                                                                                 v5,
                                                                                 v75,
                                                                                 v87,
                                                                                 v93))) & 0x10;
                        LOBYTE(P) = v94;
                        v75 = *(_QWORD *)v249;
                        if ( (v94 & 0x10) == 0 )
                          goto LABEL_1052;
                        if ( (!*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL))
                          && (v268 == 5 || (v94 & 2) == 0 || (BYTE1(P) & 0x40) != 0 || !**((_QWORD **)FileObject + 5))
                          && ((v94 & 2) != 0 && (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                          && ((v94 & 2) == 0 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)v249 + 272LL)) )
                        {
                          if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0
                            || (v95 = *(_QWORD *)(*(_QWORD *)v249 + 176LL), (v96 = *(_QWORD *)(v95 + 320)) != 0)
                            && *(_QWORD *)(v96 + 24)
                            || (v97 = *(_DWORD *)(v95 + 4), (v97 & 0x20100) != 0) )
                          {
LABEL_442:
                            if ( (v94 & 0x10) != 0 )
                            {
                              v84 = (v94 ^ (32 * BYTE1(v256))) & 0x20 ^ v94;
                              LOBYTE(P) = v84;
LABEL_444:
                              if ( *(_DWORD *)(v75 + 500) != 3 )
                              {
                                if ( *(_DWORD *)(v75 + 248) != 128 )
                                  goto LABEL_450;
                                if ( NtfsIsCompressionFormatSupported(v75) )
                                {
                                  v75 = *(_QWORD *)v249;
                                  v84 = (char)P;
                                  goto LABEL_450;
                                }
LABEL_1056:
                                v231 = (int)Context;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492528LL);
                                NtfsRaiseStatusInternal(v231, -1073741637, 0, 0, 2492528LL);
                                goto LABEL_1059;
                              }
                              if ( *(_DWORD *)(v75 + 248) != 128 )
                              {
LABEL_450:
                                if ( (*(_DWORD *)(v75 + 496) & 0x4000000) != 0 )
                                {
                                  IoAtEof = -1073741431;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2492546LL);
                                  goto LABEL_470;
                                }
                                if ( (v84 & 2) == 0 || (BYTE1(P) & 0x40) != 0 )
                                {
                                  v104 = v268;
                                }
                                else
                                {
                                  v101 = **(_QWORD **)v264;
                                  if ( v5 != **(LARGE_INTEGER ***)v264
                                    && (*(_WORD *)(v75 + 444) & 0x4000) != 0
                                    && *(_BYTE *)(v101 + 28) == 13 )
                                  {
                                    v102 = *(_QWORD *)(v101 + 104);
                                    if ( v102 )
                                    {
                                      v289 = *(_QWORD *)(v102 + 184);
                                      v103 = v275;
                                      v9 = 2LL;
                                      if ( *(_DWORD *)(v289 + 24) == 590047 )
                                        v103 = 2;
                                      v275 = v103;
                                    }
                                  }
                                  v104 = v268;
                                  if ( v268 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(v75 + 444) )
                                  {
                                    if ( *(_DWORD *)(v75 + 208) )
                                    {
                                      IoAtEof = -1073740747;
                                      if ( !NtfsStatusDebugFlags )
                                      {
LABEL_470:
                                        Exception = IoAtEof;
                                        v5 = (LARGE_INTEGER *)Context;
LABEL_471:
                                        v106 = *(_QWORD *)v249;
LABEL_472:
                                        v107 = *(_QWORD *)v261;
                                        v108 = *(LARGE_INTEGER **)v260;
LABEL_473:
                                        if ( Context2 )
                                        {
                                          if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 )
                                          {
                                            if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                              v109 = 0LL;
                                            else
                                              v109 = *((_QWORD *)Context2 + 7);
                                            *((_QWORD *)v287 + 13) = FileOffset.QuadPart + v109;
                                          }
                                          v208 = Context2;
                                          *((_DWORD *)Context2 + 12) = IoAtEof;
                                          if ( IoAtEof >= 0 && (BYTE1(P) & 2) != 0 )
                                            v208[7] = HIDWORD(v272);
                                          v209 = (_DWORD *)v5[25].QuadPart;
                                          if ( ((unsigned __int8)P & 1) != 0 )
                                            NtfsPostWriteProcessing(
                                              (__int64)v5,
                                              v209,
                                              (__int64)Context2,
                                              *(__int64 *)v249,
                                              *(_QWORD *)(*(_QWORD *)v249 + 40LL),
                                              *(__int64 *)v263,
                                              &P,
                                              v250);
                                          else
                                            NtfsPostWriteProcessing(
                                              (__int64)v5,
                                              v209,
                                              (__int64)Context2,
                                              *(__int64 *)v249,
                                              *(__int64 *)v263,
                                              *(__int64 *)v263,
                                              &P,
                                              v250);
                                          if ( IoAtEof >= 0 )
                                          {
                                            LOBYTE(v250) = 0;
                                            if ( v265 )
                                            {
                                              if ( (*(_DWORD *)(v265 + 8) & 0x4000) == 0 )
                                              {
                                                SetFlagInterlocked(v265 + 8, 0x4000LL);
                                                v210 = *(_QWORD *)(v265 + 128);
                                                if ( v210 )
                                                {
                                                  if ( !_InterlockedCompareExchange64(
                                                          (volatile signed __int64 *)(*(_QWORD *)v249 + 520LL),
                                                          v210,
                                                          0LL) )
                                                  {
                                                    *(_QWORD *)(v265 + 128) = 0LL;
                                                    if ( qword_1C00A8288 )
                                                    {
                                                      qword_1C00A8288(*(_QWORD *)(*(_QWORD *)v249 + 520LL));
                                                      _InterlockedIncrement64((volatile signed __int64 *)(v266 + 8856));
                                                    }
                                                  }
                                                  IoAtEof = Exception;
                                                  v5 = (LARGE_INTEGER *)Context;
                                                }
                                              }
                                            }
                                          }
                                          v106 = *(_QWORD *)v249;
                                          if ( *(_QWORD *)v249 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 184LL) + 64LL) )
                                          {
                                            NtfsCleanupTransaction((__int64)v5, IoAtEof, 0);
                                            v106 = *(_QWORD *)v249;
                                          }
                                        }
                                        if ( v274 )
                                        {
                                          TxfDereferenceTxfVscb(v274);
                                          v106 = *(_QWORD *)v249;
                                        }
                                        if ( !(_BYTE)v250 || IoAtEof == 259 )
                                          goto LABEL_1011;
                                        if ( ((unsigned __int8)P & 0x10) != 0 )
                                        {
                                          if ( ((unsigned __int8)P & 0x20) != 0 )
                                          {
                                            ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v259 + 112), 0);
                                            if ( (v5[1].HighPart & 0x80000010) != 0 )
                                              v211 = v5[25];
                                            else
                                              v211.QuadPart = 0LL;
                                            ((void (__fastcall *)(_QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                              (LARGE_INTEGER)v211.QuadPart,
                                              *(_QWORD *)(v259 + 104));
                                            LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                            v106 = *(_QWORD *)v249;
                                          }
                                          v212 = 0;
                                          v213 = v5 + 5;
                                          while ( v213->QuadPart && v213->QuadPart != v259 )
                                          {
                                            ++v212;
                                            ++v213;
                                            if ( v212 >= 2 )
                                              goto LABEL_973;
                                          }
                                          v5[v212 + 5].QuadPart = v259;
                                          v106 = *(_QWORD *)v249;
LABEL_973:
                                          LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                        }
                                        if ( (BYTE1(P) & 1) != 0 )
                                        {
LABEL_1011:
                                          if ( ((unsigned __int8)P & 0x10) != 0 )
                                          {
                                            if ( v5 && v5[3].LowPart )
                                            {
                                              if ( ((unsigned __int8)P & 0x20) != 0 )
                                              {
                                                ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v259 + 112), 0);
                                                if ( (v5[1].HighPart & 0x80000010) != 0 )
                                                  v225 = v5[25];
                                                else
                                                  v225.QuadPart = 0LL;
                                                ((void (__fastcall *)(_QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                                  (LARGE_INTEGER)v225.QuadPart,
                                                  *(_QWORD *)(v259 + 104));
                                                LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                                v106 = *(_QWORD *)v249;
                                              }
                                              v226 = 0;
                                              v227 = v5 + 5;
                                              while ( v227->QuadPart && v227->QuadPart != v259 )
                                              {
                                                ++v226;
                                                ++v227;
                                                if ( v226 >= 2 )
                                                  goto LABEL_1027;
                                              }
                                              v5[v226 + 5].QuadPart = v259;
                                            }
                                            else
                                            {
                                              NtfsReleasePaging(v5, v107, v106, ((unsigned __int8)P & 0x20) != 0);
                                              LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                            }
                                            v106 = *(_QWORD *)v249;
                                          }
LABEL_1027:
                                          if ( (_BYTE)v254 )
                                          {
                                            v5[2].LowPart &= ~0x800000u;
                                            v106 = *(_QWORD *)v249;
                                          }
                                          if ( Context2 )
                                          {
                                            if ( (BYTE1(P) & 8) != 0 )
                                              NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v106 + 176), 0);
                                            if ( (BYTE1(P) & 0x10) != 0 )
                                            {
                                              *(_QWORD *)(v5[17].QuadPart + 216) = 0LL;
                                              *(_DWORD *)(v5[17].QuadPart + 4) &= ~2u;
                                            }
                                          }
                                          v15 = Exception;
                                          if ( NtfsStatusDebugFlags )
                                          {
                                            v228 = Exception < 0;
                                            if ( !Exception )
                                            {
LABEL_1046:
                                              LOBYTE(v6) = !v228;
                                              v17 = (_IRP *)Context2;
                                              v16 = Context2 == 0LL;
                                              v244 = v6;
                                              goto LABEL_19;
                                            }
                                            if ( Exception != 294
                                              && (unsigned int)(Exception - 298) > 1
                                              && (unsigned int)Exception < 0xFFFFFFED
                                              && Exception != -1073741802
                                              && (unsigned int)(Exception + 2147483643) > 1
                                              && Exception != -1073741807
                                              && Exception != 259
                                              && Exception != -1073741608 )
                                            {
                                              NtfsStatusTraceAndDebugInternal(
                                                Context,
                                                (unsigned int)Exception,
                                                2495532LL);
                                            }
                                          }
                                          v228 = v15 < 0;
                                          goto LABEL_1046;
                                        }
                                        if ( *(_QWORD *)(v106 + 448) > *(_QWORD *)(v106 + 32) )
                                        {
                                          if ( (BYTE1(P) & 8) != 0 )
                                          {
                                            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v106 + 176) + 104LL)
                                                                                               + 64LL)) )
                                            {
                                              NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)v249 + 176LL), 0);
                                              BYTE1(P) &= ~8u;
                                            }
                                            v106 = *(_QWORD *)v249;
                                          }
                                          NtfsAcquireExclusiveFcb((__int64)v5, v259, v106, 4);
                                          v214 = *(_QWORD *)v249;
                                          v215 = *(_QWORD *)(*(_QWORD *)v249 + 32LL);
                                          if ( *(_QWORD *)(*(_QWORD *)v249 + 448LL) > v215
                                            && (*(_BYTE *)(*(_QWORD *)v249 + 444LL)
                                             || (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 1) != 0) )
                                          {
                                            *(_QWORD *)(*(_QWORD *)v249 + 448LL) = v215;
                                            v214 = *(_QWORD *)v249;
                                          }
                                          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v214 + 176), 0);
                                          v106 = *(_QWORD *)v249;
                                        }
                                        FsRtlAcquireHeaderMutex(v106 + 112, v106 + 152);
                                        v216 = v5[1].HighPart;
                                        v217 = *(_QWORD *)v249;
                                        if ( (v216 & 0x20000) != 0 )
                                        {
                                          v218 = v283;
                                          if ( *(_QWORD *)(*(_QWORD *)v249 + 32LL) == v283->QuadPart )
                                          {
                                            v5[1].HighPart = v216 & 0xFFFDFFFF;
                                            v218->LowPart = -1;
                                            v108[3].HighPart = -1;
                                            v217 = *(_QWORD *)v249;
                                          }
                                        }
                                        if ( *(_QWORD *)(v217 + 40) <= *(_QWORD *)(v217 + 32) )
                                        {
LABEL_1008:
                                          v224 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                                          if ( v224 )
                                          {
                                            *(_QWORD *)(v224 + 8) = *(_QWORD *)(v217 + 32);
                                            v217 = *(_QWORD *)v249;
                                          }
                                          FsRtlReleaseHeaderMutex(v217 + 112, v217 + 152);
                                          v106 = *(_QWORD *)v249;
                                          goto LABEL_1011;
                                        }
                                        if ( (*(_DWORD *)(v217 + 192) & 0x200) != 0 )
                                        {
                                          v217 = *(_QWORD *)v249;
                                          v5 = (LARGE_INTEGER *)Context;
                                        }
                                        v219 = *(_DWORD *)(v217 + 192);
                                        if ( (v219 & 0x20000) != 0 )
                                        {
                                          v220 = *(_QWORD *)(v217 + 448);
                                          v221 = *(_QWORD *)(v217 + 32);
                                          if ( v220 < v221 )
                                          {
                                            v222 = (*(_DWORD *)(v217 + 192) & 0x200) == 0;
                                            goto LABEL_1003;
                                          }
                                          if ( *(_QWORD *)(v217 + 40) > v221 )
                                          {
                                            if ( !*(_QWORD *)(*(_QWORD *)(v217 + 280) + 16LL)
                                              || v221 == 0x7FFFFFFFFFFFFFFFLL )
                                            {
                                              if ( (v219 & 0x200) == 0 )
                                              {
LABEL_1005:
                                                v223 = *(_QWORD *)(v217 + 32);
LABEL_1006:
                                                *(_QWORD *)(v217 + 448) = v223;
                                                v217 = *(_QWORD *)v249;
                                                goto LABEL_1007;
                                              }
                                              v222 = v220 == v221;
LABEL_1003:
                                              if ( !v222 )
                                              {
                                                v217 = *(_QWORD *)v249;
                                                v5 = (LARGE_INTEGER *)Context;
                                              }
                                              goto LABEL_1005;
                                            }
                                            if ( (__int64)((v221 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v220 )
                                            {
                                              if ( (v219 & 0x200) != 0 )
                                              {
                                                v217 = *(_QWORD *)v249;
                                                v5 = (LARGE_INTEGER *)Context;
                                              }
                                              v223 = (*(_QWORD *)(v217 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                                              goto LABEL_1006;
                                            }
                                          }
                                        }
LABEL_1007:
                                        *(_QWORD *)(v217 + 40) = *(_QWORD *)(v217 + 32);
                                        v217 = *(_QWORD *)v249;
                                        goto LABEL_1008;
                                      }
                                      v105 = 2492621LL;
LABEL_469:
                                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v105);
                                      goto LABEL_470;
                                    }
                                    IoAtEof = NtfsCacheCoherencyFlush(
                                                (_DWORD)v5,
                                                (_DWORD)Context2,
                                                v75,
                                                FileOffset.LowPart,
                                                v40,
                                                1,
                                                *(_DWORD *)(v75 + 212) == 0);
                                    Exception = IoAtEof;
                                    if ( IoAtEof < 0 )
                                      goto LABEL_471;
                                    if ( *((_QWORD *)FileObject + 6) )
                                      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                                    v75 = *(_QWORD *)v249;
                                    v84 = (char)P;
                                  }
                                }
                                if ( !v265 || (*(_DWORD *)(v265 + 4) & 0x8000) == 0 )
                                {
                                  v110 = *(_DWORD *)(v75 + 496);
                                  if ( (v110 & 0x40) == 0 )
                                  {
                                    if ( (v110 & 0x10000) != 0 )
                                      IoAtEof = -1073741202;
                                    else
                                      IoAtEof = (v110 & 0x1000000) != 0 ? 0xC0000008 : 0;
                                    Exception = IoAtEof;
                                    if ( IoAtEof >= 0 )
                                    {
                                      v111 = *(_DWORD **)v269;
                                      if ( (**(_DWORD **)v269 & 0x400000) == 0
                                        && (*(_BYTE *)(v75 + 444) || (BYTE1(P) & 0x40) != 0 && (v84 & 2) != 0)
                                        && !*(_QWORD *)(v75 + 272) )
                                      {
                                        NtfsLockFsRtlHeader((__int64)v5, v75);
                                        NtfsCreateInternalAttributeStream(
                                          (_DWORD)v5,
                                          v249[0],
                                          0,
                                          0,
                                          (__int64)&asc_1C00742E0[8 * (((unsigned __int64)BYTE1(P) >> 6) & 1)],
                                          0LL);
                                        NtfsUnlockFsRtlHeader(v5, *(_QWORD *)v249);
                                        v75 = *(_QWORD *)v249;
                                        v84 = (char)P;
                                      }
                                      if ( (*(_BYTE *)(v75 + 444) || (BYTE1(P) & 0x40) != 0) && (v84 & 2) != 0 )
                                      {
                                        LOBYTE(P) = v84 & 0xFD;
                                        v112 = *(__int64 **)v271;
                                        *(_BYTE *)(**(_QWORD **)v271 + 3LL) |= 4u;
                                        if ( (BYTE1(P) & 0x40) != 0 )
                                        {
                                          *((_DWORD *)v279 + 20) &= ~0x10u;
                                          *v111 &= ~8u;
                                          v113 = *v112;
                                          v114 = *(_BYTE *)(*v112 + 3) & 0xFD;
                                        }
                                        else
                                        {
                                          FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v249 + 272LL);
                                          *((_DWORD *)FileObject + 20) |= 0x10u;
                                          v111 = *(_DWORD **)v269;
                                          **(_DWORD **)v269 |= 8u;
                                          v113 = *v112;
                                          v114 = *(_BYTE *)(*v112 + 3) | 2;
                                        }
                                        *(_BYTE *)(v113 + 3) = v114;
                                        v84 = (char)P;
                                        v75 = *(_QWORD *)v249;
                                      }
                                      if ( (v84 & 0x40) != 0
                                        && (*v111 & 0x100) == 0
                                        && (!*(_BYTE *)(v75 + 444) || *(_QWORD *)(v75 + 272))
                                        && (v104 == 5
                                         || (v84 & 2) == 0
                                         || (BYTE1(P) & 0x40) != 0
                                         || !**((_QWORD **)FileObject + 5))
                                        && ((v115 = (v84 & 2) != 0) && (BYTE1(P) & 0x40) == 0
                                         || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                                        && (!v115 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(v75 + 272)) )
                                      {
                                        if ( (*(_DWORD *)(v75 + 192) & 0x10) == 0
                                          || (v116 = *(_QWORD *)(v75 + 176), (v117 = *(_QWORD *)(v116 + 320)) != 0)
                                          && *(_QWORD *)(v117 + 24)
                                          || (v118 = *(_DWORD *)(v116 + 4), (v118 & 0x20100) != 0)
                                          || (v118 & 0x20000000) == 0
                                          && ((v118 & 0x10000000) != 0
                                           || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v116),
                                               v75 = *(_QWORD *)v249,
                                               !PurgeKernelEAState)) )
                                        {
                                          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v75 + 176) + 112LL));
                                          LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                                          v75 = *(_QWORD *)v249;
                                        }
                                      }
                                      if ( FileOffset.QuadPart < 0 )
                                      {
                                        FsRtlAcquireHeaderMutex(v75 + 112, v75 + 152);
                                        LOBYTE(v256) = 1;
                                        v120 = v277;
                                        do
                                        {
                                          IoAtEof = NtfsGetIoAtEof(
                                                      (__int64)v5,
                                                      *(__int64 *)v249,
                                                      *(_QWORD *)(*(_QWORD *)v249 + 32LL),
                                                      v120,
                                                      1,
                                                      &v250);
                                          Exception = IoAtEof;
                                        }
                                        while ( !(_BYTE)v250 );
                                        *v111 |= 0x20000u;
                                        *v283 = *(LARGE_INTEGER *)(*(_QWORD *)v249 + 32LL);
                                        v75 = *(_QWORD *)v249;
                                        FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v249 + 32LL);
                                        *(_QWORD *)v263 = v120 + FileOffset.QuadPart;
                                        if ( v120 + FileOffset.QuadPart < FileOffset.QuadPart )
                                        {
                                          FsRtlReleaseHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                                          IoAtEof = -1073741811;
                                          if ( !NtfsStatusDebugFlags )
                                            goto LABEL_470;
                                          v105 = 2492876LL;
                                          goto LABEL_469;
                                        }
                                      }
                                      if ( *(__int64 *)v263 > *(_QWORD *)(*(_QWORD *)(v75 + 184) + 7856LL) )
                                      {
                                        if ( (_BYTE)v256 )
                                          FsRtlReleaseHeaderMutex(v75 + 112, v75 + 152);
                                        IoAtEof = -1073741811;
                                        if ( !NtfsStatusDebugFlags )
                                          goto LABEL_470;
                                        v105 = 2492892LL;
                                        goto LABEL_469;
                                      }
                                      while ( 1 )
                                      {
                                        v121 = v256;
                                        NtfsGetScbFileSizes(v75, &v293, v256);
                                        v122 = *(LARGE_INTEGER *)((char *)&v293 + 8);
                                        v290 = *((_QWORD *)&v293 + 1);
                                        if ( (**(_DWORD **)v269 & 0x20000) != 0 || *(__int64 *)v263 <= v294 )
                                          break;
                                        if ( v121 )
                                        {
                                          IoAtEof = NtfsGetIoAtEof(
                                                      (__int64)v5,
                                                      *(__int64 *)v249,
                                                      FileOffset.QuadPart,
                                                      v277,
                                                      1,
                                                      &v250);
                                          Exception = IoAtEof;
                                          break;
                                        }
                                        FsRtlAcquireHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                                        LOBYTE(v256) = 1;
                                        v75 = *(_QWORD *)v249;
                                      }
                                      v123 = (unsigned int)v272;
                                      if ( *(__int64 *)v263 > v122.QuadPart )
                                        v123 = 2LL;
                                      LODWORD(v272) = v123;
                                      if ( FileOffset.QuadPart < v122.QuadPart )
                                        LODWORD(v272) = v272 | 1;
                                      if ( (_BYTE)v256 )
                                        FsRtlReleaseHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                                      v124 = *(_DWORD *)(**(_QWORD **)v264 + 4LL);
                                      if ( (v124 & 2) == 0 )
                                      {
                                        *(_DWORD *)(**(_QWORD **)v264 + 4LL) = v124 | 2;
                                        BYTE1(P) |= 0x10u;
                                      }
                                      v106 = *(_QWORD *)v249;
LABEL_684:
                                      if ( (*(_DWORD *)(v106 + 192) & 0x20) == 0 && *(_DWORD *)(v106 + 248) != 160 )
                                      {
                                        LOBYTE(v123) = 1;
                                        NtfsAcquireResourceShared(v5, v106, v123);
                                        BYTE1(P) |= 8u;
                                        NtfsUpdateScbFromAttribute(v5, *(_QWORD *)v249, 0LL);
                                        if ( **(_WORD **)v249 == 1794 )
                                          v155 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v249 + 104LL) + 64LL);
                                        else
                                          v155 = *(struct _ERESOURCE **)(*(_QWORD *)v249 + 8LL);
                                        ExReleaseResourceLite(v155);
                                        BYTE1(P) &= ~8u;
                                        v106 = *(_QWORD *)v249;
                                      }
                                      if ( !(_BYTE)v250 )
                                      {
LABEL_702:
                                        if ( (BYTE1(P) & 1) != 0 || v268 != 2 )
                                          goto LABEL_756;
                                        v157 = 0;
                                        LOBYTE(v267) = 0;
                                        v158 = 0;
                                        LOBYTE(v270) = 0;
                                        if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                                          v159 = (_DWORD *)(v266 + 5304);
                                        else
                                          v159 = (_DWORD *)(v266 + 5352);
                                        if ( *v159 >= (unsigned int)dword_1C00A85C0
                                          || IoIsOperationSynchronous((PIRP)Context2) )
                                        {
                                          v160 = *(__int64 **)v264;
                                          if ( (**(_DWORD **)v269 & 0x40) != 0 || v5 != **(LARGE_INTEGER ***)v264 )
                                            goto LABEL_714;
                                          if ( *(_BYTE *)IoGetTopLevelIrp() )
                                          {
                                            ***(_DWORD ***)v271 |= 8u;
                                            v157 = 1;
                                            LOBYTE(v267) = 1;
                                          }
                                        }
                                        v160 = *(__int64 **)v264;
LABEL_714:
                                        if ( (BYTE1(P) & 0x10) != 0 && (LARGE_INTEGER *)*v160 != v5 )
                                        {
                                          *(_DWORD *)(*v160 + 4) &= ~2u;
                                          BYTE1(P) &= ~0x10u;
                                          v158 = 1;
                                          LOBYTE(v270) = 1;
                                        }
                                        IoAtEof = FsRtlCheckOplock(
                                                    (POPLOCK)(*(_QWORD *)v249 + 88LL),
                                                    (PIRP)Context2,
                                                    v5,
                                                    NtfsOplockComplete,
                                                    NtfsWriteOplockPrePostIrp);
                                        Exception = IoAtEof;
                                        if ( IoAtEof )
                                        {
                                          IoAtEof = Exception;
                                          if ( NtfsStatusDebugFlags
                                            && (((Exception - 294) & 0xFFFFFFFA) != 0 || Exception == 295)
                                            && (unsigned int)Exception < 0xFFFFFFED
                                            && Exception != -1073741802
                                            && (unsigned int)(Exception + 2147483643) > 1
                                            && Exception != -1073741807 )
                                          {
                                            if ( Exception == 259 )
                                              goto LABEL_729;
                                            if ( Exception != -1073741608 )
                                              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2493787LL);
                                          }
                                          if ( IoAtEof != 259 )
                                          {
LABEL_733:
                                            BYTE1(P) &= ~8u;
                                            Context2 = 0LL;
                                            v5 = 0LL;
                                            Context = 0LL;
                                            LOBYTE(v250) = 0;
                                            goto LABEL_471;
                                          }
LABEL_729:
                                          if ( v157 )
                                          {
                                            IoAtEof = 871;
                                            if ( NtfsStatusDebugFlags )
                                              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493791LL);
                                            Exception = 871;
                                          }
                                          goto LABEL_733;
                                        }
                                        if ( v158 )
                                        {
                                          *(_DWORD *)(**(_QWORD **)v264 + 4LL) |= 2u;
                                          BYTE1(P) |= 0x10u;
                                        }
                                        v106 = *(_QWORD *)v249;
                                        if ( !*(_BYTE *)(*(_QWORD *)v249 + 5LL) )
                                        {
                                          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 184LL) + 4LL) & 0x4000005) == 1
                                            && **(_WORD **)v249 == 1797
                                            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v249 + 88LL)),
                                                v106 = *(_QWORD *)v249,
                                                IsFastIoPossible) )
                                          {
                                            if ( *(_DWORD *)(*(_QWORD *)v249 + 436LL)
                                              || (v162 = *(_QWORD *)(*(_QWORD *)v249 + 568LL)) != 0
                                              && *(_BYTE *)(v162 + 16)
                                              || (v163 = *(_QWORD *)(*(_QWORD *)v249 + 184LL),
                                                  (*(_DWORD *)(v163 + 4) & 0x2000000) != 0)
                                              || (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 0x4000000) != 0
                                              || *(_QWORD *)(*(_QWORD *)v249 + 512LL)
                                              || *(_QWORD *)(v163 + 40) )
                                            {
                                              v164 = 2;
                                            }
                                            else
                                            {
                                              v164 = 1;
                                            }
                                          }
                                          else
                                          {
                                            v164 = 0;
                                          }
                                          *(_BYTE *)(v106 + 5) = v164;
                                          v106 = *(_QWORD *)v249;
                                        }
                                        v165 = *(FILE_LOCK **)(v106 + 568);
                                        if ( v165 )
                                        {
                                          if ( !FsRtlCheckLockForWriteAccess(v165, (PIRP)Context2) )
                                          {
                                            IoAtEof = -1073741740;
                                            if ( !NtfsStatusDebugFlags )
                                              goto LABEL_470;
                                            v105 = 2493833LL;
                                            goto LABEL_469;
                                          }
                                          v106 = *(_QWORD *)v249;
                                        }
LABEL_756:
                                        if ( (_DWORD)v272 )
                                        {
                                          NtfsPostUsnChangeWithOverrideOption(
                                            (_DWORD)v5,
                                            v106,
                                            v272,
                                            0,
                                            FileOffset.QuadPart,
                                            BytesToWrite,
                                            0LL);
                                          NtfsReleaseExclusiveFcbList((__int64)v5);
                                          v106 = *(_QWORD *)v249;
                                        }
                                        v166 = *(_DWORD **)v269;
                                        if ( !(_BYTE)v250 || (**(_DWORD **)v269 & 0x800) != 0 )
                                          goto LABEL_780;
                                        if ( *(__int64 *)v263 > *(_QWORD *)(v106 + 24)
                                          || (*(_DWORD *)(v106 + 192) & 8) != 0
                                          && *(__int64 *)v263 > *(_QWORD *)(v106 + 32) )
                                        {
                                          if ( (BYTE2(P) & 1) != 0
                                            || (BYTE1(P) & 0x20) == 0
                                            && ((unsigned __int8)P & 2) != 0
                                            && (v167 = IoGetIoPriorityHint((PIRP)Context2),
                                                v106 = *(_QWORD *)v249,
                                                v167 < IoPriorityNormal) )
                                          {
                                            v168 = 2;
                                          }
                                          else
                                          {
                                            v168 = 0;
                                          }
                                          BYTE2(P) = v168 | BYTE2(P) & 0xFD;
                                          NtfsAcquireExclusiveScbEx((__int64)v5, v106, 2 * (BYTE2(P) & 2));
                                          BYTE1(P) |= 8u;
                                          v106 = *(_QWORD *)v249;
                                        }
                                        if ( *(__int64 *)v263 <= *(_QWORD *)(v106 + 24)
                                          && ((BYTE1(P) & 1) != 0
                                           || (*(_DWORD *)(v106 + 192) & 8) == 0
                                           || *(__int64 *)v263 <= *(_QWORD *)(v106 + 32)) )
                                        {
LABEL_780:
                                          if ( (BYTE1(P) & 0x40) == 0 || ((unsigned __int8)P & 2) == 0 )
                                            goto LABEL_799;
                                          if ( (*(_BYTE *)(v106 + 4) & 0x20) != 0 )
                                          {
                                            v169 = *(_QWORD *)(v106 + 512);
                                            if ( v169 )
                                            {
                                              if ( (*(_DWORD *)(v169 + 24) & 0x800) != 0 && (v7 & 4) == 0 )
                                              {
                                                BYTE1(v267) = 0;
                                                v170.QuadPart = 0LL;
                                                v282.QuadPart = 0LL;
                                                v171 = BytesToWrite;
                                                v286 = BytesToWrite;
                                                if ( (BYTE1(P) & 4) != 0 && *(_BYTE *)(**(_QWORD **)v264 + 28LL) == 4 )
                                                {
                                                  v172 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v264 + 104LL) + 184LL);
                                                  v170.QuadPart = *(_QWORD *)(v172 + 24) + *(unsigned int *)(v172 + 8);
                                                  v282 = v170;
                                                }
                                                if ( v170.QuadPart < *(_QWORD *)(v106 + 32) )
                                                  v170 = *(LARGE_INTEGER *)(v106 + 32);
                                                v282 = v170;
                                                if ( BytesToWrite + FileOffset.QuadPart > v170.QuadPart )
                                                {
                                                  if ( FileOffset.QuadPart >= v170.QuadPart )
                                                  {
                                                    BYTE1(v267) = 1;
                                                    goto LABEL_796;
                                                  }
                                                  v171 = v170.QuadPart - FileOffset.QuadPart;
                                                  v286 = v170.QuadPart - FileOffset.QuadPart;
                                                }
                                                IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                                            v5,
                                                            FileObject,
                                                            v274,
                                                            (LARGE_INTEGER)FileOffset.QuadPart,
                                                            v171,
                                                            Context2,
                                                            1,
                                                            0);
                                                Exception = IoAtEof;
                                                v106 = *(_QWORD *)v249;
                                              }
                                            }
                                          }
LABEL_796:
                                          if ( IoAtEof < 0 )
                                            goto LABEL_472;
                                          if ( (v7 & 8) == 0 )
                                          {
                                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                                              v5,
                                              FileObject,
                                              (LARGE_INTEGER)FileOffset.QuadPart,
                                              BytesToWrite);
                                            v106 = *(_QWORD *)v249;
                                          }
LABEL_799:
                                          if ( (*(_DWORD *)(v106 + 192) & 8) != 0
                                            || (*(_DWORD *)(v106 + 496) & 0x4000) != 0 )
                                          {
                                            if ( ((unsigned __int8)P & 2) == 0 )
                                              goto LABEL_875;
                                            if ( (BYTE2(P) & 1) != 0
                                              || (BYTE1(P) & 0x20) == 0
                                              && (v173 = IoGetIoPriorityHint((PIRP)Context2),
                                                  v106 = *(_QWORD *)v249,
                                                  v173 < IoPriorityNormal) )
                                            {
                                              v174 = 2;
                                            }
                                            else
                                            {
                                              v174 = 0;
                                            }
                                            BYTE2(P) = v174 | BYTE2(P) & 0xFD;
                                            NtfsAcquireExclusiveScbEx((__int64)v5, v106, 2 * (BYTE2(P) & 2));
                                            v175 = BYTE1(P) | 8;
                                            BYTE1(P) |= 8u;
                                            v176 = *(_QWORD *)v249;
                                            if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x20) == 0 )
                                            {
                                              NtfsUpdateScbFromAttribute(v5, *(_QWORD *)v249, 0LL);
                                              v176 = *(_QWORD *)v249;
                                              v175 = BYTE1(P);
                                            }
                                            if ( (*(_DWORD *)(v176 + 192) & 8) != 0 )
                                            {
                                              v177 = (*v166 & 8) != 0 || (v175 & 0x40) != 0;
                                              IoAtEof = NtfsResidentWrite(
                                                          (_DWORD)v5,
                                                          (_DWORD)Context2,
                                                          v176,
                                                          FileOffset.LowPart,
                                                          BytesToWrite,
                                                          (__int64)&P,
                                                          v250,
                                                          v177);
                                              Exception = IoAtEof;
                                              goto LABEL_471;
                                            }
                                            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(v176 + 176), 0);
                                            BYTE1(P) &= ~8u;
                                            v106 = *(_QWORD *)v249;
                                          }
                                          if ( ((unsigned __int8)P & 2) != 0 )
                                          {
                                            v178 = *(_DWORD *)(v266 + 364);
                                            v179 = -v178 & (v178 + BytesToWrite - 1);
                                            if ( (*v166 & 0x800) == 0
                                              && (((v178 - 1) & FileOffset.LowPart) != 0
                                               || v179 != BytesToWrite && *(__int64 *)v263 < *(_QWORD *)(v106 + 40)) )
                                            {
                                              IoAtEof = -1073741822;
                                              if ( !NtfsStatusDebugFlags )
                                                goto LABEL_470;
                                              v105 = 2494271LL;
                                              goto LABEL_469;
                                            }
                                            if ( (*(_DWORD *)(v266 + 8284) & 2) != 0 )
                                            {
                                              v180 = IoGetIoPriorityHint((PIRP)Context2);
                                              v106 = *(_QWORD *)v249;
                                              if ( v180 > IoPriorityLow )
                                              {
                                                if ( (v181 = *(_DWORD *)(*(_QWORD *)v249 + 248LL), v181 == 128)
                                                  && !*(_WORD *)(*(_QWORD *)v249 + 256LL)
                                                  || v181 == 160 )
                                                {
                                                  if ( ((*(_DWORD *)(v259 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                                  {
                                                    NtfsHeatLogIo(Context2, v259);
                                                    v106 = *(_QWORD *)v249;
                                                  }
                                                }
                                              }
                                            }
                                            if ( !(_BYTE)v250 || (*v166 & 0x800) != 0 )
                                              goto LABEL_840;
                                            v182 = (LARGE_INTEGER *)(v106 + 448);
                                            if ( *(_QWORD *)(v106 + 40) > *(_QWORD *)(v106 + 448) )
                                              v182 = (LARGE_INTEGER *)(v106 + 40);
                                            v278 = v182;
                                            if ( (BYTE1(P) & 1) == 0
                                              || (v183 = *(LARGE_INTEGER *)(v106 + 32),
                                                  FileOffset.QuadPart <= v183.QuadPart) )
                                            {
                                              v183 = FileOffset;
                                            }
                                            if ( v183.QuadPart <= v182->QuadPart )
                                            {
LABEL_840:
                                              if ( (*(_DWORD *)(v106 + 496) & 8) != 0 )
                                              {
                                                NtfsNonCachedUsaWrite(
                                                  (_DWORD)v5,
                                                  (_DWORD)Context2,
                                                  v106,
                                                  FileOffset.LowPart,
                                                  v179);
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
                                                        v184 = *(struct _KTHREAD **)(v106 + 16);
                                                      else
                                                        v184 = 0LL;
                                                      NtfsSetIoContextAsync(
                                                        (__int64)v5,
                                                        v106,
                                                        SHIDWORD(v272),
                                                        v265,
                                                        v184,
                                                        ((unsigned __int8)P & 0x20) != 0);
                                                    }
                                                    else
                                                    {
                                                      if ( ((unsigned __int8)P & 0x10) != 0 )
                                                        v185 = *(struct _KTHREAD **)(v106 + 16);
                                                      else
                                                        v185 = 0LL;
                                                      NtfsSetIoContextAsync(
                                                        (__int64)v5,
                                                        v106,
                                                        *(_DWORD *)(*(_QWORD *)v260 + 8LL),
                                                        v265,
                                                        v185,
                                                        ((unsigned __int8)P & 0x20) != 0);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    NtfsSetIoContextAsync(
                                                      (__int64)v5,
                                                      v106,
                                                      *(_DWORD *)(*(_QWORD *)v260 + 8LL),
                                                      v265,
                                                      *(struct _KTHREAD **)(v106 + 16),
                                                      ((unsigned __int8)P & 0x20) != 0);
                                                  }
                                                }
                                                if ( *(_QWORD *)(v259 + 216) )
                                                {
                                                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v259 + 104) + 8LL));
                                                  v186 = *(_QWORD *)(v259 + 216);
                                                  *(_QWORD *)(v259 + 216) = 0LL;
                                                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v259 + 104) + 8LL));
                                                  LOBYTE(v187) = 1;
                                                  LfsFlushToLsnWithoutDiskCacheFlush(
                                                    *(_QWORD *)(v266 + 232),
                                                    v186,
                                                    v187,
                                                    0LL);
                                                }
                                                v188 = NtfsNonCachedIo((int)v5, v179, v275);
                                                IoAtEof = v188;
                                                Exception = v188;
                                                if ( v188 == 259 )
                                                {
                                                  if ( (BYTE1(P) & 0x10) != 0 )
                                                    *(_DWORD *)(**(_QWORD **)v264 + 4LL) &= ~2u;
                                                  **(_QWORD **)v271 = 0LL;
                                                  LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                                  Context2 = 0LL;
                                                  goto LABEL_471;
                                                }
                                                if ( v188 >= 0 )
                                                  *(_BYTE *)(**(_QWORD **)v271 + 3LL) |= 1u;
                                              }
                                              BYTE1(P) |= 0x80u;
                                              IoAtEof = *((_DWORD *)Context2 + 12);
                                              Exception = IoAtEof;
                                              if ( IoAtEof < 0 )
                                              {
                                                v5[2].HighPart = IoAtEof;
                                                v189 = Exception;
                                                if ( NtfsStatusDebugFlags
                                                  && (unsigned int)Exception < 0xFFFFFFED
                                                  && Exception != -1073741802
                                                  && (unsigned int)(Exception + 2147483643) > 1
                                                  && Exception != -1073741807
                                                  && Exception != -1073741608 )
                                                {
                                                  NtfsStatusTraceAndDebugInternal(
                                                    Context,
                                                    (unsigned int)Exception,
                                                    2494618LL);
                                                }
                                                v190 = FsRtlNormalizeNtstatus(v189, -1073741591);
                                                ExRaiseStatus(v190);
                                              }
                                              v107 = *(_QWORD *)v261;
                                              v108 = *(LARGE_INTEGER **)v260;
                                              if ( HIDWORD(v272) )
                                                *v273 = HIDWORD(v272);
                                              else
                                                *v273 = BytesToWrite;
                                              v106 = *(_QWORD *)v249;
                                              goto LABEL_473;
                                            }
                                            if ( (unsigned __int8)NtfsZeroData(
                                                                    (_DWORD)v5,
                                                                    v106,
                                                                    FileObject,
                                                                    v183.QuadPart - v182->QuadPart,
                                                                    0LL,
                                                                    0LL) )
                                            {
                                              v106 = *(_QWORD *)v249;
                                              goto LABEL_840;
                                            }
                                            goto LABEL_1090;
                                          }
LABEL_875:
                                          if ( (*(_DWORD *)(v106 + 192) & 8) == 0 )
                                            BYTE1(P) = (16 * *(_BYTE *)v166) ^ (BYTE1(P) ^ (16 * *(_BYTE *)v166)) & 0x7F;
                                          if ( !*((_QWORD *)FileObject + 6) )
                                          {
                                            if ( !(_BYTE)v250 )
                                            {
                                              NtfsLockFsRtlHeader((__int64)v5, v106);
                                              v106 = *(_QWORD *)v249;
                                            }
                                            v191 = 0;
                                            if ( *(_QWORD *)(v106 + 32) > *(_QWORD *)(v106 + 24) )
                                              goto LABEL_1091;
                                            NtfsInitializeCacheMap((__int64)v5, (__int64)FileObject, v106 + 24, 0, v106);
                                            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                            if ( !(_BYTE)v250 )
                                              NtfsUnlockFsRtlHeader(v5, *(_QWORD *)v249);
                                            CcSetReadAheadGranularity(FileObject, 0x10000u);
                                            CcSetParallelFlushFile(FileObject, 1u);
                                            v106 = *(_QWORD *)v249;
                                          }
                                          if ( (BYTE1(P) & 0x40) != 0 && (v7 & 4) == 0 )
                                          {
                                            v192 = *(_BYTE *)(v106 + 4) & 0x20;
                                            if ( !v192
                                              || (v193 = *(_QWORD *)(v106 + 512)) == 0
                                              || (v194 = 1, (*(_DWORD *)(v193 + 24) & 0x800) == 0) )
                                            {
                                              v194 = 0;
                                            }
                                            if ( (v5[3].QuadPart & 0x20000000000LL) != 0
                                              || v192
                                              && (v195 = *(_QWORD *)(v106 + 512)) != 0
                                              && (*(_DWORD *)(v195 + 24) & 0x800) != 0 )
                                            {
                                              v196 = 0LL;
                                            }
                                            else
                                            {
                                              v196 = Context2;
                                            }
                                            IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                                        v5,
                                                        FileObject,
                                                        v274,
                                                        (LARGE_INTEGER)FileOffset.QuadPart,
                                                        BytesToWrite,
                                                        v196,
                                                        v194,
                                                        0);
                                            Exception = IoAtEof;
                                            v106 = *(_QWORD *)v249;
                                            if ( IoAtEof < 0 )
                                              goto LABEL_472;
                                          }
                                          if ( ((unsigned __int8)P & 0x40) != 0 && (*v166 & 0x100) == 0 )
                                          {
                                            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v106 + 176)
                                                                                         + 112LL));
                                            LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                                            v106 = *(_QWORD *)v249;
                                          }
                                          if ( (_BYTE)v250 )
                                          {
                                            v291 = *(_OWORD *)(v106 + 24);
                                            v292 = *(_QWORD *)(v106 + 40);
                                            if ( *(__int64 *)v263 > *(_QWORD *)(v106 + 32) )
                                            {
                                              *((_QWORD *)&v291 + 1) = *(_QWORD *)v263;
                                              *((_DWORD *)v279 + 20) |= 0x2000u;
                                              v106 = *(_QWORD *)v249;
                                            }
                                            NtfsSetBothCacheSizes(v5, FileObject, &v291, v106);
                                            if ( (BYTE1(P) & 0x10) != 0 )
                                              *(_QWORD *)(**(_QWORD **)v264 + 216LL) = (char *)&v291 + 8;
                                            v106 = *(_QWORD *)v249;
                                            if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x20000) == 0 )
                                            {
                                              v7 = *(_QWORD *)v249 + 448LL;
                                              v197 = *(_QWORD *)(*(_QWORD *)v249 + 40LL);
                                              v198 = *(_QWORD *)(*(_QWORD *)v249 + 448LL);
                                              if ( v197 > v198 )
                                                v7 = *(_QWORD *)v249 + 40LL;
                                              v278 = (LARGE_INTEGER *)v7;
                                              if ( v197 <= v198 )
                                                v197 = v198;
                                              if ( FileOffset.QuadPart > v197 )
                                              {
                                                if ( FileOffset.QuadPart - v197 > 0x400000 && BytesToWrite <= 8 )
                                                {
                                                  v281 = 0;
                                                  v199 = BytesToWrite;
                                                  v200 = NtfsMapUserBuffer((__int64)Context2, 16);
                                                  v201 = memcmp(v200, &NtfsLarge0, (unsigned int)v199);
                                                  v281 = v201 == 0;
                                                  if ( !v201 )
                                                  {
                                                    *(_QWORD *)(**(_QWORD **)v271 + 80LL) = 4LL;
                                                    LOBYTE(P) = (unsigned __int8)P | 1;
                                                    *v273 = v199;
                                                    IoAtEof = 0;
                                                    Exception = 0;
                                                    goto LABEL_471;
                                                  }
                                                  LODWORD(v106) = v249[0];
                                                }
                                                if ( !(unsigned __int8)NtfsZeroData(
                                                                         (_DWORD)v5,
                                                                         v106,
                                                                         FileObject,
                                                                         FileOffset.QuadPart - *(_QWORD *)v7,
                                                                         0LL,
                                                                         0LL) )
                                                  goto LABEL_1094;
                                                v106 = *(_QWORD *)v249;
                                              }
                                            }
                                          }
                                          if ( *(_DWORD *)(v106 + 436) )
                                          {
                                            v202 = *(_DWORD *)(v106 + 496);
                                            if ( (v202 & 0x40000) == 0 )
                                            {
                                              if ( (v202 & 0x2000) == 0 )
                                              {
                                                NtfsAcquireExclusiveScbEx((__int64)v5, v106, 0);
                                                BYTE1(P) |= 8u;
                                                Exception = NtfsEnforceReservation(v5, *(_QWORD *)v249);
                                                if ( Exception < 0 )
                                                  goto LABEL_1095;
                                                NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)v249 + 176LL), 0);
                                                BYTE1(P) &= ~8u;
                                                v106 = *(_QWORD *)v249;
                                              }
                                              if ( !NtfsReserveClusters(
                                                      (__int64)v5,
                                                      v106,
                                                      FileOffset.QuadPart,
                                                      BytesToWrite,
                                                      0) )
                                              {
LABEL_1103:
                                                v7 = (__int64)Context;
                                                if ( NtfsStatusDebugFlags )
                                                  NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 2495047LL);
                                                NtfsRaiseStatusInternal(v7, -1073741697, 0, 0, 2495047LL);
                                                goto LABEL_1106;
                                              }
                                            }
                                          }
                                          if ( (v5[3].QuadPart & 0x20000000000LL) != 0 )
                                          {
                                            v206 = (NTSTATUS *)((char *)Context2 + 48);
                                            CcPrepareMdlWrite(
                                              FileObject,
                                              &FileOffset,
                                              BytesToWrite,
                                              (PMDL *)Context2 + 1,
                                              (PIO_STATUS_BLOCK)Context2 + 3);
                                            IoAtEof = *v206;
                                            Exception = *v206;
                                            v7 = (__int64)IoStatus.Pointer + 20;
                                          }
                                          else
                                          {
                                            v203 = (_FILE_OBJECT *)NtfsMapUserBuffer((__int64)Context2, 16);
                                            v279 = v203;
                                            if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                                            {
                                              v204 = v5 + 2;
                                              v5[2].LowPart |= 0x800000u;
                                              LOBYTE(v254) = 1;
                                            }
                                            else
                                            {
                                              v204 = (LARGE_INTEGER *)((char *)IoStatus.Pointer + 16);
                                            }
                                            if ( !(unsigned __int8)CcCopyWriteEx(
                                                                     FileObject,
                                                                     &FileOffset,
                                                                     BytesToWrite,
                                                                     *(_BYTE *)v166 & 1,
                                                                     v203,
                                                                     *((_QWORD *)Context2 + 19)) )
                                            {
LABEL_1106:
                                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2495084LL);
LABEL_1107:
                                              if ( !NtfsStatusDebugFlags
                                                || (unsigned int)v205 >= 0xFFFFFFED
                                                || (_DWORD)v205 == -1073741802
                                                || (unsigned int)(v205 + 2147483643) <= 1
                                                || (_DWORD)v205 == -1073741807
                                                || (_DWORD)v205 == -1073741608 )
                                              {
                                                v241 = (int)Context;
                                              }
                                              else
                                              {
                                                v241 = (int)Context;
                                                NtfsStatusTraceAndDebugInternal(Context, v205, 2495088LL);
                                              }
                                              NtfsRaiseStatusInternal(v241, *(_DWORD *)v7, 0, 0, 2495088LL);
                                              goto LABEL_1116;
                                            }
                                            v7 = (__int64)&v5[2].QuadPart + 4;
                                            v205 = (unsigned int)v5[2].HighPart;
                                            if ( (int)v205 < 0 )
                                              goto LABEL_1107;
                                            if ( (_BYTE)v254 )
                                            {
                                              v204->LowPart &= ~0x800000u;
                                              LOBYTE(v254) = 0;
                                            }
                                            *((_DWORD *)Context2 + 12) = 0;
                                            *v273 = BytesToWrite;
                                            IoAtEof = 0;
                                            Exception = 0;
                                          }
                                          v106 = *(_QWORD *)v249;
                                          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 184LL) + 4LL) & 0x4000000) == 0
                                            || BytesToWrite < 0x10000 )
                                          {
                                            goto LABEL_472;
                                          }
                                          IoStatus = 0LL;
                                          CcFlushCache(
                                            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v249 + 280LL) + 16LL),
                                            &FileOffset,
                                            BytesToWrite,
                                            &IoStatus);
                                          v207 = *(unsigned int *)v7;
                                          if ( (int)v207 >= 0 )
                                          {
                                            if ( IoStatus.Status >= 0 )
                                              goto LABEL_471;
LABEL_1125:
                                            Status = IoStatus.Status;
                                            if ( NtfsStatusDebugFlags
                                              && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
                                              && IoStatus.Status < 0xFFFFFFED
                                              && IoStatus.Status != -1073741802
                                              && (unsigned int)(IoStatus.Status + 2147483643) > 1
                                              && IoStatus.Status != -1073741807
                                              && IoStatus.Status != 259
                                              && IoStatus.Status != -1073741608 )
                                            {
                                              NtfsStatusTraceAndDebugInternal(
                                                Context,
                                                (unsigned int)IoStatus.Status,
                                                2495179LL);
                                              Status = IoStatus.Status;
                                            }
                                            NtfsRaiseStatusInternal((_DWORD)Context, Status, 0, 0, 2495179LL);
                                            __debugbreak();
                                            JUMPOUT(0x1C0014F17LL);
                                          }
LABEL_1116:
                                          if ( !NtfsStatusDebugFlags
                                            || (unsigned int)v207 >= 0xFFFFFFED
                                            || (_DWORD)v207 == -1073741802
                                            || (unsigned int)(v207 + 2147483643) <= 1
                                            || (_DWORD)v207 == -1073741807
                                            || (_DWORD)v207 == -1073741608 )
                                          {
                                            v242 = (int)Context;
                                          }
                                          else
                                          {
                                            v242 = (int)Context;
                                            NtfsStatusTraceAndDebugInternal(Context, v207, 2495175LL);
                                          }
                                          NtfsRaiseStatusInternal(v242, *(_DWORD *)v7, 0, 0, 2495175LL);
                                          goto LABEL_1125;
                                        }
                                        if ( (*(_DWORD *)(v106 + 192) & 8) != 0 )
                                        {
                                          *(_DWORD *)Retrying = BytesToWrite;
                                          if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                                                                   (int)v5,
                                                                   (int)Context2,
                                                                   (int)FileObject,
                                                                   v106,
                                                                   FileOffset.QuadPart,
                                                                   *(SIZE_T *)Retrying,
                                                                   ((unsigned __int8)P & 2) != 0,
                                                                   (BYTE1(P) & 0x40) != 0,
                                                                   v246,
                                                                   v247,
                                                                   P,
                                                                   v249[0],
                                                                   v250,
                                                                   (int)Context,
                                                                   (int)Context2,
                                                                   v254,
                                                                   v256,
                                                                   FileOffset.LowPart,
                                                                   (int)FileObject,
                                                                   v259,
                                                                   v260[0],
                                                                   v261[0],
                                                                   v262,
                                                                   v263[0],
                                                                   v264[0],
                                                                   v265,
                                                                   v266,
                                                                   v267,
                                                                   v269[0],
                                                                   v270,
                                                                   v271[0],
                                                                   v272) )
                                          {
LABEL_779:
                                            NtfsCheckpointCurrentTransaction(v5);
                                            NtfsReleaseExclusiveFcbList((__int64)v5);
                                            NtfsReleaseSharedResources(v5);
                                            BYTE1(P) &= ~8u;
                                            v106 = *(_QWORD *)v249;
                                            goto LABEL_780;
                                          }
                                          v106 = *(_QWORD *)v249;
                                        }
                                        if ( *(__int64 *)v263 > *(_QWORD *)(v106 + 24) )
                                          NtfsAddAllocationForNonResidentWrite(
                                            (_DWORD)v5,
                                            (_DWORD)FileObject,
                                            v106,
                                            v265,
                                            FileOffset.QuadPart,
                                            *(__int64 *)v263);
                                        goto LABEL_779;
                                      }
                                      if ( (BYTE2(P) & 1) != 0 || ((unsigned __int8)P & 2) == 0 )
                                      {
                                        if ( !*(_BYTE *)(v106 + 444) )
                                          goto LABEL_697;
                                        BYTE2(P) |= 1u;
                                        **(_DWORD **)v269 |= 1u;
                                      }
                                      else
                                      {
                                        BYTE2(P) |= 1u;
                                        **(_DWORD **)v269 |= 1u;
                                      }
                                      *(_BYTE *)(**(_QWORD **)v271 + 3LL) |= 1u;
                                      v106 = *(_QWORD *)v249;
LABEL_697:
                                      if ( (*(_DWORD *)(v106 + 192) & 0x20) == 0 )
                                      {
                                        LOBYTE(v123) = 1;
                                        NtfsAcquireResourceShared(v5, v106, v123);
                                        BYTE1(P) |= 8u;
                                        NtfsUpdateScbFromAttribute(v5, *(_QWORD *)v249, 0LL);
                                        if ( **(_WORD **)v249 == 1794 )
                                          v156 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v249 + 104LL) + 64LL);
                                        else
                                          v156 = *(struct _ERESOURCE **)(*(_QWORD *)v249 + 8LL);
                                        ExReleaseResourceLite(v156);
                                        BYTE1(P) &= ~8u;
                                        v106 = *(_QWORD *)v249;
                                      }
                                      goto LABEL_702;
                                    }
                                    goto LABEL_1065;
                                  }
LABEL_1062:
                                  v233 = (int)Context;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492694LL);
                                  NtfsRaiseStatusInternal(v233, -1073741533, 0, 0, 2492694LL);
LABEL_1065:
                                  v234 = Exception;
                                  if ( NtfsStatusDebugFlags
                                    && (unsigned int)Exception < 0xFFFFFFED
                                    && Exception != -1073741802
                                    && (unsigned int)(Exception + 2147483643) > 1
                                    && Exception != -1073741807
                                    && Exception != -1073741608 )
                                  {
                                    NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492701LL);
                                  }
                                  NtfsRaiseStatusInternal((_DWORD)Context, v234, 0, 0, 2492701LL);
                                  goto LABEL_1073;
                                }
LABEL_1059:
                                v232 = (int)Context;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 2492685LL);
                                NtfsRaiseStatusInternal(v232, -1073741528, 0, 0, 2492685LL);
                                goto LABEL_1062;
                              }
LABEL_1053:
                              v230 = (int)Context;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 2492522LL);
                              NtfsRaiseStatusInternal(v230, -1073740637, 0, 0, 2492522LL);
                              goto LABEL_1056;
                            }
LABEL_1052:
                            LOBYTE(P) = v94 & 0xBF;
                            NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2492510LL);
                            goto LABEL_1053;
                          }
                          if ( (v97 & 0x20000000) == 0 )
                          {
                            if ( (v97 & 0x10000000) != 0 )
                              goto LABEL_442;
                            v98 = NtfsGetPurgeKernelEAState(v95);
                            v75 = *(_QWORD *)v249;
                            if ( !v98 )
                            {
                              v94 = (char)P;
                              goto LABEL_442;
                            }
                          }
                        }
                        NtfsReleasePaging(v5, *(_QWORD *)v261, v75, BYTE1(v256));
                        BYTE1(v256) = 0;
                        v87 = BYTE2(P);
                        v99 = *(_QWORD *)v249;
                      }
                      LOBYTE(v87) = (v87 & 2) != 0;
                      v94 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                      * NtfsAcquirePagingResourceExclusive(v5, v99, v87))) & 0x10 | 0x40;
                      LOBYTE(P) = v94;
                      v75 = *(_QWORD *)v249;
                      goto LABEL_442;
                    }
                    if ( v265 && (*(_DWORD *)(v265 + 8) & 0x2000) != 0 )
                    {
                      v5[33].LowPart = *(_DWORD *)(v265 + 100);
                      v75 = *(_QWORD *)v249;
                    }
                    v125 = *(__int64 **)v264;
                    if ( v5 == **(LARGE_INTEGER ***)v264 )
                    {
                      if ( *(_BYTE *)IoGetTopLevelIrp() )
                      {
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL)
                                                                                   + 104LL)
                                                                       + 64LL)) )
                          goto LABEL_558;
                        v75 = *(_QWORD *)v249;
                        if ( !*(_QWORD *)(*(_QWORD *)v249 + 16LL) )
                          goto LABEL_604;
                        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL) + 112LL)) )
LABEL_558:
                          *(_BYTE *)IoGetTopLevelIrp() = 0;
                        goto LABEL_564;
                      }
                      v75 = *(_QWORD *)v249;
                    }
                    if ( (*(_DWORD *)(*v125 + 12) & 8) == 0
                      || (*(_DWORD *)(v75 + 496) & 0x20) != 0 && (dword_1C00A81B8 & 0x200000) == 0 )
                    {
LABEL_565:
                      if ( !*(_QWORD *)(v75 + 16) )
                        goto LABEL_604;
                      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v75 + 176) + 112LL))
                        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL)
                                                                                 + 104LL)
                                                                     + 64LL)) )
                      {
                        goto LABEL_603;
                      }
                      v126 = *(_QWORD *)v249;
                      if ( *(_BYTE *)(*(_QWORD *)v249 + 444LL) && !*(_QWORD *)(*(_QWORD *)v249 + 272LL) )
                        goto LABEL_586;
                      if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) != 0 )
                      {
                        v127 = *(_QWORD *)(*(_QWORD *)v249 + 176LL);
                        v128 = *(_QWORD *)(v127 + 320);
                        if ( (!v128 || !*(_QWORD *)(v128 + 24)) && (*(_DWORD *)(v127 + 4) & 0x20020100) == 0x20000000 )
                          goto LABEL_586;
                      }
                      v129 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                       * NtfsAcquirePagingResourceSharedStarveExclusive(
                                                                           v5,
                                                                           *(_QWORD *)v249,
                                                                           0LL))) & 0x10;
                      LOBYTE(P) = v129;
                      if ( (v129 & 0x10) == 0 )
                        goto LABEL_588;
                      v130 = *(_QWORD *)v249;
                      if ( !*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL) )
                      {
                        if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0 )
                          goto LABEL_587;
                        v131 = *(_QWORD *)(*(_QWORD *)v249 + 176LL);
                        v132 = *(_QWORD *)(v131 + 320);
                        if ( v132 )
                        {
                          if ( *(_QWORD *)(v132 + 24) )
                            goto LABEL_587;
                        }
                        v133 = *(_DWORD *)(v131 + 4);
                        if ( (v133 & 0x20100) != 0 )
                          goto LABEL_587;
                        if ( (v133 & 0x20000000) == 0 )
                        {
                          if ( (v133 & 0x10000000) != 0 )
                            goto LABEL_587;
                          if ( (unsigned __int8)NtfsGetPurgeKernelEAState(v131) )
                          {
                            v130 = *(_QWORD *)v249;
                            goto LABEL_585;
                          }
                          v129 = (char)P;
LABEL_587:
                          if ( (v129 & 0x10) == 0 )
                          {
LABEL_588:
                            LOBYTE(P) = v129 & 0xBF;
                            IoAtEof = -1073741740;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2493097LL);
                            goto LABEL_470;
                          }
                          v5[2].LowPart |= 0x400000u;
                          if ( ((unsigned __int8)P & 0x40) == 0 )
                            goto LABEL_603;
                          v75 = *(_QWORD *)v249;
                          if ( !*(_BYTE *)(*(_QWORD *)v249 + 444LL) || *(_QWORD *)(*(_QWORD *)v249 + 272LL) )
                          {
                            if ( (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x10) == 0 )
                              goto LABEL_602;
                            v134 = *(_QWORD *)(*(_QWORD *)v249 + 176LL);
                            v135 = *(_QWORD *)(v134 + 320);
                            if ( v135 )
                            {
                              if ( *(_QWORD *)(v135 + 24) )
                                goto LABEL_602;
                            }
                            v136 = *(_DWORD *)(v134 + 4);
                            if ( (v136 & 0x20100) != 0 )
                              goto LABEL_602;
                            if ( (v136 & 0x20000000) == 0 )
                            {
                              if ( (v136 & 0x10000000) == 0 )
                              {
                                if ( (unsigned __int8)NtfsGetPurgeKernelEAState(v134) )
                                {
LABEL_603:
                                  v75 = *(_QWORD *)v249;
                                  goto LABEL_604;
                                }
                                v75 = *(_QWORD *)v249;
                              }
LABEL_602:
                              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v75 + 176) + 112LL));
                              LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                              goto LABEL_603;
                            }
                          }
LABEL_604:
                          if ( *(_DWORD *)(v75 + 500) == 3 && *(_DWORD *)(v75 + 248) == 128 )
                          {
LABEL_1073:
                            v235 = (int)Context;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 2493129LL);
                            NtfsRaiseStatusInternal(v235, -1073740637, 0, 0, 2493129LL);
                            goto LABEL_1076;
                          }
                          v137 = *(_DWORD *)(v75 + 496);
                          if ( (v137 & 0x40) != 0 )
                          {
LABEL_1076:
                            v236 = (int)Context;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2493138LL);
                            NtfsRaiseStatusInternal(v236, -1073741533, 0, 0, 2493138LL);
                            goto LABEL_1079;
                          }
                          if ( (v137 & 0x10000) != 0 )
                            IoAtEof = -1073741202;
                          else
                            IoAtEof = (v137 & 0x1000000) != 0 ? 0xC0000008 : 0;
                          Exception = IoAtEof;
                          if ( IoAtEof < 0 )
                          {
LABEL_1079:
                            v237 = Exception;
                            if ( NtfsStatusDebugFlags
                              && (unsigned int)Exception < 0xFFFFFFED
                              && Exception != -1073741802
                              && (unsigned int)(Exception + 2147483643) > 1
                              && Exception != -1073741807
                              && Exception != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2493145LL);
                            }
                            NtfsRaiseStatusInternal((_DWORD)Context, v237, 0, 0, 2493145LL);
                            goto LABEL_1087;
                          }
                          if ( *(_DWORD *)(v75 + 248) == 128 )
                          {
                            if ( !NtfsIsCompressionFormatSupported(v75) )
                            {
LABEL_1087:
                              v238 = (int)Context;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2493151LL);
                              NtfsRaiseStatusInternal(v238, -1073741637, 0, 0, 2493151LL);
LABEL_1090:
                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2494388LL);
LABEL_1091:
                              NtfsAttachCorruption_BadOrOrphanFRS(
                                (_DWORD)v5,
                                v191 + 2,
                                2494701,
                                v191,
                                v259 + 8,
                                v259,
                                v191);
                              NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xA7002610EDLL);
                              v239 = (int)Context;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221225730LL, 2494701LL);
                              NtfsRaiseStatusInternal(v239, -1073741566, v259 + 8, v259, 2494701LL);
LABEL_1094:
                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2495003LL);
LABEL_1095:
                              v240 = Exception;
                              if ( NtfsStatusDebugFlags
                                && (unsigned int)Exception < 0xFFFFFFED
                                && Exception != -1073741802
                                && (unsigned int)(Exception + 2147483643) > 1
                                && Exception != -1073741807
                                && Exception != -1073741608 )
                              {
                                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2495038LL);
                              }
                              NtfsRaiseStatusInternal((_DWORD)Context, v240, 0, 0, 2495038LL);
                              goto LABEL_1103;
                            }
                            v75 = *(_QWORD *)v249;
                          }
                          v138 = *(_QWORD *)v271;
                          if ( (BYTE2(P) & 1) == 0 && *(_DWORD *)(v75 + 436) && *(_BYTE *)(v75 + 444) )
                          {
                            BYTE2(P) |= 1u;
                            *v62 |= 1u;
                            *(_BYTE *)(*(_QWORD *)v138 + 3LL) |= 1u;
                          }
                          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                          {
                            *v62 |= 0x800u;
                            *v62 &= ~8u;
                            *(_BYTE *)(*(_QWORD *)v138 + 3LL) &= ~2u;
                            v139 = *((_DWORD *)v279 + 20);
                            v140 = *(__int64 **)v264;
                            if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 0x100) != 0 )
                              *((_DWORD *)v279 + 20) = v139 | 0x8000;
                            else
                              *((_DWORD *)v279 + 20) = v139 & 0xFFFF7FFF;
                          }
                          else
                          {
                            v140 = *(__int64 **)v264;
                            v141 = *(_DWORD *)(**(_QWORD **)v264 + 4LL);
                            if ( (v141 & 2) != 0 )
                            {
                              BYTE1(P) |= 4u;
                            }
                            else
                            {
                              *(_DWORD *)(**(_QWORD **)v264 + 4LL) = v141 | 2;
                              BYTE1(P) |= 0x10u;
                            }
                            if ( (*(_DWORD *)(*v140 + 4) & 0x1000000) != 0 )
                              LOBYTE(P) = (unsigned __int8)P | 4;
                          }
                          FsRtlAcquireHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                          v142 = BYTE1(P);
                          v143 = *(_QWORD *)v249;
                          v144 = FileOffset;
                          if ( (BYTE1(P) & 4) == 0 )
                          {
                            if ( (*(_DWORD *)(*(_QWORD *)v249 + 496LL) & 0x20) == 0
                              && v40 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v249 + 40LL) )
                            {
                              v145 = ((unsigned __int8)P & 8) != 0
                                  || ((unsigned __int8)P & 4) == 0 && v5 != (LARGE_INTEGER *)*v140;
                              IoAtEof = NtfsGetIoAtEof(
                                          (__int64)v5,
                                          *(__int64 *)v249,
                                          FileOffset.QuadPart,
                                          v40,
                                          v145,
                                          &v250);
                              Exception = IoAtEof;
                              if ( IoAtEof < 0 )
                              {
                                FsRtlReleaseHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                                if ( ((unsigned __int8)P & 4) == 0 )
                                  goto LABEL_471;
                                IoAtEof = -1073741245;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 2493332LL);
                                goto LABEL_470;
                              }
                              v143 = *(_QWORD *)v249;
                              v144 = FileOffset;
                              v142 = BYTE1(P);
                            }
                            if ( (*v62 & 0x800) != 0 )
                            {
                              v146 = *(_QWORD *)(v143 + 40);
                              v147 = -*(_DWORD *)(v266 + 376) & (unsigned __int64)(v146 + *(_DWORD *)(v266 + 376) - 1);
                              if ( (*(_BYTE *)(v143 + 4) & 0x20) != 0 && (*(_DWORD *)(v143 + 192) & 0x40000) != 0 )
                              {
                                if ( *(__int64 *)v263 > v146
                                  && v144.QuadPart < *(_QWORD *)(v143 + 32)
                                  && *(__int64 *)v263 > (__int64)((v146 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                                {
                                  FsRtlReleaseHeaderMutex(v143 + 112, v143 + 152);
                                  IoAtEof = -1073741740;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2493394LL);
                                  goto LABEL_470;
                                }
                              }
                              else
                              {
                                if ( v144.QuadPart >= v146 )
                                {
                                  *(_QWORD *)(**(_QWORD **)v271 + 80LL) = 2LL;
                                  if ( (v5[2].LowPart & 0x100000) == 0
                                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000000000LL) != 0 )
                                  {
                                    McTemplateU0ppp_EtwWriteTransfer(
                                      (unsigned int)&NtfsLog_Context,
                                      (unsigned int)&write_c3038,
                                      FileOffset.LowPart,
                                      *(_QWORD *)(*(_QWORD *)v249 + 40LL),
                                      v249[0]);
                                  }
                                  LOBYTE(v250) = 0;
                                  *v273 = 0LL;
                                  goto LABEL_653;
                                }
                                if ( *(__int64 *)v263 > v147 )
                                {
                                  if ( (v5[2].LowPart & 0x100000) == 0
                                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000000000LL) != 0 )
                                  {
                                    McTemplateU0ppp_EtwWriteTransfer(
                                      (unsigned int)&NtfsLog_Context,
                                      (unsigned int)&write_c3060,
                                      v263[0],
                                      v147,
                                      v143);
                                    v143 = *(_QWORD *)v249;
                                    v144 = FileOffset;
                                    v142 = BYTE1(P);
                                  }
                                  *(_QWORD *)v263 = v147;
                                  BytesToWrite = v147 - v144.LowPart;
                                }
                              }
                            }
                          }
                          v278 = (LARGE_INTEGER *)(v143 + 24);
                          v148 = *(_QWORD *)(v143 + 24);
                          if ( *(__int64 *)v263 > v148 )
                          {
                            if ( v144.QuadPart >= v148 )
                            {
                              *v273 = 0LL;
                              *(_QWORD *)(**(_QWORD **)v271 + 80LL) = 2LL;
                              *(_QWORD *)v263 = *(_QWORD *)(v143 + 24);
                              LOBYTE(v250) = 0;
LABEL_653:
                              FsRtlReleaseHeaderMutex(*(_QWORD *)v249 + 112LL, *(_QWORD *)v249 + 152LL);
                              IoAtEof = 0;
                              Exception = 0;
                              goto LABEL_471;
                            }
                            BytesToWrite = v148 - v144.LowPart;
                            *(_QWORD *)v263 = v148;
                          }
                          v149 = (LARGE_INTEGER *)(v143 + 32);
                          v278 = (LARGE_INTEGER *)(v143 + 32);
                          v150 = *(__int64 **)v264;
                          if ( (v142 & 4) != 0 )
                          {
                            v151 = **(_QWORD **)v264;
                            if ( (*(_DWORD *)(**(_QWORD **)v264 + 4LL) & 2) != 0 )
                            {
                              if ( *(_QWORD *)(v151 + 216) )
                                v149 = *(LARGE_INTEGER **)(v151 + 216);
                              v278 = v149;
                            }
                          }
                          v152 = *v149;
                          if ( *(__int64 *)v263 > v149->QuadPart )
                          {
                            if ( v152.QuadPart > v144.QuadPart )
                              HIDWORD(v272) = v152.LowPart - v144.LowPart;
                            BYTE1(P) = v142 | 2;
                          }
                          FsRtlReleaseHeaderMutex(v143 + 112, v143 + 152);
                          v106 = *(_QWORD *)v249;
                          if ( (*(_BYTE *)(*(_QWORD *)v249 + 4LL) & 0x20) != 0
                            && (*(_DWORD *)(*(_QWORD *)v249 + 192LL) & 0x40000) != 0
                            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 176LL) + 4LL) & 0x20100) == 0
                            && (*(_QWORD *)(*(_QWORD *)v249 + 512LL) && (v7 & 2) == 0
                             || (v153 = *(_QWORD *)(v259 + 320)) == 0
                             || !*(_QWORD *)(v153 + 24)) )
                          {
                            if ( (*(_DWORD *)(*v150 + 4) & 4) == 0
                              || !*((_QWORD *)Context2 + 1)
                              || (v154 = MmMdlPagesAreZero(), v106 = *(_QWORD *)v249, !v154) )
                            {
                              NtfsPostUsnChangeWithOverrideOption(
                                (_DWORD)v5,
                                v106,
                                1,
                                0,
                                FileOffset.QuadPart,
                                BytesToWrite,
                                0LL);
                              v106 = *(_QWORD *)v249;
                            }
                          }
                          goto LABEL_684;
                        }
                      }
LABEL_585:
                      NtfsReleasePagingResourcePriv(v5, v130);
                      v126 = *(_QWORD *)v249;
LABEL_586:
                      v129 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16
                                                                       * NtfsAcquirePagingResourceExclusive(
                                                                           v5,
                                                                           v126,
                                                                           0LL))) & 0x10 | 0x40;
                      LOBYTE(P) = v129;
                      goto LABEL_587;
                    }
                    *v62 |= 8u;
                    BYTE3((*v59)->QuadPart) |= 2u;
LABEL_564:
                    v75 = *(_QWORD *)v249;
                    goto LABEL_565;
                  }
                  ++*(_QWORD *)(v74 + 336);
                  *(_QWORD *)(v74 + 344) += v40;
                  v82 = *(__int64 **)v264;
                  if ( v5 == **(LARGE_INTEGER ***)v264 )
                  {
                    ++*(_DWORD *)(v74 + 356);
                  }
                  else if ( *(_QWORD *)(**(_QWORD **)v264 + 192LL) )
                  {
                    ++*(_DWORD *)(v74 + 352);
                  }
                  else
                  {
                    ++*(_DWORD *)(v74 + 360);
                    v83 = *(_BYTE *)(*v82 + 28);
                    if ( v83 <= 9u )
                    {
                      if ( v83 )
                      {
                        switch ( v83 )
                        {
                          case 4u:
                            ++*(_DWORD *)(v74 + 364);
                            break;
                          case 6u:
                            ++*(_DWORD *)(v74 + 372);
                            break;
                          case 9u:
                            ++*(_DWORD *)(v74 + 376);
                            break;
                        }
                      }
                      else
                      {
                        ++*(_DWORD *)(v74 + 368);
                      }
                    }
                  }
                }
              }
              else
              {
                v5 = (LARGE_INTEGER *)Context;
                if ( *(_DWORD *)(*(_QWORD *)v249 + 248LL) == 128 )
                {
                  ++*(_QWORD *)(v74 + 32);
                  *(_QWORD *)(v74 + 40) += v40;
                }
                else
                {
                  ++*(_QWORD *)(v74 + 400);
                  *(_QWORD *)(v74 + 408) += v40;
                }
              }
            }
            v75 = *(_QWORD *)v249;
            goto LABEL_383;
          }
          if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v249 + 176LL)) )
          {
            v48 = (char)P;
            goto LABEL_177;
          }
          v49 = *(_QWORD *)v249;
        }
      }
      NtfsReleasePagingResourcePriv(v5, v49);
      v48 = (unsigned __int8)P & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, *(_QWORD *)v249, 0LL) & 1 | 4));
    }
    else
    {
      v48 = (unsigned __int8)P & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, *(_QWORD *)v249, 0LL) & 1 | 4));
    }
    LOBYTE(P) = v48;
    goto LABEL_177;
  }
  v229 = Context;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 2491149LL);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v229, (_IRP *)Context2, -1073741808, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491150LL);
  return 3221225488LL;
}
