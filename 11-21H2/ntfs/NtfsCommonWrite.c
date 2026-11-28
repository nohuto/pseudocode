/*
 * XREFs of NtfsCommonWrite @ 0x1C0020160
 * Callers:
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C000E1F8 (NtfsEnforceReservation.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsPrePostIrpInternal @ 0x1C0013144 (NtfsPrePostIrpInternal.c)
 *     NtfsInitializeCacheMap @ 0x1C0013280 (NtfsInitializeCacheMap.c)
 *     NtfsGetIoAtEof @ 0x1C0013A30 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0013B40 (NtfsGetScbFileSizes.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001F0A4 (NtfsNonCachedUsaWrite.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C001F518 (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C001FA24 (NtfsSetIoContextAsync.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001FAF8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C001FB3C (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C00273D4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C002CCD8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C0031998 (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0037CD0 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x1C0037F54 (NtfsReleasePaging.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsHeatLogIo @ 0x1C00583C4 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
 *     McTemplateU0ppwwii_EtwWriteTransfer @ 0x1C0069320 (McTemplateU0ppwwii_EtwWriteTransfer.c)
 *     TxfIsFileObjectWritable @ 0x1C0069418 (TxfIsFileObjectWritable.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C011D330 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011DBD8 (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0185DC8 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, void *a2)
{
  LARGE_INTEGER *v4; // rsi
  BOOL v5; // r12d
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r14
  _DWORD *v10; // rcx
  signed int v11; // edi
  __int64 v12; // rdx
  NTSTATUS v13; // ebx
  bool v14; // zf
  PVOID v15; // rdx
  int v17; // ecx
  unsigned int v18; // edi
  PVOID v19; // rbx
  unsigned int v20; // r8d
  bool v21; // zf
  PVOID v22; // rbx
  PVOID v23; // rbx
  _DWORD *v24; // r15
  unsigned int v25; // r9d
  char v26; // r8
  PIRP TopLevelIrp; // rax
  char v28; // al
  char v29; // r8
  __int64 v30; // rax
  PVOID v31; // rbx
  __int16 v32; // ax
  PVOID v33; // rbx
  PVOID v34; // rbx
  LARGE_INTEGER *v35; // r8
  LARGE_INTEGER v36; // rcx
  __int64 LowPart; // r8
  __int64 v38; // r14
  bool v39; // zf
  NTSTATUS v40; // edi
  __int64 v41; // rcx
  NTSTATUS v42; // eax
  LARGE_INTEGER v43; // rcx
  char v44; // r14
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // eax
  LARGE_INTEGER v54; // rcx
  int v55; // ebx
  LARGE_INTEGER v56; // rcx
  LARGE_INTEGER *v57; // r15
  LARGE_INTEGER *QuadPart; // rcx
  __int64 v59; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  _DWORD *v61; // rdi
  char v62; // dl
  int v63; // r11d
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r9
  __int64 v67; // r11
  unsigned __int16 v68; // dx
  PVOID v69; // rbx
  int v70; // r9d
  __int64 v71; // rax
  bool v72; // sf
  __int64 v73; // rdx
  __int64 v74; // r10
  __int64 *v75; // rcx
  char v76; // cl
  __int64 v77; // rcx
  char v78; // cl
  __int64 v79; // rcx
  char v80; // cl
  __int64 *v81; // rcx
  char v82; // cl
  char v83; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v85; // al
  __int64 v86; // r8
  __int16 v87; // r9
  bool v88; // dl
  __int64 v89; // rcx
  __int64 v90; // rax
  IO_PRIORITY_HINT v91; // eax
  unsigned __int8 *v92; // r9
  char v93; // dl
  int v94; // edi
  __int64 v95; // rcx
  __int64 v96; // rax
  int v97; // eax
  char v98; // al
  char v99; // al
  signed int IoAtEof; // edi
  unsigned int v101; // r8d
  void *v102; // r15
  __int64 v103; // r10
  __int64 v104; // r14
  __int64 v105; // rcx
  __int64 v106; // rax
  int v107; // ecx
  int v108; // eax
  _DWORD *v109; // r13
  bool v110; // dl
  __int64 v111; // rcx
  __int64 v112; // rax
  int v113; // eax
  char PurgeKernelEAState; // al
  __int64 v115; // r14
  char v116; // r14
  LARGE_INTEGER v117; // r15
  int v118; // r8d
  LARGE_INTEGER v119; // rcx
  int v120; // eax
  __int64 *v121; // rdi
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rax
  char v125; // cl
  __int64 v126; // rdx
  __int64 v127; // rax
  int v128; // eax
  char v129; // al
  __int64 v130; // rcx
  __int64 v131; // rax
  int v132; // eax
  int v133; // eax
  int v134; // edx
  __int64 *v135; // rdx
  __int64 v136; // rcx
  int v137; // eax
  char v138; // r9
  __int64 v139; // r10
  LARGE_INTEGER v140; // rdx
  char v141; // al
  __int64 v142; // r8
  __int64 v143; // r14
  __int64 v144; // rcx
  LARGE_INTEGER *v145; // rcx
  __int64 *v146; // r14
  __int64 v147; // r8
  LARGE_INTEGER v148; // rax
  __int64 v149; // rcx
  int v150; // eax
  struct _ERESOURCE *v151; // rcx
  struct _ERESOURCE *v152; // rcx
  char v153; // r15
  char v154; // r14
  _DWORD *v155; // rcx
  LARGE_INTEGER **v156; // rax
  LARGE_INTEGER *v157; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v159; // rax
  __int64 v160; // rcx
  char v161; // al
  FILE_LOCK *v162; // rcx
  IO_PRIORITY_HINT v163; // eax
  char v164; // cl
  __int64 v165; // rax
  LARGE_INTEGER v166; // rdx
  LONGLONG v167; // r8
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
  _QWORD *v178; // rdx
  LARGE_INTEGER v179; // rax
  struct _KTHREAD *v180; // rcx
  struct _KTHREAD *v181; // rcx
  __int64 v182; // rbx
  __int64 v183; // r8
  NTSTATUS v184; // eax
  NTSTATUS v185; // ebx
  NTSTATUS v186; // eax
  char v187; // cl
  __int64 v188; // rax
  int v189; // edx
  __int64 v190; // rax
  PVOID v191; // rcx
  _QWORD *v192; // rbx
  __int64 v193; // rax
  __int64 v194; // rcx
  __int64 v195; // rdi
  PVOID v196; // rax
  int v197; // eax
  __int64 v198; // rcx
  int v199; // eax
  PVOID v200; // r8
  signed int v201; // edx
  _QWORD *v202; // rdx
  NTSTATUS *v203; // rbx
  signed int v204; // edx
  _QWORD *v205; // rdx
  _DWORD *v206; // rdx
  signed __int64 v207; // rdx
  LARGE_INTEGER v208; // rcx
  unsigned int v209; // eax
  LARGE_INTEGER *v210; // rcx
  __int64 v211; // rdx
  __int64 v212; // rcx
  LONG HighPart; // ecx
  __int64 v214; // r8
  __int64 v215; // rdx
  signed __int64 *v216; // r11
  unsigned __int64 *v217; // r9
  int v218; // edx
  signed __int64 v219; // r10
  signed __int64 v220; // rcx
  unsigned __int64 v221; // rax
  __int64 v222; // rdx
  LARGE_INTEGER v223; // rcx
  unsigned int v224; // eax
  LARGE_INTEGER *v225; // rcx
  bool v226; // sf
  PVOID v227; // rbx
  PVOID v228; // rbx
  PVOID v229; // rbx
  PVOID v230; // rbx
  PVOID v231; // rbx
  NTSTATUS v232; // ebx
  PVOID v233; // rbx
  PVOID v234; // rbx
  NTSTATUS v235; // ebx
  PVOID v236; // rbx
  PVOID v237; // rbx
  NTSTATUS v238; // ebx
  PVOID v239; // rbx
  PVOID v240; // rbx
  PVOID v241; // rbx
  NTSTATUS Status; // edx
  ULONG v243[2]; // [rsp+20h] [rbp-218h]
  BOOL v244; // [rsp+20h] [rbp-218h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-210h]
  PVOID P; // [rsp+50h] [rbp-1E8h] BYREF
  int v247[2]; // [rsp+58h] [rbp-1E0h] BYREF
  int v248; // [rsp+60h] [rbp-1D8h] BYREF
  NTSTATUS Exception; // [rsp+64h] [rbp-1D4h]
  PVOID Context; // [rsp+68h] [rbp-1D0h]
  PVOID Context2; // [rsp+70h] [rbp-1C8h]
  int v252; // [rsp+78h] [rbp-1C0h]
  ULONG BytesToWrite; // [rsp+7Ch] [rbp-1BCh]
  char v254; // [rsp+80h] [rbp-1B8h]
  unsigned __int8 v255; // [rsp+81h] [rbp-1B7h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-1B0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-1A8h]
  __int64 v258; // [rsp+98h] [rbp-1A0h] BYREF
  int v259[2]; // [rsp+A0h] [rbp-198h]
  int v260[2]; // [rsp+A8h] [rbp-190h]
  int v261[2]; // [rsp+B0h] [rbp-188h]
  int v262; // [rsp+B8h] [rbp-180h]
  int v263[2]; // [rsp+C0h] [rbp-178h]
  __int64 v264; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v265; // [rsp+D0h] [rbp-168h] BYREF
  char v266; // [rsp+D8h] [rbp-160h]
  char v267; // [rsp+D9h] [rbp-15Fh]
  char v268; // [rsp+DAh] [rbp-15Eh]
  int v269[2]; // [rsp+E0h] [rbp-158h]
  int v270; // [rsp+E8h] [rbp-150h]
  unsigned int v271; // [rsp+ECh] [rbp-14Ch]
  _IO_STATUS_BLOCK IoStatus; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v273; // [rsp+100h] [rbp-138h]
  int v274; // [rsp+108h] [rbp-130h]
  int v275; // [rsp+10Ch] [rbp-12Ch]
  __int64 v276; // [rsp+110h] [rbp-128h]
  BOOL v277; // [rsp+118h] [rbp-120h]
  __int64 v278; // [rsp+120h] [rbp-118h]
  LARGE_INTEGER *v279; // [rsp+128h] [rbp-110h]
  PFILE_OBJECT v280; // [rsp+130h] [rbp-108h]
  LARGE_INTEGER v281; // [rsp+138h] [rbp-100h]
  __int64 v282; // [rsp+140h] [rbp-F8h]
  LARGE_INTEGER *v283; // [rsp+148h] [rbp-F0h]
  LONGLONG v284; // [rsp+158h] [rbp-E0h]
  __int64 v285; // [rsp+160h] [rbp-D8h]
  _SLIST_ENTRY v286[5]; // [rsp+170h] [rbp-C8h] BYREF
  __int64 v287; // [rsp+1C0h] [rbp-78h]
  int v288; // [rsp+1C8h] [rbp-70h]
  struct _CC_FILE_SIZES v289; // [rsp+1D0h] [rbp-68h] BYREF
  __int128 v290; // [rsp+1E8h] [rbp-50h] BYREF
  __int64 v291; // [rsp+1F8h] [rbp-40h]

  IoStatus.Pointer = a2;
  v4 = (LARGE_INTEGER *)a1;
  Context = (PVOID)a1;
  Context2 = a2;
  v5 = 0;
  v265 = 0LL;
  v258 = 0LL;
  *(_QWORD *)v247 = 0LL;
  v264 = 0LL;
  memset(v286, 0, sizeof(v286));
  v287 = 0LL;
  v288 = 0;
  v271 = 0;
  memset(&v289, 0, sizeof(v289));
  v274 = 0;
  v270 = 0;
  LOBYTE(v248) = 0;
  v254 = 0;
  v290 = 0LL;
  v291 = 0LL;
  *(_QWORD *)v259 = 0LL;
  LOBYTE(v252) = 0;
  LODWORD(P) = 0;
  v6 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  v273 = *((_QWORD *)Context2 + 23);
  v282 = v273;
  FileObject = *(PFILE_OBJECT *)(v273 + 48);
  *(_QWORD *)v260 = FileObject;
  v7 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v265, &v258, (__int64)v247, (__int64)&v264, 1);
  v262 = v7;
  if ( ((v7 - 2) & 0xFFFFFFFC) == 0 && v7 != 3 )
  {
    v9 = a1 + 136;
    *(_QWORD *)v263 = a1 + 136;
    v10 = *(_DWORD **)(a1 + 136);
    v11 = v10[5];
    v12 = *(_QWORD *)v247;
    if ( v11 < 0
      && (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x2000) == 0
      && *(_QWORD *)v247 != *(_QWORD *)(v265 + 64)
      && (v10[105] & 0x80u) == 0 )
    {
      Exception = v10[5];
      v13 = v11;
      if ( (v10[1] & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741807
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v11, 0x26031Au);
        }
        v244 = v11 >= 0;
LABEL_18:
        v14 = a2 == 0LL;
LABEL_19:
        v15 = Context2;
LABEL_20:
        LOBYTE(v8) = !v14;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v15, v13, v8, v244);
        return (unsigned int)v13;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741807 )
      {
        if ( v11 == -1073741608 )
          goto LABEL_32;
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x260323u);
      }
      if ( v11 != -1073741608 && v11 != -1073741432 && v11 != -1073741400 )
      {
LABEL_35:
        v13 = Exception;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != -1073741802
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != -1073741807
          && Exception != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x26032Cu);
        }
        v244 = v13 >= 0;
        goto LABEL_18;
      }
LABEL_32:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x260329u);
      Exception = -1073741823;
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(v265 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v17 = *(_DWORD *)(v265 + 4);
      if ( (v17 & 0x20) != 0 )
      {
        v18 = -1073741431;
        v19 = Context;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          v21 = a2 == 0LL;
LABEL_49:
          LOBYTE(v8) = !v21;
          NtfsExtendedCompleteRequestInternal((__int64)v19, (__int64)Context2, v18, v8, 0);
          return v18;
        }
        v20 = 2491217;
LABEL_47:
        NtfsStatusTraceAndDebugInternal((__int64)v19, v18, v20);
        goto LABEL_48;
      }
      if ( (v17 & 0x8000000) != 0 || (v17 & 1) == 0 && v7 != 4 )
      {
        v18 = -1073741202;
        v19 = Context;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v20 = 2491229;
        goto LABEL_47;
      }
      if ( (v17 & 0x2000000) != 0 )
      {
        v22 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x260367u);
        LOBYTE(v8) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v22, (__int64)Context2, -1073741662, v8, 0);
        return 3221225634LL;
      }
      v12 = *(_QWORD *)v247;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v23 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x260377u);
      LOBYTE(v8) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v23, (__int64)Context2, -1073741816, v8, 0);
      return 3221225480LL;
    }
    v24 = (_DWORD *)(a1 + 12);
    *(_QWORD *)v269 = a1 + 12;
    BYTE2(P) ^= (*(_BYTE *)(a1 + 12) ^ BYTE2(P)) & 1;
    v25 = *((_DWORD *)Context2 + 4);
    v26 = ((unsigned __int8)P ^ (2 * v25)) & 2 ^ (unsigned __int8)P;
    LOBYTE(P) = v26;
    v280 = FileObject;
    v8 = v25 >> 1;
    LOBYTE(v8) = BYTE1(P) & 0xDE | (16 * (*((_BYTE *)FileObject + 80) & 2)) | v8 & 1;
    BYTE1(P) = v8;
    if ( a1 == *(_QWORD *)v9
      && (TopLevelIrp = IoGetTopLevelIrp(), v12 = *(_QWORD *)v247, v8 = BYTE1(P), v26 = (char)P, *(_BYTE *)TopLevelIrp) )
    {
      v28 = 8;
    }
    else
    {
      v28 = 0;
    }
    v29 = v28 | v26 & 0xF7;
    LOBYTE(P) = v29;
    if ( (v29 & 2) != 0
      && (*(_DWORD *)(v12 + 192) & 0x1000000) != 0
      && (*(_BYTE *)(*(_QWORD *)v9 + 28LL) != 13
       || (v30 = *(_QWORD *)(*(_QWORD *)v9 + 104LL)) == 0
       || *(_DWORD *)(*(_QWORD *)(v30 + 184) + 24LL) != 590047) )
    {
      v31 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000810, 0x2603A1u);
      LOBYTE(v8) = IoStatus.Pointer != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v31, (__int64)Context2, -1073739760, v8, 0);
      return 3221227536LL;
    }
    if ( v264 && (*(_DWORD *)(v264 + 4) & 0x2000) != 0 && (v8 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = -1073741811;
        v19 = Context;
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x2603ADu);
        v21 = IoStatus.Pointer == 0LL;
        goto LABEL_49;
      }
      goto LABEL_121;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v12 + 496) & 0x20) == 0 )
    {
      v32 = *(_WORD *)(v12 + 444);
      if ( ((v32 & 0x80FF) != 0 || (v32 & 0x4000) != 0 || (*(_DWORD *)(v12 + 192) & 8) != 0)
        && *(_DWORD *)(v12 + 248) == 128
        && !*(_DWORD *)(v12 + 432) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v33 = Context;
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x2603CFu);
LABEL_267:
          LOBYTE(v8) = IoStatus.Pointer != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)v33, (__int64)Context2, -1073740646, v8, 0);
          return 3221226650LL;
        }
        goto LABEL_266;
      }
    }
    if ( (*(_DWORD *)(v12 + 192) & 0x20000) != 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(&NtfsLog_Context, &write_c1000, v12);
        }
        if ( NtfsStatusDebugFlags )
        {
          v33 = Context;
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x2603EEu);
          goto LABEL_267;
        }
LABEL_266:
        v33 = Context;
        goto LABEL_267;
      }
      if ( (v29 & 2) != 0 )
        LOBYTE(P) = v29 & 0xFD;
    }
    if ( *(_DWORD *)(v12 + 528) )
    {
      v34 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000048D, 0x260409u);
      LOBYTE(v8) = IoStatus.Pointer != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v34, (__int64)Context2, -1073740659, v8, 0);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v258, 0LL);
    if ( (BYTE2(P) & 1) == 0 && (BYTE1(P) & 1) != 0 )
    {
      if ( *(_QWORD *)v9 == a1 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
      {
        if ( *(__int16 *)(*(_QWORD *)v247 + 444LL) < 0 )
        {
LABEL_113:
          BYTE2(P) |= 1u;
          *v24 |= 1u;
        }
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 8) != 0 )
          goto LABEL_113;
        if ( *(__int16 *)(*(_QWORD *)v247 + 444LL) < 0 )
          goto LABEL_113;
        v4 = (LARGE_INTEGER *)Context;
        if ( NtfsDebugForceSynchronous )
          goto LABEL_113;
      }
    }
    v35 = (LARGE_INTEGER *)v273;
    if ( (*v24 & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v247 + 32LL) < (signed __int64)(*(_QWORD *)(v273 + 24) + *(unsigned int *)(v273 + 8)) )
    {
      *v24 &= ~0x20000u;
      v35[3].QuadPart = -1LL;
    }
    v36 = v35[3];
    FileOffset = v36;
    LowPart = v35[1].LowPart;
    BytesToWrite = LowPart;
    v38 = (unsigned int)LowPart;
    v278 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v36.QuadPart < LowPart && v36.QuadPart >= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = -1073741811;
        v19 = Context;
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x26045Au);
        v21 = IoStatus.Pointer == 0LL;
        goto LABEL_49;
      }
LABEL_121:
      v18 = -1073741811;
      v19 = Context;
LABEL_122:
      v21 = IoStatus.Pointer == 0LL;
      goto LABEL_49;
    }
    *(_QWORD *)v261 = LowPart + v36.QuadPart;
    if ( !BytesToWrite )
    {
      v4[60].QuadPart = 17LL;
      *((_QWORD *)Context2 + 7) = 0LL;
      v39 = IoStatus.Pointer == 0LL;
LABEL_125:
      LOBYTE(v8) = !v39;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Context2, 0, v8, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v247 + 512LL) )
      goto LABEL_219;
    v40 = 0;
    Exception = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 0x200040) != 0 )
    {
      if ( (BYTE1(P) & 1) == 0 )
      {
        if ( v264 )
        {
          v41 = *(_QWORD *)(v264 + 80);
          if ( v41 )
          {
            if ( (*(_DWORD *)(v41 + 4) & 2) == 0 )
            {
              v42 = TxfSetupTransactionContextFromCcb((_DWORD)v4, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v42 >= 0 )
                v42 = 0;
              Exception = v42;
            }
          }
        }
      }
      v43 = v4[25];
      if ( v43.QuadPart && (*v24 & 0x80000010) != 0 )
        *(_QWORD *)(v43.QuadPart + 80) = 3LL;
      NtfsPreWriteReturn(v4, *(_QWORD *)v247, 0LL, &P);
      v13 = Exception;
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
        NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x2604DBu);
      }
      v14 = IoStatus.Pointer == 0LL;
      v244 = v13 >= 0;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(*(_QWORD *)v247 + 248LL) != 128 )
      goto LABEL_219;
    v44 = 0;
    if ( (BYTE1(P) & 1) == 0 )
    {
      NtfsAcquireExclusiveScbEx(v4, *(__int64 *)v247, 0);
      BYTE1(P) |= 8u;
      v6 = 2;
      if ( v264 )
      {
        if ( *(_QWORD *)(v264 + 80) )
        {
          v40 = TxfSetupTransactionContextFromCcb((_DWORD)v4, (_DWORD)FileObject, 1, 0, 0LL);
          Exception = v40;
          if ( v40 >= 0 )
            v6 = 0;
        }
      }
      goto LABEL_196;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v247 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 104LL) + 64LL)) )
    {
LABEL_193:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v247 + 280LL) + 16LL )
      {
        v6 = TxfSetupTransactionContextFromFcb(v4, v258, *(_QWORD *)v247, &v4[48]);
      }
      else
      {
        Exception = 0;
        v44 = 1;
      }
LABEL_196:
      if ( v4[3].LowPart )
        NtfsCheckpointCurrentTransaction(v4);
      if ( (BYTE1(P) & 1) == 0
        && !v44
        && (v4[52].HighPart & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v247, v264) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v40 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260595u);
        Exception = -1072103423;
        v44 = 1;
        v4 = (LARGE_INTEGER *)Context;
      }
      if ( (BYTE1(P) & 8) != 0 )
      {
        NtfsReleaseExclusiveFcbList((__int64)v4);
        BYTE1(P) &= ~8u;
      }
      if ( v40 < 0 || v44 )
      {
        v56 = v4[25];
        if ( v56.QuadPart && (*v24 & 0x80000010) != 0 )
          *(_QWORD *)(v56.QuadPart + 80) = 3LL;
        NtfsPreWriteReturn(v4, *(_QWORD *)v247, 0LL, &P);
        v13 = Exception;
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
          NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x2605BCu);
        }
        v14 = IoStatus.Pointer == 0LL;
        v244 = v13 >= 0;
        goto LABEL_19;
      }
      if ( v6 && ((v6 & 4) == 0 || (v6 & 8) != 0) )
      {
        if ( (v6 & 1) != 0 )
        {
          v54 = v4[25];
          if ( v54.QuadPart && (*v24 & 0x80000010) != 0 )
            *(_QWORD *)(v54.QuadPart + 80) = 3LL;
          LOBYTE(v8) = IoStatus.Pointer != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Context2, 0, v8, 1);
          NtfsPreWriteReturn(Context, *(_QWORD *)v247, 0LL, &P);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(LowPart) = 1;
        *(_QWORD *)v259 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v247 + 512LL), 0LL, LowPart);
        BYTE1(P) |= 0x40u;
      }
      v38 = v278;
LABEL_219:
      if ( *(_BYTE *)(*(_QWORD *)v247 + 444LL) || (BYTE1(P) & 0x40) != 0 )
      {
        BYTE2(P) |= 1u;
        *v24 |= 1u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 0x10000000) != 0 )
      {
        *v24 |= 0x10000000u;
        NtfsLockUserBuffer((__int64)v4, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (BYTE1(P) & 0x40) != 0 && (v4->HighPart & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL)
                                                                                + 320LL)
                                                                    + 24LL)
                                                        + 312LL));
        v4 = (LARGE_INTEGER *)Context;
      }
      if ( ((unsigned __int8)P & 2) == 0
        && (*v24 & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*v24 & 0x41) == 1, (v4->HighPart & 8) != 0) )
      {
        v55 = v4->HighPart & 8;
        NtfsPrePostIrpInternal((__int64)v4, (__int64)Context2, 1, 0, 1);
        v4->HighPart |= 8u;
        if ( (v55 & 8) == 0 && *(_BYTE *)(v265 + 10368) )
          v4[60] = KeQueryPerformanceCounter(0LL);
        if ( (BYTE1(P) & 0x40) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL)
                                                                                  + 320LL)
                                                                      + 24LL)
                                                          + 312LL));
          v4 = (LARGE_INTEGER *)Context;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, v4, Context2, BytesToWrite, v55 != 0);
        NtfsPreWriteReturn(v4, *(_QWORD *)v247, *(_QWORD *)v259, &P);
        return 259LL;
      }
      NtfsInitializeIoContext((__int64)v4, v286, BYTE1(P) & 1);
      v57 = v4 + 25;
      QuadPart = (LARGE_INTEGER *)v4[25].QuadPart;
      v279 = QuadPart;
      v283 = QuadPart;
      v59 = v265;
      if ( *(_BYTE *)(v265 + 10368) )
      {
        if ( (v4->HighPart & 8) == 0 || (PerformanceCounter = v4[60], PerformanceCounter.QuadPart <= 23) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          QuadPart = *(LARGE_INTEGER **)(a1 + 200);
        }
        QuadPart[10] = PerformanceCounter;
        v275 = 0;
        v61 = *(_DWORD **)v269;
        if ( (BYTE1(P) & 1) != 0 || ((unsigned __int8)P & 2) != 0 )
          v62 = 0;
        else
          v62 = 4;
        HIBYTE(v275) = BYTE2(P) & 1 | (**(_DWORD **)v269 >> 2) & 2 | v62 | (8 * (BYTE1(P) & 1));
        *(_DWORD *)v57->QuadPart |= v275;
        v59 = v265;
      }
      else
      {
        v61 = *(_DWORD **)v269;
      }
      v63 = v262;
      if ( v262 == 4 )
      {
        if ( (*(_DWORD *)(v59 + 4) & 2) == 0 && (*(_DWORD *)(v59 + 24) & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v33 = Context;
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x2606FAu);
            goto LABEL_267;
          }
          goto LABEL_266;
        }
        if ( (*(_DWORD *)(v59 + 4) & 2) != 0 || (*(_BYTE *)(v273 + 2) & 0x10) != 0 )
        {
          v65 = *(_QWORD *)v247;
          v64 = FileOffset.QuadPart;
        }
        else
        {
          v64 = FileOffset.QuadPart;
          v65 = *(_QWORD *)v247;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v247 + 32LL)
            && *(__int64 *)v261 > (unsigned int)(16 * *(_DWORD *)(v59 + 364)) )
          {
            NtfsPreWriteReturn(v4, *(_QWORD *)v247, *(_QWORD *)v259, &P);
            if ( (v4[2].LowPart & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v67 = *(_QWORD *)(v265 + 248);
              v68 = *(_WORD *)(v67 + 6);
              if ( v68 > 0x40u || (v68 & 1) != 0 )
                v68 = 0;
              McTemplateU0ppwwii_EtwWriteTransfer(
                (unsigned int)&NtfsLog_Context,
                (unsigned int)&write_c1806,
                (unsigned int)KeGetCurrentThread(),
                v265,
                *(_WORD *)(v265 + 7936) >> 1,
                *(_QWORD *)(v265 + 7944),
                v68 >> 1,
                v67 + 32,
                v261[0],
                16 * *(_BYTE *)(v265 + 364));
            }
            v69 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x26071Au);
            LOBYTE(v66) = IoStatus.Pointer != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)v69, (__int64)Context2, -1073741790, v66, 0);
            return 3221225506LL;
          }
        }
        v70 = v264;
        if ( (*(_DWORD *)(v264 + 4) & 0x100) == 0 )
        {
          if ( v64 < 0 || (v71 = *(_QWORD *)(v65 + 32), v71 <= v64) )
          {
            if ( v57->QuadPart && (*v61 & 0x80000010) != 0 )
            {
              *(_QWORD *)(v57->QuadPart + 80) = 3LL;
              v65 = *(_QWORD *)v247;
            }
            NtfsPreWriteReturn(v4, v65, *(_QWORD *)v259, &P);
            v39 = IoStatus.Pointer == 0LL;
            goto LABEL_125;
          }
          if ( v71 < *(__int64 *)v261 )
            BytesToWrite = v71 - v64;
        }
        if ( (BYTE2(P) & 1) == 0 )
        {
          NtfsSetIoContextAsync((__int64)v4, v65, BytesToWrite, v264, 0LL, 0);
          LODWORD(v65) = v247[0];
          v70 = v264;
          v64 = FileOffset.QuadPart;
        }
        v13 = NtfsVolumeDasdIo((_DWORD)v4, (_DWORD)Context2, v65, v70, v64, BytesToWrite);
        Exception = v13;
        if ( v13 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v258, v264);
        if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 && v13 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v4, *(_QWORD *)v247, *(_QWORD *)v259, &P);
        if ( (BYTE2(P) & 1) == 0 )
          return (unsigned int)v13;
        v13 = Exception;
        if ( NtfsStatusDebugFlags )
        {
          v72 = Exception < 0;
          if ( !Exception )
          {
LABEL_313:
            LOBYTE(v5) = !v72;
            v14 = IoStatus.Pointer == 0LL;
            v244 = v5;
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
            NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x26078Du);
          }
        }
        v72 = v13 < 0;
        goto LABEL_313;
      }
      if ( (BYTE1(P) & 1) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 1) != 0 )
        {
          FileOffset.QuadPart += *(_QWORD *)(v59 + 1952);
          *(_QWORD *)v261 = FileOffset.QuadPart + *(unsigned int *)(v273 + 8);
        }
        v73 = *(_QWORD *)(v265 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        if ( (*(_DWORD *)(v258 + 4) & 0x100) != 0 )
        {
          if ( *(_QWORD *)v247 == *(_QWORD *)(v265 + 64) )
          {
            ++*(_QWORD *)(v73 + 432);
            *(_QWORD *)(v73 + 440) += v38;
          }
          else
          {
            ++*(_QWORD *)(v73 + 80);
            *(_QWORD *)(v73 + 88) += v38;
          }
          v74 = *(_QWORD *)v247;
          v4 = (LARGE_INTEGER *)Context;
          if ( *(_QWORD *)v247 == *(_QWORD *)(v265 + 48) )
          {
            ++*(_QWORD *)(v73 + 128);
            *(_QWORD *)(v73 + 136) += v38;
            v75 = *(__int64 **)v263;
            if ( v4 == **(LARGE_INTEGER ***)v263 )
            {
              ++*(_DWORD *)(v73 + 164);
            }
            else if ( *(_QWORD *)(**(_QWORD **)v263 + 192LL) )
            {
              ++*(_DWORD *)(v73 + 160);
            }
            else
            {
              ++*(_DWORD *)(v73 + 168);
              v76 = *(_BYTE *)(*v75 + 28);
              if ( v76 )
              {
                switch ( v76 )
                {
                  case 4:
                    ++*(_DWORD *)(v73 + 144);
                    break;
                  case 6:
                    ++*(_DWORD *)(v73 + 152);
                    break;
                  case 9:
                    ++*(_DWORD *)(v73 + 156);
                    break;
                }
              }
              else
              {
                ++*(_DWORD *)(v73 + 148);
              }
            }
          }
          else if ( *(_QWORD *)v247 == *(_QWORD *)(v265 + 56) )
          {
            ++*(_QWORD *)(v73 + 176);
            *(_QWORD *)(v73 + 184) += v38;
            v77 = *(_QWORD *)v263;
            if ( v4 == **(LARGE_INTEGER ***)v263 )
            {
              ++*(_DWORD *)(v73 + 212);
            }
            else if ( *(_QWORD *)(**(_QWORD **)v263 + 192LL) )
            {
              ++*(_DWORD *)(v73 + 208);
            }
            else
            {
              ++*(_DWORD *)(v73 + 216);
              v78 = *(_BYTE *)(*(_QWORD *)v77 + 28LL);
              if ( v78 )
              {
                switch ( v78 )
                {
                  case 4:
                    ++*(_DWORD *)(v73 + 192);
                    break;
                  case 6:
                    ++*(_DWORD *)(v73 + 200);
                    break;
                  case 9:
                    ++*(_DWORD *)(v73 + 204);
                    break;
                }
              }
              else
              {
                ++*(_DWORD *)(v73 + 196);
              }
            }
          }
          else if ( *(_QWORD *)v247 == *(_QWORD *)(v265 + 32) )
          {
            ++*(_QWORD *)(v73 + 240);
            *(_QWORD *)(v73 + 248) += v38;
          }
          else if ( *(_QWORD *)v247 == *(_QWORD *)(v265 + 72) )
          {
            ++*(_QWORD *)(v73 + 272);
            *(_QWORD *)(v73 + 280) += v38;
            v79 = *(_QWORD *)v263;
            if ( v4 == **(LARGE_INTEGER ***)v263 )
            {
              ++*(_DWORD *)(v73 + 292);
            }
            else if ( *(_QWORD *)(**(_QWORD **)v263 + 192LL) )
            {
              ++*(_DWORD *)(v73 + 288);
            }
            else
            {
              ++*(_DWORD *)(v73 + 296);
              v80 = *(_BYTE *)(*(_QWORD *)v79 + 28LL);
              if ( v80 )
              {
                switch ( v80 )
                {
                  case 4:
                    ++*(_DWORD *)(v73 + 300);
                    break;
                  case 6:
                    ++*(_DWORD *)(v73 + 308);
                    break;
                  case 9:
                    ++*(_DWORD *)(v73 + 312);
                    break;
                }
              }
              else
              {
                ++*(_DWORD *)(v73 + 304);
              }
            }
          }
          else
          {
            if ( *(_QWORD *)v247 != *(_QWORD *)(v265 + 208) )
            {
LABEL_379:
              if ( (BYTE1(P) & 1) != 0 || (v83 = (char)P, ((unsigned __int8)P & 2) == 0) )
              {
                *(_DWORD *)(v74 + 216) = 0;
                v74 = *(_QWORD *)v247;
                v83 = (char)P;
              }
              Exception = 0;
              if ( (BYTE1(P) & 1) == 0 )
              {
                if ( v264 )
                {
                  v4[35].LowPart = *(_DWORD *)(v264 + 100);
                  v74 = *(_QWORD *)v247;
                  v83 = (char)P;
                }
                if ( (v83 & 0x10) != 0 )
                {
                  v94 = v262;
LABEL_443:
                  if ( *(_DWORD *)(v74 + 500) == 3 )
                  {
                    if ( *(_DWORD *)(v74 + 248) == 128 )
                    {
                      v228 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x260864u);
                      NtfsRaiseStatusInternal((__int64)v228, -1073740637, 0, 0, 2492516LL);
                    }
                  }
                  else if ( *(_DWORD *)(v74 + 248) == 128 )
                  {
                    if ( !NtfsIsCompressionFormatSupported(v74) )
                    {
                      v229 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x26086Au);
                      NtfsRaiseStatusInternal((__int64)v229, -1073741637, 0, 0, 2492522LL);
                    }
                    v74 = *(_QWORD *)v247;
                    v83 = (char)P;
                  }
                  if ( (*(_DWORD *)(v74 + 496) & 0x4000000) != 0 )
                  {
                    IoAtEof = -1073741431;
                    if ( !NtfsStatusDebugFlags )
                    {
LABEL_453:
                      Exception = IoAtEof;
                      v4 = (LARGE_INTEGER *)Context;
LABEL_454:
                      v102 = *(void **)v259;
                      v103 = *(_QWORD *)v247;
LABEL_455:
                      v104 = *(_QWORD *)v260;
                      goto LABEL_912;
                    }
                    v101 = 2492540;
LABEL_452:
                    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v101);
                    goto LABEL_453;
                  }
                  if ( (v83 & 2) != 0 && (BYTE1(P) & 0x40) == 0 )
                  {
                    v105 = **(_QWORD **)v263;
                    if ( v4 != **(LARGE_INTEGER ***)v263 )
                    {
                      if ( _bittest16((const signed __int16 *)(v74 + 444), 0xEu) )
                      {
                        if ( *(_BYTE *)(v105 + 28) == 13 )
                        {
                          v106 = *(_QWORD *)(v105 + 104);
                          if ( v106 )
                          {
                            v285 = *(_QWORD *)(v106 + 184);
                            v107 = v274;
                            v8 = 2LL;
                            if ( *(_DWORD *)(v285 + 24) == 590047 )
                              v107 = 2;
                            v274 = v107;
                          }
                        }
                      }
                    }
                    if ( v94 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(v74 + 444) )
                    {
                      if ( *(_DWORD *)(v74 + 208) )
                      {
                        IoAtEof = -1073740747;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_453;
                        v101 = 2492615;
                        goto LABEL_452;
                      }
                      IoAtEof = NtfsCacheCoherencyFlush(
                                  (_DWORD)v4,
                                  (_DWORD)Context2,
                                  v74,
                                  FileOffset.LowPart,
                                  v38,
                                  1,
                                  *(_DWORD *)(v74 + 212) == 0);
                      Exception = IoAtEof;
                      if ( IoAtEof < 0 )
                        goto LABEL_454;
                      if ( *((_QWORD *)FileObject + 6) )
                        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                      v74 = *(_QWORD *)v247;
                      v83 = (char)P;
                    }
                  }
                  if ( v264 && (*(_DWORD *)(v264 + 4) & 0x8000) != 0 )
                  {
                    v230 = Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000128, 0x260907u);
                    NtfsRaiseStatusInternal((__int64)v230, -1073741528, 0, 0, 2492679LL);
                  }
                  v108 = *(_DWORD *)(v74 + 496);
                  if ( (v108 & 0x40) != 0 )
                  {
                    v231 = Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0x260910u);
                    NtfsRaiseStatusInternal((__int64)v231, -1073741533, 0, 0, 2492688LL);
                  }
                  if ( (v108 & 0x10000) != 0 )
                    IoAtEof = -1073741202;
                  else
                    IoAtEof = (v108 & 0x1000000) != 0 ? 0xC0000008 : 0;
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    v232 = Exception;
                    if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x260917u);
                    NtfsRaiseStatusInternal((__int64)Context, v232, 0, 0, 2492695LL);
                  }
                  if ( (**(_DWORD **)v269 & 0x400000) == 0
                    && (*(_BYTE *)(v74 + 444) || (BYTE1(P) & 0x40) != 0 && (v83 & 2) != 0)
                    && !*(_QWORD *)(v74 + 272) )
                  {
                    NtfsLockFsRtlHeader((__int64)v4, v74);
                    NtfsCreateInternalAttributeStream(
                      (_DWORD)v4,
                      v247[0],
                      0,
                      0,
                      (__int64)&asc_1C00713F0[8 * (((unsigned __int64)BYTE1(P) >> 6) & 1)],
                      0LL);
                    NtfsUnlockFsRtlHeader(v4, *(_QWORD *)v247);
                    v74 = *(_QWORD *)v247;
                    v83 = (char)P;
                  }
                  if ( (*(_BYTE *)(v74 + 444) || (BYTE1(P) & 0x40) != 0) && (v83 & 2) != 0 )
                  {
                    LOBYTE(P) = v83 & 0xFD;
                    *(_BYTE *)(v57->QuadPart + 3) |= 4u;
                    if ( (BYTE1(P) & 0x40) != 0 )
                    {
                      *((_DWORD *)v280 + 20) &= ~0x10u;
                      *(_DWORD *)(a1 + 12) &= ~8u;
                      *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) &= ~2u;
                    }
                    else
                    {
                      FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v247 + 272LL);
                      *((_DWORD *)FileObject + 20) |= 0x10u;
                      *(_DWORD *)(a1 + 12) |= 8u;
                      *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) |= 2u;
                    }
                    v83 = (char)P;
                    v74 = *(_QWORD *)v247;
                  }
                  v109 = *(_DWORD **)v269;
                  if ( (v83 & 0x40) != 0
                    && (**(_DWORD **)v269 & 0x100) == 0
                    && (!*(_BYTE *)(v74 + 444) || *(_QWORD *)(v74 + 272))
                    && (v262 == 5 || (v83 & 2) == 0 || (BYTE1(P) & 0x40) != 0 || !**((_QWORD **)FileObject + 5))
                    && ((v110 = (v83 & 2) != 0) && (BYTE1(P) & 0x40) == 0
                     || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                    && (!v110 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(v74 + 272)) )
                  {
                    if ( (*(_DWORD *)(v74 + 192) & 0x10) == 0
                      || (v111 = *(_QWORD *)(v74 + 176), (v112 = *(_QWORD *)(v111 + 320)) != 0)
                      && *(_QWORD *)(v112 + 24)
                      || (v113 = *(_DWORD *)(v111 + 4), (v113 & 0x20100) != 0)
                      || (v113 & 0x20000000) == 0
                      && ((v113 & 0x10000000) != 0
                       || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v111),
                           v74 = *(_QWORD *)v247,
                           !PurgeKernelEAState)) )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v74 + 176) + 112LL));
                      LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                      v74 = *(_QWORD *)v247;
                    }
                  }
                  if ( FileOffset.QuadPart < 0 )
                  {
                    FsRtlAcquireHeaderMutex(v74 + 112, v74 + 152);
                    v254 = 1;
                    v115 = v278;
                    do
                    {
                      IoAtEof = NtfsGetIoAtEof(
                                  (__int64)v4,
                                  *(__int64 *)v247,
                                  *(_QWORD *)(*(_QWORD *)v247 + 32LL),
                                  v115,
                                  1,
                                  &v248);
                      Exception = IoAtEof;
                    }
                    while ( !(_BYTE)v248 );
                    *v109 |= 0x20000u;
                    *(_QWORD *)(v273 + 24) = *(_QWORD *)(*(_QWORD *)v247 + 32LL);
                    v74 = *(_QWORD *)v247;
                    FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v247 + 32LL);
                    *(_QWORD *)v261 = v115 + FileOffset.QuadPart;
                    if ( v115 + FileOffset.QuadPart < FileOffset.QuadPart )
                    {
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                      IoAtEof = -1073741811;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_453;
                      v101 = 2492870;
                      goto LABEL_452;
                    }
                  }
                  if ( *(__int64 *)v261 > *(_QWORD *)(*(_QWORD *)(v74 + 184) + 7840LL) )
                  {
                    if ( v254 )
                      FsRtlReleaseHeaderMutex(v74 + 112, v74 + 152);
                    IoAtEof = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_453;
                    v101 = 2492886;
                    goto LABEL_452;
                  }
                  while ( 1 )
                  {
                    v116 = v254;
                    NtfsGetScbFileSizes(v74, &v290, v254);
                    v117 = *(LARGE_INTEGER *)((char *)&v290 + 8);
                    v280 = (PFILE_OBJECT)*((_QWORD *)&v290 + 1);
                    if ( (*v109 & 0x20000) != 0 || *(__int64 *)v261 <= v291 )
                      break;
                    if ( v116 )
                    {
                      IoAtEof = NtfsGetIoAtEof(
                                  (__int64)v4,
                                  *(__int64 *)v247,
                                  FileOffset.QuadPart,
                                  BytesToWrite,
                                  1,
                                  &v248);
                      Exception = IoAtEof;
                      break;
                    }
                    FsRtlAcquireHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                    v254 = 1;
                    v74 = *(_QWORD *)v247;
                  }
                  v118 = v270;
                  if ( *(__int64 *)v261 > v117.QuadPart )
                    v118 = 2;
                  v270 = v118;
                  if ( FileOffset.QuadPart < v117.QuadPart )
                    v270 |= 1u;
                  if ( v254 )
                    FsRtlReleaseHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                  v119 = v4[17];
                  v120 = *(_DWORD *)(v119.QuadPart + 4);
                  if ( (v120 & 2) == 0 )
                  {
                    *(_DWORD *)(v119.QuadPart + 4) = v120 | 2;
                    BYTE1(P) |= 0x10u;
                  }
                  goto LABEL_676;
                }
                v255 = 0;
                if ( (BYTE2(P) & 1) != 0
                  || (BYTE1(P) & 0x20) == 0
                  && (v83 & 2) != 0
                  && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                      v74 = *(_QWORD *)v247,
                      v83 = (char)P,
                      v63 = v262,
                      IoPriorityHint < IoPriorityNormal) )
                {
                  v85 = 2;
                }
                else
                {
                  v85 = 0;
                }
                v86 = BYTE2(P);
                LOBYTE(v86) = v85 | BYTE2(P) & 0xFD;
                BYTE2(P) = v86;
                if ( (*v61 & 0x100) != 0
                  || (v87 = *(_WORD *)(v74 + 444), (_BYTE)v87) && !*(_QWORD *)(v74 + 272)
                  || v63 != 5 && (v83 & 2) != 0 && (BYTE1(P) & 0x40) == 0 && **((_QWORD **)FileObject + 5)
                  || (!(v88 = (v83 & 2) != 0) || (BYTE1(P) & 0x40) != 0)
                  && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
                  || v88 && (BYTE1(P) & 0x40) != 0 && !*(_QWORD *)(v74 + 272)
                  || (*(_DWORD *)(v74 + 192) & 0x10) != 0
                  && ((v89 = *(_QWORD *)(v74 + 176), (v90 = *(_QWORD *)(v89 + 320)) == 0) || !*(_QWORD *)(v90 + 24))
                  && (*(_DWORD *)(v89 + 4) & 0x20020100) == 0x20000000 )
                {
                  LOBYTE(v86) = (v86 & 2) != 0;
                  v99 = NtfsAcquirePagingResourceExclusive(v4, v74, v86);
                  v94 = v262;
                }
                else
                {
                  if ( !v88
                    || (BYTE1(P) & 0x40) != 0
                    || (v87 & 0x40FF) != 0
                    || (v91 = IoGetIoPriorityHint((PIRP)Context2),
                        v74 = *(_QWORD *)v247,
                        v86 = BYTE2(P),
                        v92 = &v255,
                        v91 < IoPriorityNormal) )
                  {
                    v92 = 0LL;
                  }
                  LOBYTE(v86) = (v86 & 2) != 0;
                  v93 = (unsigned __int8)P ^ ((unsigned __int8)P ^ (16 * NtfsAcquirePagingShared(v4, v74, v86, v92))) & 0x10;
                  LOBYTE(P) = v93;
                  v74 = *(_QWORD *)v247;
                  if ( (v93 & 0x10) == 0 )
                  {
                    v94 = v262;
                    goto LABEL_440;
                  }
                  if ( *(_BYTE *)(*(_QWORD *)v247 + 444LL) && !*(_QWORD *)(*(_QWORD *)v247 + 272LL) )
                  {
                    v94 = v262;
                  }
                  else
                  {
                    v94 = v262;
                    if ( (v262 == 5 || (v93 & 2) == 0 || (BYTE1(P) & 0x40) != 0 || !**((_QWORD **)FileObject + 5))
                      && ((v93 & 2) != 0 && (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                      && ((v93 & 2) == 0 || (BYTE1(P) & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)v247 + 272LL)) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0 )
                        goto LABEL_440;
                      v95 = *(_QWORD *)(*(_QWORD *)v247 + 176LL);
                      v96 = *(_QWORD *)(v95 + 320);
                      if ( v96 )
                      {
                        if ( *(_QWORD *)(v96 + 24) )
                          goto LABEL_440;
                      }
                      v97 = *(_DWORD *)(v95 + 4);
                      if ( (v97 & 0x20100) != 0 )
                        goto LABEL_440;
                      if ( (v97 & 0x20000000) == 0 )
                      {
                        if ( (v97 & 0x10000000) != 0 )
                        {
LABEL_440:
                          if ( (v93 & 0x10) == 0 )
                          {
                            LOBYTE(P) = v93 & 0xBF;
                            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2492504LL);
                          }
                          v83 = (v93 ^ (32 * v255)) & 0x20 ^ v93;
                          LOBYTE(P) = v83;
                          goto LABEL_443;
                        }
                        v98 = NtfsGetPurgeKernelEAState(v95);
                        v74 = *(_QWORD *)v247;
                        if ( !v98 )
                        {
                          v93 = (char)P;
                          goto LABEL_440;
                        }
                      }
                    }
                  }
                  NtfsReleasePaging(v4, v279, v74, v255);
                  v255 = 0;
                  v99 = NtfsAcquirePagingResourceExclusive(v4, *(_QWORD *)v247, (BYTE2(P) & 2) != 0);
                }
                v93 = ((unsigned __int8)P ^ (16 * v99)) & 0x10 ^ (unsigned __int8)P | 0x40;
                LOBYTE(P) = v93;
                v74 = *(_QWORD *)v247;
                goto LABEL_440;
              }
              if ( v264 && (*(_DWORD *)(v264 + 8) & 0x2000) != 0 )
              {
                v4[35].LowPart = *(_DWORD *)(v264 + 100);
                v74 = *(_QWORD *)v247;
              }
              v121 = *(__int64 **)v263;
              if ( v4 == **(LARGE_INTEGER ***)v263 )
              {
                if ( *(_BYTE *)IoGetTopLevelIrp() )
                {
                  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL)
                                                                             + 104LL)
                                                                 + 64LL)) )
                    goto LABEL_549;
                  v74 = *(_QWORD *)v247;
                  if ( *(_QWORD *)(*(_QWORD *)v247 + 16LL) )
                  {
                    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 112LL)) )
                    {
LABEL_550:
                      v74 = *(_QWORD *)v247;
                      goto LABEL_551;
                    }
LABEL_549:
                    *(_BYTE *)IoGetTopLevelIrp() = 0;
                    goto LABEL_550;
                  }
LABEL_551:
                  v109 = *(_DWORD **)v269;
                  goto LABEL_552;
                }
                v74 = *(_QWORD *)v247;
              }
              if ( (*(_DWORD *)(*v121 + 12) & 8) != 0 )
              {
                if ( (*(_DWORD *)(v74 + 496) & 0x20) != 0 )
                {
                  if ( (dword_1C00A41D0 & 0x200000) == 0 )
                    goto LABEL_551;
                  v109 = *(_DWORD **)v269;
                  **(_DWORD **)v269 |= 8u;
                  *(_BYTE *)(v57->QuadPart + 3) |= 2u;
                  v74 = *(_QWORD *)v247;
                }
                else
                {
                  v109 = *(_DWORD **)v269;
                  **(_DWORD **)v269 |= 8u;
                  *(_BYTE *)(v57->QuadPart + 3) |= 2u;
                  v74 = *(_QWORD *)v247;
                }
LABEL_552:
                if ( !*(_QWORD *)(v74 + 16) )
                  goto LABEL_597;
                if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v74 + 176) + 112LL))
                  || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 104LL)
                                                               + 64LL)) )
                {
                  goto LABEL_596;
                }
                v122 = *(_QWORD *)v247;
                if ( !*(_BYTE *)(*(_QWORD *)v247 + 444LL) || *(_QWORD *)(*(_QWORD *)v247 + 272LL) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0
                    || (v123 = *(_QWORD *)(*(_QWORD *)v247 + 176LL), (v124 = *(_QWORD *)(v123 + 320)) != 0)
                    && *(_QWORD *)(v124 + 24)
                    || (*(_DWORD *)(v123 + 4) & 0x20020100) != 0x20000000 )
                  {
                    v125 = ((unsigned __int8)P ^ (16
                                                * NtfsAcquirePagingResourceSharedStarveExclusive(
                                                    v4,
                                                    *(_QWORD *)v247,
                                                    0LL))) & 0x10 ^ (unsigned __int8)P;
                    LOBYTE(P) = v125;
                    if ( (v125 & 0x10) == 0 )
                    {
LABEL_580:
                      v74 = *(_QWORD *)v247;
                      goto LABEL_581;
                    }
                    v74 = *(_QWORD *)v247;
                    if ( !*(_BYTE *)(*(_QWORD *)v247 + 444LL) || *(_QWORD *)(*(_QWORD *)v247 + 272LL) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0 )
                        goto LABEL_581;
                      v126 = *(_QWORD *)(*(_QWORD *)v247 + 176LL);
                      v127 = *(_QWORD *)(v126 + 320);
                      if ( v127 )
                      {
                        if ( *(_QWORD *)(v127 + 24) )
                          goto LABEL_581;
                      }
                      v128 = *(_DWORD *)(v126 + 4);
                      if ( (v128 & 0x20100) != 0 )
                        goto LABEL_581;
                      if ( (v128 & 0x20000000) == 0 )
                      {
                        if ( (v128 & 0x10000000) != 0 )
                        {
LABEL_581:
                          if ( (v125 & 0x10) == 0 )
                          {
                            LOBYTE(P) = v125 & 0xBF;
                            IoAtEof = -1073741740;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_453;
                            v101 = 2493091;
                            goto LABEL_452;
                          }
                          if ( (v125 & 0x40) == 0 || *(_BYTE *)(v74 + 444) && !*(_QWORD *)(v74 + 272) )
                            goto LABEL_597;
                          if ( (*(_DWORD *)(v74 + 192) & 0x10) != 0 )
                          {
                            v130 = *(_QWORD *)(v74 + 176);
                            v131 = *(_QWORD *)(v130 + 320);
                            if ( !v131 || !*(_QWORD *)(v131 + 24) )
                            {
                              v132 = *(_DWORD *)(v130 + 4);
                              if ( (v132 & 0x20100) == 0 )
                              {
                                if ( (v132 & 0x20000000) != 0 )
                                  goto LABEL_597;
                                if ( (v132 & 0x10000000) == 0 )
                                {
                                  if ( (unsigned __int8)NtfsGetPurgeKernelEAState(v130) )
                                  {
LABEL_596:
                                    v74 = *(_QWORD *)v247;
LABEL_597:
                                    if ( *(_DWORD *)(v74 + 500) == 3 && *(_DWORD *)(v74 + 248) == 128 )
                                    {
                                      v233 = Context;
                                      if ( NtfsStatusDebugFlags )
                                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x260ABCu);
                                      NtfsRaiseStatusInternal((__int64)v233, -1073740637, 0, 0, 2493116LL);
                                    }
                                    v133 = *(_DWORD *)(v74 + 496);
                                    if ( (v133 & 0x40) != 0 )
                                    {
                                      v234 = Context;
                                      if ( NtfsStatusDebugFlags )
                                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0x260AC5u);
                                      NtfsRaiseStatusInternal((__int64)v234, -1073741533, 0, 0, 2493125LL);
                                    }
                                    if ( (v133 & 0x10000) != 0 )
                                      IoAtEof = -1073741202;
                                    else
                                      IoAtEof = (v133 & 0x1000000) != 0 ? 0xC0000008 : 0;
                                    Exception = IoAtEof;
                                    if ( IoAtEof < 0 )
                                    {
                                      v235 = Exception;
                                      if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                                        NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x260ACCu);
                                      NtfsRaiseStatusInternal((__int64)Context, v235, 0, 0, 2493132LL);
                                    }
                                    if ( *(_DWORD *)(v74 + 248) == 128 )
                                    {
                                      if ( !NtfsIsCompressionFormatSupported(v74) )
                                      {
                                        v236 = Context;
                                        if ( NtfsStatusDebugFlags )
                                          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x260AD2u);
                                        NtfsRaiseStatusInternal((__int64)v236, -1073741637, 0, 0, 2493138LL);
                                      }
                                      v74 = *(_QWORD *)v247;
                                    }
                                    if ( (BYTE2(P) & 1) == 0 && *(_DWORD *)(v74 + 436) && *(_BYTE *)(v74 + 444) )
                                    {
                                      BYTE2(P) |= 1u;
                                      *v109 |= 1u;
                                      *(_BYTE *)(v57->QuadPart + 3) |= 1u;
                                    }
                                    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                                    {
                                      *v109 |= 0x800u;
                                      *v109 &= ~8u;
                                      *(_BYTE *)(v57->QuadPart + 3) &= ~2u;
                                      v134 = *((_DWORD *)v280 + 20);
                                      if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 0x100) != 0 )
                                        *((_DWORD *)v280 + 20) = v134 | 0x8000;
                                      else
                                        *((_DWORD *)v280 + 20) = v134 & 0xFFFF7FFF;
                                    }
                                    else
                                    {
                                      v135 = *(__int64 **)v263;
                                      v136 = **(_QWORD **)v263;
                                      v137 = *(_DWORD *)(**(_QWORD **)v263 + 4LL);
                                      if ( (v137 & 2) != 0 )
                                      {
                                        BYTE1(P) |= 4u;
                                      }
                                      else
                                      {
                                        *(_DWORD *)(v136 + 4) = v137 | 2;
                                        BYTE1(P) |= 0x10u;
                                        v136 = *v135;
                                      }
                                      if ( (*(_DWORD *)(v136 + 4) & 0x1000000) != 0 )
                                        LOBYTE(P) = (unsigned __int8)P | 4;
                                    }
                                    FsRtlAcquireHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                                    v138 = BYTE1(P);
                                    v139 = *(_QWORD *)v247;
                                    v140 = FileOffset;
                                    if ( (BYTE1(P) & 4) == 0 )
                                    {
                                      if ( (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 0x20) == 0
                                        && v38 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v247 + 40LL) )
                                      {
                                        v141 = ((unsigned __int8)P & 8) != 0
                                            || ((unsigned __int8)P & 4) == 0 && v4 != **(LARGE_INTEGER ***)v263;
                                        IoAtEof = NtfsGetIoAtEof(
                                                    (__int64)v4,
                                                    *(__int64 *)v247,
                                                    FileOffset.QuadPart,
                                                    v38,
                                                    v141,
                                                    &v248);
                                        Exception = IoAtEof;
                                        if ( IoAtEof < 0 )
                                        {
                                          FsRtlReleaseHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                                          if ( ((unsigned __int8)P & 4) == 0 )
                                            goto LABEL_454;
                                          IoAtEof = -1073741245;
                                          if ( !NtfsStatusDebugFlags )
                                            goto LABEL_453;
                                          v101 = 2493319;
                                          goto LABEL_452;
                                        }
                                        v139 = *(_QWORD *)v247;
                                        v140 = FileOffset;
                                        v138 = BYTE1(P);
                                      }
                                      if ( (*v109 & 0x800) != 0 )
                                      {
                                        v142 = *(_QWORD *)(v139 + 40);
                                        v143 = -*(_DWORD *)(v265 + 376) & (unsigned __int64)(v142
                                                                                           + *(_DWORD *)(v265 + 376)
                                                                                           - 1);
                                        if ( (*(_BYTE *)(v139 + 4) & 0x20) != 0
                                          && (*(_DWORD *)(v139 + 192) & 0x40000) != 0 )
                                        {
                                          if ( *(__int64 *)v261 > v142
                                            && v140.QuadPart < *(_QWORD *)(v139 + 32)
                                            && *(__int64 *)v261 > (__int64)((v142 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                                          {
                                            FsRtlReleaseHeaderMutex(v139 + 112, v139 + 152);
                                            IoAtEof = -1073741740;
                                            if ( !NtfsStatusDebugFlags )
                                              goto LABEL_453;
                                            v101 = 2493381;
                                            goto LABEL_452;
                                          }
                                        }
                                        else
                                        {
                                          if ( v140.QuadPart >= v142 )
                                          {
                                            *(_QWORD *)(v57->QuadPart + 80) = 2LL;
                                            if ( (v4[2].LowPart & 0x100000) == 0
                                              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000000000LL) != 0 )
                                            {
                                              McTemplateU0ppp_EtwWriteTransfer(
                                                (unsigned int)&NtfsLog_Context,
                                                (unsigned int)&write_c3025,
                                                FileOffset.LowPart,
                                                *(_QWORD *)(*(_QWORD *)v247 + 40LL),
                                                v247[0]);
                                            }
                                            LOBYTE(v248) = 0;
                                            *((_QWORD *)Context2 + 7) = 0LL;
                                            goto LABEL_646;
                                          }
                                          if ( *(__int64 *)v261 > v143 )
                                          {
                                            if ( (v4[2].LowPart & 0x100000) == 0
                                              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000000000LL) != 0 )
                                            {
                                              McTemplateU0ppp_EtwWriteTransfer(
                                                (unsigned int)&NtfsLog_Context,
                                                (unsigned int)&write_c3047,
                                                v261[0],
                                                v143,
                                                v139);
                                              v139 = *(_QWORD *)v247;
                                              v140 = FileOffset;
                                              v138 = BYTE1(P);
                                            }
                                            *(_QWORD *)v261 = v143;
                                            BytesToWrite = v143 - v140.LowPart;
                                          }
                                        }
                                      }
                                    }
                                    v276 = v139 + 24;
                                    v144 = *(_QWORD *)(v139 + 24);
                                    if ( *(__int64 *)v261 > v144 )
                                    {
                                      if ( v140.QuadPart >= v144 )
                                      {
                                        *((_QWORD *)Context2 + 7) = 0LL;
                                        *(_QWORD *)(v57->QuadPart + 80) = 2LL;
                                        *(_QWORD *)v261 = *(_QWORD *)(v139 + 24);
                                        LOBYTE(v248) = 0;
LABEL_646:
                                        FsRtlReleaseHeaderMutex(*(_QWORD *)v247 + 112LL, *(_QWORD *)v247 + 152LL);
                                        IoAtEof = 0;
                                        Exception = 0;
                                        v102 = *(void **)v259;
                                        v103 = *(_QWORD *)v247;
                                        v104 = *(_QWORD *)v260;
                                        goto LABEL_912;
                                      }
                                      BytesToWrite = v144 - v140.LowPart;
                                      *(_QWORD *)v261 = v144;
                                    }
                                    v145 = (LARGE_INTEGER *)(v139 + 32);
                                    v276 = v139 + 32;
                                    v146 = *(__int64 **)v263;
                                    if ( (v138 & 4) != 0 )
                                    {
                                      v147 = **(_QWORD **)v263;
                                      if ( (*(_DWORD *)(**(_QWORD **)v263 + 4LL) & 2) != 0 )
                                      {
                                        if ( *(_QWORD *)(v147 + 216) )
                                          v145 = *(LARGE_INTEGER **)(v147 + 216);
                                        v276 = (__int64)v145;
                                      }
                                    }
                                    v148 = *v145;
                                    if ( *(__int64 *)v261 > v145->QuadPart )
                                    {
                                      if ( v148.QuadPart > v140.QuadPart )
                                        v271 = v148.LowPart - v140.LowPart;
                                      BYTE1(P) = v138 | 2;
                                    }
                                    FsRtlReleaseHeaderMutex(v139 + 112, v139 + 152);
                                    v103 = *(_QWORD *)v247;
                                    if ( (*(_BYTE *)(*(_QWORD *)v247 + 4LL) & 0x20) == 0
                                      || (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x40000) == 0
                                      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 4LL) & 0x20100) != 0
                                      || (!*(_QWORD *)(*(_QWORD *)v247 + 512LL) || (v6 & 2) != 0)
                                      && (v149 = *(_QWORD *)(v258 + 320)) != 0
                                      && *(_QWORD *)(v149 + 24)
                                      || (*(_DWORD *)(*v146 + 4) & 4) != 0
                                      && *((_QWORD *)Context2 + 1)
                                      && (v150 = MmMdlPagesAreZero(), v103 = *(_QWORD *)v247, v150) )
                                    {
LABEL_677:
                                      if ( (*(_DWORD *)(v103 + 192) & 0x20) == 0 && *(_DWORD *)(v103 + 248) != 160 )
                                      {
                                        NtfsAcquireResourceShared((__int64)v4, v103, 1u);
                                        BYTE1(P) |= 8u;
                                        NtfsUpdateScbFromAttribute(v4, *(_QWORD *)v247, 0LL);
                                        if ( **(_WORD **)v247 == 1794 )
                                          v151 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v247 + 104LL) + 64LL);
                                        else
                                          v151 = *(struct _ERESOURCE **)(*(_QWORD *)v247 + 8LL);
                                        ExReleaseResourceLite(v151);
                                        BYTE1(P) &= ~8u;
                                        v103 = *(_QWORD *)v247;
                                      }
                                      if ( (_BYTE)v248 )
                                      {
                                        if ( (BYTE2(P) & 1) == 0 && ((unsigned __int8)P & 2) != 0
                                          || *(_BYTE *)(v103 + 444) )
                                        {
                                          BYTE2(P) |= 1u;
                                          *v109 |= 1u;
                                          *(_BYTE *)(v4[25].QuadPart + 3) |= 1u;
                                          v103 = *(_QWORD *)v247;
                                        }
                                        if ( (*(_DWORD *)(v103 + 192) & 0x20) == 0 )
                                        {
                                          NtfsAcquireResourceShared((__int64)v4, v103, 1u);
                                          BYTE1(P) |= 8u;
                                          NtfsUpdateScbFromAttribute(v4, *(_QWORD *)v247, 0LL);
                                          if ( **(_WORD **)v247 == 1794 )
                                            v152 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v247 + 104LL) + 64LL);
                                          else
                                            v152 = *(struct _ERESOURCE **)(*(_QWORD *)v247 + 8LL);
                                          ExReleaseResourceLite(v152);
                                          BYTE1(P) &= ~8u;
                                          v103 = *(_QWORD *)v247;
                                        }
                                      }
                                      if ( (BYTE1(P) & 1) != 0 || v262 != 2 )
                                        goto LABEL_747;
                                      v153 = 0;
                                      v266 = 0;
                                      v154 = 0;
                                      v268 = 0;
                                      if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                                        v155 = (_DWORD *)(v265 + 5288);
                                      else
                                        v155 = (_DWORD *)(v265 + 5336);
                                      if ( *v155 >= (unsigned int)dword_1C00A45D8
                                        || IoIsOperationSynchronous((PIRP)Context2) )
                                      {
                                        v156 = *(LARGE_INTEGER ***)v263;
                                        if ( (*v109 & 0x40) != 0 || v4 != **(LARGE_INTEGER ***)v263 )
                                          goto LABEL_705;
                                        if ( *(_BYTE *)IoGetTopLevelIrp() )
                                        {
                                          *(_DWORD *)v4[25].QuadPart |= 8u;
                                          v153 = 1;
                                          v266 = 1;
                                        }
                                      }
                                      v156 = *(LARGE_INTEGER ***)v263;
LABEL_705:
                                      if ( (BYTE1(P) & 0x10) != 0 )
                                      {
                                        v157 = *v156;
                                        if ( v157 != v4 )
                                        {
                                          v157->HighPart &= ~2u;
                                          BYTE1(P) &= ~0x10u;
                                          v154 = 1;
                                          v268 = 1;
                                        }
                                      }
                                      IoAtEof = FsRtlCheckOplock(
                                                  (POPLOCK)(*(_QWORD *)v247 + 88LL),
                                                  (PIRP)Context2,
                                                  v4,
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
                                            goto LABEL_720;
                                          if ( Exception != -1073741608 )
                                            NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x260D4Eu);
                                        }
                                        if ( IoAtEof != 259 )
                                        {
LABEL_724:
                                          BYTE1(P) &= ~8u;
                                          Context2 = 0LL;
                                          v4 = 0LL;
                                          Context = 0LL;
                                          LOBYTE(v248) = 0;
                                          v102 = *(void **)v259;
                                          v103 = *(_QWORD *)v247;
                                          v104 = *(_QWORD *)v260;
                                          goto LABEL_912;
                                        }
LABEL_720:
                                        if ( v153 )
                                        {
                                          IoAtEof = 871;
                                          if ( NtfsStatusDebugFlags )
                                            NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260D52u);
                                          Exception = 871;
                                        }
                                        goto LABEL_724;
                                      }
                                      if ( v154 )
                                      {
                                        *(_DWORD *)(**(_QWORD **)v263 + 4LL) |= 2u;
                                        BYTE1(P) |= 0x10u;
                                      }
                                      v103 = *(_QWORD *)v247;
                                      if ( !*(_BYTE *)(*(_QWORD *)v247 + 5LL) )
                                      {
                                        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 184LL) + 4LL) & 0x4000005) == 1
                                          && **(_WORD **)v247 == 1797
                                          && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v247 + 88LL)),
                                              v103 = *(_QWORD *)v247,
                                              IsFastIoPossible) )
                                        {
                                          if ( *(_DWORD *)(*(_QWORD *)v247 + 436LL)
                                            || (v159 = *(_QWORD *)(*(_QWORD *)v247 + 568LL)) != 0
                                            && *(_BYTE *)(v159 + 16)
                                            || (v160 = *(_QWORD *)(*(_QWORD *)v247 + 184LL),
                                                (*(_DWORD *)(v160 + 4) & 0x2000000) != 0)
                                            || (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 0x4000000) != 0
                                            || *(_QWORD *)(*(_QWORD *)v247 + 512LL)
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
                                        v103 = *(_QWORD *)v247;
                                      }
                                      v162 = *(FILE_LOCK **)(v103 + 568);
                                      if ( v162 )
                                      {
                                        if ( !FsRtlCheckLockForWriteAccess(v162, (PIRP)Context2) )
                                        {
                                          IoAtEof = -1073741740;
                                          if ( !NtfsStatusDebugFlags )
                                            goto LABEL_453;
                                          v101 = 2493820;
                                          goto LABEL_452;
                                        }
                                        v103 = *(_QWORD *)v247;
                                      }
LABEL_747:
                                      if ( v270 )
                                      {
                                        NtfsPostUsnChangeWithOverrideOption(
                                          (int)v4,
                                          v103,
                                          FileOffset.QuadPart,
                                          BytesToWrite,
                                          0LL);
                                        NtfsReleaseExclusiveFcbList((__int64)v4);
                                        v103 = *(_QWORD *)v247;
                                      }
                                      if ( !(_BYTE)v248 || (*v109 & 0x800) != 0 )
                                        goto LABEL_771;
                                      if ( *(__int64 *)v261 > *(_QWORD *)(v103 + 24)
                                        || (*(_DWORD *)(v103 + 192) & 8) != 0
                                        && *(__int64 *)v261 > *(_QWORD *)(v103 + 32) )
                                      {
                                        if ( (BYTE2(P) & 1) != 0
                                          || (BYTE1(P) & 0x20) == 0
                                          && ((unsigned __int8)P & 2) != 0
                                          && (v163 = IoGetIoPriorityHint((PIRP)Context2),
                                              v103 = *(_QWORD *)v247,
                                              v163 < IoPriorityNormal) )
                                        {
                                          v164 = 2;
                                        }
                                        else
                                        {
                                          v164 = 0;
                                        }
                                        BYTE2(P) = v164 | BYTE2(P) & 0xFD;
                                        NtfsAcquireExclusiveScbEx(v4, v103, 2 * (BYTE2(P) & 2));
                                        BYTE1(P) |= 8u;
                                        v103 = *(_QWORD *)v247;
                                      }
                                      if ( *(__int64 *)v261 <= *(_QWORD *)(v103 + 24)
                                        && ((BYTE1(P) & 1) != 0
                                         || (*(_DWORD *)(v103 + 192) & 8) == 0
                                         || *(__int64 *)v261 <= *(_QWORD *)(v103 + 32)) )
                                      {
LABEL_771:
                                        if ( (BYTE1(P) & 0x40) == 0 || ((unsigned __int8)P & 2) == 0 )
                                        {
                                          v102 = *(void **)v259;
                                          goto LABEL_792;
                                        }
                                        if ( (*(_BYTE *)(v103 + 4) & 0x20) == 0 )
                                          goto LABEL_785;
                                        v165 = *(_QWORD *)(v103 + 512);
                                        if ( !v165 || (*(_DWORD *)(v165 + 24) & 0x800) == 0 || (v6 & 4) != 0 )
                                          goto LABEL_785;
                                        v267 = 0;
                                        v166.QuadPart = 0LL;
                                        v281.QuadPart = 0LL;
                                        v167 = BytesToWrite;
                                        v284 = BytesToWrite;
                                        if ( (BYTE1(P) & 4) != 0 && *(_BYTE *)(**(_QWORD **)v263 + 28LL) == 4 )
                                        {
                                          v168 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v263 + 104LL) + 184LL);
                                          v166.QuadPart = *(_QWORD *)(v168 + 24) + *(unsigned int *)(v168 + 8);
                                          v281 = v166;
                                        }
                                        if ( v166.QuadPart < *(_QWORD *)(v103 + 32) )
                                          v166 = *(LARGE_INTEGER *)(v103 + 32);
                                        v281 = v166;
                                        if ( BytesToWrite + FileOffset.QuadPart > v166.QuadPart )
                                        {
                                          if ( FileOffset.QuadPart >= v166.QuadPart )
                                          {
                                            v267 = 1;
LABEL_785:
                                            v102 = *(void **)v259;
LABEL_786:
                                            if ( IoAtEof < 0 )
                                              goto LABEL_455;
                                            if ( (v6 & 8) == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                                                v4,
                                                FileObject,
                                                (LARGE_INTEGER)FileOffset.QuadPart,
                                                BytesToWrite);
                                              v103 = *(_QWORD *)v247;
                                            }
LABEL_792:
                                            if ( (*(_DWORD *)(v103 + 192) & 8) != 0
                                              || (*(_DWORD *)(v103 + 496) & 0x4000) != 0 )
                                            {
                                              if ( ((unsigned __int8)P & 2) == 0 )
                                                goto LABEL_870;
                                              if ( (BYTE2(P) & 1) != 0
                                                || (BYTE1(P) & 0x20) == 0
                                                && (v169 = IoGetIoPriorityHint((PIRP)Context2),
                                                    v103 = *(_QWORD *)v247,
                                                    v169 < IoPriorityNormal) )
                                              {
                                                v170 = 2;
                                              }
                                              else
                                              {
                                                v170 = 0;
                                              }
                                              BYTE2(P) = v170 | BYTE2(P) & 0xFD;
                                              NtfsAcquireExclusiveScbEx(v4, v103, 2 * (BYTE2(P) & 2));
                                              v171 = BYTE1(P) | 8;
                                              BYTE1(P) |= 8u;
                                              v172 = *(_QWORD *)v247;
                                              if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x20) == 0 )
                                              {
                                                NtfsUpdateScbFromAttribute(v4, *(_QWORD *)v247, 0LL);
                                                v172 = *(_QWORD *)v247;
                                                v171 = BYTE1(P);
                                              }
                                              if ( (*(_DWORD *)(v172 + 192) & 8) != 0 )
                                              {
                                                v173 = (*v109 & 8) != 0 || (v171 & 0x40) != 0;
                                                IoAtEof = NtfsResidentWrite(
                                                            (__int64)v4,
                                                            (__int64)Context2,
                                                            v172,
                                                            FileOffset.LowPart,
                                                            BytesToWrite,
                                                            (__int64)&P,
                                                            v248,
                                                            v173);
                                                Exception = IoAtEof;
                                                v103 = *(_QWORD *)v247;
                                                v104 = *(_QWORD *)v260;
                                                goto LABEL_912;
                                              }
                                              NtfsReleaseFcbEx((__int64)v4, *(_QWORD *)(v172 + 176), 0);
                                              BYTE1(P) &= ~8u;
                                              v103 = *(_QWORD *)v247;
                                            }
                                            if ( ((unsigned __int8)P & 2) != 0 )
                                            {
                                              v174 = *(_DWORD *)(v265 + 364);
                                              v175 = -v174 & (v174 + BytesToWrite - 1);
                                              if ( (*v109 & 0x800) != 0
                                                || ((v174 - 1) & FileOffset.LowPart) == 0
                                                && (v175 == BytesToWrite || *(__int64 *)v261 >= *(_QWORD *)(v103 + 40)) )
                                              {
                                                if ( (*(_DWORD *)(v265 + 8268) & 2) != 0 )
                                                {
                                                  v176 = IoGetIoPriorityHint((PIRP)Context2);
                                                  v103 = *(_QWORD *)v247;
                                                  if ( v176 > IoPriorityLow )
                                                  {
                                                    if ( (v177 = *(_DWORD *)(*(_QWORD *)v247 + 248LL), v177 == 128)
                                                      && !*(_WORD *)(*(_QWORD *)v247 + 256LL)
                                                      || v177 == 160 )
                                                    {
                                                      if ( ((*(_DWORD *)(v258 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                                      {
                                                        NtfsHeatLogIo(Context2, v258);
                                                        v103 = *(_QWORD *)v247;
                                                      }
                                                    }
                                                  }
                                                }
                                                if ( (_BYTE)v248 && (*v109 & 0x800) == 0 )
                                                {
                                                  v178 = (_QWORD *)(v103 + 448);
                                                  if ( *(_QWORD *)(v103 + 40) > *(_QWORD *)(v103 + 448) )
                                                    v178 = (_QWORD *)(v103 + 40);
                                                  v276 = (__int64)v178;
                                                  if ( (BYTE1(P) & 1) == 0
                                                    || (v179 = *(LARGE_INTEGER *)(v103 + 32),
                                                        FileOffset.QuadPart <= v179.QuadPart) )
                                                  {
                                                    v179 = FileOffset;
                                                  }
                                                  if ( v179.QuadPart > *v178 )
                                                  {
                                                    if ( !(unsigned __int8)NtfsZeroData(
                                                                             (_DWORD)v4,
                                                                             v103,
                                                                             FileObject,
                                                                             v179.QuadPart - *v178,
                                                                             0LL,
                                                                             0LL) )
                                                      NtfsRaiseStatusInternal(
                                                        (__int64)Context,
                                                        -1073741608,
                                                        0,
                                                        0,
                                                        2494375LL);
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                }
                                                if ( (*(_DWORD *)(v103 + 496) & 8) != 0 )
                                                {
                                                  v243[0] = v175;
                                                  NtfsNonCachedUsaWrite(
                                                    (__int64)v4,
                                                    (__int64)Context2,
                                                    v103,
                                                    FileOffset.QuadPart,
                                                    *(_QWORD *)v243);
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
                                                          v180 = *(struct _KTHREAD **)(v103 + 16);
                                                        else
                                                          v180 = 0LL;
                                                        NtfsSetIoContextAsync(
                                                          (__int64)v4,
                                                          v103,
                                                          v271,
                                                          v264,
                                                          v180,
                                                          ((unsigned __int8)P & 0x20) != 0);
                                                      }
                                                      else
                                                      {
                                                        if ( ((unsigned __int8)P & 0x10) != 0 )
                                                          v181 = *(struct _KTHREAD **)(v103 + 16);
                                                        else
                                                          v181 = 0LL;
                                                        NtfsSetIoContextAsync(
                                                          (__int64)v4,
                                                          v103,
                                                          *(_DWORD *)(v273 + 8),
                                                          v264,
                                                          v181,
                                                          ((unsigned __int8)P & 0x20) != 0);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      NtfsSetIoContextAsync(
                                                        (__int64)v4,
                                                        v103,
                                                        *(_DWORD *)(v273 + 8),
                                                        v264,
                                                        *(struct _KTHREAD **)(v103 + 16),
                                                        ((unsigned __int8)P & 0x20) != 0);
                                                    }
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                  if ( *(_QWORD *)(v258 + 216) )
                                                  {
                                                    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v258 + 104) + 8LL));
                                                    v182 = *(_QWORD *)(v258 + 216);
                                                    *(_QWORD *)(v258 + 216) = 0LL;
                                                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v258 + 104) + 8LL));
                                                    LOBYTE(v183) = 1;
                                                    LfsFlushToLsnWithoutDiskCacheFlush(
                                                      *(_QWORD *)(v265 + 232),
                                                      v182,
                                                      v183,
                                                      0LL);
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                  v184 = NtfsNonCachedIo(
                                                           (struct _KTHREAD *)v4,
                                                           (PMDL *)Context2,
                                                           v103,
                                                           FileOffset.QuadPart,
                                                           v175,
                                                           v274);
                                                  IoAtEof = v184;
                                                  Exception = v184;
                                                  if ( v184 == 259 )
                                                  {
                                                    if ( (BYTE1(P) & 0x10) != 0 )
                                                      *(_DWORD *)(**(_QWORD **)v263 + 4LL) &= ~2u;
                                                    v4[25].QuadPart = 0LL;
                                                    LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                                    Context2 = 0LL;
                                                    goto LABEL_958;
                                                  }
                                                  if ( v184 >= 0 )
                                                    *(_BYTE *)(v4[25].QuadPart + 3) |= 1u;
                                                }
                                                BYTE1(P) |= 0x80u;
                                                IoAtEof = *((_DWORD *)Context2 + 12);
                                                Exception = IoAtEof;
                                                if ( IoAtEof < 0 )
                                                {
                                                  v4[2].HighPart = IoAtEof;
                                                  v185 = Exception;
                                                  if ( NtfsStatusDebugFlags
                                                    && (unsigned int)Exception < 0xFFFFFFED
                                                    && Exception != -1073741802
                                                    && (unsigned int)(Exception + 2147483643) > 1
                                                    && Exception != -1073741807
                                                    && Exception != -1073741608 )
                                                  {
                                                    NtfsStatusTraceAndDebugInternal(
                                                      (__int64)Context,
                                                      Exception,
                                                      0x26108Fu);
                                                  }
                                                  v186 = FsRtlNormalizeNtstatus(v185, -1073741591);
                                                  ExRaiseStatus(v186);
                                                }
                                                v104 = *(_QWORD *)v260;
                                                if ( v271 )
                                                  *((_QWORD *)IoStatus.Pointer + 7) = v271;
                                                else
                                                  *((_QWORD *)IoStatus.Pointer + 7) = BytesToWrite;
                                                v103 = *(_QWORD *)v247;
                                              }
                                              else
                                              {
                                                IoAtEof = -1073741822;
                                                if ( NtfsStatusDebugFlags )
                                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x260F32u);
                                                Exception = -1073741822;
                                                v4 = (LARGE_INTEGER *)Context;
                                                v103 = *(_QWORD *)v247;
                                                v104 = *(_QWORD *)v260;
                                              }
LABEL_912:
                                              if ( !Context2 )
                                                goto LABEL_959;
                                              if ( (BYTE1(P) & 0x20) != 0 && (BYTE1(P) & 1) == 0 )
                                              {
                                                if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                                  v198 = 0LL;
                                                else
                                                  v198 = *((_QWORD *)Context2 + 7);
                                                *(_QWORD *)(v104 + 104) = FileOffset.QuadPart + v198;
                                              }
                                              v205 = Context2;
                                              *((_DWORD *)Context2 + 12) = IoAtEof;
                                              if ( IoAtEof >= 0 && (BYTE1(P) & 2) != 0 )
                                                v205[7] = v271;
                                              v206 = (_DWORD *)v4[25].QuadPart;
                                              if ( ((unsigned __int8)P & 1) != 0 )
                                                NtfsPostWriteProcessing(
                                                  (__int64)v4,
                                                  v206,
                                                  (__int64)Context2,
                                                  *(__int64 *)v247,
                                                  *(LARGE_INTEGER *)(*(_QWORD *)v247 + 40LL),
                                                  *(__int64 *)v261,
                                                  &P,
                                                  v248);
                                              else
                                                NtfsPostWriteProcessing(
                                                  (__int64)v4,
                                                  v206,
                                                  (__int64)Context2,
                                                  *(__int64 *)v247,
                                                  *(LARGE_INTEGER *)v261,
                                                  *(__int64 *)v261,
                                                  &P,
                                                  v248);
                                              if ( IoAtEof >= 0 )
                                              {
                                                LOBYTE(v248) = 0;
                                                if ( v264 )
                                                {
                                                  if ( (*(_DWORD *)(v264 + 8) & 0x4000) == 0 )
                                                  {
                                                    SetFlagInterlocked((unsigned int *)(v264 + 8), 0x4000u);
                                                    v207 = *(_QWORD *)(v264 + 128);
                                                    if ( v207 )
                                                    {
                                                      if ( !_InterlockedCompareExchange64(
                                                              (volatile signed __int64 *)(*(_QWORD *)v247 + 520LL),
                                                              v207,
                                                              0LL) )
                                                      {
                                                        *(_QWORD *)(v264 + 128) = 0LL;
                                                        if ( qword_1C00A42A0 )
                                                        {
                                                          qword_1C00A42A0(*(_QWORD *)(*(_QWORD *)v247 + 520LL));
                                                          _InterlockedIncrement64((volatile signed __int64 *)(v265 + 8840));
                                                        }
                                                      }
                                                      IoAtEof = Exception;
                                                      v4 = (LARGE_INTEGER *)Context;
                                                    }
                                                  }
                                                }
                                              }
                                              v103 = *(_QWORD *)v247;
                                              if ( *(_QWORD *)v247 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 184LL)
                                                                                + 64LL) )
                                              {
LABEL_959:
                                                if ( v102 )
                                                {
                                                  TxfDereferenceTxfVscb(v102);
                                                  v103 = *(_QWORD *)v247;
                                                }
                                                if ( !(_BYTE)v248 || IoAtEof == 259 )
                                                  goto LABEL_1014;
                                                if ( ((unsigned __int8)P & 0x10) != 0 )
                                                {
                                                  if ( ((unsigned __int8)P & 0x20) != 0 )
                                                  {
                                                    ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v258 + 112), 0);
                                                    if ( (v4[1].HighPart & 0x80000010) != 0 )
                                                      v208 = v4[25];
                                                    else
                                                      v208.QuadPart = 0LL;
                                                    ((void (__fastcall *)(_QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                                      (LARGE_INTEGER)v208.QuadPart,
                                                      *(_QWORD *)(v258 + 104));
                                                    LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                  v209 = 0;
                                                  v210 = v4 + 5;
                                                  while ( v210->QuadPart && v210->QuadPart != v258 )
                                                  {
                                                    ++v209;
                                                    ++v210;
                                                    if ( v209 >= 2 )
                                                      goto LABEL_975;
                                                  }
                                                  v4[v209 + 5].QuadPart = v258;
                                                  v103 = *(_QWORD *)v247;
LABEL_975:
                                                  LOBYTE(P) = (unsigned __int8)P & 0xEF;
                                                }
                                                if ( (BYTE1(P) & 1) != 0 )
                                                {
LABEL_1014:
                                                  if ( ((unsigned __int8)P & 0x10) != 0 )
                                                  {
                                                    if ( v4 && v4[3].LowPart )
                                                    {
                                                      if ( ((unsigned __int8)P & 0x20) != 0 )
                                                      {
                                                        ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v258 + 112), 0);
                                                        if ( (v4[1].HighPart & 0x80000010) != 0 )
                                                          v223 = v4[25];
                                                        else
                                                          v223.QuadPart = 0LL;
                                                        ((void (__fastcall *)(_QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                                          (LARGE_INTEGER)v223.QuadPart,
                                                          *(_QWORD *)(v258 + 104));
                                                        LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                                        v103 = *(_QWORD *)v247;
                                                      }
                                                      v224 = 0;
                                                      v225 = v4 + 5;
                                                      while ( v225->QuadPart && v225->QuadPart != v258 )
                                                      {
                                                        ++v224;
                                                        ++v225;
                                                        if ( v224 >= 2 )
                                                          goto LABEL_1030;
                                                      }
                                                      v4[v224 + 5].QuadPart = v258;
                                                    }
                                                    else
                                                    {
                                                      NtfsReleasePaging(
                                                        v4,
                                                        v279,
                                                        v103,
                                                        ((unsigned __int8)P & 0x20) != 0);
                                                      LOBYTE(P) = (unsigned __int8)P & 0xDF;
                                                    }
                                                    v103 = *(_QWORD *)v247;
                                                  }
LABEL_1030:
                                                  if ( (_BYTE)v252 )
                                                  {
                                                    v4[2].LowPart &= ~0x800000u;
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                  if ( Context2 )
                                                  {
                                                    if ( (BYTE1(P) & 8) != 0 )
                                                      NtfsReleaseFcbEx((__int64)v4, *(_QWORD *)(v103 + 176), 0);
                                                    if ( (BYTE1(P) & 0x10) != 0 )
                                                    {
                                                      *(_QWORD *)(v4[17].QuadPart + 216) = 0LL;
                                                      *(_DWORD *)(v4[17].QuadPart + 4) &= ~2u;
                                                    }
                                                  }
                                                  v13 = Exception;
                                                  if ( NtfsStatusDebugFlags )
                                                  {
                                                    v226 = Exception < 0;
                                                    if ( !Exception )
                                                    {
LABEL_1049:
                                                      LOBYTE(v5) = !v226;
                                                      v15 = Context2;
                                                      v14 = Context2 == 0LL;
                                                      v244 = v5;
                                                      goto LABEL_20;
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
                                                        (__int64)Context,
                                                        Exception,
                                                        0x261426u);
                                                    }
                                                  }
                                                  v226 = v13 < 0;
                                                  goto LABEL_1049;
                                                }
                                                if ( *(_QWORD *)(v103 + 448) > *(_QWORD *)(v103 + 32) )
                                                {
                                                  if ( (BYTE1(P) & 8) != 0 )
                                                  {
                                                    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v103 + 176) + 104LL) + 64LL)) )
                                                    {
                                                      NtfsReleaseFcbEx(
                                                        (__int64)v4,
                                                        *(_QWORD *)(*(_QWORD *)v247 + 176LL),
                                                        0);
                                                      BYTE1(P) &= ~8u;
                                                    }
                                                    v103 = *(_QWORD *)v247;
                                                  }
                                                  NtfsAcquireExclusiveFcb((__int64)v4, v258, v103, 4);
                                                  v211 = *(_QWORD *)v247;
                                                  v212 = *(_QWORD *)(*(_QWORD *)v247 + 32LL);
                                                  if ( *(_QWORD *)(*(_QWORD *)v247 + 448LL) > v212
                                                    && (*(_BYTE *)(*(_QWORD *)v247 + 444LL)
                                                     || (*(_DWORD *)(*(_QWORD *)v247 + 496LL) & 1) != 0) )
                                                  {
                                                    *(_QWORD *)(*(_QWORD *)v247 + 448LL) = v212;
                                                    v211 = *(_QWORD *)v247;
                                                  }
                                                  NtfsReleaseFcbEx((__int64)v4, *(_QWORD *)(v211 + 176), 0);
                                                  v103 = *(_QWORD *)v247;
                                                }
                                                FsRtlAcquireHeaderMutex(v103 + 112, v103 + 152);
                                                HighPart = v4[1].HighPart;
                                                v214 = *(_QWORD *)v247;
                                                if ( (HighPart & 0x20000) != 0 )
                                                {
                                                  v215 = v273;
                                                  if ( *(_QWORD *)(*(_QWORD *)v247 + 32LL) == *(_QWORD *)(v273 + 24) )
                                                  {
                                                    v4[1].HighPart = HighPart & 0xFFFDFFFF;
                                                    *(_QWORD *)(v215 + 24) = -1LL;
                                                    v214 = *(_QWORD *)v247;
                                                  }
                                                }
                                                v216 = (signed __int64 *)(v214 + 40);
                                                v217 = (unsigned __int64 *)(v214 + 32);
                                                if ( *(_QWORD *)(v214 + 40) <= *(_QWORD *)(v214 + 32) )
                                                {
LABEL_1011:
                                                  v222 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                                                  if ( v222 )
                                                  {
                                                    *(_QWORD *)(v222 + 8) = *(_QWORD *)(v214 + 32);
                                                    v214 = *(_QWORD *)v247;
                                                  }
                                                  FsRtlReleaseHeaderMutex(v214 + 112, v214 + 152);
                                                  v103 = *(_QWORD *)v247;
                                                  goto LABEL_1014;
                                                }
                                                v218 = *(_DWORD *)(v214 + 192);
                                                if ( (v218 & 0x200) != 0 )
                                                {
                                                  v218 = *(_DWORD *)(v214 + 192);
                                                  v214 = *(_QWORD *)v247;
                                                  v4 = (LARGE_INTEGER *)Context;
                                                }
                                                if ( (v218 & 0x20000) != 0 )
                                                {
                                                  v219 = *(_QWORD *)(v214 + 448);
                                                  v220 = *v217;
                                                  if ( v219 < (__int64)*v217 )
                                                  {
                                                    if ( (v218 & 0x200) != 0 )
                                                    {
                                                      v220 = *v217;
                                                      v4 = (LARGE_INTEGER *)Context;
                                                    }
                                                    *(_QWORD *)(v214 + 448) = v220;
                                                    goto LABEL_1009;
                                                  }
                                                  if ( *v216 > v220 )
                                                  {
                                                    if ( !*(_QWORD *)(*(_QWORD *)(v214 + 280) + 16LL)
                                                      || v220 == 0x7FFFFFFFFFFFFFFFLL )
                                                    {
                                                      v221 = *v217;
                                                      if ( (v218 & 0x200) != 0 && v219 != v220 )
                                                      {
                                                        v221 = *v217;
                                                        v4 = (LARGE_INTEGER *)Context;
                                                      }
                                                      goto LABEL_1008;
                                                    }
                                                    if ( (__int64)((v220 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v219 )
                                                    {
                                                      if ( (v218 & 0x200) != 0 )
                                                      {
                                                        v220 = *v217;
                                                        v4 = (LARGE_INTEGER *)Context;
                                                      }
                                                      v221 = (v220 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_1008:
                                                      *(_QWORD *)(v214 + 448) = v221;
LABEL_1009:
                                                      v214 = *(_QWORD *)v247;
                                                    }
                                                  }
                                                }
                                                *(_QWORD *)(v214 + 40) = *(_QWORD *)(v214 + 32);
                                                v214 = *(_QWORD *)v247;
                                                goto LABEL_1011;
                                              }
                                              NtfsCleanupTransaction((__int64)v4, IoAtEof, 0);
LABEL_958:
                                              v103 = *(_QWORD *)v247;
                                              goto LABEL_959;
                                            }
LABEL_870:
                                            if ( (*(_DWORD *)(v103 + 192) & 8) == 0 )
                                              BYTE1(P) = (16 * *(_BYTE *)v109) ^ (BYTE1(P) ^ (16 * *(_BYTE *)v109)) & 0x7F;
                                            if ( !*((_QWORD *)FileObject + 6) )
                                            {
                                              if ( !(_BYTE)v248 )
                                              {
                                                NtfsLockFsRtlHeader((__int64)v4, v103);
                                                v103 = *(_QWORD *)v247;
                                              }
                                              if ( *(_QWORD *)(v103 + 32) > *(_QWORD *)(v103 + 24) )
                                              {
                                                NtfsAttachCorruption_BadOrOrphanFRS(
                                                  (_DWORD)v4,
                                                  2,
                                                  2494690,
                                                  0,
                                                  v258 + 8,
                                                  v258,
                                                  0);
                                                NtfsAttachRepairInfoPriv(v4, 256LL, 0LL, 0xA7002610E2LL);
                                                v237 = Context;
                                                if ( NtfsStatusDebugFlags )
                                                  NtfsStatusTraceAndDebugInternal(
                                                    (__int64)Context,
                                                    0xC0000102,
                                                    0x2610E2u);
                                                NtfsRaiseStatusInternal(
                                                  (__int64)v237,
                                                  -1073741566,
                                                  v258 + 8,
                                                  v258,
                                                  2494690LL);
                                              }
                                              NtfsInitializeCacheMap(
                                                (__int64)v4,
                                                (__int64)FileObject,
                                                v103 + 24,
                                                0,
                                                v103);
                                              NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                              if ( !(_BYTE)v248 )
                                                NtfsUnlockFsRtlHeader(v4, *(_QWORD *)v247);
                                              CcSetReadAheadGranularity(FileObject, 0x10000u);
                                              CcSetParallelFlushFile(FileObject, 1u);
                                              v103 = *(_QWORD *)v247;
                                            }
                                            if ( (BYTE1(P) & 0x40) != 0 && (v6 & 4) == 0 )
                                            {
                                              v187 = *(_BYTE *)(v103 + 4) & 0x20;
                                              if ( !v187
                                                || (v188 = *(_QWORD *)(v103 + 512)) == 0
                                                || (v189 = 1, (*(_DWORD *)(v188 + 24) & 0x800) == 0) )
                                              {
                                                v189 = 0;
                                              }
                                              if ( (v4[3].QuadPart & 0x20000000000LL) != 0
                                                || v187
                                                && (v190 = *(_QWORD *)(v103 + 512)) != 0
                                                && (*(_DWORD *)(v190 + 24) & 0x800) != 0 )
                                              {
                                                v191 = 0LL;
                                              }
                                              else
                                              {
                                                v191 = Context2;
                                              }
                                              IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                                          v4,
                                                          FileObject,
                                                          v102,
                                                          (LARGE_INTEGER)FileOffset.QuadPart,
                                                          BytesToWrite,
                                                          v191,
                                                          v189,
                                                          0);
                                              Exception = IoAtEof;
                                              v103 = *(_QWORD *)v247;
                                              if ( IoAtEof < 0 )
                                                goto LABEL_455;
                                            }
                                            if ( ((unsigned __int8)P & 0x40) != 0 && (*v109 & 0x100) == 0 )
                                            {
                                              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v103 + 176)
                                                                                           + 112LL));
                                              LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                                              v103 = *(_QWORD *)v247;
                                            }
                                            v104 = *(_QWORD *)v260;
                                            if ( (_BYTE)v248 )
                                            {
                                              v289 = *(struct _CC_FILE_SIZES *)(v103 + 24);
                                              if ( *(__int64 *)v261 > *(_QWORD *)(v103 + 32) )
                                              {
                                                v289.FileSize.QuadPart = *(_QWORD *)v261;
                                                *(_DWORD *)(*(_QWORD *)v260 + 80LL) |= 0x2000u;
                                                v103 = *(_QWORD *)v247;
                                              }
                                              NtfsSetBothCacheSizes((__int64)v4, FileObject, &v289, v103);
                                              if ( (BYTE1(P) & 0x10) != 0 )
                                                *(_QWORD *)(**(_QWORD **)v263 + 216LL) = &v289.FileSize;
                                              v103 = *(_QWORD *)v247;
                                              if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x20000) == 0 )
                                              {
                                                v192 = (_QWORD *)(*(_QWORD *)v247 + 40LL);
                                                v193 = *(_QWORD *)(*(_QWORD *)v247 + 40LL);
                                                v194 = *(_QWORD *)(*(_QWORD *)v247 + 448LL);
                                                if ( v193 <= v194 )
                                                {
                                                  v192 = (_QWORD *)(*(_QWORD *)v247 + 448LL);
                                                  v276 = *(_QWORD *)v247 + 448LL;
                                                }
                                                else
                                                {
                                                  v276 = *(_QWORD *)v247 + 40LL;
                                                }
                                                if ( v193 <= v194 )
                                                  v193 = v194;
                                                if ( FileOffset.QuadPart > v193 )
                                                {
                                                  if ( FileOffset.QuadPart - v193 > 0x400000 && BytesToWrite <= 8 )
                                                  {
                                                    v277 = 0;
                                                    v195 = BytesToWrite;
                                                    v196 = NtfsMapUserBuffer((__int64)Context2, 16);
                                                    v197 = memcmp(v196, &NtfsLarge0, (unsigned int)v195);
                                                    v277 = v197 == 0;
                                                    if ( !v197 )
                                                    {
                                                      *(_QWORD *)(v4[25].QuadPart + 80) = 4LL;
                                                      LOBYTE(P) = (unsigned __int8)P | 1;
                                                      *((_QWORD *)Context2 + 7) = v195;
                                                      IoAtEof = 0;
                                                      Exception = 0;
LABEL_911:
                                                      v103 = *(_QWORD *)v247;
                                                      goto LABEL_912;
                                                    }
                                                    LODWORD(v103) = v247[0];
                                                  }
                                                  if ( !(unsigned __int8)NtfsZeroData(
                                                                           (_DWORD)v4,
                                                                           v103,
                                                                           FileObject,
                                                                           FileOffset.QuadPart - *v192,
                                                                           0LL,
                                                                           0LL) )
                                                    NtfsRaiseStatusInternal(
                                                      (__int64)Context,
                                                      -1073741608,
                                                      0,
                                                      0,
                                                      2494992LL);
                                                  v103 = *(_QWORD *)v247;
                                                }
                                              }
                                            }
                                            if ( *(_DWORD *)(v103 + 436) )
                                            {
                                              v199 = *(_DWORD *)(v103 + 496);
                                              if ( (v199 & 0x40000) == 0 )
                                              {
                                                if ( (v199 & 0x2000) == 0 )
                                                {
                                                  NtfsAcquireExclusiveScbEx(v4, v103, 0);
                                                  BYTE1(P) |= 8u;
                                                  Exception = NtfsEnforceReservation((__int64)v4, *(__int64 *)v247);
                                                  if ( Exception < 0 )
                                                  {
                                                    v238 = Exception;
                                                    if ( NtfsStatusDebugFlags
                                                      && (unsigned int)Exception < 0xFFFFFFED
                                                      && Exception != -1073741802
                                                      && (unsigned int)(Exception + 2147483643) > 1
                                                      && Exception != -1073741807
                                                      && Exception != -1073741608 )
                                                    {
                                                      NtfsStatusTraceAndDebugInternal(
                                                        (__int64)Context,
                                                        Exception,
                                                        0x261233u);
                                                    }
                                                    NtfsRaiseStatusInternal((__int64)Context, v238, 0, 0, 2495027LL);
                                                  }
                                                  NtfsReleaseFcbEx((__int64)v4, *(_QWORD *)(*(_QWORD *)v247 + 176LL), 0);
                                                  BYTE1(P) &= ~8u;
                                                  v103 = *(_QWORD *)v247;
                                                }
                                                if ( !NtfsReserveClusters(
                                                        (__int64)v4,
                                                        v103,
                                                        FileOffset.QuadPart,
                                                        BytesToWrite,
                                                        0) )
                                                {
                                                  v239 = Context;
                                                  if ( NtfsStatusDebugFlags )
                                                    NtfsStatusTraceAndDebugInternal(
                                                      (__int64)Context,
                                                      0xC000007F,
                                                      0x26123Cu);
                                                  NtfsRaiseStatusInternal((__int64)v239, -1073741697, 0, 0, 2495036LL);
                                                }
                                              }
                                            }
                                            if ( (v4[3].QuadPart & 0x20000000000LL) != 0 )
                                            {
                                              v203 = (NTSTATUS *)((char *)Context2 + 48);
                                              CcPrepareMdlWrite(
                                                FileObject,
                                                &FileOffset,
                                                BytesToWrite,
                                                (PMDL *)Context2 + 1,
                                                (PIO_STATUS_BLOCK)Context2 + 3);
                                              IoAtEof = *v203;
                                              Exception = *v203;
                                            }
                                            else
                                            {
                                              v200 = NtfsMapUserBuffer((__int64)Context2, 16);
                                              *(_QWORD *)v269 = v200;
                                              if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                                              {
                                                v4[2].LowPart |= 0x800000u;
                                                LOBYTE(v252) = 1;
                                              }
                                              if ( !(unsigned __int8)CcCopyWriteEx(
                                                                       FileObject,
                                                                       &FileOffset,
                                                                       BytesToWrite,
                                                                       *(_BYTE *)v109 & 1,
                                                                       v200,
                                                                       *((_QWORD *)Context2 + 19)) )
                                                NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2495073LL);
                                              v201 = v4[2].HighPart;
                                              if ( v201 < 0 )
                                              {
                                                if ( !NtfsStatusDebugFlags
                                                  || (unsigned int)v201 >= 0xFFFFFFED
                                                  || v201 == -1073741802
                                                  || (unsigned int)(v201 + 2147483643) <= 1
                                                  || v201 == -1073741807
                                                  || v201 == -1073741608 )
                                                {
                                                  v240 = Context;
                                                }
                                                else
                                                {
                                                  v240 = Context;
                                                  NtfsStatusTraceAndDebugInternal((__int64)Context, v201, 0x261265u);
                                                }
                                                NtfsRaiseStatusInternal((__int64)v240, v4[2].HighPart, 0, 0, 2495077LL);
                                              }
                                              if ( (_BYTE)v252 )
                                              {
                                                v4[2].LowPart &= ~0x800000u;
                                                LOBYTE(v252) = 0;
                                              }
                                              v202 = Context2;
                                              *((_DWORD *)Context2 + 12) = 0;
                                              v202[7] = BytesToWrite;
                                              IoAtEof = 0;
                                              Exception = 0;
                                            }
                                            v103 = *(_QWORD *)v247;
                                            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 184LL) + 4LL) & 0x4000000) == 0
                                              || BytesToWrite < 0x10000 )
                                            {
                                              goto LABEL_912;
                                            }
                                            IoStatus = 0LL;
                                            CcFlushCache(
                                              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v247 + 280LL) + 16LL),
                                              &FileOffset,
                                              BytesToWrite,
                                              &IoStatus);
                                            v204 = v4[2].HighPart;
                                            if ( v204 < 0 )
                                            {
                                              if ( !NtfsStatusDebugFlags
                                                || (unsigned int)v204 >= 0xFFFFFFED
                                                || v204 == -1073741802
                                                || (unsigned int)(v204 + 2147483643) <= 1
                                                || v204 == -1073741807
                                                || v204 == -1073741608 )
                                              {
                                                v241 = Context;
                                              }
                                              else
                                              {
                                                v241 = Context;
                                                NtfsStatusTraceAndDebugInternal((__int64)Context, v204, 0x2612BCu);
                                              }
                                              NtfsRaiseStatusInternal((__int64)v241, v4[2].HighPart, 0, 0, 2495164LL);
                                            }
                                            if ( IoStatus.Status < 0 )
                                            {
                                              Status = IoStatus.Status;
                                              if ( NtfsStatusDebugFlags
                                                && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                                                && IoStatus.Status < 0xFFFFFFED
                                                && IoStatus.Status != -1073741802
                                                && (unsigned int)(IoStatus.Status + 2147483643) > 1
                                                && IoStatus.Status != -1073741807
                                                && IoStatus.Status != -1073741608 )
                                              {
                                                NtfsStatusTraceAndDebugInternal(
                                                  (__int64)Context,
                                                  IoStatus.Status,
                                                  0x2612C0u);
                                                Status = IoStatus.Status;
                                              }
                                              NtfsRaiseStatusInternal((__int64)Context, Status, 0, 0, 2495168LL);
                                            }
                                            goto LABEL_911;
                                          }
                                          v167 = v166.QuadPart - FileOffset.QuadPart;
                                          v284 = v166.QuadPart - FileOffset.QuadPart;
                                        }
                                        v102 = *(void **)v259;
                                        IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                                    v4,
                                                    FileObject,
                                                    *(_QWORD *)v259,
                                                    (LARGE_INTEGER)FileOffset.QuadPart,
                                                    v167,
                                                    Context2,
                                                    1,
                                                    0);
                                        Exception = IoAtEof;
                                        v103 = *(_QWORD *)v247;
                                        goto LABEL_786;
                                      }
                                      if ( (*(_DWORD *)(v103 + 192) & 8) != 0 )
                                      {
                                        *(_DWORD *)Retrying = BytesToWrite;
                                        if ( !NtfsAddAllocationForResidentWrite(
                                                (__int64)v4,
                                                (__int64)Context2,
                                                (__int64)FileObject,
                                                v103,
                                                FileOffset.QuadPart,
                                                *(SIZE_T *)Retrying,
                                                ((unsigned __int8)P & 2) != 0,
                                                (BYTE1(P) & 0x40) != 0) )
                                        {
LABEL_770:
                                          NtfsCheckpointCurrentTransaction(v4);
                                          NtfsReleaseExclusiveFcbList((__int64)v4);
                                          NtfsReleaseSharedResources((__int64)v4);
                                          BYTE1(P) &= ~8u;
                                          v103 = *(_QWORD *)v247;
                                          goto LABEL_771;
                                        }
                                        v103 = *(_QWORD *)v247;
                                      }
                                      if ( *(__int64 *)v261 > *(_QWORD *)(v103 + 24) )
                                        NtfsAddAllocationForNonResidentWrite(
                                          (_DWORD)v4,
                                          (_DWORD)FileObject,
                                          v103,
                                          v264,
                                          FileOffset.QuadPart,
                                          *(__int64 *)v261);
                                      goto LABEL_770;
                                    }
                                    NtfsPostUsnChangeWithOverrideOption(
                                      (int)v4,
                                      v103,
                                      FileOffset.QuadPart,
                                      BytesToWrite,
                                      0LL);
LABEL_676:
                                    v103 = *(_QWORD *)v247;
                                    goto LABEL_677;
                                  }
                                  v74 = *(_QWORD *)v247;
                                }
                              }
                            }
                          }
                          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v74 + 176) + 112LL));
                          LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
                          goto LABEL_596;
                        }
                        v129 = NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v247 + 176LL));
                        v74 = *(_QWORD *)v247;
                        if ( !v129 )
                        {
                          v125 = (char)P;
                          goto LABEL_581;
                        }
                      }
                    }
                    NtfsReleasePagingResourcePriv(v4, v74);
                    v122 = *(_QWORD *)v247;
                  }
                }
                v125 = ((unsigned __int8)P ^ (16 * NtfsAcquirePagingResourceExclusive(v4, v122, 0LL))) & 0x10 ^ (unsigned __int8)P | 0x40;
                LOBYTE(P) = v125;
                goto LABEL_580;
              }
              goto LABEL_551;
            }
            ++*(_QWORD *)(v73 + 336);
            *(_QWORD *)(v73 + 344) += v38;
            v81 = *(__int64 **)v263;
            if ( v4 == **(LARGE_INTEGER ***)v263 )
            {
              ++*(_DWORD *)(v73 + 356);
            }
            else if ( *(_QWORD *)(**(_QWORD **)v263 + 192LL) )
            {
              ++*(_DWORD *)(v73 + 352);
            }
            else
            {
              ++*(_DWORD *)(v73 + 360);
              v82 = *(_BYTE *)(*v81 + 28);
              if ( v82 )
              {
                switch ( v82 )
                {
                  case 4:
                    ++*(_DWORD *)(v73 + 364);
                    break;
                  case 6:
                    ++*(_DWORD *)(v73 + 372);
                    break;
                  case 9:
                    ++*(_DWORD *)(v73 + 376);
                    break;
                }
              }
              else
              {
                ++*(_DWORD *)(v73 + 368);
              }
            }
          }
        }
        else
        {
          v4 = (LARGE_INTEGER *)Context;
          if ( *(_DWORD *)(*(_QWORD *)v247 + 248LL) == 128 )
          {
            ++*(_QWORD *)(v73 + 32);
            *(_QWORD *)(v73 + 40) += v38;
          }
          else
          {
            ++*(_QWORD *)(v73 + 400);
            *(_QWORD *)(v73 + 408) += v38;
          }
        }
      }
      v74 = *(_QWORD *)v247;
      goto LABEL_379;
    }
    v45 = *(_QWORD *)v247;
    if ( !*(_BYTE *)(*(_QWORD *)v247 + 444LL) || *(_QWORD *)(*(_QWORD *)v247 + 272LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0
        || (v46 = *(_QWORD *)(*(_QWORD *)v247 + 176LL), (v47 = *(_QWORD *)(v46 + 320)) != 0) && *(_QWORD *)(v47 + 24)
        || (*(_DWORD *)(v46 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(P) = ((unsigned __int8)P ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v4, *(_QWORD *)v247, 0LL))) & 0x10 ^ (unsigned __int8)P;
        if ( ((unsigned __int8)P & 0x10) == 0 )
          goto LABEL_177;
        if ( !*(_BYTE *)(*(_QWORD *)v247 + 444LL) || *(_QWORD *)(*(_QWORD *)v247 + 272LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0 )
            goto LABEL_177;
          v48 = *(_QWORD *)(*(_QWORD *)v247 + 176LL);
          v49 = *(_QWORD *)(v48 + 320);
          if ( v49 )
          {
            if ( *(_QWORD *)(v49 + 24) )
              goto LABEL_177;
          }
          v50 = *(_DWORD *)(v48 + 4);
          if ( (v50 & 0x20100) != 0
            || (v50 & 0x20000000) == 0
            && ((v50 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
          {
            goto LABEL_177;
          }
        }
        NtfsReleasePagingResourcePriv(v4, *(_QWORD *)v247);
        v45 = *(_QWORD *)v247;
      }
    }
    LOBYTE(P) = (unsigned __int8)P & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v4, v45, 0LL) & 1 | 4));
LABEL_177:
    if ( ((unsigned __int8)P & 0x10) == 0 )
    {
      LOBYTE(P) = (unsigned __int8)P & 0xBF;
      *((_QWORD *)Context2 + 7) = 0LL;
      v18 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260552u);
      NtfsPreWriteReturn(Context, *(_QWORD *)v247, 0LL, &P);
      v19 = Context;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000054, 0x260555u);
        v21 = IoStatus.Pointer == 0LL;
        goto LABEL_49;
      }
      goto LABEL_122;
    }
    if ( ((unsigned __int8)P & 0x40) != 0
      && (!*(_BYTE *)(*(_QWORD *)v247 + 444LL) || *(_QWORD *)(*(_QWORD *)v247 + 272LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v247 + 192LL) & 0x10) == 0
        || (v51 = *(_QWORD *)(*(_QWORD *)v247 + 176LL), (v52 = *(_QWORD *)(v51 + 320)) != 0) && *(_QWORD *)(v52 + 24)
        || (v53 = *(_DWORD *)(v51 + 4), (v53 & 0x20100) != 0)
        || (v53 & 0x20000000) == 0
        && ((v53 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v247 + 176LL) + 112LL));
        LOBYTE(P) = (unsigned __int8)P & 0x3F | 0x80;
      }
    }
    goto LABEL_193;
  }
  v227 = Context;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000010, 0x260303u);
  LOBYTE(v8) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v227, (__int64)Context2, -1073741808, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x260304u);
  return 3221225488LL;
}
