/*
 * XREFs of NtfsCommonCleanup
 * Callers:
 *     NtfsCommonCleanupCallout
 *     NtfsFsdCleanup
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedLinkRemove
 *     NtfsBypassIoDisableCore
 *     NtfsChangeAttributeValue
 *     NtfsCheckLastAccess
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupExceptionFilter
 *     NtfsClearSfioReservation
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCompleteCleanupRequest
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDecrementCleanupCounts
 *     NtfsDecrementScbCloseCount
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDereferenceMftView
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindMatchingLcbPair
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushVolume
 *     NtfsGetNextChildScb
 *     NtfsGetNextParentLcb
 *     NtfsGetTunneledData
 *     NtfsIoCallSelf
 *     NtfsIsDaxTranslationBlocked
 *     NtfsIsFileStillValid
 *     NtfsIsLinkDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPerformDismountOnVcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPurgeLogFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRemoveShareAccess
 *     NtfsRenameToPrivateDir
 *     NtfsReportDirNotify
 *     NtfsSendBeginDismountEvent
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfCantFlushDefaultReaderImageSection
 *     TxfCurrentWritableVersion
 *     TxfDeleteFile
 *     TxfDereferenceTxfVscb
 *     TxfLogFcbInfoRecord
 *     TxfMarkRmForShutdown
 *     TxfOverwriteAttribute
 *     TxfQueueDelayedRmWorkItem
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfSetupTransactionContextFromCcb
 *     TxfUnmarkObjectAsClfsLog
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdi
  volatile signed __int32 *v4; // r13
  _FILE_OBJECT *v5; // rbx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rdx
  LARGE_INTEGER v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r15
  _QWORD *v11; // r14
  BOOLEAN v12; // bl
  unsigned int i; // ecx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  BOOLEAN v17; // bl
  unsigned int j; // ecx
  _QWORD *v19; // rax
  _QWORD *v20; // r14
  __int64 v21; // rax
  _QWORD *v22; // r15
  unsigned int v23; // edi
  unsigned int v24; // r14d
  __int64 v25; // rbx
  _QWORD *NextChildScb; // rax
  int v27; // r8d
  int v28; // r9d
  _QWORD *v29; // rdx
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  int v35; // r8d
  __int64 v37; // r8
  __int64 v38; // rdx
  unsigned int *v39; // rcx
  unsigned int *v40; // rcx
  _QWORD *v41; // rax
  unsigned int v42; // ecx
  char v43; // dl
  __int64 v44; // r8
  int v45; // ebx
  __int64 v46; // r10
  __int64 *v47; // rcx
  _QWORD *v48; // rax
  int v49; // ebx
  _QWORD *v50; // rbx
  int v51; // eax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rax
  char v55; // al
  __int64 v56; // rbx
  __int64 v57; // rdx
  int v58; // eax
  _QWORD *v59; // r15
  _QWORD *v60; // rax
  int v61; // ecx
  unsigned int *v62; // r12
  _QWORD *v63; // r15
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  _WORD *v66; // rbx
  __int64 v67; // rcx
  unsigned int *v68; // rcx
  unsigned int *v69; // rcx
  _WORD *v70; // rbx
  __int64 v71; // rcx
  ULONG v72; // eax
  NTSTATUS v73; // eax
  int v74; // edx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rax
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rax
  char v81; // al
  PLARGE_INTEGER v82; // rdx
  ULONG LowPart; // eax
  PLARGE_INTEGER v84; // r10
  _QWORD *NextParentLcb; // rax
  __int64 v86; // r8
  __int64 v87; // rbx
  int v88; // r8d
  __int64 v90; // r8
  __int64 Scb; // rdx
  int v92; // r12d
  __int64 v93; // r8
  char v94; // al
  int v95; // edx
  __int64 v96; // rcx
  ULONG v97; // eax
  _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER v100; // rax
  LARGE_INTEGER v101; // rcx
  char v102; // al
  unsigned int *v103; // r15
  _QWORD *v104; // rdx
  _QWORD *v105; // r9
  PVOID v106; // r8
  bool v107; // zf
  _QWORD *v108; // rax
  _QWORD *k; // rcx
  __int64 v110; // r8
  __int64 v111; // rbx
  int v112; // r8d
  __int64 v114; // r8
  __int64 v115; // rdx
  char v116; // al
  int v117; // eax
  char v118; // al
  _QWORD *MatchingLcbPair; // rax
  _QWORD *v120; // rdx
  __int64 *v121; // rcx
  int v122; // eax
  __int64 v123; // rbx
  __int64 v124; // rbx
  ULONG *v125; // rbx
  __int64 v126; // rcx
  PLARGE_INTEGER v127; // rdx
  LARGE_INTEGER v128; // rcx
  ULONG v129; // eax
  __int16 v130; // r15
  char v131; // al
  _DWORD *v132; // rax
  int v133; // r8d
  ULONG v134; // eax
  PLARGE_INTEGER v135; // rcx
  ULONG v136; // r8d
  LARGE_INTEGER v137; // rdx
  ULONG v138; // r8d
  signed __int64 QuadPart; // r10
  bool v140; // zf
  signed __int64 v141; // r9
  PLARGE_INTEGER v142; // rcx
  ULONG v143; // edx
  __int64 v144; // r8
  bool v145; // zf
  ULONG *v146; // rbx
  ULONG v147; // eax
  ULONG v148; // r9d
  LARGE_INTEGER v149; // r8
  __int64 v150; // rdx
  __int64 v151; // rbx
  PLARGE_INTEGER v152; // rax
  LARGE_INTEGER v153; // rcx
  ULONG v154; // edx
  LONG HighPart; // eax
  LARGE_INTEGER v156; // rax
  BOOLEAN CanFileBeTruncated; // al
  PSECTION_OBJECT_POINTERS *v158; // rax
  int v159; // ecx
  __int64 v160; // rdx
  int v161; // r8d
  char v162; // cl
  __int16 *v163; // r9
  __int64 v164; // r8
  char updated; // al
  int v166; // ecx
  int v167; // r8d
  int v168; // r8d
  int v169; // eax
  PLARGE_INTEGER v170; // rcx
  ULONG v171; // eax
  int v172; // r8d
  _QWORD *v173; // rcx
  __int64 v174; // r9
  __int64 v175; // r8
  __int64 v176; // rax
  _QWORD *v177; // rax
  _QWORD *v178; // rcx
  __int64 v179; // rdx
  int v180; // r8d
  __int64 v181; // rbx
  __int64 v182; // rcx
  __int64 *v183; // r12
  _IRP *v184; // rbx
  _QWORD *v185; // rax
  __int64 *v186; // rbx
  _QWORD *v187; // rdx
  __int64 v188; // rax
  LPCGUID ActivityIdThread; // rax
  _BYTE *v190; // rcx
  char v191; // dl
  int v192; // ecx
  __int64 v193; // rcx
  __int64 v194; // rax
  __int64 v195; // rcx
  int v196; // eax
  __int64 v197; // rax
  SECTION_OBJECT_POINTERS *v198; // rcx
  char v199; // bl
  __int64 v200; // rcx
  int v201; // ecx
  __int64 v202; // r8
  int v203; // eax
  NTSTATUS v204; // ebx
  __int64 v206; // rbx
  __int64 v207; // rbx
  __int64 v208; // rbx
  __int64 v209; // rbx
  __int64 v210; // rbx
  __int64 v211; // rbx
  __int64 v212; // rbx
  unsigned int v213; // edx
  unsigned int v214; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-448h]
  size_t v216; // [rsp+38h] [rbp-430h]
  int v217; // [rsp+70h] [rbp-3F8h]
  char v218; // [rsp+70h] [rbp-3F8h]
  char v219; // [rsp+70h] [rbp-3F8h]
  char v220; // [rsp+70h] [rbp-3F8h]
  char v221; // [rsp+70h] [rbp-3F8h]
  char v222; // [rsp+70h] [rbp-3F8h]
  PLARGE_INTEGER v223; // [rsp+78h] [rbp-3F0h] BYREF
  _QWORD *v224; // [rsp+80h] [rbp-3E8h] BYREF
  unsigned int v225; // [rsp+88h] [rbp-3E0h]
  _DWORD v226[3]; // [rsp+8Ch] [rbp-3DCh] BYREF
  int v227[2]; // [rsp+98h] [rbp-3D0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3C8h] BYREF
  _QWORD *v229; // [rsp+A8h] [rbp-3C0h]
  char v230; // [rsp+B0h] [rbp-3B8h]
  __int64 v231; // [rsp+B8h] [rbp-3B0h] BYREF
  char v232; // [rsp+C0h] [rbp-3A8h]
  __int64 v233; // [rsp+C8h] [rbp-3A0h]
  BOOLEAN v234; // [rsp+D0h] [rbp-398h]
  BOOLEAN v235; // [rsp+D1h] [rbp-397h]
  char v236; // [rsp+D2h] [rbp-396h]
  char v237; // [rsp+D3h] [rbp-395h]
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-390h]
  int v239; // [rsp+E0h] [rbp-388h]
  _QWORD *v240; // [rsp+E8h] [rbp-380h]
  char v241; // [rsp+F0h] [rbp-378h] BYREF
  bool v242; // [rsp+F1h] [rbp-377h] BYREF
  char v243[6]; // [rsp+F2h] [rbp-376h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-370h]
  _QWORD *v245; // [rsp+100h] [rbp-368h] BYREF
  bool v246; // [rsp+108h] [rbp-360h] BYREF
  __int64 Fcb; // [rsp+110h] [rbp-358h]
  ULONG *p_Flags; // [rsp+118h] [rbp-350h]
  _WORD *v249; // [rsp+120h] [rbp-348h]
  int v250; // [rsp+128h] [rbp-340h]
  int v251; // [rsp+12Ch] [rbp-33Ch]
  _QWORD *Lcb; // [rsp+130h] [rbp-338h]
  volatile signed __int32 *v253; // [rsp+138h] [rbp-330h]
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-328h]
  __int128 v255; // [rsp+150h] [rbp-318h] BYREF
  __int128 v256; // [rsp+160h] [rbp-308h]
  __int128 v257; // [rsp+170h] [rbp-2F8h]
  __int128 v258; // [rsp+180h] [rbp-2E8h]
  __int128 v259; // [rsp+190h] [rbp-2D8h]
  __int64 v260; // [rsp+1A0h] [rbp-2C8h]
  unsigned int v261; // [rsp+1B0h] [rbp-2B8h]
  unsigned int v262; // [rsp+1B4h] [rbp-2B4h]
  int v263; // [rsp+1B8h] [rbp-2B0h]
  int v264; // [rsp+1BCh] [rbp-2ACh]
  int v265; // [rsp+1C0h] [rbp-2A8h]
  ULONG_PTR *p_Information; // [rsp+1C8h] [rbp-2A0h]
  _QWORD *v267; // [rsp+1D0h] [rbp-298h]
  unsigned int v268; // [rsp+1D8h] [rbp-290h]
  unsigned int v269; // [rsp+1DCh] [rbp-28Ch]
  PSECTION_OBJECT_POINTERS *p_SectionObjectPointer; // [rsp+1E0h] [rbp-288h]
  LONGLONG *v271; // [rsp+1E8h] [rbp-280h]
  unsigned int v272; // [rsp+1F0h] [rbp-278h]
  ULONGLONG v273; // [rsp+1F8h] [rbp-270h] BYREF
  LARGE_INTEGER v274; // [rsp+200h] [rbp-268h] BYREF
  __int64 v275; // [rsp+208h] [rbp-260h]
  _QWORD Buffer[2]; // [rsp+210h] [rbp-258h] BYREF
  __int128 v277; // [rsp+220h] [rbp-248h] BYREF
  __int128 v278; // [rsp+230h] [rbp-238h] BYREF
  __int128 v279; // [rsp+240h] [rbp-228h] BYREF
  __int64 v280; // [rsp+250h] [rbp-218h]
  _QWORD *v281; // [rsp+258h] [rbp-210h]
  _QWORD *v282; // [rsp+260h] [rbp-208h]
  _IO_STATUS_BLOCK v283; // [rsp+338h] [rbp-130h] BYREF
  _QWORD ShortName[27]; // [rsp+350h] [rbp-118h] BYREF
  __int128 v285; // [rsp+428h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)&v226[1] = a1;
  Irp = a2;
  v225 = 0;
  v251 = 0;
  *(_QWORD *)v227 = 0LL;
  v224 = 0LL;
  v223 = 0LL;
  FsContext = 0LL;
  v245 = 0LL;
  v231 = 0LL;
  Fcb = 0LL;
  v233 = 0LL;
  v4 = 0LL;
  v253 = 0LL;
  Lcb = 0LL;
  v249 = 0LL;
  v240 = 0LL;
  v255 = 0LL;
  v256 = 0LL;
  v257 = 0LL;
  v258 = 0LL;
  v259 = 0LL;
  v260 = 0LL;
  TruncateSize = 0LL;
  v274.QuadPart = 0LL;
  LOBYTE(v226[0]) = 0;
  memset(ShortName, 0, 0xC0uLL);
  v217 = 12;
  p_Information = &a2->IoStatus.Information;
  a2->IoStatus.Information = 2LL;
  ShortName[1] = &ShortName[4];
  ShortName[3] = &ShortName[7];
  LODWORD(ShortName[0]) = 1572864;
  LODWORD(ShortName[2]) = 3407872;
  v5 = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FileObject = v5;
  v239 = NtfsDecodeFileObject(v3, (__int64)v5, (__int64)v227, &v224, (__int64)&v223, (__int64)&FsContext, 0);
  if ( ((v239 - 1) & 0xFFFFFFFB) != 0 )
  {
    p_SectionObjectPointer = &v5->SectionObjectPointer;
    SectionObjectPointer = v5->SectionObjectPointer;
    if ( SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(v223[35].QuadPart + 16) && v223[31].LowPart == 128 )
    {
      if ( SectionObjectPointer[1].ImageSectionObject
        || (v7 = v223[64], v7.QuadPart)
        && (v8 = *(_QWORD **)(v7.QuadPart + 112)) != 0LL
        && SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*v8 + 16LL) )
      {
        BYTE2(v217) = 64;
      }
    }
    BYTE1(v217) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C00A81B8 & 0x10000000) != 0 )
    {
      LOBYTE(v217) = 8;
      if ( *((_QWORD *)FsContext + 10) )
      {
        LOBYTE(v217) = 0;
      }
    }
    v9 = *(_QWORD *)v227;
    if ( v239 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 2) != 0
        && (_FILE_OBJECT *)(*(_QWORD *)(*(_QWORD *)v227 + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
      {
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)v3, *(__int64 *)v227, 82);
          LOBYTE(v217) = v217 | 1;
          v9 = *(_QWORD *)v227;
        }
        NtfsAcquireExclusiveVcb(v3, v9, 1);
LABEL_22:
        v10 = v224;
        if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x8000823) == 1 && (*((_DWORD *)v224 + 1) & 0x80u) == 0 )
        {
          BYTE2(v217) |= 8u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x2000020) != 0 || (*((_DWORD *)v224 + 1) & 0x8000000) != 0 )
        {
          BYTE2(v217) |= 0x10u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x4000000) != 0 )
        {
          BYTE1(v217) |= 8u;
        }
        if ( v224[14] )
        {
          v11 = 0LL;
          v12 = 0;
          v234 = 0;
          if ( *(_WORD *)v224 == 1794 )
          {
            v11 = v224;
          }
          else if ( v224[2] )
          {
            v11 = (_QWORD *)v224[22];
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, (__int64)v11) )
            {
              if ( v12 )
              {
                ExReleaseResourceLite((PERESOURCE)v11[14]);
                v234 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(v11[12] + 10752LL), Executive, 0, 0, 0LL);
            }
            else if ( v12 )
            {
              v261 = 0;
              for ( i = 0; ; ++i )
              {
                v261 = i;
                if ( i >= 2 )
                {
                  break;
                }
                v14 = v3 + 8LL * i;
                v15 = *(_QWORD **)(v14 + 40);
                if ( !v15 || v15 == v10 )
                {
                  goto LABEL_64;
                }
              }
              goto LABEL_65;
            }
            v12 = ExAcquireResourceExclusiveLite((PERESOURCE)v11[14], 1u);
            v234 = v12;
            if ( !v12 )
            {
              goto LABEL_65;
            }
          }
        }
        NtfsAcquireExclusiveFcb(v3, v223[22].QuadPart, (__int64)v223, 8);
        if ( v224[14] )
        {
          NtfsReleaseFcbEx(v3, v223[22].QuadPart, 0);
          v10 = v224;
          v16 = 0LL;
          v17 = 0;
          v235 = 0;
          if ( *(_WORD *)v224 == 1794 )
          {
            v16 = v224;
          }
          else if ( v224[2] )
          {
            v16 = (_QWORD *)v224[22];
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, (__int64)v16) )
            {
              if ( v17 )
              {
                ExReleaseResourceLite((PERESOURCE)v16[14]);
                v235 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(v16[12] + 10752LL), Executive, 0, 0, 0LL);
            }
            else if ( v17 )
            {
              v262 = 0;
              for ( j = 0; ; ++j )
              {
                v262 = j;
                if ( j >= 2 )
                {
                  goto LABEL_65;
                }
                v14 = v3 + 8LL * j;
                v19 = *(_QWORD **)(v14 + 40);
                if ( !v19 || v19 == v10 )
                {
                  break;
                }
              }
LABEL_64:
              *(_QWORD *)(v14 + 40) = v10;
LABEL_65:
              NtfsAcquireExclusiveFcb(v3, v223[22].QuadPart, (__int64)v223, 8);
              break;
            }
            v17 = ExAcquireResourceExclusiveLite((PERESOURCE)v16[14], 1u);
            v235 = v17;
            if ( !v17 )
            {
              goto LABEL_65;
            }
          }
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 256);
          --v223[54].LowPart;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --v223[66].LowPart;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x8000);
        }
        p_Flags = &FileObject->Flags;
        if ( (FileObject->Flags & 0x800000) != 0 )
        {
          NtfsBypassIoDisableCore(v3, (__int64)FileObject);
        }
        v20 = (_QWORD *)*((_QWORD *)FsContext + 9);
        v229 = v20;
        v267 = v20;
        v245 = v20;
        if ( v20 )
        {
          if ( (*((_DWORD *)v20 + 1) & 2) != 0 )
          {
            v20 = 0LL;
            v229 = 0LL;
            v245 = 0LL;
            ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
          }
          else
          {
            v21 = v20[3];
            v231 = v21;
            if ( v21 )
            {
              Fcb = *(_QWORD *)(v21 + 176);
            }
          }
        }
        v22 = v20;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v239 == 2 )
        {
          TxfUnmarkObjectAsClfsLog((__int64)v223, (__int64)FsContext);
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v23 = 0;
          v268 = 0;
          v263 = 0;
          v24 = 0;
          v269 = 0;
          v264 = 0;
          v25 = 0LL;
          *((_DWORD *)v224 + 1) &= ~0x40000000u;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 512);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 276LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb((__int64)v224, v25, 1);
            v25 = (__int64)NextChildScb;
            if ( !NextChildScb )
            {
              break;
            }
            v27 = 0;
            v263 = 0;
            v28 = 0;
            v264 = 0;
            v29 = (_QWORD *)NextChildScb[58];
            if ( v29 == NextChildScb + 58 )
            {
              v30 = 0LL;
            }
            else
            {
              v30 = v29 - 5;
            }
            while ( v30 )
            {
              if ( (v30[1] & 4) == 0 )
              {
                v263 = --v27;
              }
              if ( (*((_DWORD *)v30 + 1) & 0x80000) == 0 && !*(_WORD *)(v30[14] + 75LL) )
              {
                v264 = ++v28;
              }
              v31 = (_QWORD *)v30[5];
              v30 = 0LL;
              if ( NextChildScb + 58 != v31 )
              {
                v30 = v31 - 5;
              }
            }
            v23 += v27;
            v268 = v23;
            v24 += v28;
            v269 = v24;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v227 + 268LL), v23);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v227 + 264LL), v24);
          v20 = v229;
          v4 = v253;
          v3 = *(_QWORD *)&v226[1];
        }
        if ( (v217 & 0x80000) == 0 )
        {
LABEL_286:
          v281 = v20;
          v275 = v233;
          if ( v239 != 2 )
          {
            if ( v239 != 3 )
            {
              if ( v239 == 4 )
              {
                *p_Flags |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v237 = 0;
                  v236 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v227 + 6880LL), 1u);
                  v237 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
                  v236 = 1;
                  ClearFlagInterlocked((_DWORD *)FsContext + 1, 1024);
                  *(_DWORD *)(*(_QWORD *)v227 + 6984LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)v227 + 7008LL) = 0LL;
                  if ( !--dword_1C00A7F50 )
                  {
                    NtfsSendGlobalCorruptionActionEvent();
                  }
                  ExReleaseResourceLite(&stru_1C00A7EC0);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v227 + 6880LL));
                }
                v76 = *(_QWORD *)v227;
                if ( *(PFILE_OBJECT *)(*(_QWORD *)v227 + 1480LL) == FileObject )
                {
                  v77 = *(_QWORD *)(*(_QWORD *)v227 + 72LL);
                  if ( v77 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v77 + 176), *(_QWORD *)(*(_QWORD *)v227 + 72LL), 0);
                    *(_QWORD *)(*(_QWORD *)v227 + 5448LL) = 0x7FFFFFFFFFFFFFFFLL;
                    *(_QWORD *)(*(_QWORD *)v227 + 5456LL) = 0LL;
                    *(_QWORD *)(*(_QWORD *)v227 + 1480LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 72LL) + 176LL), 0);
                    v76 = *(_QWORD *)v227;
                  }
                }
                if ( (*(_DWORD *)(v76 + 4) & 2) != 0
                  && (PFILE_OBJECT)(*(_QWORD *)(v76 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == FileObject )
                {
                  v78 = *(_DWORD *)(v3 + 12);
                  if ( (v78 & 0x200) == 0 )
                  {
                    *(_DWORD *)(v3 + 12) = v78 | 0x200;
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0xC00000D8, 0LL, 0LL, 461365LL);
                  }
                  if ( *(PFILE_OBJECT *)(v76 + 1472) == (PFILE_OBJECT)((char *)&FileObject->Type + 1) )
                  {
                    NtfsSendBeginDismountEvent(v3, v76, 0LL, 3);
                    v79 = *(_QWORD *)v227;
                    if ( (*(_DWORD *)(*(_QWORD *)v227 + 24LL) & 0x40000) != 0 )
                    {
                      v80 = *(_QWORD *)(*(_QWORD *)v227 + 64LL);
                      if ( !v80 || (*(_DWORD *)(v80 + 192) & 0x20000) != 0 )
                      {
                        NtfsPurgeLogFile(*(__int64 *)v227, (void *)v3);
                        v79 = *(_QWORD *)v227;
                      }
                    }
                    NtfsPerformDismountOnVcb((char *)v3, v79, 1, 0, 3, 0LL);
                    v76 = *(_QWORD *)v227;
                  }
                  else if ( (*p_Flags & 0x1000) != 0 )
                  {
                    if ( (v217 & 0x80000) != 0 && (v217 & 0x100000) == 0 )
                    {
                      if ( NtfsIsFileStillValid((__int64)v224) )
                      {
                        NtfsReleaseFcbEx(v3, v223[22].QuadPart, 0);
                        NtfsFlushVolume(v3, *(__int64 *)v227, 6u);
                        NtfsAcquireExclusiveFcb(v3, v223[22].QuadPart, (__int64)v223, 8);
                      }
                      v76 = *(_QWORD *)v227;
                    }
                    if ( *(_DWORD *)(v76 + 256) == 1 && *(_DWORD *)(v76 + 260) - *(_DWORD *)(v76 + 268) == 1 )
                    {
                      NtfsSendBeginDismountEvent(v3, v76, 0LL, 3);
                      NtfsPerformDismountOnVcb((char *)v3, *(__int64 *)v227, 1, 0, 3, 0LL);
                      v76 = *(_QWORD *)v227;
                    }
                  }
                  ClearFlagInterlocked((_DWORD *)(v76 + 4), 32770);
                  *(_QWORD *)(*(_QWORD *)v227 + 1472LL) = 0LL;
                  v81 = BYTE2(v217) | 2;
                  BYTE2(v217) = v81;
                  if ( (v81 & 8) != 0 && (v81 & 0x10) == 0 && NtfsIsFileStillValid((__int64)v224) && !v225 )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v227 + 2156LL) == -1073741202 )
                    {
                      *(_DWORD *)(*(_QWORD *)v227 + 2156LL) = 0;
                      NtfsPostSpecial(
                        v3,
                        *(__int64 *)v227,
                        NtfsDeleteUsnSpecial,
                        (_QWORD *)(*(_QWORD *)v227 + 2144LL),
                        13);
                    }
                    if ( !v225 )
                    {
                      v76 = *(_QWORD *)v227;
                      if ( (*(_DWORD *)(*(_QWORD *)v227 + 4504LL) & 0xE00) != 0
                        && (*(_DWORD *)(*(_QWORD *)v227 + 4504LL) & 0x40) != 0 )
                      {
                        NtfsPostRepairQuotaIndex(v3, *(__int64 *)v227);
                      }
                    }
                  }
                }
                goto LABEL_688;
              }
              if ( v239 != 6 )
              {
                if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
                {
                  McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4558, v239);
                }
                KeBugCheckEx(0x24u, 0xAD000711D3uLL, v239, 0LL, 0LL);
              }
            }
            NtfsSnapshotScb((_QWORD *)v3, (__int64)v223);
            v82 = v223;
            LowPart = v223[31].LowPart;
            if ( LowPart == 128 && LOWORD(v223->LowPart) == 1797
              || LowPart == 160
              && LOWORD(v223[32].LowPart) == 8
              && *(_QWORD *)v223[33].QuadPart == 0x30003300490024LL
              && (unsigned __int16)(LOWORD(v223->LowPart) - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)&v223[11], Irp, 0LL, 0LL, 0LL);
              v82 = v223;
            }
            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v82, 1);
            *p_Flags |= 0x4000u;
            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
            {
              if ( v239 == 6 )
              {
                FsRtlNotifyCleanup(
                  *(PNOTIFY_SYNC *)(*(_QWORD *)v227 + 1464LL),
                  (PLIST_ENTRY)(*(_QWORD *)v227 + 1448LL),
                  FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 2440LL));
              }
              else
              {
                FsRtlNotifyCleanup((PNOTIFY_SYNC)v223[94].QuadPart, (PLIST_ENTRY)&v223[92], FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 2436LL));
              }
              v3 = *(_QWORD *)&v226[1];
              v20 = v229;
            }
            if ( (v217 & 0x80000) != 0 && (v217 & 0x100000) == 0 )
            {
              v84 = v223;
              if ( LOWORD(v223->LowPart) != 1795 )
              {
                goto LABEL_387;
              }
              if ( NtfsIsFileStillValid((__int64)v224) )
              {
                if ( (v217 & 0x100) != 0 )
                {
                  if ( v20 )
                  {
                    v240 = v20;
                    if ( (*((_DWORD *)v20 + 1) & 2) != 0 )
                    {
                      v240 = 0LL;
                      v20 = 0LL;
                      v229 = 0LL;
                      v86 = 0LL;
                      v231 = 0LL;
LABEL_354:
                      if ( v86 )
                      {
                        v92 = 512;
                      }
                      else
                      {
                        v279 = 0LL;
                        v255 = 0LL;
                        v256 = 0LL;
                        v257 = 0LL;
                        v258 = 0LL;
                        v259 = 0LL;
                        v260 = 0LL;
                        v220 = v217 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                (_LIST_ENTRY *)v3,
                                (__int64)v224,
                                (int *)v224 + 2,
                                48LL,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned __int64)&v255) )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(
                            v3,
                            2,
                            0xFC00070B64LL,
                            0LL,
                            (_DWORD *)v224 + 2,
                            (__int64)v224,
                            0);
                          NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B64LL);
                          v208 = *(_QWORD *)&v226[1];
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x70B64u);
                          }
                          NtfsRaiseStatusInternal(v208, 0xC0000102, v224 + 1, (__int64)v224, 461668LL);
                        }
                        v87 = v255 + *(unsigned __int16 *)(v255 + 20);
                        v88 = *((_DWORD *)v224 + 2);
                        if ( v88 == 5 || *(_DWORD *)(v224[40] + 88LL) == v88 )
                        {
                          v90 = *(_QWORD *)(v224[12] + 6328LL);
                        }
                        else
                        {
                          v90 = v224[40];
                        }
                        Fcb = NtfsCreateFcb((_LIST_ENTRY *)v3, *(__int64 *)v227, v90, *(_QWORD *)v87, 66, 0LL);
                        Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                        v231 = Scb;
                        v92 = 512;
                        if ( (*(_DWORD *)(Scb + 192) & 0x200) != 0 )
                        {
                          NtfsSnapshotScb((_QWORD *)v3, Scb);
                          Scb = v231;
                        }
                        *((_QWORD *)&v279 + 1) = v87 + 66;
                        LOWORD(v279) = 2 * *(unsigned __int8 *)(v87 + 64);
                        WORD1(v279) = v279;
                        NtfsCreateLcb(
                          (_LIST_ENTRY *)v3,
                          Scb,
                          (__int64)v224,
                          (const void **)&v279,
                          *(_BYTE *)(v87 + 65),
                          0LL);
                        LOBYTE(v226[0]) = 1;
                        NtfsCleanupAttributeContext(v3, &v255);
                        LOBYTE(v217) = v220 & 0xEF;
                        v86 = v231;
                      }
                      NtfsDeleteFile(v3, (__int64)v224, v86, v226, 0LL, 0LL);
                      --*((_WORD *)v224 + 95);
                      LOBYTE(v217) = v217 | 0x20;
                      v93 = *(_QWORD *)v227;
                      if ( *(int *)(*(_QWORD *)v227 + 4LL) >= 0 )
                      {
                        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(*(_QWORD *)v227 + 4720LL), v224[1]);
                        v93 = *(_QWORD *)v227;
                      }
                      v240 = 0LL;
                      if ( !v225 )
                      {
                        v94 = BYTE1(v217);
                        if ( (v217 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            v93,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v94 = BYTE1(v217);
                        }
                        BYTE1(v217) = v94 | 2;
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
                      }
                      goto LABEL_689;
                    }
                  }
                  else
                  {
                    NextParentLcb = NtfsGetNextParentLcb(v3, (__int64)v224, 0LL);
                    v240 = NextParentLcb;
                    if ( NextParentLcb )
                    {
                      v86 = NextParentLcb[3];
                      v231 = v86;
                      if ( v86 )
                      {
                        Fcb = *(_QWORD *)(v86 + 176);
                      }
                      goto LABEL_354;
                    }
                  }
                  v86 = v231;
                  goto LABEL_354;
                }
                if ( v20 )
                {
                  v95 = *((_DWORD *)v20 + 1);
                  if ( ((v95 & 1) != 0
                     || (*(_BYTE *)(v20[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v20[6] + 4LL) & 0x20) != 0)
                    && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                    && (v95 & 0x40) == 0
                    && !*(_QWORD *)(v3 + 392) )
                  {
                    v96 = *(_QWORD *)(*(_QWORD *)v227 + 200LL);
                    if ( v20[3] != v96 )
                    {
                      if ( v96 )
                      {
                        NtfsRenameToPrivateDir(
                          v3,
                          (__int64)Irp,
                          (__int64)v224,
                          (__int64)v223,
                          (__int64)FsContext,
                          (__int64)v20,
                          v231,
                          v226);
                        HIBYTE(v217) |= 0x80u;
                        goto LABEL_688;
                      }
                    }
                  }
                }
                v76 = (__int64)v224;
                if ( *((_DWORD *)v224 + 6) != 1
                  || (v217 & 4) == 0
                  || *(_DWORD *)(v224[12] + 8508LL) > (unsigned int)NtfsMaxDelayCloseCount )
                {
                  goto LABEL_688;
                }
                v84 = v223;
                if ( (v223[24].LowPart & 0x1000000) == 0 )
                {
                  SetFlagInterlocked((unsigned int *)&v223[24], 0x200000u);
                  goto LABEL_688;
                }
LABEL_387:
                v92 = 512;
                goto LABEL_690;
              }
            }
LABEL_688:
            v92 = 512;
            goto LABEL_689;
          }
          if ( (v223[24].LowPart & 0x20) == 0
            && (v217 & 0x80000) != 0
            && (v217 & 0x100000) == 0
            && NtfsIsFileStillValid(v223[22].QuadPart) )
          {
            NtfsUpdateScbFromAttribute(v3, (__int64)v223, 0LL);
          }
          NtfsClearSfioReservation(v3, Irp, FileObject, *(__int64 *)v227, v223, (__int64)FsContext);
          NtfsSnapshotScb((_QWORD *)v3, (__int64)v223);
          v76 = (__int64)v223;
          v97 = v223[31].LowPart;
          if ( v97 == 128 && LOWORD(v223->LowPart) == 1797
            || v97 == 160
            && LOWORD(v223[32].LowPart) == 8
            && *(_QWORD *)v223[33].QuadPart == 0x30003300490024LL
            && (unsigned __int16)(LOWORD(v223->LowPart) - 1795) <= 1u )
          {
            FsRtlCheckOplock((POPLOCK)&v223[11], Irp, 0LL, 0LL, 0LL);
            v76 = (__int64)v223;
          }
          if ( *(_WORD *)v76 == 1797 && *(_QWORD *)(v76 + 568) )
          {
            RequestorProcess = IoGetRequestorProcess(Irp);
            FsRtlFastUnlockAll((PFILE_LOCK)v223[71].QuadPart, FileObject, RequestorProcess, 0LL);
            v76 = (__int64)v223;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v76 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v76 == 1797
            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v76 + 88)),
                v76 = (__int64)v223,
                IsFastIoPossible) )
          {
            if ( v223[54].HighPart
              || (v100 = v223[71], v100.QuadPart) && *(_BYTE *)(v100.QuadPart + 16)
              || (v101 = v223[23], (*(_DWORD *)(v101.QuadPart + 4) & 0x2000000) != 0)
              || (v223[62].LowPart & 0x4000000) != 0
              || v223[64].QuadPart
              || *(_QWORD *)(v101.QuadPart + 40) )
            {
              v102 = 2;
            }
            else
            {
              v102 = 1;
            }
          }
          else
          {
            v102 = 0;
          }
          *(_BYTE *)(v76 + 5) = v102;
          if ( (v217 & 0x80000) == 0 || (v217 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v224) )
          {
            *p_Flags |= 0x4000u;
            if ( (v217 & 0x80000) == 0 || !NtfsIsFileStillValid((__int64)v224) )
            {
              TruncateSize = &NtfsLarge0;
            }
            goto LABEL_688;
          }
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v223, 1);
          *p_Flags |= 0x4000u;
          if ( v225 )
          {
            goto LABEL_688;
          }
          v103 = (unsigned int *)v20 + 1;
          if ( v20 )
          {
            if ( (*v103 & 1) != 0 )
            {
              v105 = v20 + 24;
            }
            else
            {
              v104 = v20 + 24;
              if ( (*(_BYTE *)(v20[24] + 65LL) & 3) == 0 )
              {
                goto LABEL_427;
              }
              v105 = v20 + 24;
              if ( (*(_DWORD *)(v20[6] + 4LL) & 0x20) == 0 )
              {
                goto LABEL_427;
              }
            }
            v104 = v105;
            if ( *((_DWORD *)v20 + 47) != 1 )
            {
LABEL_427:
              if ( (*v103 & 1) != 0 || (*(_BYTE *)(*v104 + 65LL) & 3) != 0 && (*(_DWORD *)(v20[6] + 4LL) & 0x20) != 0 )
              {
                v106 = FsContext;
                if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                {
                  v107 = (*v103 & 0x40) == 0;
LABEL_511:
                  if ( v107 && !*(_QWORD *)(v3 + 392) )
                  {
                    v126 = *(_QWORD *)(*(_QWORD *)v227 + 200LL);
                    if ( v20[3] != v126 )
                    {
                      if ( v126 )
                      {
                        NtfsRenameToPrivateDir(
                          v3,
                          (__int64)Irp,
                          (__int64)v224,
                          (__int64)v223,
                          (__int64)v106,
                          (__int64)v20,
                          v231,
                          v226);
                        HIBYTE(v217) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_516;
                }
              }
              goto LABEL_516;
            }
          }
          if ( (v217 & 0x100) != 0 && (*((_DWORD *)v224 + 1) & 0x8000) != 0 )
          {
            NtfsPostSpecial(v3, *(__int64 *)v227, NtfsDeleteUsnSpecial, (_QWORD *)(*(_QWORD *)v227 + 2144LL), 13);
            BYTE1(v217) &= ~1u;
            ++*((_WORD *)v224 + 94);
            *((_DWORD *)v224 + 1) &= ~0x20u;
            if ( v20 )
            {
              ClearFlagInterlocked((_DWORD *)v20 + 1, 1);
            }
            else
            {
              while ( 1 )
              {
                v108 = NtfsGetNextParentLcb(v3, (__int64)v224, v20);
                v20 = v108;
                v229 = v108;
                if ( !v108 )
                {
                  break;
                }
                ClearFlagInterlocked((_DWORD *)v108 + 1, 1);
              }
            }
            goto LABEL_516;
          }
          if ( (v217 & 0x100) != 0 )
          {
            if ( v20 )
            {
              v240 = v20;
            }
            else
            {
              for ( k = (_QWORD *)v224[6]; ; k = (_QWORD *)*k )
              {
                v282 = k;
                if ( k == v224 + 6 )
                {
                  break;
                }
                v240 = k - 7;
                if ( (*((_DWORD *)k - 13) & 2) == 0 )
                {
                  v110 = *(k - 4);
                  v231 = v110;
                  if ( v110 )
                  {
                    Fcb = *(_QWORD *)(v110 + 176);
                  }
                  goto LABEL_448;
                }
              }
            }
            v110 = v231;
LABEL_448:
            if ( v110 )
            {
              v116 = v217;
              v92 = 512;
            }
            else
            {
              v277 = 0LL;
              v255 = 0LL;
              v256 = 0LL;
              v257 = 0LL;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              v221 = v217 | 0x10;
              v240 = 0LL;
              if ( !NtfsLookupInFileRecord(
                      (_LIST_ENTRY *)v3,
                      (__int64)v224,
                      (int *)v224 + 2,
                      48LL,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)&v255) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 0xFD00070D3DLL, 0LL, (_DWORD *)v224 + 2, (__int64)v224, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D3DLL);
                v209 = *(_QWORD *)&v226[1];
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x70D3Du);
                }
                NtfsRaiseStatusInternal(v209, 0xC0000102, v224 + 1, (__int64)v224, 462141LL);
              }
              v111 = v255 + *(unsigned __int16 *)(v255 + 20);
              v112 = *((_DWORD *)v224 + 2);
              if ( v112 == 5 || *(_DWORD *)(v224[40] + 88LL) == v112 )
              {
                v114 = *(_QWORD *)(v224[12] + 6328LL);
              }
              else
              {
                v114 = v224[40];
              }
              Fcb = NtfsCreateFcb((_LIST_ENTRY *)v3, *(__int64 *)v227, v114, *(_QWORD *)v111, 66, 0LL);
              v115 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v231 = v115;
              v92 = 512;
              if ( (*(_DWORD *)(v115 + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb((_QWORD *)v3, v115);
                v115 = v231;
              }
              *((_QWORD *)&v277 + 1) = v111 + 66;
              LOWORD(v277) = 2 * *(unsigned __int8 *)(v111 + 64);
              WORD1(v277) = v277;
              NtfsCreateLcb((_LIST_ENTRY *)v3, v115, (__int64)v224, (const void **)&v277, *(_BYTE *)(v111 + 65), 0LL);
              LOBYTE(v226[0]) = 1;
              NtfsCleanupAttributeContext(v3, &v255);
              v116 = v221 & 0xEF;
              v110 = v231;
            }
            LOBYTE(v217) = v116 & 0xFB;
            LOBYTE(ShortName[23]) = 0;
            if ( (v217 & 0x2000) != 0
              || !v110
              || !*((_QWORD *)FsContext + 9)
              || *(int *)(*(_QWORD *)v227 + 4LL) < 0
              || (*p_Flags & 0x20000) != 0 )
            {
              NtfsDeleteFile(v3, (__int64)v224, v110, v226, (__int64)ShortName, 0LL);
            }
            else
            {
              NtfsDeleteFile(v3, (__int64)v224, v110, v226, (__int64)ShortName, (__int64)&ShortName[14]);
              NtfsGetTunneledData(
                v3,
                (__int64)v224,
                *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                (__int64)&ShortName[14]);
              if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                || (v117 = 1, (*(_DWORD *)(*(_QWORD *)(v231 + 176) + 16LL) & 0x400) == 0) )
              {
                v117 = 0;
              }
              FsRtlAddToTunnelCacheEx(
                (TUNNEL *)(*(_QWORD *)v227 + 4720LL),
                *(_QWORD *)(*(_QWORD *)(v231 + 176) + 8LL),
                (UNICODE_STRING *)ShortName,
                (UNICODE_STRING *)&ShortName[2],
                (BYTE1(ShortName[23]) != 0 ? 2 : 0) | v117,
                0x50u,
                &ShortName[14]);
            }
            --*((_WORD *)v224 + 95);
            LOBYTE(v217) = v217 | 0x20;
            v240 = 0LL;
            if ( !v225 )
            {
              v118 = BYTE1(v217);
              if ( (v217 & 0x2000) == 0 )
              {
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  *(__int64 *)v227,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb,
                  0LL);
                v118 = BYTE1(v217);
              }
              BYTE1(v217) = v118 | 2;
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
              TruncateSize = &NtfsLarge0;
            }
          }
          else
          {
            if ( !v20 )
            {
              goto LABEL_516;
            }
            BYTE1(v217) |= 0x40u;
            if ( (v217 & 0x10000000) == 0 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair(v20, 0LL);
              v240 = MatchingLcbPair;
              if ( MatchingLcbPair )
              {
                if ( *((_DWORD *)MatchingLcbPair + 47) )
                {
                  BYTE1(v217) &= ~0x40u;
                }
              }
            }
            if ( (v217 & 0x4000) == 0 || *((_WORD *)v224 + 95) <= 1u )
            {
              if ( (v217 & 0x4000) != 0 )
              {
                BYTE1(v217) &= ~0x40u;
                v106 = FsContext;
                if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                {
                  v107 = (*((_DWORD *)v20 + 1) & 0x40) == 0;
                  goto LABEL_511;
                }
              }
LABEL_516:
              v92 = 512;
              goto LABEL_517;
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)v3, v231, 0);
            LOBYTE(v226[0]) = 1;
            v120 = v224;
            if ( v224[15] )
            {
              NtfsAcquireSharedFcb(
                v3,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 160LL) + 176LL),
                *(_QWORD *)(*(_QWORD *)v227 + 160LL),
                0);
              LOBYTE(v217) = v217 | 2;
              NtfsAcquireQuotaControl(v3, v224[15]);
              v120 = v224;
            }
            LOBYTE(v217) = v217 & 0xFB;
            if ( (v217 & 0x10000000) != 0 )
            {
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v217) = v217 | 0x20;
            }
            else
            {
              v121 = 0LL;
              if ( (*(_BYTE *)(v20[24] + 65LL) & 3) != 2 )
              {
                v121 = (__int64 *)v20[24];
              }
              NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v120, -2147418112, 0, 0LL, 0LL, v121);
              LOBYTE(ShortName[23]) = 0;
              if ( (v217 & 0x2000) != 0 || *(int *)(*(_QWORD *)v227 + 4LL) < 0 || (*p_Flags & 0x20000) != 0 )
              {
                NtfsRemoveLink(v3, (__int64)v224, v231, (const void **)v20 + 9, (__int64)ShortName, 0LL);
              }
              else
              {
                NtfsRemoveLink(
                  v3,
                  (__int64)v224,
                  v231,
                  (const void **)v20 + 9,
                  (__int64)ShortName,
                  (__int64)&ShortName[14]);
                NtfsGetTunneledData(v3, (__int64)v224, *(_BYTE *)(v20[24] + 65LL), (__int64)&ShortName[14]);
                if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                  || (v122 = 1, (*(_DWORD *)(*(_QWORD *)(v231 + 176) + 16LL) & 0x400) == 0) )
                {
                  v122 = 0;
                }
                FsRtlAddToTunnelCacheEx(
                  (TUNNEL *)(*(_QWORD *)v227 + 4720LL),
                  *(_QWORD *)(*(_QWORD *)(v231 + 176) + 8LL),
                  (UNICODE_STRING *)ShortName,
                  (UNICODE_STRING *)&ShortName[2],
                  *(_BYTE *)(v20[24] + 65LL) & 2 | v122,
                  0x50u,
                  &ShortName[14]);
              }
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v217) = v217 | 0x20;
              --*((_WORD *)v224 + 95);
              NtfsRemovePrefix(v3, (__int64)v20);
              if ( (*((_DWORD *)v20 + 1) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(v3, *(_QWORD *)(v20[6] + 96LL) + 5008LL, *((_DWORD *)v20 + 46), (__int64)v20);
                *((_DWORD *)v20 + 46) = 0;
                ClearFlagInterlocked((_DWORD *)v20 + 1, 32);
              }
              SetFlagInterlocked(v103, 2u);
              *((_DWORD *)v20 + 45) = 0;
              *((_DWORD *)v20 + 39) = 0;
              v123 = (__int64)v240;
              if ( v240 )
              {
                NtfsRemovePrefix(v3, (__int64)v240);
                if ( (*(_DWORD *)(v123 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    v3,
                    *(_QWORD *)(*(_QWORD *)(v123 + 48) + 96LL) + 5008LL,
                    *(_DWORD *)(v123 + 184),
                    v123);
                  *(_DWORD *)(v123 + 184) = 0;
                  ClearFlagInterlocked((_DWORD *)(v123 + 4), 32);
                }
                SetFlagInterlocked((unsigned int *)(v123 + 4), 2u);
                v124 = (__int64)v240;
                *((_DWORD *)v240 + 45) = 0;
                *(_DWORD *)(v124 + 156) = 0;
              }
            }
            NtfsUpdateFcbTimestamps(Fcb, -1610612720);
            v92 = 512;
            if ( (v217 & 0x2000) == 0 && (v225 & 0x80000000) == 0 && (v217 & 0x10000000) == 0 )
            {
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                *(__int64 *)v227,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                0LL,
                1,
                2,
                Fcb,
                0LL);
            }
            v245 = 0LL;
            if ( (v225 & 0x80000000) == 0 )
            {
              NtfsUpdateFileTimestampsForChange((__int64)v224, (__int64)FsContext, 0);
            }
            v125 = p_Flags;
            *p_Flags &= ~0x4000u;
            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v223, 1);
            *v125 |= 0x4000u;
          }
LABEL_517:
          v84 = v223;
          if ( v223[25].LowPart != 1 && (v217 & 0x800000) == 0 || !*((_WORD *)v224 + 94) || v225 )
          {
            goto LABEL_627;
          }
          if ( (v217 & 0x400) == 0 && (v217 & 0x800000) == 0 )
          {
            if ( v223[31].LowPart && (v223[24].LowPart & 4) != 0 )
            {
              if ( (v217 & 0x40000000) == 0 && (v217 & 0x4000) == 0 && (*((_DWORD *)v224 + 1) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, (__int64)v224, (__int64 *)&v245, &v231, 1, 0);
                v84 = v223;
              }
              if ( (v84[24].LowPart & 8) != 0 )
              {
                v255 = 0LL;
                v256 = 0LL;
                v257 = 0LL;
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                LOBYTE(v217) = v217 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (_LIST_ENTRY *)v3,
                        v84[22].QuadPart,
                        (int *)(v84[22].QuadPart + 8),
                        v84[31].LowPart,
                        (PCUNICODE_STRING)&v84[32],
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v255)
                  && (v223[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    v3,
                    2,
                    0xA900071068LL,
                    0LL,
                    (_DWORD *)(v223[22].QuadPart + 8),
                    v223[22].QuadPart,
                    0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071068LL);
                  v210 = *(_QWORD *)&v226[1];
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x71068u);
                  }
                  NtfsRaiseStatusInternal(
                    v210,
                    0xC0000102,
                    (__int64 *)(v223[22].QuadPart + 8),
                    v223[22].QuadPart,
                    462952LL);
                }
                NtfsChangeAttributeValue(
                  (_LIST_ENTRY *)v3,
                  (__int64)v224,
                  v223[4].LowPart,
                  0LL,
                  0,
                  1,
                  1,
                  0,
                  0,
                  (__int64 *)&v255);
                v127 = v223;
                if ( ((v223[4].LowPart + 7) & 0xFFFFFFF8) != v223[3].LowPart )
                {
                  v128.QuadPart = (v223[4].LowPart + 7) & 0xFFFFFFF8;
                  v129 = v223[24].LowPart;
                  if ( (v129 & 0x20000) != 0 && v223[3].QuadPart > v128.QuadPart && v223[56].QuadPart > v128.QuadPart )
                  {
                    if ( (v129 & 0x200) != 0 )
                    {
                      v127 = v223;
                      v20 = v229;
                      v3 = *(_QWORD *)&v226[1];
                    }
                    v127[56] = v128;
                    v127 = v223;
                  }
                  v127[3] = v128;
                  v127 = v223;
                }
              }
              else
              {
                NtfsWriteFileSizes(v3, (__int64)v84, 0LL, 0, 1, 1);
                v127 = v223;
              }
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v127, 1);
              v84 = v223;
            }
LABEL_627:
            if ( v225 )
            {
              goto LABEL_664;
            }
            if ( v84[25].LowPart != 1 )
            {
              goto LABEL_664;
            }
            if ( !*((_WORD *)v224 + 94) )
            {
              goto LABEL_664;
            }
            if ( (v217 & 0x400) != 0 )
            {
              goto LABEL_664;
            }
            if ( *p_SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(v84[35].QuadPart + 16) )
            {
              goto LABEL_664;
            }
            v147 = v84[31].LowPart;
            if ( !v147 || v147 == 32 && v84[22].QuadPart == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 48LL) + 176LL) )
            {
              goto LABEL_664;
            }
            if ( (v84[24].LowPart & 1) == 0 )
            {
              goto LABEL_664;
            }
            BYTE2(v217) |= 1u;
            if ( (v217 & 0x40000000) == 0 && (v217 & 0x4000) == 0 && (*((_DWORD *)v224 + 1) & 0x100) == 0 )
            {
              NtfsPrepareForUpdateDuplicate(v3, (__int64)v224, (__int64 *)&v245, &v231, 1, 0);
              v84 = v223;
            }
            v148 = v84[24].LowPart;
            if ( (v148 & 8) != 0 )
            {
              if ( ((v84[4].LowPart + 7) & 0xFFFFFFF8) < v84[3].LowPart )
              {
                if ( (v217 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, &v255);
                  v84 = v223;
                }
                v255 = 0LL;
                v256 = 0LL;
                v257 = 0LL;
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                LOBYTE(v217) = v217 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (_LIST_ENTRY *)v3,
                        v84[22].QuadPart,
                        (int *)(v84[22].QuadPart + 8),
                        v84[31].LowPart,
                        (PCUNICODE_STRING)&v84[32],
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v255)
                  && (v223[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    v3,
                    2,
                    0xA900071133LL,
                    0LL,
                    (_DWORD *)(v223[22].QuadPart + 8),
                    v223[22].QuadPart,
                    0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071133LL);
                  v212 = *(_QWORD *)&v226[1];
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x71133u);
                  }
                  NtfsRaiseStatusInternal(
                    v212,
                    0xC0000102,
                    (__int64 *)(v223[22].QuadPart + 8),
                    v223[22].QuadPart,
                    463155LL);
                }
                NtfsChangeAttributeValue(
                  (_LIST_ENTRY *)v3,
                  (__int64)v224,
                  v223[4].LowPart,
                  0LL,
                  0,
                  1,
                  1,
                  0,
                  0,
                  (__int64 *)&v255);
                v152 = v223;
                v153.QuadPart = (v223[4].LowPart + 7) & 0xFFFFFFF8;
                v154 = v223[24].LowPart;
                if ( (v154 & 0x20000) != 0 && v223[3].QuadPart > v153.QuadPart && v223[56].QuadPart > v153.QuadPart )
                {
                  if ( (v154 & 0x200) != 0 )
                  {
                    v152 = v223;
                    v20 = v229;
                    v3 = *(_QWORD *)&v226[1];
                  }
                  v152[56] = v153;
                  v152 = v223;
                }
                v152[3] = v153;
                v223[57] = v153;
                v84 = v223;
              }
              goto LABEL_663;
            }
            v149 = v84[3];
            if ( !v149.QuadPart )
            {
LABEL_663:
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v84, 1);
              v84 = v223;
LABEL_664:
              HighPart = v84[24].HighPart;
              if ( HighPart )
              {
                if ( v84[25].LowPart == HighPart + 1 && !v84[54].HighPart && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                {
                  v156 = v84[35];
                  if ( *(_QWORD *)(v156.QuadPart + 16) )
                  {
                    if ( !*(_QWORD *)(v156.QuadPart + 32) && (*p_Flags & 8) == 0 && !v225 )
                    {
                      CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v156.QuadPart + 16), 0LL);
                      v84 = v223;
                      if ( CanFileBeTruncated )
                      {
                        if ( (*(_DWORD *)(v223[22].QuadPart + 4) & 0x100) == 0 && (v217 & 0x4000) == 0 )
                        {
                          NtfsCheckpointCurrentTransaction(v3);
                          if ( LOBYTE(v226[0]) )
                          {
                            NtfsReleaseFcbEx(v3, *(_QWORD *)(v231 + 176), 0);
                            LOBYTE(v226[0]) = 0;
                          }
                          NtfsReleaseSharedResources(v3);
                          NtfsFlushAndPurgeScb((_QWORD *)v3, (__int64)v223);
                          *(_DWORD *)(v3 + 20) = 0;
                          v84 = v223;
                        }
                      }
                    }
                  }
                }
              }
              v76 = (__int64)v224;
              if ( *((_DWORD *)v224 + 6) != 1
                || (v217 & 4) == 0
                || *(_DWORD *)(v224[12] + 8508LL) > (unsigned int)NtfsMaxDelayCloseCount
                || v225
                || (*((_DWORD *)v224 + 1) & 4) != 0
                || (v84[24].LowPart & 0x1000000) != 0 )
              {
LABEL_690:
                if ( v239 == 4 )
                {
LABEL_819:
                  if ( v225 == -1073741608 || v225 == -1073741432 )
                  {
                    v214 = v225;
                    if ( NtfsStatusDebugFlags && v225 - 298 > 1 && v225 + 2147483643 > 1 && v225 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], v225, 0x71425u);
                      v214 = v225;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], v214, 0LL, 0LL, 463909LL);
                  }
                  if ( v225 && (v217 & 8) == 0 )
                  {
                    v84[62].LowPart |= 0x20000000u;
                    if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5165, v225);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0LL, 0LL, 463923LL);
                  }
                  if ( *((_QWORD *)FsContext + 16) && qword_1C00A8290 )
                  {
                    qword_1C00A8290((char *)FsContext + 128, 0LL);
                    v84 = v223;
                  }
                  if ( v84[25].LowPart == 1 && v84[65].QuadPart && qword_1C00A8290 )
                  {
                    LOBYTE(v76) = 1;
                    qword_1C00A8290(&v84[65], v76);
                    v84 = v223;
                  }
                  v183 = (__int64 *)(v3 + 392);
                  if ( !*(_QWORD *)(v3 + 392)
                    && v84[25].LowPart == 1
                    && v84[61].QuadPart
                    && (v84->QuadPart & 0x2000000000LL) != 0
                    && (dword_1C00A81B8 & 0x10000000) != 0 )
                  {
                    v283 = 0LL;
                    NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v84, 0LL, 0, &v283, 0);
                  }
                  if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                  {
                    NtfsPersistStorageReserveChanges(v3);
                  }
                  *(_DWORD *)(v3 + 12) |= 0x8000000u;
                  SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
                  if ( (v217 & 0x4000) != 0 || (v217 & 0x10000000) != 0 )
                  {
                    *((_DWORD *)v224 + 1) &= ~0x4000u;
                  }
                  if ( ((v217 & 0x4000) == 0 || (v217 & 0x10000000) == 0) && (v217 & 0x4000) != 0 )
                  {
                    FsRtlCheckOplockEx((POPLOCK)(v231 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  }
                  if ( (v217 & 0x100) == 0 )
                  {
                    goto LABEL_852;
                  }
                  v184 = Irp;
                  FsRtlCheckOplockEx((POPLOCK)(v231 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  if ( (*(_DWORD *)(*(_QWORD *)v227 + 8284LL) & 4) == 0 || (unsigned int)(v239 - 2) > 1 )
                  {
                    goto LABEL_852;
                  }
                  v285 = 0uLL;
                  memset(&ShortName[24], 0, 24);
                  *(_QWORD *)&v285 = *(_QWORD *)(v223[22].QuadPart + 8);
                  if ( v184 )
                  {
                    if ( IoGetActivityIdIrp(v184, (LPGUID)&ShortName[25]) < 0 )
                    {
LABEL_850:
                      v185 = 0LL;
                      ShortName[24] = 0LL;
LABEL_851:
                      FsRtlHeatLogIo(*(_QWORD *)v227 + 8280LL, (__int64)Irp, (__int64)&v285, 0LL, (__int64)v185);
LABEL_852:
                      if ( (v217 & 0x100) != 0 || (v217 & 0x4000) != 0 || (v217 & 0x10000000) != 0 )
                      {
                        if ( (v217 & 0x10000000) != 0 )
                        {
                          v20 = Lcb;
                        }
                        if ( (v217 & 0x100) != 0 || (*(_BYTE *)(v20[24] + 65LL) & 3) != 0 )
                        {
                          *((_DWORD *)v224 + 1) &= ~0x20u;
                        }
                      }
                      if ( (v217 & 0x100) != 0
                        || (v217 & 0x4000) != 0
                        || (v217 & 0x400) != 0
                        || v217 < 0
                        || (v217 & 0x10000000) != 0 )
                      {
                        v186 = (__int64 *)p_Information;
                        *p_Information = 0LL;
                        if ( (v217 & 0x10000000) != 0 )
                        {
                          ExAcquireResourceSharedLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
                          v187 = v224;
                          v188 = 8LL;
                          if ( (*(_DWORD *)(v224[41] + 4LL) & 0x200000) != 0 )
                          {
                            v188 = 4LL;
                          }
                          *v186 = v188;
                          ExReleaseResourceLite(*(PERESOURCE *)(v187[41] + 136LL));
                        }
                        else if ( (v217 & 0x100) != 0 )
                        {
                          *v186 = 4LL;
                        }
                        else if ( (v217 & 0x4000) != 0 )
                        {
                          *v186 = 8LL;
                        }
                        else if ( v217 < 0 )
                        {
                          *v186 = 36LL;
                        }
                        if ( (v217 & 0x400) != 0 )
                        {
                          *v186 |= 0x10uLL;
                        }
                      }
                      v190 = FsContext;
                      if ( *((_QWORD *)FsContext + 10) && ((v217 & 0x1000000) != 0 || (v217 & 0x4000000) != 0) )
                      {
                        --*((_DWORD *)v267 + 8);
                        v190 = FsContext;
                      }
                      if ( (v217 & 0x40000) != 0 && (v217 & 0x4000) == 0 && (*(_DWORD *)(v3 + 428) & 0x80008) == 0 )
                      {
                        NtfsUpdateLcbDuplicateInfo((__int64)v224, (__int64)v245);
                        *((_DWORD *)v224 + 46) = 0;
                        v190 = FsContext;
                        v3 = *(_QWORD *)&v226[1];
                      }
                      if ( (*((_DWORD *)v190 + 1) & 8) != 0 )
                      {
                        v191 = 1;
                      }
                      else
                      {
                        v191 = 0;
                        if ( v190[88] == 4 )
                        {
                          v191 = 2;
                        }
                      }
                      NtfsRemoveShareAccess(FileObject, v191, (__int64)v223, (__int64)v267);
                      if ( *((int *)FsContext + 1) >= 0 || (v192 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                      {
                        v192 = 0;
                      }
                      NtfsDecrementCleanupCounts(v3, (__int64)v223, (__int64)v267, *p_Flags & 8, v192);
                      if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 272LL));
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x80000);
                        v3 = *(_QWORD *)&v226[1];
                      }
                      v240 = 0LL;
                      v229 = 0LL;
                      v193 = *((_QWORD *)FsContext + 10);
                      if ( v193 )
                      {
                        if ( *(_DWORD *)(v193 + 36) )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
                          v233 = v224[41];
                          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                          v194 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                          if ( *(_DWORD *)(v194 + 12) || (*(_DWORD *)(v194 + 8) & 1) == 0 )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(v224[41] + 136LL));
                            v233 = 0LL;
                          }
                          else
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(v224[41] + 136LL));
                            v233 = 0LL;
                            if ( !CcPurgeCacheSection(
                                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                         + 24LL)
                                                             + 16LL),
                                    0LL,
                                    0,
                                    0) )
                            {
                              MmForceSectionClosed(
                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                     + 24LL)
                                                         + 16LL),
                                1u);
                            }
                          }
                        }
                        if ( (v217 & 0x2000000) != 0 || (v217 & 0x8000000) != 0 )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
                          --*(_WORD *)(v224[41] + 144LL);
                          --*(_DWORD *)(v223[64].QuadPart + 36);
                          ExReleaseResourceLite(*(PERESOURCE *)(v224[41] + 136LL));
                        }
                        v195 = *((_QWORD *)FsContext + 10);
                        v196 = *(_DWORD *)(v195 + 4);
                        v233 = 0LL;
                        if ( (v196 & 2) == 0 )
                        {
                          *(_DWORD *)(v195 + 4) = v196 | 8;
                          v197 = *v183;
                          v233 = 0LL;
                          if ( v197 )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)(v197 + 448));
                            v233 = 0LL;
                            v3 = *(_QWORD *)&v226[1];
                          }
                        }
                      }
                      if ( (v217 & 0x200) != 0 )
                      {
                        v198 = (SECTION_OBJECT_POINTERS *)(v223[35].QuadPart + 16);
                        if ( v198->DataSectionObject )
                        {
                          if ( !MmForceSectionClosed(v198, 1u) )
                          {
                            BYTE1(v217) &= ~2u;
                          }
                        }
                      }
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x8000000);
                        v223[62].LowPart &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 4096);
                        *((_DWORD *)v224 + 4) &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 1024);
                        --v223[26].HighPart;
                      }
                      if ( v239 != 4 && v224[15] && (*((_DWORD *)v224 + 1) & 1) != 0 )
                      {
                        NtfsDereferenceQuotaControlBlock(*(__int64 *)v227, (PVOID *)v224 + 15, 0);
                      }
                      v74 = v225;
                      if ( v225 )
                      {
                        if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
                        {
                          McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5774, v225);
                        }
                        *(_DWORD *)(v3 + 20) = 0;
                        NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0LL, 0LL, 464539LL);
                      }
LABEL_925:
                      if ( v74 != 871 )
                      {
                        if ( (v217 & 0x200) != 0 && (*((_DWORD *)v224 + 1) & 0x40) != 0 )
                        {
                          v199 = 0;
                          ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)v227 + 656LL), 0);
                          if ( (*((_DWORD *)v224 + 1) & 0x40) != 0 )
                          {
                            Buffer[1] = 0LL;
                            Buffer[0] = v224[1];
                            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v224[12] + 1344LL), Buffer);
                            *((_DWORD *)v224 + 1) &= ~0x40u;
                            v199 = 1;
                          }
                          ExReleasePushLockEx(*(_QWORD *)v227 + 656LL, 0LL);
                          if ( v199 )
                          {
                            NtfsDereferenceMftView(v224[12], (_DWORD *)v224 + 2, 1);
                          }
                        }
                        v200 = *((_QWORD *)FsContext + 10);
                        if ( v200 )
                        {
                          *(_DWORD *)(v200 + 4) &= ~0x40u;
                        }
                        if ( v233 )
                        {
                          ExReleaseResourceLite(*(PERESOURCE *)(v233 + 136));
                        }
                        if ( (v217 & 0x1000) != 0 )
                        {
                          ExReleasePushLockEx(*(_QWORD *)v227 + 656LL, 0LL);
                          BYTE1(v217) &= ~0x10u;
                        }
                        if ( (v217 & 2) != 0 )
                        {
                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 160LL) + 176LL), 0);
                        }
                        NtfsReleaseVcb(v3, *(__int64 *)v227);
                        if ( (v217 & 1) != 0 )
                        {
                          NtfsReleaseCheckpointSynchronization(v3, *(__int64 *)v227, 18);
                          LOBYTE(v217) = v217 & 0xFE;
                        }
                        if ( (v217 & 0x10) != 0 )
                        {
                          NtfsCleanupAttributeContext(v3, &v255);
                        }
                        if ( (v217 & 0x20000) != 0 )
                        {
                          NtfsReleaseFcbEx(v3, v223[22].QuadPart, 0);
                          FsRtlNotifyVolumeEvent(FileObject, 5u);
                        }
                        v74 = v225;
                      }
                      if ( (_QWORD *)ShortName[3] != &ShortName[7] )
                      {
                        ExFreePoolWithTag((PVOID)ShortName[3], 0);
                        v74 = v225;
                      }
                      if ( (v217 & 0x80u) != 0 )
                      {
                        NtfsDecrementScbCloseCount(v249);
                        v74 = v225;
                      }
                      if ( (v217 & 0x800) != 0 && v74 >= 0 )
                      {
                        if ( v74 == 871 )
                        {
                          return (unsigned int)v74;
                        }
                        if ( v239 != 4
                          && (v217 & 0x80000) != 0
                          && (v217 & 0x100000) == 0
                          && ((v217 & 0x100) != 0
                           || (v217 & 0x400) != 0
                           || (v217 & 0x4000) != 0
                           || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                        {
                          v201 = v225;
                          if ( !NtfsStatusDebugFlags
                            || !v225
                            || v225 == 294
                            || v225 - 298 <= 1
                            || v225 >= 0xFFFFFFED
                            || v225 == -1073741802
                            || v225 + 2147483643 <= 1
                            || v225 == -1073741807
                            || v225 == 259
                            || v225 == -1073741608 )
                          {
                            v3 = *(_QWORD *)&v226[1];
                          }
                          else
                          {
                            v3 = *(_QWORD *)&v226[1];
                            NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], v225, 0x717FFu);
                            v201 = v225;
                          }
                          NtfsExtendedCompleteRequestInternal(v3, 0LL, v201, 1, 1);
                          LOBYTE(v202) = 9;
                          v203 = NtfsIoCallSelf(
                                   0LL,
                                   FileObject,
                                   v202,
                                   (*(_DWORD *)(*(_QWORD *)v227 + 24LL) & 0x100) != 0 ? 3 : 0);
                          v204 = v203;
                          if ( v203 != -1073741533 && v203 < 0 )
                          {
                            if ( (unsigned int)(v203 + 1073741662) > 1
                              && v203 != -1073741643
                              && (unsigned int)(v203 + 1073741806) > 2
                              && v203 != -2147483626 )
                            {
                              v204 = STATUS_LOST_WRITEBEHIND_DATA_LOCAL_DISK_ERROR;
                              if ( NtfsStatusDebugFlags )
                              {
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x71824u);
                              }
                              v3 = *(_QWORD *)&v226[1];
                            }
                            ExAcquireFastMutex((PFAST_MUTEX)(v224[13] + 8LL));
                            IoRaiseInformationalHardError(
                              v204,
                              (PUNICODE_STRING)FsContext + 1,
                              Irp->Tail.Overlay.Thread);
                            ExReleaseFastMutex((PFAST_MUTEX)(v224[13] + 8LL));
                          }
                          v74 = v225;
                        }
                      }
                      if ( v74 != 871 )
                      {
                        NtfsCompleteCleanupRequest(v3, Irp, v74);
                        return v225;
                      }
                      return (unsigned int)v74;
                    }
                  }
                  else
                  {
                    ActivityIdThread = IoGetActivityIdThread();
                    if ( !ActivityIdThread )
                    {
                      goto LABEL_850;
                    }
                    *(GUID *)&ShortName[25] = *ActivityIdThread;
                  }
                  ShortName[24] = &ShortName[25];
                  v185 = &ShortName[25];
                  goto LABEL_851;
                }
                v158 = (PSECTION_OBJECT_POINTERS *)v224[24];
                p_SectionObjectPointer = v158;
                if ( (PSECTION_OBJECT_POINTERS *)v224[19] != v158 )
                {
                  v159 = *((_DWORD *)v224 + 1);
                  if ( (v159 & 0x10) != 0 )
                  {
                    v224[19] = v158;
                    *((_DWORD *)v224 + 46) |= 0x20u;
                  }
                  else if ( (v159 & 1) == 0 && NtfsCheckLastAccess(v3, (__int64)v224) )
                  {
                    *((_DWORD *)v224 + 1) |= 0x10u;
                    *((_DWORD *)v224 + 46) |= 0x20u;
                    v3 = *(_QWORD *)&v226[1];
                  }
                }
                if ( (v217 & 0x80000) == 0 || (v217 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v224) )
                {
LABEL_759:
                  *((_DWORD *)v224 + 1) &= ~0x10u;
                  if ( !LOBYTE(v226[0]) || (v217 & 0x4000) != 0 )
                  {
                    v3 = *(_QWORD *)&v226[1];
                  }
                  else
                  {
                    v3 = *(_QWORD *)&v226[1];
                    NtfsReleaseFcbEx(*(__int64 *)&v226[1], *(_QWORD *)(v231 + 176), 0);
                    LOBYTE(v226[0]) = 0;
                  }
                  if ( FileObject->PrivateCacheMap || TruncateSize )
                  {
                    CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
                  }
                  if ( (v217 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext(v3, &v255);
                    LOBYTE(v217) = v217 & 0xEF;
                  }
                  v173 = v224;
                  v76 = v224[41];
                  if ( v76 )
                  {
                    v174 = *(_QWORD *)(v76 + 24);
                  }
                  else
                  {
                    v174 = 0LL;
                  }
                  v175 = v224[41];
                  if ( !v76 )
                  {
                    v175 = 0LL;
                  }
                  v271 = (LONGLONG *)(v3 + 392);
                  if ( v174 == *(_QWORD *)(v3 + 392)
                    && (*((_DWORD *)v224 + 5) == 1 && (!v76 || !*(_QWORD *)(v175 + 24))
                     || (v217 & 0x2000000) != 0 && *(_WORD *)(v76 + 144) == 1) )
                  {
                    v176 = v224[37];
                    if ( v176 )
                    {
                      if ( *(_DWORD *)(v176 + 248) || *(_QWORD **)(v3 + 232) == v224 && *(_DWORD *)(v3 + 248) )
                      {
                        v76 = 0LL;
                        while ( 1 )
                        {
                          v177 = NtfsGetNextChildScb((__int64)v173, v76, 1);
                          v76 = (__int64)v177;
                          if ( !v177 )
                          {
                            break;
                          }
                          if ( (*((_BYTE *)v177 + 4) & 0x20) != 0 && (v177[24] & 0x40000) != 0 )
                          {
                            v173 = v224;
                            goto LABEL_790;
                          }
                          v173 = v224;
                        }
                        NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v224, 0x80000000, 0, 0LL, 0LL, 0LL);
                        v173 = v224;
                      }
                    }
                  }
LABEL_790:
                  if ( *(_QWORD *)(v3 + 232) && !v225 )
                  {
                    NtfsWriteUsnJournalChanges(v3);
                    NtfsCheckpointCurrentTransaction(v3);
                    v173 = v224;
                  }
                  if ( v225 == -1073741608 || v225 == -1073741432 )
                  {
                    v213 = v225;
                    if ( NtfsStatusDebugFlags && v225 - 298 > 1 && v225 + 2147483643 > 1 && v225 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], v225, 0x7137Du);
                      v213 = v225;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], v213, 0LL, 0LL, 463741LL);
                  }
                  if ( v225 && (v217 & 8) == 0 )
                  {
                    v223[62].LowPart |= 0x20000000u;
                    if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4998, v225);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0LL, 0LL, 463756LL);
                  }
                  v84 = v223;
                  if ( (v223[24].LowPart & 4) != 0 && v223[25].LowPart == 1 )
                  {
                    ClearFlagInterlocked(&v223[24], 4);
                    v173 = v224;
                    v84 = v223;
                  }
                  if ( (v217 & 0x10000) != 0 )
                  {
                    ClearFlagInterlocked(&v84[24], 1);
                    v173 = v224;
                    v84 = v223;
                  }
                  if ( (v217 & 0x2000000) != 0 )
                  {
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v173[41] + 136LL), 1u);
                    v178 = v224;
                    v179 = v224[41];
                    v233 = v179;
                    if ( *(_WORD *)(v179 + 144) == 1 && (*(_DWORD *)(v179 + 4) & 0x10000) == 0 )
                    {
                      if ( *((_WORD *)v224 + 94) > 1u )
                      {
                        ExReleaseResourceLite(*(PERESOURCE *)(v179 + 136));
                        v233 = 0LL;
                        TxfLogFcbInfoRecord(v3, *v271, (__int64)v224, 0, 1, 0LL);
                        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
                        v178 = v224;
                        v233 = v224[41];
                      }
                      *(_DWORD *)(v178[41] + 4LL) |= 0x10000u;
                      v178 = v224;
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v178[41] + 136LL));
                    v233 = 0LL;
                    v173 = v224;
                    v84 = v223;
                  }
                  v233 = v275;
                  if ( *((_DWORD *)v173 + 5) == 1 )
                  {
                    v180 = *((_DWORD *)v173 + 2);
                    v76 = v180 == 5 || (unsigned __int64)(*(_DWORD *)(v173[40] + 88LL) == v180);
                    v181 = v275;
                    v233 = v275;
                    if ( (_DWORD)v76 )
                    {
                      v182 = v173[40];
                      v233 = v275;
                      if ( v182 != *(_QWORD *)(*(_QWORD *)(v182 + 16) + 6328LL) )
                      {
                        v233 = v275;
                        if ( TxfMarkRmForShutdown(v182) )
                        {
                          _InterlockedOr((volatile signed __int32 *)(v224[40] + 136LL), 4u);
                          TxfQueueDelayedRmWorkItem(v224[40]);
                          v233 = v181;
                          v84 = v223;
                          v20 = v229;
                          v3 = *(_QWORD *)&v226[1];
                          goto LABEL_819;
                        }
                        v84 = v223;
                      }
                    }
                  }
                  v20 = v229;
                  goto LABEL_819;
                }
                if ( (*((_DWORD *)v224 + 1) & 0x10) != 0 && !v225 && (v217 & 0x20000000) == 0 )
                {
                  NtfsUpdateStandardInformation((_LIST_ENTRY *)v3, (__int64)v224, 0LL);
                }
                v160 = (__int64)v245;
                if ( ((v224[23] & 0xD00000FC) != 0
                   || v245
                   && (*((_DWORD *)v245 + 45) & 0xD00000FC) != 0
                   && ((*((_DWORD *)v245 + 1) & 0x40) == 0 || v217 >= 0))
                  && !v225 )
                {
                  v161 = *((_DWORD *)v224 + 1);
                  if ( (v161 & 0x100) == 0 )
                  {
                    v162 = 0;
                    v230 = 0;
                    if ( (v161 & 0x20000) == 0 )
                    {
                      v163 = (__int16 *)v231;
                      if ( !v231
                        || (v164 = *(_QWORD *)(v231 + 176), (*(_DWORD *)(v164 + 4) & 0x20000) == 0)
                        && *(int *)(v164 + 176) >= 0 )
                      {
                        if ( (v217 & 0x4000) != 0 )
                        {
                          goto LABEL_726;
                        }
                        updated = 0;
                        v232 = 0;
                        if ( (v217 & 0x40000000) == 0 )
                        {
                          updated = NtfsPrepareForUpdateDuplicate(v3, (__int64)v224, (__int64 *)&v245, &v231, 1, 1);
                          v232 = updated;
                          v160 = (__int64)v245;
                          if ( v245 && (*((_DWORD *)v245 + 1) & 0x40) != 0 )
                          {
                            if ( v217 < 0 )
                            {
                              updated = 0;
                            }
                            v232 = updated;
                          }
                          v163 = (__int16 *)v231;
                        }
                        if ( updated && (v217 & 0x40000000) == 0 )
                        {
                          v162 = NtfsUpdateDuplicateInfo(v3, (__int64)v224, v160, v163);
                          v230 = v162;
                          v160 = (__int64)v245;
LABEL_726:
                          if ( !v162 )
                          {
                            BYTE2(v217) |= 4u;
                          }
                          goto LABEL_729;
                        }
                      }
                    }
                    v230 = 1;
                  }
                }
LABEL_729:
                if ( (v217 & 0x2000) == 0 && !v225 )
                {
                  v250 = 0;
                  if ( (v217 & 0x40000) != 0 && (v217 & 0x4000) == 0 || (v224[23] & 0x100) != 0 )
                  {
                    v166 = v160 ? *(_DWORD *)(v160 + 180) : 0;
                    v167 = *((_DWORD *)v224 + 46);
                    if ( ((v166 | v167) & 0x40000000) != 0 )
                    {
                      v168 = v160
                           ? ((unsigned __int16)*(_DWORD *)(v160 + 180) | (unsigned __int16)v167) & 0x1F4 | 8
                           : v167 & 0x1F4 | 8;
                    }
                    else
                    {
                      if ( v160 )
                      {
                        v169 = *(_DWORD *)(v160 + 180);
                      }
                      else
                      {
                        LOWORD(v169) = 0;
                      }
                      v168 = ((unsigned __int16)v169 | (unsigned __int16)v167) & 0x1FC;
                    }
                    v250 = v168;
                    if ( v168 )
                    {
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v227,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        v168,
                        3,
                        Fcb,
                        0LL);
                    }
                  }
                  *((_DWORD *)v224 + 46) &= ~0x100u;
                  v170 = v223;
                  if ( LOWORD(v223[32].LowPart) && v223[31].LowPart == 128 )
                  {
                    v171 = v223[62].LowPart;
                    if ( (v171 & 0x1C00) != 0 )
                    {
                      v250 = 0;
                      if ( (v171 & 0x400) != 0 )
                      {
                        v250 = 512;
                        v172 = 7;
                      }
                      else
                      {
                        v92 = 0;
                        if ( (v171 & 0x800) != 0 )
                        {
                          v92 = 1024;
                        }
                        v250 = v92;
                        if ( (v171 & 0x1000) != 0 )
                        {
                          v92 |= 0x800u;
                          v250 = v92;
                        }
                        v172 = 8;
                      }
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v227,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        (__int64)&v223[32],
                        v92,
                        v172,
                        Fcb,
                        0LL);
                      v170 = v223;
                    }
                    v170[62].LowPart &= 0xFFFFE1FF;
                  }
                }
                goto LABEL_759;
              }
              SetFlagInterlocked((unsigned int *)&v84[24], 0x200000u);
LABEL_689:
              v84 = v223;
              goto LABEL_690;
            }
            v150 = *(unsigned int *)(*(_QWORD *)v227 + 480LL);
            v151 = (v150 + v84[4].QuadPart) >> *(_BYTE *)(*(_QWORD *)v227 + 488LL);
            if ( (v150 + v149.QuadPart) >> *(_BYTE *)(*(_QWORD *)v227 + 488LL) == v151 )
            {
LABEL_650:
              v274 = v84[4];
              TruncateSize = &v274;
              goto LABEL_663;
            }
            if ( (v148 & 0x20000) != 0 )
            {
              if ( !MmCanFileBeTruncated(*p_SectionObjectPointer, v84 + 4) )
              {
                if ( (v217 & 8) != 0 )
                {
                  v223[24].LowPart &= ~1u;
                  BYTE2(v217) &= ~1u;
                }
                goto LABEL_649;
              }
              v84 = v223;
            }
            NtfsDeleteAllocation((_QWORD *)v3, FileObject, (_CC_FILE_SIZES *)v84, v151, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
LABEL_649:
            v84 = v223;
            goto LABEL_650;
          }
          if ( (v217 & 0x40000000) == 0 && v224[15] && (v217 & 0x4000) == 0 && (*((_DWORD *)v224 + 1) & 0x100) == 0 )
          {
            NtfsPrepareForUpdateDuplicate(v3, (__int64)v224, (__int64 *)&v245, &v231, 1, 0);
            v84 = v223;
          }
          if ( v84[31].LowPart )
          {
            if ( (v217 & 0x10) != 0 )
            {
              NtfsCleanupAttributeContext(v3, &v255);
              v84 = v223;
            }
            if ( v84[31].LowPart == 128
              && ((v84[24].LowPart & 0x6000000) != 0 || v84[77].QuadPart == -1)
              && qword_1C00A82B0 )
            {
              qword_1C00A82B0(v3, v224);
              v84 = v223;
            }
            v255 = 0LL;
            v256 = 0LL;
            v257 = 0LL;
            v258 = 0LL;
            v259 = 0LL;
            v260 = 0LL;
            v222 = v217 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)v3,
                    v84[22].QuadPart,
                    (int *)(v84[22].QuadPart + 8),
                    v84[31].LowPart,
                    (PCUNICODE_STRING)&v84[32],
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)&v255)
              && (v223[62].LowPart & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                v3,
                2,
                0xA900070F5FLL,
                0LL,
                (_DWORD *)(v223[22].QuadPart + 8),
                v223[22].QuadPart,
                0);
              NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F5FLL);
              v211 = *(_QWORD *)&v226[1];
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x70F5Fu);
              }
              NtfsRaiseStatusInternal(v211, 0xC0000102, (__int64 *)(v223[22].QuadPart + 8), v223[22].QuadPart, 462687LL);
            }
            v130 = *(_WORD *)(v255 + 12);
            do
            {
              NtfsDeleteAttributeRecord(v3, (__int64)v224, 15, (__int64)&v255);
              if ( *((_QWORD *)&v257 + 1) )
              {
                LODWORD(v216) = 0;
                v131 = NtfsLookupExternalAttribute(
                         (_LIST_ENTRY *)v3,
                         v223[22].QuadPart,
                         v223[31].LowPart,
                         (__int64)&v223[32],
                         0LL,
                         0,
                         0LL,
                         v216,
                         (unsigned int **)&v255);
              }
              else
              {
                v131 = NtfsLookupInFileRecord(
                         (_LIST_ENTRY *)v3,
                         v223[22].QuadPart,
                         0LL,
                         v223[31].LowPart,
                         (PCUNICODE_STRING)&v223[32],
                         0LL,
                         0,
                         0LL,
                         0,
                         (unsigned __int64)&v255);
              }
            }
            while ( v131 );
            NtfsCleanupAttributeContext(v3, &v255);
            LOBYTE(v217) = v222 & 0xEF;
            if ( v130 >= 0 && (v223[55].QuadPart & 0x800000000000LL) == 0
              || NtfsIsSparseStreamRemaining((_LIST_ENTRY *)v3, (__int64)v224) )
            {
              NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v224, 0x200000, 0, 0LL, 0LL, 0LL);
            }
            else
            {
              v132 = NtfsAddStructToRollbackList(v3, 1827, (__int64)v224, 1);
              v133 = ~v132[11] & 0x200;
              v132[11] |= v133;
              v132[10] |= v133 & v224[22];
              v132[1] |= 0x10u;
              *((_DWORD *)v224 + 44) &= ~0x200u;
              *((_DWORD *)v224 + 46) |= 4u;
              *((_DWORD *)v224 + 1) |= 0x10u;
              v3 = *(_QWORD *)&v226[1];
              *(_DWORD *)(*(_QWORD *)&v226[1] + 16LL) |= 4u;
              NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v224, 2129920, 0, 0LL, 0LL, 0LL);
              v20 = v229;
            }
            v84 = v223;
          }
          if ( !v225 )
          {
            if ( (v217 & 0x800000) != 0 )
            {
              v273 = 0LL;
              v273 = TxfWriteAttributeLogRecord(
                       v3,
                       v224,
                       v84[31].LowPart,
                       (unsigned __int16 *)&v84[32],
                       0LL,
                       0,
                       0,
                       0,
                       16);
              TxfUpdateTxfDataAttributeMembers(
                (_LIST_ENTRY *)v3,
                (__int64)v224,
                0LL,
                0LL,
                0,
                0,
                (*((_DWORD *)v224 + 1) & 0x100000) == 0,
                &v273,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            NtfsCheckpointCurrentTransaction(v3);
            LOBYTE(v217) = v217 | 0x40;
            v84 = v223;
          }
          if ( BYTE4(v84[55].QuadPart) || (v84[62].LowPart & 1) != 0 )
          {
            v84[56].QuadPart = 0LL;
            v84 = v223;
          }
          v134 = v84[24].LowPart;
          if ( (v134 & 0x20000) != 0 && v84[3].QuadPart > 0 && v84[56].QuadPart > 0 )
          {
            if ( (v134 & 0x200) != 0 )
            {
              v84 = v223;
              v20 = v229;
              v3 = *(_QWORD *)&v226[1];
            }
            v84[56].QuadPart = 0LL;
            v84 = v223;
          }
          v84[3].QuadPart = 0LL;
          v135 = v223;
          v136 = v223[24].LowPart;
          if ( (v136 & 0x20000) != 0 && v223[4].QuadPart < 0 )
          {
            v137.QuadPart = 0LL;
            if ( v223[56].QuadPart <= 0 )
            {
              v137 = v223[56];
            }
            if ( v137.QuadPart > v223[5].QuadPart )
            {
              if ( (v136 & 0x200) != 0 )
              {
                v135 = v223;
                v20 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
              v138 = v135[24].LowPart;
              if ( (v138 & 0x20000) == 0 )
              {
                goto LABEL_607;
              }
              QuadPart = v135[56].QuadPart;
              if ( QuadPart < v137.QuadPart )
              {
                v140 = (v135[24].LowPart & 0x200) == 0;
                goto LABEL_604;
              }
              if ( v135[5].QuadPart <= v137.QuadPart )
              {
                goto LABEL_607;
              }
              if ( !*(_QWORD *)(v135[35].QuadPart + 16) )
              {
                if ( (v138 & 0x200) == 0 )
                {
LABEL_606:
                  v135[56] = v137;
                  v135 = v223;
                  goto LABEL_607;
                }
                v140 = QuadPart == v137.QuadPart;
LABEL_604:
                if ( !v140 )
                {
                  v135 = v223;
                  v3 = *(_QWORD *)&v226[1];
                  v20 = v229;
                }
                goto LABEL_606;
              }
              if ( v137.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v141 = (v137.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v141 < QuadPart )
                {
                  if ( (v138 & 0x200) != 0 )
                  {
                    v135 = v223;
                    v20 = v229;
                    v3 = *(_QWORD *)&v226[1];
                  }
                  v135[56].QuadPart = v141;
                  v223[5] = v137;
                  v135 = v223;
                  goto LABEL_608;
                }
LABEL_607:
                v135[5] = v137;
                v135 = v223;
                goto LABEL_608;
              }
              if ( (v138 & 0x200) != 0 && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v135 = v223;
                v20 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
              v135[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v223[5].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v135 = v223;
            }
          }
LABEL_608:
          v135[4].QuadPart = 0LL;
          v142 = v223;
          if ( (v223[24].LowPart & 0x200) != 0 )
          {
            v142 = v223;
            v20 = v229;
            v3 = *(_QWORD *)&v226[1];
          }
          v143 = v142[24].LowPart;
          if ( (v143 & 0x20000) == 0 )
          {
            goto LABEL_622;
          }
          v144 = v142[56].QuadPart;
          if ( v144 >= 0 )
          {
            if ( v142[5].QuadPart <= 0 )
            {
              goto LABEL_622;
            }
            if ( *(_QWORD *)(v142[35].QuadPart + 16) )
            {
              if ( v144 <= 0 )
              {
                goto LABEL_622;
              }
              v145 = (v142[24].LowPart & 0x200) == 0;
            }
            else
            {
              if ( (v143 & 0x200) == 0 )
              {
LABEL_621:
                v142[56].QuadPart = 0LL;
                v142 = v223;
LABEL_622:
                v142[5].QuadPart = 0LL;
                v223[31].LowPart = 0;
                if ( (v217 & 0x800000) == 0 || (*(_DWORD *)(v223[64].QuadPart + 24) & 1) != 0 )
                {
                  v223[62].LowPart |= 0x440u;
                  TruncateSize = &NtfsLarge0;
                }
                else
                {
                  v223[62].LowPart |= 0x200000u;
                  *(_DWORD *)(v223[64].QuadPart + 24) |= 2u;
                }
                v223[62].LowPart &= 0xFFFFE5FF;
                NtfsUpdateFileTimestampsForChange((__int64)v224, (__int64)FsContext, 0x400000);
                v146 = p_Flags;
                *p_Flags &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v223, 1);
                *v146 |= 0x4000u;
                v84 = v223;
                goto LABEL_627;
              }
              v145 = v144 == 0;
            }
          }
          else
          {
            v145 = (v142[24].LowPart & 0x200) == 0;
          }
          if ( !v145 )
          {
            v142 = v223;
            v20 = v229;
            v3 = *(_QWORD *)&v226[1];
          }
          goto LABEL_621;
        }
        v32 = *((_QWORD *)FsContext + 10);
        if ( !v32 || (*(_DWORD *)(v32 + 4) & 2) != 0 )
        {
LABEL_214:
          if ( (v217 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v224) )
          {
            goto LABEL_286;
          }
          v61 = *((_DWORD *)FsContext + 1);
          if ( (v61 & 0x40000) == 0 )
          {
LABEL_250:
            if ( (v217 & 0x200000) != 0 )
            {
              if ( (v72 = v223[31].LowPart, v72 == 128) && LOWORD(v223->LowPart) == 1797
                || v72 == 160
                && LOWORD(v223[32].LowPart) == 8
                && *(_QWORD *)v223[33].QuadPart == 0x30003300490024LL
                && (unsigned __int16)(LOWORD(v223->LowPart) - 1795) <= 1u )
              {
                v73 = FsRtlCheckOplockEx(
                        (POPLOCK)&v223[11],
                        Irp,
                        0x20u,
                        (PVOID)v3,
                        NtfsOplockComplete,
                        NtfsCleanupOplockPrePostIrp);
                v225 = v73;
                if ( v73 )
                {
                  if ( v73 == STATUS_PENDING )
                  {
                    Irp = 0LL;
                    *(_QWORD *)&v226[1] = 0LL;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70948u);
                    }
                    v74 = 871;
                    v225 = 871;
                    v3 = *(_QWORD *)&v226[1];
                    goto LABEL_925;
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    if ( ((v225 - 294) & 0xFFFFFFFA) == 0 && v225 != 295 )
                    {
                      v20 = v229;
                      v3 = *(_QWORD *)&v226[1];
                      goto LABEL_273;
                    }
                    if ( v225 < 0xFFFFFFED
                      && v225 != -1073741802
                      && v225 + 2147483643 > 1
                      && v225 != -1073741807
                      && v225 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v225, 0x70951u);
                    }
                  }
                  v20 = v229;
                  v3 = *(_QWORD *)&v226[1];
                }
              }
            }
LABEL_273:
            if ( *((_WORD *)v224 + 94) || *((_DWORD *)v224 + 5) != 1 )
            {
              if ( (v223[24].LowPart & 2) != 0 )
              {
                v75 = v224[41];
                if ( v75 && (*(_DWORD *)(v75 + 4) & 1) != 0 )
                {
                  if ( (v217 & 0x10000000) == 0 && (v217 & 0x2000000) != 0 && *(_DWORD *)(v223[64].QuadPart + 36) == 1 )
                  {
                    BYTE1(v217) |= 4u;
                  }
                }
                else if ( v223[25].LowPart == 1 && (v223[62].LowPart & 0x200000) == 0 )
                {
                  BYTE1(v217) |= 4u;
                }
              }
            }
            else
            {
              BYTE1(v217) |= 1u;
            }
            goto LABEL_286;
          }
          if ( (v61 & 2) != 0 )
          {
            v242 = 0;
            v243[0] = 0;
            v62 = (unsigned int *)v20 + 1;
            if ( (*((_DWORD *)v20 + 1) & 1) != 0
              || (v63 = v20 + 24, (*(_BYTE *)(v20[24] + 65LL) & 3) != 0) && (*(_DWORD *)(v20[6] + 4LL) & 0x20) != 0 )
            {
              v69 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
              {
                SetFlagInterlocked(v69, 0x10000u);
              }
              else
              {
                ClearFlagInterlocked(v69, 0x10000);
              }
            }
            else
            {
              v64 = v224;
              if ( (v224[22] & 0x10000000) == 0 )
              {
                goto LABEL_224;
              }
              if ( NtfsIsLinkDeleteable(v3, (__int64)v224, v243, &v242) )
              {
                v64 = v224;
LABEL_224:
                v249 = 0LL;
                while ( 1 )
                {
                  v65 = NtfsGetNextChildScb((__int64)v64, (__int64)v249, 0);
                  v249 = v65;
                  if ( !v65 )
                  {
                    break;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v65 + 51);
                  v218 = v217 | 0x80;
                  v66 = v249;
                  if ( *((_DWORD *)v249 + 62) == 128 && (*((_DWORD *)v249 + 124) & 0x1000040) == 0 )
                  {
                    if ( TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete)
                      || (v67 = *((_QWORD *)v66 + 35), *(_QWORD *)(v67 + 32))
                      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v67 + 16), MmFlushForDelete) )
                    {
                      NtfsDecrementScbCloseCount(v249);
                      LOBYTE(v217) = v218 & 0x7F;
                      v20 = v229;
                      v3 = *(_QWORD *)&v226[1];
                      break;
                    }
                  }
                  NtfsDecrementScbCloseCount(v249);
                  LOBYTE(v217) = v218 & 0x7F;
                  v64 = v224;
                  v20 = v229;
                  v3 = *(_QWORD *)&v226[1];
                }
                if ( !v249 )
                {
                  if ( (*(_BYTE *)(*v63 + 65LL) & 3) != 0 )
                  {
                    *((_DWORD *)v224 + 1) |= 0x20u;
                  }
                  --*((_WORD *)v224 + 94);
                  SetFlagInterlocked(v62, 1u);
                  v68 = (unsigned int *)((char *)FsContext + 8);
                  if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  {
                    SetFlagInterlocked(v68, 0x10000u);
                  }
                  else
                  {
                    ClearFlagInterlocked(v68, 0x10000);
                  }
                  BYTE2(v217) |= 0x20u;
                  if ( (v224[22] & 0x10000000) != 0 )
                  {
                    LODWORD(Timeout) = 0;
                    FsRtlNotifyFilterChangeDirectoryLite(
                      (__int64)&v223[94],
                      (__int64)&v223[92],
                      0LL,
                      0LL,
                      (__int64)Timeout,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
              }
            }
          }
          else
          {
            v249 = v223;
            _InterlockedIncrement(&v223[25].HighPart);
            v219 = v217 | 0x80;
            v70 = v249;
            if ( !TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete) )
            {
              v71 = *((_QWORD *)v70 + 35);
              if ( !*(_QWORD *)(v71 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v71 + 16), MmFlushForDelete) )
              {
                SetFlagInterlocked((unsigned int *)&v223[24], 2u);
                BYTE2(v217) |= 0x20u;
              }
            }
            NtfsDecrementScbCloseCount(v249);
            LOBYTE(v217) = v219 & 0x7F;
            v20 = v229;
            v3 = *(_QWORD *)&v226[1];
          }
          ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
          goto LABEL_250;
        }
        v225 = TxfSetupTransactionContextFromCcb(
                 v3,
                 (__int64)FileObject,
                 *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v225 & 0x80000000) == 0 )
        {
          if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            HIBYTE(v217) = 2;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
            v33 = v224[41];
            v233 = v33;
            if ( v267 )
            {
              if ( (*((_DWORD *)v267 + 1) & 2) != 0 )
              {
                Lcb = v267;
                HIBYTE(v217) = 3;
              }
              else
              {
                Lcb = v20;
                if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
                {
                  v246 = 0;
                  v241 = 0;
                  if ( (*((_DWORD *)v20 + 1) & 1) != 0
                    || (*(_BYTE *)(v20[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v20[6] + 4LL) & 0x20) != 0 )
                  {
                    v40 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    {
                      SetFlagInterlocked(v40, 0x10000u);
                    }
                    else
                    {
                      ClearFlagInterlocked(v40, 0x10000);
                    }
                  }
                  else if ( (v224[22] & 0x10000000) == 0 || NtfsIsLinkDeleteable(v3, (__int64)v224, &v241, &v246) )
                  {
                    --*((_WORD *)v224 + 94);
                    SetFlagInterlocked((unsigned int *)v20 + 1, 1u);
                    v39 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    {
                      SetFlagInterlocked(v39, 0x10000u);
                    }
                    else
                    {
                      ClearFlagInterlocked(v39, 0x10000);
                    }
                    BYTE2(v217) |= 0x20u;
                    --*(_DWORD *)(v224[41] + 20LL);
                    if ( (*(_BYTE *)(v20[24] + 65LL) & 3) != 0 )
                    {
                      *((_DWORD *)v224 + 1) |= 0x20u;
                    }
                  }
                }
                HIBYTE(v217) = 19;
                if ( (*((_DWORD *)v20 + 1) & 1) == 0
                  && ((*(_BYTE *)(v20[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v20[6] + 4LL) & 0x20) == 0) )
                {
                  goto LABEL_137;
                }
                v41 = NtfsFindMatchingLcbPair(v20, 0LL);
                v42 = *((_DWORD *)v20 + 8);
                v272 = v42;
                if ( v41 )
                {
                  v42 += *((_DWORD *)v41 + 8);
                  v272 = v42;
                }
                v43 = 19;
                if ( v42 > 1 )
                {
LABEL_137:
                  v43 = 3;
                  HIBYTE(v217) = 3;
                }
                if ( (v43 & 0x10) != 0 && *((_WORD *)v224 + 95) == 1 && *(_WORD *)(v224[41] + 144LL) > 1u )
                {
                  HIBYTE(v217) = v43 & 0xEF;
                  *(_DWORD *)(v224[41] + 4LL) |= 0x800u;
                }
              }
            }
            else if ( *(_WORD *)(v33 + 144) == 1 && (*(_DWORD *)(v33 + 4) & 0x800) != 0 )
            {
              v278 = 0LL;
              HIBYTE(v217) = 18;
              v255 = 0LL;
              v256 = 0LL;
              v257 = 0LL;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              LOBYTE(v217) = v217 | 0x10;
              if ( !NtfsLookupInFileRecord(
                      (_LIST_ENTRY *)v3,
                      (__int64)v224,
                      (int *)v224 + 2,
                      48LL,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)&v255) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 0xFB00070578LL, 0LL, (_DWORD *)v224 + 2, (__int64)v224, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070578LL);
                v206 = *(_QWORD *)&v226[1];
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x70578u);
                }
                NtfsRaiseStatusInternal(v206, 0xC0000102, v224 + 1, (__int64)v224, 460152LL);
              }
              v34 = v255 + *(unsigned __int16 *)(v255 + 20);
              ExReleaseResourceLite(*(PERESOURCE *)(v224[41] + 136LL));
              v233 = 0LL;
              v35 = *((_DWORD *)v224 + 2);
              if ( v35 == 5 || *(_DWORD *)(v224[40] + 88LL) == v35 )
              {
                v37 = *(_QWORD *)(v224[12] + 6328LL);
              }
              else
              {
                v37 = v224[40];
              }
              Fcb = NtfsCreateFcb((_LIST_ENTRY *)v3, *(__int64 *)v227, v37, *(_QWORD *)v34, 66, 0LL);
              v38 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v231 = v38;
              if ( (*(_DWORD *)(v38 + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb((_QWORD *)v3, v38);
                v38 = v231;
              }
              *((_QWORD *)&v278 + 1) = v34 + 66;
              LOWORD(v278) = 2 * *(unsigned __int8 *)(v34 + 64);
              WORD1(v278) = v278;
              Lcb = NtfsCreateLcb(
                      (_LIST_ENTRY *)v3,
                      v38,
                      (__int64)v224,
                      (const void **)&v278,
                      *(_BYTE *)(v34 + 65),
                      0LL);
              LOBYTE(v226[0]) = 1;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v224[41] + 136LL), 1u);
              v233 = v224[41];
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v224[41] + 136LL));
            v233 = 0LL;
            if ( (v217 & 0x10000000) != 0 )
            {
              v265 = 18;
              v280 = 0LL;
              v45 = 18;
              if ( LOBYTE(v226[0]) )
              {
                v45 = 22;
              }
              v265 = v45;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
              {
                v45 |= 1u;
                v265 = v45;
              }
              LOBYTE(ShortName[23]) = 0;
              v46 = v223[22].QuadPart;
              if ( *(_WORD *)(v46 + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v46, -2147483136, 0, 0LL, 0LL, 0LL);
              }
              else
              {
                v47 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                {
                  v47 = (__int64 *)Lcb[24];
                }
                NtfsPostUsnChangeWithOverrideOption(v3, v46, -2147418112, 0, 0LL, 0LL, v47);
                NtfsUpdateFileTimestampsForChange(v223[22].QuadPart, (__int64)FsContext, 0);
              }
              if ( *(int *)(*(_QWORD *)v227 + 4LL) < 0 || (v48 = &ShortName[14], (*p_Flags & 0x20000) != 0) )
              {
                v48 = 0LL;
              }
              TxfDeleteFile(
                (_LIST_ENTRY *)v3,
                v223[22].QuadPart,
                (__int64)Lcb,
                v45,
                0LL,
                (unsigned __int16 *)ShortName,
                (__int64)v48);
              *(_DWORD *)(v224[41] + 4LL) &= ~0x800u;
              v49 = v225;
              if ( v225 )
              {
                if ( v225 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                {
                  v49 = -1072037844;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x70700u);
                  }
                  v225 = -1072037844;
                  v3 = *(_QWORD *)&v226[1];
                }
                TxfRaiseAndAbortAtTopLevelPriv(v3, 0LL, 0, 0, 0, v49, "NtfsCommonCleanup", "Cleanup.c", 15);
              }
              NtfsUpdateFcbTimestamps(Fcb, -1610612720);
              if ( !v225 )
              {
                if ( *(int *)(*(_QWORD *)v227 + 4LL) >= 0 && (*p_Flags & 0x20000) == 0 )
                {
                  v50 = Lcb;
                  NtfsGetTunneledData(v3, (__int64)v224, *(_BYTE *)(Lcb[24] + 65LL), (__int64)&ShortName[14]);
                  if ( FsContext )
                  {
                    v51 = *((_DWORD *)FsContext + 1);
                  }
                  else
                  {
                    v51 = 0;
                  }
                  if ( (v51 & 0x4000000) != 0 || (v52 = 1, (*(_DWORD *)(*(_QWORD *)(v231 + 176) + 16LL) & 0x400) == 0) )
                  {
                    v52 = 0;
                  }
                  FsRtlAddToTunnelCacheEx(
                    (TUNNEL *)(*(_QWORD *)v227 + 4720LL),
                    *(_QWORD *)(*(_QWORD *)(v231 + 176) + 8LL),
                    (UNICODE_STRING *)ShortName,
                    (UNICODE_STRING *)&ShortName[2],
                    v52 | *(_BYTE *)(v50[24] + 65LL) & 2,
                    0x50u,
                    &ShortName[14]);
                }
                if ( (v217 & 0x2000) == 0 && LOWORD(v223->LowPart) != 1796 )
                {
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    *(__int64 *)v227,
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    (LOWORD(v223->LowPart) == 1795) + 1,
                    2,
                    Fcb,
                    0LL);
                }
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 2) != 0
              && ((*(_DWORD *)(v224[41] + 4LL) & 0x800) != 0 || (v217 & 0x10000000) != 0) )
            {
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
            }
            else if ( v223[31].LowPart == 128 )
            {
              if ( LOWORD(v223[32].LowPart) )
              {
                v53 = v223[64].QuadPart;
                if ( *(_DWORD *)(v53 + 36) == 1 )
                {
                  v54 = TxfCurrentWritableVersion(v53, 0, 1);
                  v4 = (volatile signed __int32 *)v54;
                  v253 = (volatile signed __int32 *)v54;
                  if ( v54 )
                  {
                    if ( (*(_DWORD *)(v54 + 8) & 4) == 0
                      && (*(_DWORD *)(v223[64].QuadPart + 24) & 1) == 0
                      && ((v223[24].LowPart & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                    {
                      v55 = v217;
                      if ( (v217 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, &v255);
                        v55 = v217;
                      }
                      v255 = 0LL;
                      v256 = 0LL;
                      v257 = 0LL;
                      v258 = 0LL;
                      v259 = 0LL;
                      v260 = 0LL;
                      LOBYTE(v217) = v55 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              (_LIST_ENTRY *)v3,
                              v223[22].QuadPart,
                              (int *)(v223[22].QuadPart + 8),
                              v223[31].LowPart,
                              (PCUNICODE_STRING)&v223[32],
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned __int64)&v255)
                        && (v223[62].LowPart & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          0xA9000707B6LL,
                          0LL,
                          (_DWORD *)(v223[22].QuadPart + 8),
                          v223[22].QuadPart,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707B6LL);
                        v207 = *(_QWORD *)&v226[1];
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)&v226[1], 0xC0000102, 0x707B6u);
                        }
                        NtfsRaiseStatusInternal(
                          v207,
                          0xC0000102,
                          (__int64 *)(v223[22].QuadPart + 8),
                          v223[22].QuadPart,
                          460726LL);
                      }
                      TxfOverwriteAttribute(v3, (__int64)v223, (__int64 *)&v255, 1);
                      BYTE2(v217) |= 0x80u;
                    }
                  }
                }
              }
            }
            if ( v4 )
            {
              LOBYTE(v44) = 6;
              TxfDereferenceTxfVscb(v4, 0, v44, 0);
            }
          }
          goto LABEL_214;
        }
        v245 = 0LL;
        HIBYTE(v217) = 32;
        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_213:
          v225 = 0;
          v233 = 0LL;
          goto LABEL_214;
        }
        v56 = v224[41];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v56 + 136), 1u);
        v233 = v56;
        v57 = *(_QWORD *)(v56 + 24);
        if ( !v57
          || *(_QWORD *)(v57 + 232) != *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
          || (*(_DWORD *)(v56 + 4) & 0x2000000) != 0 )
        {
LABEL_212:
          ExReleaseResourceLite(*(PERESOURCE *)(v56 + 136));
          v233 = 0LL;
          goto LABEL_213;
        }
        HIBYTE(v217) = 40;
        if ( !v20 || (v58 = *((_DWORD *)v20 + 1), (v58 & 2) != 0) )
        {
LABEL_211:
          v20 = 0LL;
          v229 = 0LL;
          goto LABEL_212;
        }
        if ( (v58 & 1) != 0 )
        {
          v59 = v22 + 24;
        }
        else
        {
          v59 = v20 + 24;
          if ( (*(_BYTE *)(v20[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v20[6] + 4LL) & 0x20) == 0 )
          {
LABEL_209:
            if ( (*(_DWORD *)(v224[41] + 4LL) & 0x800) == 0 )
            {
              HIBYTE(v217) = 44;
            }
            goto LABEL_211;
          }
        }
        v60 = NtfsFindMatchingLcbPair(v20, 0LL);
        ++*((_WORD *)v224 + 94);
        ++*(_DWORD *)(v56 + 20);
        if ( v60 )
        {
          ClearFlagInterlocked((_DWORD *)v60 + 1, 1);
        }
        ClearFlagInterlocked((_DWORD *)v20 + 1, 1);
        if ( (*(_BYTE *)(*v59 + 65LL) & 3) != 0 )
        {
          *((_DWORD *)v224 + 1) &= ~0x20u;
        }
        goto LABEL_209;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(v3, *(__int64 *)v227, 1);
      goto LABEL_22;
    }
    NtfsAcquireSharedVcb(v3, *(__int64 *)v227, 1);
    goto LABEL_22;
  }
  v5->Flags |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v225);
  return v225;
}
