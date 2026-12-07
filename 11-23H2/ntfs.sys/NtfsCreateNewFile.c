/*
 * XREFs of NtfsCreateNewFile
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     McTemplateU0pddpw_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireQuotaControl
 *     NtfsAddEa
 *     NtfsAddLink
 *     NtfsAllocateMftRecord
 *     NtfsAssignSecurity
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedOpensPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckValidAttributeAccess
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIndexContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateFcb
 *     NtfsCreateIndex
 *     NtfsCreateLcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsEncryptionCreateCallback
 *     NtfsExpandHashTable
 *     NtfsGetNextChildScb
 *     NtfsGetOwnerId
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeQuotaControlBlock
 *     NtfsInsertPrefix
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsOpenAttribute
 *     NtfsOpenNewAttr
 *     NtfsPinMftRecord
 *     NtfsPostAsyncRepairRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveHashEntry
 *     NtfsReportDirNotify
 *     NtfsSetDesiredStorageClass
 *     NtfsSetReparsePointInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileQuota
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateScbFromAttribute
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsWriteLog
 *     NtfsWriteUsnJournalChanges
 *     TxfAddTxfDataAttribute
 *     TxfConvertMungedNameToTxfFileId
 *     TxfGetCurrentFileInfo
 *     TxfGetTransFileInfo
 *     TxfNewFileCreate
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfReferenceTransactionForCreate
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KTHREAD *a11)
{
  __int64 v11; // r13
  __int64 v13; // r15
  unsigned __int16 v14; // si
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  unsigned __int8 v20; // r12
  __int16 v21; // dx
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int16 v24; // cx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // r9
  int v31; // eax
  ULONG CurrentFileInfo; // eax
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // rax
  unsigned __int16 v38; // r10
  _DWORD *v39; // rbx
  int v40; // ecx
  int v41; // edx
  unsigned int v42; // eax
  int v43; // ecx
  int v44; // ecx
  unsigned int v45; // ecx
  __int64 *v46; // rbx
  __int64 v47; // r12
  void *v48; // rcx
  __int64 v49; // rdx
  _ERESOURCE *v50; // rdx
  __int64 v51; // r8
  int v52; // ebx
  unsigned __int8 v53; // bl
  __int64 v54; // r12
  __int64 v55; // rax
  ULONG Flags; // eax
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rbx
  char v61; // cl
  unsigned __int64 *v62; // r12
  __int64 v63; // r9
  char *v64; // rbx
  __int64 v65; // r12
  __int64 v66; // rdx
  LARGE_INTEGER v67; // rax
  __int16 v68; // ax
  __int16 v69; // ax
  __int16 v70; // ax
  __int64 v71; // rdx
  __int64 v72; // rbx
  int v73; // ebx
  __int64 v74; // r11
  __int64 v75; // rdx
  unsigned int v76; // eax
  unsigned __int16 v77; // cx
  __int64 v78; // rbx
  volatile signed __int32 *v79; // rcx
  volatile signed __int32 *v80; // rcx
  __int64 v81; // r9
  __int64 v82; // rcx
  unsigned __int8 v83; // r12
  __int64 v84; // rax
  __int16 v85; // cx
  __int64 v86; // rcx
  __int16 v87; // ax
  __int64 v88; // rdx
  __int64 v89; // rcx
  int v90; // eax
  char v91; // al
  signed int v92; // ebx
  __int64 v93; // rcx
  __int16 v94; // ax
  unsigned __int16 v95; // ax
  int v96; // eax
  __int64 v97; // rcx
  int v98; // r11d
  __int64 v99; // rcx
  __int16 v100; // dx
  int v101; // eax
  __int64 v102; // r9
  __int16 v103; // r8
  int v104; // eax
  BOOLEAN IsEcpFromUserMode; // al
  int v106; // ecx
  __int64 v107; // rcx
  int v108; // eax
  char v109; // bl
  int v110; // ebx
  unsigned int v111; // r12d
  _ERESOURCE *v112; // r8
  __int64 v113; // rdx
  unsigned int v114; // r13d
  __int64 v115; // r12
  int v116; // eax
  __int64 v117; // rcx
  _QWORD *v118; // r12
  int v119; // eax
  int v120; // eax
  unsigned int v121; // ebx
  _OWORD *v122; // rax
  char v123; // r13
  unsigned __int8 v124; // bl
  __int64 v125; // rcx
  int v126; // eax
  __int64 v127; // rcx
  __int64 v128; // rcx
  int v129; // eax
  int v130; // ebx
  __int64 v131; // r12
  __int64 v132; // rcx
  _ERESOURCE *Lcb; // r12
  int v134; // ecx
  __int16 v135; // cx
  __int64 *v136; // rbx
  int v137; // eax
  __int16 v138; // cx
  __int64 v139; // rcx
  __int64 v140; // rbx
  __int64 v141; // rcx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // r11
  UNICODE_STRING *p_ShortName; // r8
  __int128 *v146; // r9
  char v147; // r10
  __int64 v148; // rax
  _QWORD *v149; // rdx
  int v150; // ecx
  UNICODE_STRING *v151; // rax
  unsigned __int8 v152; // bl
  __int64 v153; // r13
  __int64 v154; // rdx
  UNICODE_STRING *v155; // rdx
  __int64 v156; // rcx
  LARGE_INTEGER v157; // r12
  __int64 v158; // rbx
  LARGE_INTEGER v159; // rax
  __int64 v160; // rdx
  unsigned __int64 v161; // r13
  __int64 v162; // rcx
  _IRP *MasterIrp; // r9
  __int64 v164; // rax
  __int64 v165; // r8
  __int64 v166; // rdx
  __int16 v167; // r10
  signed __int16 v168; // ax
  signed __int16 v169; // tt
  UNICODE_STRING *v170; // rcx
  LONGLONG v171; // r12
  __int64 v172; // r9
  __int64 v173; // rax
  __int16 *v174; // r9
  _ERESOURCE *v175; // r13
  __int64 v176; // rcx
  __int64 v177; // rax
  _WORD *v178; // r8
  __int64 v179; // r12
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // rax
  __int64 v183; // rax
  int v184; // edi
  __int64 v185; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v187; // r12
  __int64 v188; // rdx
  int v189; // edx
  unsigned int v190; // ecx
  __int64 v191; // rdi
  __int64 v192; // rbx
  unsigned int v193; // edi
  PVOID *v194; // rbx
  _QWORD *v195; // r9
  __int64 v196; // rbx
  _QWORD *NextChildScb; // rdx
  __int64 v198; // r11
  signed __int64 *v199; // r8
  const signed __int32 *v200; // r10
  int v201; // eax
  __int64 v202; // rcx
  __int64 *v203; // rdi
  signed __int32 v204; // r9d
  signed __int64 v205; // rbx
  signed __int64 v206; // r11
  signed __int32 v207; // ecx
  __int64 v208; // r9
  __int64 v209; // rbx
  unsigned int v210; // ebx
  __int64 v211; // rbx
  __int64 v212; // rcx
  unsigned int v213; // eax
  __int64 v214; // r10
  unsigned int v215; // ebx
  UNICODE_STRING *LongName; // [rsp+20h] [rbp-3B8h]
  UNICODE_STRING *LongNamea; // [rsp+20h] [rbp-3B8h]
  UNICODE_STRING *LongNameb; // [rsp+20h] [rbp-3B8h]
  ULONG *DataLength; // [rsp+30h] [rbp-3A8h]
  ULONG *DataLengtha; // [rsp+30h] [rbp-3A8h]
  ULONG *DataLengthb; // [rsp+30h] [rbp-3A8h]
  void *Data; // [rsp+38h] [rbp-3A0h]
  int v223; // [rsp+48h] [rbp-390h]
  __int64 v224; // [rsp+48h] [rbp-390h]
  __int64 QuadPart; // [rsp+48h] [rbp-390h]
  __int64 v226; // [rsp+50h] [rbp-388h]
  __int64 v227; // [rsp+50h] [rbp-388h]
  __int64 v228; // [rsp+58h] [rbp-380h]
  unsigned int v229; // [rsp+58h] [rbp-380h]
  __int64 v230; // [rsp+58h] [rbp-380h]
  int v231; // [rsp+60h] [rbp-378h]
  unsigned __int8 v232; // [rsp+80h] [rbp-358h] BYREF
  char v233; // [rsp+81h] [rbp-357h] BYREF
  char v234; // [rsp+82h] [rbp-356h]
  char v235; // [rsp+83h] [rbp-355h]
  char v236; // [rsp+84h] [rbp-354h] BYREF
  char v237; // [rsp+85h] [rbp-353h]
  char v238[2]; // [rsp+86h] [rbp-352h] BYREF
  signed int OwnerSecurityDescriptor; // [rsp+88h] [rbp-350h]
  unsigned __int8 v240; // [rsp+8Ch] [rbp-34Ch]
  unsigned __int8 v241; // [rsp+8Dh] [rbp-34Bh]
  char v242; // [rsp+8Eh] [rbp-34Ah]
  int v243[2]; // [rsp+90h] [rbp-348h]
  int v244[2]; // [rsp+98h] [rbp-340h]
  __int64 v245; // [rsp+A0h] [rbp-338h]
  char v246; // [rsp+A8h] [rbp-330h] BYREF
  char v247; // [rsp+A9h] [rbp-32Fh]
  int v248; // [rsp+ACh] [rbp-32Ch]
  __int64 v249; // [rsp+B0h] [rbp-328h]
  int v250; // [rsp+B8h] [rbp-320h] BYREF
  BOOLEAN OwnerDefaulted[4]; // [rsp+BCh] [rbp-31Ch] BYREF
  unsigned __int16 v252; // [rsp+C0h] [rbp-318h]
  __int64 v253; // [rsp+C8h] [rbp-310h]
  int v254[2]; // [rsp+D0h] [rbp-308h] BYREF
  unsigned int v255; // [rsp+D8h] [rbp-300h] BYREF
  __int64 v256; // [rsp+E0h] [rbp-2F8h]
  UNICODE_STRING *Name; // [rsp+E8h] [rbp-2F0h]
  int v258; // [rsp+F0h] [rbp-2E8h]
  _ERESOURCE *v259; // [rsp+F8h] [rbp-2E0h]
  int v260; // [rsp+100h] [rbp-2D8h]
  int v261; // [rsp+104h] [rbp-2D4h]
  PIRP Irp[2]; // [rsp+110h] [rbp-2C8h]
  PVOID v263; // [rsp+120h] [rbp-2B8h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-2B0h] BYREF
  volatile signed __int32 *v265; // [rsp+130h] [rbp-2A8h] BYREF
  int v266; // [rsp+13Ch] [rbp-29Ch] BYREF
  volatile signed __int32 *v267; // [rsp+140h] [rbp-298h] BYREF
  __int64 v268; // [rsp+148h] [rbp-290h]
  PERESOURCE Resource; // [rsp+150h] [rbp-288h]
  int v270; // [rsp+158h] [rbp-280h]
  ULONG v271; // [rsp+15Ch] [rbp-27Ch] BYREF
  int v272; // [rsp+160h] [rbp-278h] BYREF
  int OwnerId; // [rsp+164h] [rbp-274h]
  unsigned __int8 *CurrentThread; // [rsp+168h] [rbp-270h]
  __int128 v275; // [rsp+170h] [rbp-268h]
  PSID Owner; // [rsp+180h] [rbp-258h] BYREF
  _QWORD *v277; // [rsp+188h] [rbp-250h]
  const UNICODE_STRING *v278; // [rsp+190h] [rbp-248h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+198h] [rbp-240h] BYREF
  LONGLONG v280; // [rsp+1A0h] [rbp-238h] BYREF
  __int64 *v281; // [rsp+1A8h] [rbp-230h]
  __int64 v282; // [rsp+1B0h] [rbp-228h]
  __int64 v283; // [rsp+1B8h] [rbp-220h]
  __int64 v284; // [rsp+1C0h] [rbp-218h]
  struct _KTHREAD *v285; // [rsp+1C8h] [rbp-210h]
  __int128 v286; // [rsp+1D0h] [rbp-208h]
  PVOID P[2]; // [rsp+1E0h] [rbp-1F8h] BYREF
  __int128 v288; // [rsp+1F0h] [rbp-1E8h] BYREF
  __int64 v289; // [rsp+200h] [rbp-1D8h] BYREF
  LONGLONG v290; // [rsp+208h] [rbp-1D0h] BYREF
  int v291; // [rsp+210h] [rbp-1C8h] BYREF
  __int64 v292; // [rsp+218h] [rbp-1C0h]
  __int64 v293; // [rsp+220h] [rbp-1B8h]
  __int64 v294; // [rsp+228h] [rbp-1B0h]
  __int64 v295; // [rsp+230h] [rbp-1A8h]
  __int128 v296; // [rsp+240h] [rbp-198h]
  _DWORD *v297; // [rsp+250h] [rbp-188h]
  LONGLONG v298; // [rsp+258h] [rbp-180h]
  _OWORD v299[5]; // [rsp+260h] [rbp-178h] BYREF
  __int64 v300; // [rsp+2B0h] [rbp-128h]
  UNICODE_STRING ShortName; // [rsp+2C0h] [rbp-118h] BYREF
  UNICODE_STRING v302; // [rsp+2D0h] [rbp-108h] BYREF
  _OWORD v303[5]; // [rsp+2E0h] [rbp-F8h] BYREF
  _OWORD v304[4]; // [rsp+330h] [rbp-A8h] BYREF
  __int128 v305; // [rsp+370h] [rbp-68h]
  char v306; // [rsp+380h] [rbp-58h] BYREF

  CurrentThread = a4;
  v11 = a3;
  v249 = a3;
  Irp[0] = a2;
  v284 = a1;
  v293 = a3;
  *(_QWORD *)v243 = a5;
  Name = a6;
  v278 = a7;
  *(_QWORD *)&v275 = a9;
  v292 = a9;
  v13 = a10;
  v283 = a10;
  v285 = a11;
  v294 = (__int64)a11;
  v14 = 0;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  *(_QWORD *)v254 = 0LL;
  v263 = 0LL;
  v259 = 0LL;
  v245 = 0LL;
  v272 = 0;
  v271 = 0;
  OwnerId = 0;
  v267 = 0LL;
  v265 = 0LL;
  Owner = 0LL;
  v288 = 0LL;
  v290 = 0LL;
  v280 = 0LL;
  v252 = 0;
  v238[0] = 0;
  v247 = 0;
  v232 = 0;
  v237 = 0;
  v233 = 0;
  v242 = 0;
  OwnerDefaulted[0] = 0;
  v241 = 0;
  v235 = 0;
  v240 = 0;
  v234 = 0;
  v236 = 0;
  v277 = 0LL;
  ShortName = 0LL;
  v302 = 0LL;
  memset(v303, 0, sizeof(v303));
  memset(v304, 0, sizeof(v304));
  v305 = 0LL;
  memset(v299, 0, sizeof(v299));
  v300 = 0LL;
  v15 = *(_QWORD *)(a3 + 184);
  *(_QWORD *)v244 = v15;
  v282 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA2757u);
    }
    return 3221225634LL;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xA2765u);
    }
    return 3221225865LL;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA276Au);
    }
    return 3221226094LL;
  }
  *(_DWORD *)(a1 + 496) = 28;
  ShortName.Buffer = (PWCH)v303;
  v302.Buffer = (PWCH)&v303[1] + 4;
  *(_DWORD *)&ShortName.Length = 1572864;
  *(_DWORD *)&v302.Length = 3407872;
  v18 = *(_DWORD *)(v13 + 156);
  v19 = 0;
  if ( (v18 & 1) != 0 )
  {
    v19 = 0x20000;
  }
  v250 = v19;
  result = NtfsCheckValidAttributeAccess(a1, *(_QWORD *)(v13 + 176), v15, 0LL, (__int64 *)&v278, &a8, v18, &v250, &v232);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v20 = v232;
  if ( v232 )
  {
    v21 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v21 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 665516;
LABEL_37:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v23 = *(_QWORD *)(v13 + 224);
    if ( v23 )
    {
      v24 = *(_WORD *)(v23 + 2);
      if ( (v24 & 0xD) != 0 || (v24 & 0x40) != 0 && (*(_DWORD *)(v23 + 56) & 0x200) != 0 && (v21 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 665532;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v25 = *(_QWORD *)(v13 + 224);
    if ( v25 )
    {
      if ( *(char *)(v25 + 2) >= 0 )
      {
        LOBYTE(v26) = 0;
      }
      else
      {
        v26 = *(_DWORD *)(v25 + 60);
      }
      if ( (v26 & 1) != 0 )
      {
        v27 = *(_DWORD *)(v25 + 76);
      }
      else
      {
        LOBYTE(v27) = 0;
      }
      if ( (v27 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 665545;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  v28 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v28 + 16) & 0x1000) != 0 && (*(_BYTE *)(v28 + 24) & 1) != 0 && (*(_BYTE *)(v28 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA27D5u);
    }
    return 3221225761LL;
  }
  v29 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v29 + 176) & 0x10000000) != 0 )
  {
    v30 = *(_QWORD *)(v13 + 184);
    v266 = 0;
    if ( !*(_QWORD *)(v29 + 328) || TxfUseCurrentFileInfo(a1, v29, 1, v30) )
    {
      v31 = *(_DWORD *)(v29 + 176);
      v266 = v31;
    }
    else
    {
      TxfGetTransFileInfo(v29, &v266, &v291);
      LOWORD(v31) = v266;
    }
    if ( (v31 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
      if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA27EAu);
        }
        return 3221226113LL;
      }
    }
  }
  v33 = *(_QWORD *)(v11 + 176);
  v34 = *(_QWORD *)v244;
  if ( (*(_DWORD *)(v33 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(*(_QWORD *)v244 + 32LL)
    || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v33 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v33 + 320) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Name, 0LL) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(v11 + 176);
        v36 = *(_QWORD *)(v35 + 96);
        v37 = *(_QWORD *)(v36 + 248);
        v38 = *(_WORD *)(v37 + 6);
        if ( v38 > 0x40u || (v38 & 1) != 0 )
        {
          v38 = 0;
        }
        v295 = v37 + 32;
        v229 = *(_DWORD *)(*(_QWORD *)(v35 + 320) + 132LL);
        LODWORD(DataLength) = v38 >> 1;
        LODWORD(LongName) = *(unsigned __int16 *)(v36 + 7952) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v229,
          &create_c10248,
          KeGetCurrentThread(),
          v36,
          LongName,
          *(_QWORD *)(v36 + 7960),
          DataLength,
          v37 + 32,
          v35,
          *(_QWORD *)(v35 + 8),
          *(_DWORD *)(v35 + 4),
          v229,
          a8);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2818u);
      }
      return 3221225506LL;
    }
    v20 = v232;
  }
  if ( (*(_DWORD *)(v34 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA2826u);
    }
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v39 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v297 = v39;
  v40 = 4;
  if ( !v20 )
  {
    v40 = 2;
  }
  v270 = v40;
  v41 = v39[4];
  if ( (v41 & 0x1000000) != 0 )
  {
    v40 |= 0x1000000u;
    v270 = v40;
  }
  if ( (v39[3] & 4) != 0 )
  {
    v42 = v39[5] | v41 & 0xFEFFFFFF;
    v39[5] = v42;
    v39[4] = v41 & ~v42;
    v40 = 0;
    v270 = 0;
  }
  NtfsAccessCheck((_LIST_ENTRY *)a1, v13, *(__int64 **)(v11 + 176), 0LL, (__int64)Irp[0], v40, 1, 1, 0);
  v43 = v39[4] | v39[5];
  v39[5] = v43;
  if ( (v43 & 0x2000000) != 0 )
  {
    v44 = v43 | 0x1F01FF;
    v39[5] = v44;
    v39[5] = v44 & 0xFDFFFFFF;
  }
  v39[4] = 0;
  v265 = NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 176));
  *(_QWORD *)&v286 = v11 + 640;
  if ( !*(_WORD *)(v11 + 640) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 176), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 640));
  }
  v45 = *(unsigned __int16 *)(v11 + 640) + Name->Length + 2;
  if ( v11 == *(_QWORD *)(*(_QWORD *)v244 + 32LL) )
  {
    v45 = *(unsigned __int16 *)(v11 + 640) + Name->Length;
  }
  if ( v45 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000106, 0xA28B1u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000106, 0LL, 0LL, 665777LL);
  }
  v46 = *(__int64 **)(v11 + 176);
  v47 = v46[40];
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 132), 4, 4) != 2 )
  {
    v48 = *(void **)(v13 + 184);
    if ( v48 )
    {
      v49 = v46[12];
      if ( (*(_DWORD *)(v49 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v49 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x280B05u);
          }
          NtfsRaiseStatusInternal(a1, 0xC00000BB, v46 + 1, (__int64)v46, 2624261LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x280B09u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190005, v46 + 1, (__int64)v46, 2624265LL);
      }
      ObDereferenceObjectDeferDelete(v48);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    TxfReferenceTransactionForCreate(a1, v47, 1, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190001, 0xA28C2u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190001, 0LL, 0LL, 665794LL);
  }
  v50 = *(_ERESOURCE **)(a1 + 392);
  if ( v50 )
  {
    v51 = *(_QWORD *)(v11 + 176);
    v52 = *(_DWORD *)(v51 + 4);
    TxfPrepareFileForTxfLogging(a1, v50, v51, 0LL, v13, 0, 1, 0);
    if ( (v52 & 0x40000) == 0 )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 665829LL);
    }
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v53 = v232;
  v54 = *(_QWORD *)v244;
  if ( !v232 && *(int *)(*(_QWORD *)v244 + 4LL) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v271 = 80;
    v55 = *(_QWORD *)(v13 + 232);
    if ( v55 && *(_WORD *)v55 >= 8u && (*(_DWORD *)(v55 + 4) & 8) != 0
      || (Flags = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0) )
    {
      Flags = 0;
    }
    if ( FsRtlFindInTunnelCacheEx(
           (TUNNEL *)(*(_QWORD *)v244 + 4720LL),
           *(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL),
           Name,
           &ShortName,
           &v302,
           Flags,
           &v271,
           v304) )
    {
      v242 = 1;
      if ( BYTE8(v305) )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v54 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v54 + 4504) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v265 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v210 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741807
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, OwnerSecurityDescriptor, 0xA2942u);
      }
      NtfsRaiseStatusInternal(a1, v210, 0LL, 0LL, 665922LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000005A, 0xA2947u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000005A, 0LL, 0LL, 665927LL);
    }
    OwnerId = NtfsGetOwnerId((_LIST_ENTRY *)a1, Owner, 1, 0LL);
    v267 = NtfsInitializeQuotaControlBlock(v54, OwnerId);
    NtfsAcquireQuotaControl(a1, (__int64)v267);
  }
  *(_QWORD *)v254 = NtfsAllocateMftRecord((_LIST_ENTRY *)a1, v54, 0);
  LOBYTE(v57) = 1;
  NtfsPinMftRecord(a1, v54, (unsigned int *)v254, v57, &Bcb, &v263, (LARGE_INTEGER)&FileOffset);
  HIWORD(v254[1]) = *((_WORD *)v263 + 8);
  if ( !HIWORD(v254[1]) )
  {
    HIWORD(v254[1]) = 1;
  }
  v58 = *(_QWORD *)(v11 + 176);
  v59 = *(_QWORD *)(v58 + 320);
  if ( !v59 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)(v58 + 96) + 6328LL);
  }
  v60 = NtfsCreateFcb(
          (_LIST_ENTRY *)a1,
          v54,
          v59,
          *(__int64 *)v254,
          (v53 != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          &v272);
  v245 = v60;
  v61 = v235;
  if ( (v272 & 4) != 0 )
  {
    v61 = 1;
  }
  v235 = v61;
  if ( (v272 & 2) != 0 )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 666007LL);
  }
  v62 = (unsigned __int64 *)(v54 + 656);
  if ( (v272 & 1) != 0 )
  {
    ExAcquirePushLockSharedEx(v62, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v60 + 28));
    ExReleasePushLockEx((__int64)v62, 0LL);
    v235 = 0;
    v245 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A8000A29B7LL, v63, v254, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A29B7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA29B7u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)v254, 0LL, 666039LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x170000A29C7LL, v63, v254, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A29C7LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 666060LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v60, 0LL, 4);
  ExAcquirePushLockSharedEx(v62, 0);
  _InterlockedDecrement((volatile signed __int32 *)(v60 + 28));
  ExReleasePushLockEx((__int64)v62, 0LL);
  v235 = 0;
  v256 = v245;
  NtfsVerifyFileRecordIsNotInUse(a1, v245, (__int64)v263, (__int64 *)v254, 0);
  v64 = (char *)v263;
  if ( Bcb )
  {
    v65 = *(_QWORD *)v244;
    v231 = *(_DWORD *)(*(_QWORD *)v244 + 360LL);
    v66 = *(_QWORD *)(*(_QWORD *)v244 + 48LL);
    v224 = (*(_QWORD *)v254 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(*(_QWORD *)v244 + 492LL);
    if ( v254[0] == 15 )
    {
      v67 = NtfsWriteLog(a1, v66, Bcb, 0, 0LL, 0, 2, (unsigned __int64 *)v263, *((_DWORD *)v263 + 6), v224, 0, 0, v231);
    }
    else
    {
      v67 = NtfsWriteLog(a1, v66, Bcb, 0, 0LL, 0, 3, (unsigned __int64 *)v263, 8, v224, 0, 0, v231);
    }
    *((LARGE_INTEGER *)v64 + 1) = v67;
    memset(v64 + 18, 0, (unsigned int)(*(_DWORD *)(v65 + 360) - 18));
  }
  else
  {
    v65 = *(_QWORD *)v244;
  }
  v68 = *((_WORD *)v64 + 8);
  if ( !v68 )
  {
    *((_WORD *)v64 + 8) = 1;
    v68 = 1;
  }
  HIWORD(v254[1]) = v68;
  strcpy(v64, "FILE0");
  v69 = (*(_DWORD *)(v65 + 360) >> 9) + 1;
  *((_WORD *)v64 + 3) = v69;
  *((_WORD *)v64 + 24) = 1;
  v70 = 2 * (v69 + 24);
  *((_WORD *)v64 + 10) = v70;
  v71 = (unsigned __int16)(v70 + 7) & 0xFFF8;
  *((_WORD *)v64 + 10) = v71;
  *((_DWORD *)v64 + 6) = v71;
  *((_WORD *)v64 + 11) = v232 != 0 ? 2 : 0;
  *((_DWORD *)v64 + 7) = *(_DWORD *)(v65 + 360);
  *((_WORD *)v64 + 21) = v254[1];
  *((_DWORD *)v64 + 11) = v254[0];
  *((_DWORD *)v64 + 6) = v71 + 8;
  *(_DWORD *)&v64[v71] = -1;
  *(_DWORD *)&v64[v71 + 4] = 289896834;
  *((_WORD *)v263 + 11) |= 1u;
  v72 = v256;
  _InterlockedIncrement((volatile signed __int32 *)(v256 + 24));
  v247 = 1;
  if ( Irp[0]->AssociatedIrp.MasterIrp )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA2A21u);
      }
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_452;
    }
    v73 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL);
    if ( (v73 & 0x200) != 0 || (v248 = v250, (v250 & 2) == 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v74 = *(_QWORD *)(v245 + 96);
        v75 = *(_QWORD *)(v74 + 248);
        v76 = *(unsigned __int16 *)(v75 + 6);
        if ( v76 > 0x40 || (v76 & 1) != 0 )
        {
          v77 = 0;
          LODWORD(v249) = 0;
          LOWORD(v76) = 0;
        }
        else
        {
          v77 = *(_WORD *)(v75 + 6);
          LODWORD(v249) = v77;
        }
        Irp[0] = (PIRP)v77;
        Irp[1] = (PIRP)(v75 + 32);
        v286 = *(_OWORD *)Irp;
        CurrentThread = (unsigned __int8 *)KeGetCurrentThread();
        LODWORD(v228) = v250;
        LODWORD(v226) = v73;
        LODWORD(DataLengtha) = (unsigned __int16)v76 >> 1;
        LODWORD(LongNamea) = *(unsigned __int16 *)(v74 + 7952) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(v245 + 8),
          &create_c10764,
          CurrentThread,
          v65,
          LongNamea,
          *(_QWORD *)(v74 + 7960),
          DataLengtha,
          v75 + 32,
          v245,
          *(_QWORD *)(v245 + 8),
          v226,
          v228);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2A1Bu);
      }
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_451;
    }
  }
  else
  {
    v248 = v250;
  }
  v78 = v245;
  v253 = v245;
  v281 = (__int64 *)(v245 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v245 + 96) + 104LL) )
  {
    v79 = v265;
    *(_DWORD *)(v245 + 280) = *((_DWORD *)v265 + 3);
    *(_QWORD *)(v78 + 208) = v79;
    v265 = 0LL;
  }
  v80 = v267;
  if ( v267 )
  {
    *(_DWORD *)(v78 + 264) = OwnerId;
    *(_QWORD *)(v78 + 120) = v80;
    v267 = 0LL;
  }
  v81 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v81 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v81, 0LL, 0LL);
  }
  *(_QWORD *)&v296 = v78 + 232;
  *(_QWORD *)(v78 + 232) = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 232LL);
  v82 = *(_QWORD *)(v13 + 224);
  if ( v82 && (*(_BYTE *)(v82 + 2) & 0x40) != 0 && (*(_DWORD *)(v82 + 56) & 0x20) != 0 )
  {
    v83 = v232;
  }
  else
  {
    v83 = v232;
    if ( !v232 )
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    }
  }
  v84 = *(_QWORD *)(v13 + 224);
  if ( !v84 )
  {
    goto LABEL_169;
  }
  v85 = *(_WORD *)(v84 + 2);
  if ( (v85 & 1) != 0 )
  {
    v86 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v85 & 0x40) == 0
         || (*(_DWORD *)(v84 + 56) & 0x200) == 0
         || (v86 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v86 + 24) & 0x200) == 0) )
  {
LABEL_169:
    v86 = *(_QWORD *)(v13 + 176);
    v87 = *(_WORD *)(v86 + 24) & 0xFDFF;
    LODWORD(v268) = 0;
    goto LABEL_170;
  }
  v87 = *(_WORD *)(v86 + 24) | 0x200;
  LODWORD(v268) = 1;
LABEL_170:
  *(_WORD *)(v86 + 24) = v87;
  v88 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v88 + 16) & 0x8000) == 0 && (*(_BYTE *)(v88 + 2) & 2) == 0 && (dword_1C00A81B8 & 0x400) == 0 )
  {
    v89 = *(_QWORD *)(v13 + 224);
    if ( v89 && (*(_BYTE *)(v89 + 2) & 0x40) != 0 && (*(_DWORD *)(v89 + 56) & 0x800) != 0 )
    {
      v90 = *(_WORD *)(v88 + 24) & 0x800;
    }
    else
    {
      v90 = (unsigned __int8)*(_WORD *)(v11 + 444);
    }
    if ( v90 )
    {
      v91 = 0;
      v246 = 0;
      if ( (dword_1C00A81B8 & 0x80u) != 0 && qword_1C00A8278 && a8 != 160 && byte_1C00A82C0 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v92 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C00A8278)(
                  *(_QWORD *)(v13 + 176),
                  Irp[0],
                  0LL,
                  P,
                  &v246);
          ExFreePoolWithTag(P[1], 0);
          if ( v92 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v92 < 0xFFFFFFED
              && v92 != -1073741802
              && (unsigned int)(v92 + 2147483643) > 1
              && v92 != -1073741807
              && v92 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v92, 0xA2AC8u);
            }
            NtfsRaiseStatusInternal(a1, v92, 0LL, 0LL, 666312LL);
          }
        }
        v91 = v246;
      }
      if ( v91 )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      }
      else
      {
        v241 = 1;
      }
    }
  }
  v93 = *(_QWORD *)(v13 + 176);
  v94 = *(_WORD *)(v93 + 24);
  if ( !v241 )
  {
    *(_WORD *)(v93 + 24) = v94 & 0xF7FF;
    v96 = v252;
    goto LABEL_196;
  }
  *(_WORD *)(v93 + 24) = v94 | 0x800;
  v95 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v261 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v261 )
  {
    v96 = 1;
    v252 = 1;
LABEL_196:
    v261 = v96;
    goto LABEL_197;
  }
  v252 = v95;
LABEL_197:
  v97 = *(_QWORD *)(v13 + 224);
  if ( !v97 || (*(_BYTE *)(v97 + 2) & 0x40) == 0 || (*(_DWORD *)(v97 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 176) + 176LL) & 0x2000;
  }
  v98 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v258 = v98;
  v99 = *(_QWORD *)(v13 + 224);
  if ( v99 && (v100 = *(_WORD *)(v99 + 2), (v100 & 0x40) != 0) && (*(_DWORD *)(v99 + 56) & 0x20000) != 0 )
  {
    if ( (v100 & 0x20) == 0 || (v101 = 1, (*(_DWORD *)(v99 + 40) & 0x20000) == 0) )
    {
      v101 = 0;
    }
    v102 = *(_QWORD *)(v11 + 176);
  }
  else
  {
    v102 = *(_QWORD *)(v11 + 176);
    v101 = *(_DWORD *)(v102 + 176) & 0x20000;
  }
  if ( v101 )
  {
    v98 |= *(_DWORD *)(v102 + 176) & 0x20000;
    v258 = v98;
  }
  if ( v99
    && ((v103 = *(_WORD *)(v99 + 2), (v103 & 0x20) != 0) && (*(_DWORD *)(v99 + 40) & 0x180000) != 0
     || (v103 & 0x40) != 0 && (*(_DWORD *)(v99 + 56) & 0x180000) != 0) )
  {
    if ( (v103 & 0x20) != 0 )
    {
      v104 = *(_DWORD *)(v99 + 40);
LABEL_221:
      v98 |= v104 & 0x180000;
      v258 = v98;
    }
  }
  else if ( v83 || (*(_DWORD *)(v102 + 176) & 0x180000) != 0x100000 )
  {
    v104 = *(_DWORD *)(v102 + 176);
    goto LABEL_221;
  }
  if ( v99 && (*(_BYTE *)(v99 + 2) & 0x20) != 0 )
  {
    v258 = *(_DWORD *)(v99 + 40) & 0x400000 | v98;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v99);
    v106 = v240;
    if ( !IsEcpFromUserMode )
    {
      v106 = 1;
    }
    v260 = v106;
    v240 = v106;
  }
  else
  {
    v260 = v240;
  }
  if ( v83 && (dword_1C00A85D4 & 1) != 0 && (v107 = *(_QWORD *)(v11 + 176), (*(_DWORD *)(v107 + 16) & 0x400) != 0) )
  {
    v108 = 1;
  }
  else
  {
    v108 = 0;
    v107 = *(_QWORD *)(v11 + 176);
  }
  v255 = v108;
  if ( v83 )
  {
    v109 = *(_BYTE *)(v107 + 36);
  }
  else
  {
    v109 = 0;
  }
  v110 = v108 | (2 * (v109 & 7));
  v255 = v110;
  v111 = v110;
  v112 = (_ERESOURCE *)(*(_QWORD *)v244 + 10768LL);
  Resource = (PERESOURCE)(*(_QWORD *)v244 + 10768LL);
  if ( *(_BYTE *)(v107 + 38) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v244 + 10768LL), 1u);
    v234 = 1;
    v113 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 38LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 8 * v113 + 10984) + 4LL) & 2) == 0 )
    {
      v110 |= (v113 & 0xF) << 8;
      v255 = v110;
      v111 = v110;
    }
    ExReleaseResourceLite(Resource);
    v234 = 0;
    v112 = Resource;
  }
  v114 = v111 >> 8;
  v234 = 0;
  if ( v111 >= 0x100 )
  {
    v234 = 0;
    v115 = *(_QWORD *)v244;
    if ( (*(_DWORD *)(*(_QWORD *)v244 + 10976LL) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite(v112, 1u);
      v234 = 1;
      if ( (*(_DWORD *)(v115 + 10976) & 1) != 0
        && (*(_QWORD *)(v253 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v115 + 11608) )
      {
        v116 = *(unsigned __int16 *)(v115 + 11604);
        if ( _bittest(&v116, v114) )
        {
          if ( *(int *)(v115 + 11600) >= 0 )
          {
            *(_DWORD *)(v115 + 11600) = -1073740624;
          }
        }
      }
      ExReleaseResourceLite(Resource);
      v234 = 0;
    }
  }
  v117 = *(_QWORD *)(v13 + 224);
  if ( v117 && (*(_BYTE *)(v117 + 2) & 0x10) != 0 )
  {
    v118 = *(_QWORD **)(v117 + 32);
    v277 = v118;
  }
  else
  {
    v118 = v277;
  }
  if ( v117 )
  {
    if ( *(char *)(v117 + 2) >= 0 )
    {
      LOBYTE(v119) = 0;
    }
    else
    {
      v119 = *(_DWORD *)(v117 + 60);
    }
    if ( (v119 & 1) != 0 )
    {
      v120 = *(_DWORD *)(v117 + 76);
    }
    else
    {
      LOBYTE(v120) = 0;
    }
    if ( (v120 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v117 + 80) & 1) != 0 )
      {
        if ( (dword_1C00A85D4 & 1) == 0 )
        {
          goto LABEL_265;
        }
        v121 = v110 | 1;
      }
      else
      {
        v121 = v110 & 0xFFFFFFFE;
      }
      v255 = v121;
    }
  }
LABEL_265:
  v122 = v304;
  v123 = v242;
  if ( !v242 )
  {
    v122 = 0LL;
  }
  v124 = v232;
  NtfsInitializeFcbAndStdInfo(a1, v253, v232, 0, v241, v268, v258, &v255, v260, v223, (__int64)v122, v118);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v253,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( !OwnerSecurityDescriptor )
  {
    v125 = *(_QWORD *)(v13 + 224);
    if ( v125 )
    {
      if ( (*(_BYTE *)(v125 + 2) & 0x10) != 0 )
      {
        v126 = v248;
        if ( v118[1] == -1LL )
        {
          v126 = v248 | 0x40;
          v248 = v126;
          v250 = v126;
        }
        if ( v118[2] == -1LL )
        {
          v126 |= 0x10u;
          v248 = v126;
          v250 = v126;
        }
        if ( v118[3] == -1LL )
        {
          v248 = v126 | 0x20;
          v250 = v126 | 0x20;
        }
        *(_WORD *)(v125 + 4) |= 0x10u;
      }
      v127 = *(_QWORD *)(v13 + 224);
      if ( (*(_BYTE *)(v127 + 2) & 0x20) != 0 )
      {
        *(_WORD *)(v127 + 4) |= 0x20u;
      }
      if ( (v255 & 1) != 0 )
      {
        v128 = *(_QWORD *)(v13 + 224);
        if ( *(char *)(v128 + 2) >= 0 )
        {
          LOBYTE(v129) = 0;
        }
        else
        {
          v129 = *(_DWORD *)(v128 + 60);
        }
        if ( (v129 & 1) != 0 )
        {
          *(_DWORD *)(v128 + 84) |= 1u;
        }
      }
    }
    if ( v124 )
    {
      v131 = v253;
      NtfsCreateIndex(
        a1,
        v253,
        48,
        1,
        *(_DWORD *)(*(_QWORD *)v244 + 352LL),
        *(_BYTE *)(*(_QWORD *)v244 + 348LL),
        0LL,
        v261,
        1,
        0);
      v130 = v248;
    }
    else
    {
      v130 = v248;
      if ( (v248 & 2) != 0 )
      {
        v131 = v253;
        v237 = 0;
      }
      else
      {
        v289 = *(int *)(*v281 + 360);
        v131 = v253;
        if ( *(_QWORD *)(v253 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        {
          NtfsUpdateFileQuota(a1, v253, &v289, 0, 1);
        }
        v237 = 1;
        NtfsCreateAttributeWithValue(a1, v131, 0x80u, 0LL, 0LL, 0, v261, 0LL, 0, (unsigned int **)v299);
        NtfsCleanupAttributeContext(v132, v299);
        v237 = 0;
        *(_QWORD *)(v131 + 160) = 0LL;
        *(_QWORD *)(v131 + 168) = 0LL;
        *(_DWORD *)(v13 + 196) |= 0x200000u;
        v237 = 0;
      }
    }
    Lcb = (_ERESOURCE *)NtfsCreateLcb((_LIST_ENTRY *)a1, v249, v131, (const void **)Name, 0, 0LL);
    Resource = Lcb;
    v259 = Lcb;
    v134 = *(_DWORD *)(v13 + 156) & 0x40;
    if ( a8 == 160 )
    {
      if ( v134 )
      {
        v130 |= 8u;
      }
      v248 = v130;
      v135 = v134 ? 0 : **(_WORD **)v243 - Name->Length;
      v136 = (__int64 *)(v13 + 104);
      v137 = NtfsOpenAttribute(
               a1,
               *(_QWORD *)(v13 + 176),
               *(__int64 *)v244,
               (__int64)Lcb,
               v253,
               v135,
               &NtfsFileNameIndex,
               160,
               2,
               3,
               1,
               v248,
               0LL,
               (__int64 *)(v13 + 104),
               v13,
               (__int64 *)(v13 + 112));
    }
    else
    {
      v138 = v134 ? 0 : **(_WORD **)v243 - Name->Length;
      v137 = NtfsOpenNewAttr(
               a1,
               (__int64)Irp[0],
               (__int64 **)Lcb,
               v253,
               v138,
               v278,
               a8,
               1,
               v130,
               (unsigned __int8 *)&v233,
               v13);
      v136 = (__int64 *)(v13 + 104);
    }
    OwnerSecurityDescriptor = v137;
    if ( v137 >= 0 )
    {
      v139 = *(_QWORD *)(v13 + 224);
      if ( v139 && (*(_BYTE *)(v139 + 2) & 0x40) != 0 )
      {
        *(_DWORD *)(v139 + 56) &= 0xFFA54048;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
      }
      v140 = *v136;
      *(_QWORD *)v243 = v140;
      if ( !v232 )
      {
        if ( (*(_DWORD *)(v140 + 192) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v140, 0LL);
        }
        v141 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v141 + 16) & 8) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v141 + 48) + 80LL) |= 0x40u;
        }
        if ( (*(_DWORD *)(v140 + 192) & 0x10) != 0 )
        {
          v142 = v253;
          *(_QWORD *)(v253 + 160) = *(_QWORD *)(v140 + 456);
          *(_QWORD *)(v142 + 168) = *(_QWORD *)(v140 + 32);
        }
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        WORD1(v288) = 24;
        *((_QWORD *)&v288 + 1) = &v306;
      }
      if ( *(int *)(*(_QWORD *)(v249 + 176) + 176LL) < 0 )
      {
        if ( (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Name, 0LL) < 0 )
        {
          v143 = v249;
          goto LABEL_565;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          v143 = v249;
          if ( !_InterlockedCompareExchange(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v249 + 176) + 320LL) + 132LL),
                  4,
                  4) )
          {
            v140 = *(_QWORD *)v243;
            Lcb = v259;
            Resource = v259;
            v144 = v245;
            v253 = v245;
            v123 = v242;
            goto LABEL_323;
          }
LABEL_565:
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v211 = *(_QWORD *)(v143 + 184);
            v212 = *(_QWORD *)(v211 + 248);
            v213 = *(unsigned __int16 *)(v212 + 6);
            if ( v213 > 0x40 || (v213 & 1) != 0 )
            {
              v244[0] = 0;
              LOWORD(v213) = 0;
            }
            else
            {
              v14 = *(_WORD *)(v212 + 6);
              v244[0] = v14;
            }
            *(_QWORD *)&v275 = v14;
            *((_QWORD *)&v275 + 1) = v212 + 32;
            v296 = v275;
            v285 = KeGetCurrentThread();
            v214 = *(_QWORD *)(v143 + 176);
            LODWORD(v230) = *(_DWORD *)(*(_QWORD *)(v214 + 320) + 132LL);
            LODWORD(v227) = *(_DWORD *)(v214 + 4);
            LODWORD(DataLengthb) = (unsigned __int16)v213 >> 1;
            LODWORD(LongNameb) = *(unsigned __int16 *)(v211 + 7952) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              (unsigned int)v230,
              &create_c11460,
              v285,
              v211,
              LongNameb,
              *(_QWORD *)(v211 + 7960),
              DataLengthb,
              v212 + 32,
              v214,
              *(_QWORD *)(v214 + 8),
              v227,
              v230);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0xA2CD3u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000022, 0LL, 0LL, 666835LL);
        }
      }
      v144 = v253;
LABEL_323:
      p_ShortName = &ShortName;
      if ( !v123 )
      {
        p_ShortName = 0LL;
      }
      v146 = &v288;
      if ( !*(_QWORD *)(a1 + 392) )
      {
        v146 = 0LL;
      }
      v147 = BYTE9(v305);
      if ( !v123 )
      {
        v147 = 0;
      }
      NtfsAddLink(
        a1,
        (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
        v147,
        v249,
        v144,
        (__int64)CurrentThread,
        (__int64)&v233,
        &v236,
        (__int64)&Lcb[1].OwnerEntry,
        (__int64)v146,
        p_ShortName,
        *(_QWORD **)v275);
      if ( !*(_QWORD *)(a1 + 392) )
      {
        v153 = v253;
        v154 = *(_QWORD *)(v253 + 320);
        if ( v154 != *(_QWORD *)(*(_QWORD *)(v154 + 16) + 6328LL) )
        {
          TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v154, v253, &v233, 0, 0, 0LL);
        }
        v152 = v236;
LABEL_345:
        *(_BYTE *)(Lcb[1].CreatorBackTraceIndex + 65) = v152;
        CurrentThread[65] = v152;
        if ( v152 == 2 )
        {
          RtlUpcaseUnicodeString(
            (PUNICODE_STRING)&Lcb->NumberOfSharedWaiters,
            (PCUNICODE_STRING)&Lcb->NumberOfSharedWaiters,
            0);
          v155 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
          RtlUpcaseUnicodeString(v155, v155, 0);
        }
        *(_DWORD *)(v153 + 184) = 0;
        v268 = v245;
        *(_DWORD *)(v245 + 4) &= ~0x10u;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
        v156 = *(_QWORD *)(v13 + 112);
        if ( (*(_DWORD *)(v156 + 4) & 0x2700000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v156 + 4), 0xFD8FFFFF);
        }
        v157 = FileOffset;
        v158 = v245;
        NtfsAssignSecurity(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(v249 + 176),
          (__int64)Irp[0],
          v245,
          (LARGE_INTEGER *)v263,
          Bcb,
          FileOffset.QuadPart,
          &v233);
        if ( v233 )
        {
          v65 = *(_QWORD *)v244;
        }
        else
        {
          QuadPart = v157.QuadPart;
          v65 = *(_QWORD *)v244;
          v159 = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)v244 + 48LL),
                   Bcb,
                   2,
                   (unsigned __int64 *)v263,
                   *((_DWORD *)v263 + 6),
                   0,
                   0LL,
                   0,
                   QuadPart,
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)v244 + 360LL));
          *((LARGE_INTEGER *)v263 + 1) = v159;
          v233 = 1;
        }
        v160 = *(_QWORD *)(v13 + 224);
        if ( v160 && (*(_BYTE *)(v160 + 2) & 2) != 0 )
        {
          v161 = *(_QWORD *)v243;
          OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                      a1,
                                      (__int64)Irp[0],
                                      *(__int64 *)v243,
                                      *(_QWORD *)(v13 + 112),
                                      0LL,
                                      0LL,
                                      0,
                                      *(unsigned __int16 *)(v160 + 6),
                                      *(PREPARSE_DATA_BUFFER *)(v160 + 8));
          v162 = *(_QWORD *)(v13 + 224);
          if ( OwnerSecurityDescriptor < 0 )
          {
            if ( !_bittest16((const signed __int16 *)(v162 + 2), 8u) )
            {
              v215 = OwnerSecurityDescriptor;
              if ( NtfsStatusDebugFlags
                && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
                && OwnerSecurityDescriptor != -1073741802
                && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
                && OwnerSecurityDescriptor != -1073741807
                && OwnerSecurityDescriptor != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, OwnerSecurityDescriptor, 0xA2D80u);
              }
              NtfsRaiseStatusInternal(a1, v215, 0LL, 0LL, 667008LL);
            }
          }
          else
          {
            *(_WORD *)(v162 + 4) |= 2u;
            *(_DWORD *)(v13 + 196) |= 0x100000u;
          }
        }
        else
        {
          v161 = *(_QWORD *)v243;
        }
        MasterIrp = Irp[0]->AssociatedIrp.MasterIrp;
        if ( MasterIrp )
        {
          NtfsAddEa(
            a1,
            v65,
            v158,
            (_FILE_FULL_EA_INFORMATION *)MasterIrp,
            *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL),
            (__int64)&Irp[0]->IoStatus);
        }
        v164 = *(_QWORD *)(v13 + 224);
        if ( !v164 || (*(_WORD *)(v164 + 2) & 0x200) == 0 )
        {
          v165 = *(_QWORD *)(v249 + 176);
          Name = *(UNICODE_STRING **)&SharedUserData.SystemTime.LowPart;
          v166 = *(_QWORD *)(v165 + 104);
          v167 = *(_WORD *)(v166 + 4);
          if ( (v167 & 7) == 0 )
          {
            goto LABEL_376;
          }
          _m_prefetchw((const void *)(v166 + 4));
          v168 = *(_WORD *)(v166 + 4);
          do
          {
            v169 = v168;
            v168 = _InterlockedCompareExchange16((volatile signed __int16 *)(v166 + 4), v168 & 0xFFF8, v168);
          }
          while ( v169 != v168 );
          if ( (v168 & 7) != 0 )
          {
            v170 = Name;
            if ( (v168 & 2) != 0 )
            {
              *(_QWORD *)(v165 + 136) = Name;
            }
            if ( (v168 & 4) != 0 )
            {
              *(_QWORD *)(v165 + 144) = v170;
            }
            if ( (v168 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v168 & 6) != 0 || (*(_DWORD *)(v165 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v165 + 192) = v170;
            }
          }
          else
          {
LABEL_376:
            v170 = Name;
          }
          if ( (v167 & 2) == 0 )
          {
            *(_QWORD *)(v165 + 136) = v170;
          }
          if ( (v167 & 4) == 0 )
          {
            *(_QWORD *)(v165 + 144) = v170;
          }
          if ( (v167 & 1) == 0 )
          {
            *(_QWORD *)(v165 + 192) = v170;
          }
          *(_DWORD *)(v165 + 4) |= 0x10u;
          *(_DWORD *)(v165 + 184) |= 0xA0000010;
          v161 = *(_QWORD *)v243;
          v158 = v245;
        }
        if ( (*(_DWORD *)(v268 + 4) & 4) != 0 )
        {
          v171 = *(__int64 *)(v161 + 24) >> *(_DWORD *)(*(_QWORD *)(v161 + 184) + 488LL);
          v298 = v171;
          NtfsPreloadAllocationInternal(a1, v161, 0, 0LL, v171, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v161 + 384, &v280, &v290) || v280 + 1 != v171 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6A000A2DBALL, v172, (_DWORD *)(v158 + 8), v158, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2DBALL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA2DBAu);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v158 + 8), v245, 667066LL);
          }
          v65 = *(_QWORD *)v244;
          NtfsPrepareForCriticalIo(a1, Irp[0], v161, 0LL, *(_QWORD *)(*(_QWORD *)v244 + 7856LL), 3);
        }
        v11 = v249;
        OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v249 + 88), Irp[0], 0x10u, 0LL, 0LL, 0LL);
        if ( OwnerSecurityDescriptor < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
            && OwnerSecurityDescriptor != -1073741802
            && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
            && OwnerSecurityDescriptor != -1073741807
            && OwnerSecurityDescriptor != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, OwnerSecurityDescriptor, 0xA2DDBu);
          }
          goto LABEL_451;
        }
        *(_QWORD *)(v13 + 96) = v158;
        NtfsEncryptionCreateCallback(
          a1,
          (__int64)Irp[0],
          *(_QWORD *)(v13 + 104),
          *(_QWORD *)(v13 + 112),
          *(_QWORD *)(v11 + 176),
          v13,
          1);
        *(_QWORD *)(v13 + 96) = 0LL;
        if ( *(_BYTE *)v296 && (int)NtfsSetDesiredStorageClass(a1, v158, v296) >= 0 )
        {
          *(_DWORD *)(v13 + 196) |= 0x1000000u;
        }
        v173 = *(_QWORD *)(v13 + 224);
        if ( v173 && _bittest16((const signed __int16 *)(v173 + 2), 0xCu) )
        {
          v174 = (__int16 *)v11;
          v175 = v259;
          NtfsUpdateDuplicateInfo(a1, v158, (__int64)v259, v174);
          *(_DWORD *)(v13 + 196) |= 0x80000000;
        }
        else
        {
          v175 = v259;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
        v177 = *(_QWORD *)(v13 + 224);
        if ( v177 && *(int *)(v13 + 196) < 0 )
        {
          v176 = 2048LL;
          LOWORD(v176) = *(_WORD *)(v177 + 4) | 0x800;
          *(_WORD *)(v177 + 4) = v176;
        }
        v178 = *(_WORD **)(v13 + 104);
        v179 = v249;
        if ( *v178 == 1795 && !v178[320] && *(_WORD *)v286 )
        {
          NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v249, (__int64)v178, CurrentThread, 0);
        }
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        v180 = *(_QWORD *)(v13 + 224);
        if ( v180 )
        {
          if ( (*(_BYTE *)(v180 + 2) & 0x10) != 0 )
          {
            **(_QWORD **)(v180 + 32) = *(_QWORD *)(v158 + 128);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v158 + 152);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v158 + 136);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v158 + 144);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
          }
          v181 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v181 >= 0x2Cu )
          {
            *(_DWORD *)(v181 + 40) = *(_DWORD *)(v158 + 176);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
          }
          v176 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v176 >= 0x38u )
          {
            *(_QWORD *)(v176 + 48) = *(_QWORD *)(v158 + 288);
            v182 = *(_QWORD *)(v13 + 224);
            v176 = 4096LL;
            LOWORD(v176) = *(_WORD *)(v182 + 4) | 0x1000;
            *(_WORD *)(v182 + 4) = v176;
          }
        }
        if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
        {
          v183 = *(_QWORD *)(v13 + 224);
          if ( !v183 || !_bittest16((const signed __int16 *)(v183 + 2), 0xAu) )
          {
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
              *v281,
              (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
              *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
              0LL,
              (v232 != 0) + 1,
              1,
              *(_QWORD *)(v179 + 176),
              0LL);
          }
        }
        if ( *(int *)(v13 + 196) < 0 )
        {
          *(_DWORD *)(v253 + 184) = 0;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
          ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
          v175 = v259;
        }
        if ( *(_DWORD *)(v13 + 76) )
        {
          if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v250 & 0x20000) == 0 )
          {
            v176 = *(unsigned __int8 *)(Resource[1].CreatorBackTraceIndex + 65);
            LOBYTE(v176) = v176 & 3;
            if ( (_BYTE)v176 != 2 && !*(_QWORD *)(a1 + 392) )
            {
              if ( (BYTE4(v175->SystemResourcesList.Flink) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  *(_QWORD *)(v175->OwnerEntry.OwnerThread + 96) + 5008LL,
                  *(_DWORD *)&v175[1].MiscFlags,
                  (__int64)v175);
                *(_DWORD *)&v175[1].MiscFlags = 0;
                ClearFlagInterlocked((_DWORD *)&v175->SystemResourcesList.Flink + 1, 32);
              }
              v184 = *(_DWORD *)(v13 + 72);
              v260 = v184;
              LODWORD(v268) = *(_DWORD *)(v13 + 76);
              v65 = *(_QWORD *)v244;
              v185 = *(_QWORD *)v244 + 5008LL;
              if ( !*(_WORD *)(*(_QWORD *)&v175->ActiveCount + 640LL) )
              {
                goto LABEL_446;
              }
              PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, '0ftN');
              v187 = PoolWithTag;
              if ( PoolWithTag )
              {
                PoolWithTag[4] = v184;
                v188 = (unsigned int)v268;
                PoolWithTag[5] = v268;
                *((_QWORD *)PoolWithTag + 1) = v175;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
                {
                  McTemplateU0pddpw_EtwWriteTransfer(
                    LOWORD(v175->NumberOfSharedWaiters) >> 1,
                    v188,
                    v185,
                    v184,
                    v188,
                    (char)v175,
                    LOWORD(v175->NumberOfSharedWaiters) >> 1,
                    *(_QWORD *)&v175->MiscFlags);
                }
                *(_QWORD *)&v286 = v185 + 16;
                ExAcquirePushLockSharedEx((PULONG_PTR)(v185 + 16), 0);
                if ( *(_DWORD *)(v185 + 8) == 1 )
                {
                  ExReleasePushLockEx(v185 + 16, 0LL);
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v185 + 16), 0);
                  if ( *(_DWORD *)(v185 + 8) == 1 )
                  {
                    NtfsExpandHashTable((unsigned int *)v185);
                  }
                }
                v189 = v187[4];
                v190 = v189 & (*(_DWORD *)v185 - 1);
                if ( v190 < *(_DWORD *)(v185 + 4) )
                {
                  v190 = v189 & (2 * *(_DWORD *)v185 - 1);
                }
                v191 = v185 + 8LL * (v190 >> 10);
                v192 = 16LL * (v190 & 0x3FF);
                ExAcquirePushLockExclusiveEx((PULONG_PTR)(v192 + *(_QWORD *)(v191 + 24) + 8LL), 0);
                *(_QWORD *)v187 = *(_QWORD *)(v192 + *(_QWORD *)(v191 + 24));
                *(_QWORD *)(v192 + *(_QWORD *)(v191 + 24)) = v187;
                ExReleasePushLockEx(v192 + *(_QWORD *)(v191 + 24) + 8LL, 0LL);
                ExReleasePushLockEx(v286, 0LL);
                *(_DWORD *)&v175[1].MiscFlags = v260;
                if ( (HIDWORD(v175->SystemResourcesList.Flink) & 0x20) == 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)&v175->SystemResourcesList.Flink + 1, 0x20u);
                }
                v175 = v259;
              }
            }
          }
        }
        v65 = *(_QWORD *)v244;
LABEL_446:
        if ( !*(_QWORD *)(v13 + 184) )
        {
          NtfsInsertPrefix(v176, (__int64)v175, (int)v178);
        }
        Irp[0]->IoStatus.Information = 2LL;
        goto LABEL_450;
      }
      if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
      {
        v148 = *(_QWORD *)(v13 + 232);
        if ( v148 && *(_WORD *)v148 >= 8u && (*(_DWORD *)(v148 + 4) & 8) != 0 )
        {
          v149 = (_QWORD *)v249;
          v150 = 1;
          goto LABEL_339;
        }
        v149 = (_QWORD *)v249;
        if ( (*(_DWORD *)(*(_QWORD *)(v249 + 176) + 16LL) & 0x400) == 0 )
        {
          v150 = 1;
LABEL_339:
          v151 = &ShortName;
          if ( !v123 )
          {
            v151 = 0LL;
          }
          Data = (void *)v140;
          v152 = v236;
          TxfNewFileCreate(
            a1,
            v149,
            (__int64)CurrentThread,
            v236,
            (__int64)v151,
            (unsigned __int16 *)&v288,
            v150,
            (__int64)Data,
            &v233);
          v153 = v253;
          goto LABEL_345;
        }
      }
      else
      {
        v149 = (_QWORD *)v249;
      }
      v150 = 0;
      goto LABEL_339;
    }
  }
  v65 = *(_QWORD *)v244;
LABEL_450:
  v11 = v249;
LABEL_451:
  v72 = v256;
LABEL_452:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v72 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v65 + 160) + 176LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v302.Buffer != (PWCH)((char *)&v303[1] + 8) )
  {
    ExFreePoolWithTag(v302.Buffer, 0);
  }
  if ( v265 )
  {
    NtfsDereferenceSharedSecurity(&v265);
  }
  v193 = OwnerSecurityDescriptor;
  if ( OwnerSecurityDescriptor < 0 )
  {
    v194 = (PVOID *)v275;
    if ( *(_QWORD *)v275 )
    {
      NtfsCleanupIndexContext(a1, *(_QWORD *)v275);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *v194);
      *v194 = 0LL;
    }
    v195 = *(_QWORD **)(v13 + 104);
    if ( v195 && *(_QWORD *)(v13 + 112) )
    {
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v245, v195, (__int64 *)(v13 + 112));
    }
    if ( v267 )
    {
      NtfsDereferenceQuotaControlBlock(v65, (PVOID *)&v267, 0);
    }
    v196 = v245;
    if ( v245 )
    {
      *(_DWORD *)(v245 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
      *(_DWORD *)(v196 + 4) |= 0x2000001u;
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(a1 + 16) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v196, 0LL, 1);
      *(_QWORD *)v243 = NextChildScb;
      if ( NextChildScb )
      {
        v198 = 0x7FFFFFFFFFFFFFFFLL;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
          {
            v199 = NextChildScb + 56;
            NextChildScb[56] = 0LL;
          }
          else
          {
            v199 = NextChildScb + 56;
          }
          v200 = (const signed __int32 *)(NextChildScb + 24);
          v201 = *((_DWORD *)NextChildScb + 48);
          if ( (v201 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && *v199 > 0 )
          {
            if ( (v201 & 0x200) != 0 )
            {
              NextChildScb = *(_QWORD **)v243;
            }
            *v199 = 0LL;
          }
          NextChildScb[3] = 0LL;
          if ( (*v200 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v202 = 0LL;
            if ( *v199 <= 0 )
            {
              v202 = *v199;
            }
            v203 = NextChildScb + 5;
            if ( v202 > NextChildScb[5] )
            {
              break;
            }
          }
LABEL_500:
          NextChildScb[4] = 0LL;
          if ( _bittest(v200, 9u) )
          {
            NextChildScb = *(_QWORD **)v243;
          }
          v207 = *v200;
          if ( (*v200 & 0x20000) == 0 )
          {
            goto LABEL_519;
          }
          v208 = *v199;
          if ( *v199 < 0 )
          {
            if ( (v207 & 0x200) != 0 )
            {
              goto LABEL_517;
            }
LABEL_518:
            *v199 = 0LL;
            goto LABEL_519;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[35] + 16LL) )
            {
              if ( (v207 & 0x200) == 0 || !v208 )
              {
                goto LABEL_518;
              }
              goto LABEL_517;
            }
            if ( v208 > 0 )
            {
              if ( (v207 & 0x200) == 0 )
              {
                goto LABEL_518;
              }
LABEL_517:
              NextChildScb = *(_QWORD **)v243;
              goto LABEL_518;
            }
          }
LABEL_519:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v245, (__int64)NextChildScb, 1);
          *(_QWORD *)v243 = NextChildScb;
          if ( !NextChildScb )
          {
            goto LABEL_520;
          }
        }
        if ( (*v200 & 0x200) != 0 )
        {
          NextChildScb = *(_QWORD **)v243;
        }
        v204 = *v200;
        if ( (*v200 & 0x20000) != 0 )
        {
          v205 = *v199;
          if ( *v199 >= v202 )
          {
            if ( *v203 <= v202 )
            {
              goto LABEL_499;
            }
            if ( *(_QWORD *)(NextChildScb[35] + 16LL) && v202 < v198 )
            {
              v206 = (v202 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v206 < v205 )
              {
                if ( (v204 & 0x200) != 0 )
                {
                  NextChildScb = *(_QWORD **)v243;
                }
                *v199 = v206;
              }
              goto LABEL_499;
            }
            if ( (v204 & 0x200) != 0 && v205 != v202 )
            {
              NextChildScb = *(_QWORD **)v243;
            }
          }
          else if ( (v204 & 0x200) != 0 )
          {
            NextChildScb = *(_QWORD **)v243;
            *v199 = v202;
            goto LABEL_499;
          }
          *v199 = v202;
        }
LABEL_499:
        *v203 = v202;
        goto LABEL_500;
      }
LABEL_520:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 200));
      NtfsTeardownStructures(a1, v245, 0LL, v233, v238);
      if ( v238[0] )
      {
        v245 = 0LL;
        v259 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 200));
      v193 = OwnerSecurityDescriptor;
    }
  }
  v209 = v245;
  if ( v245 && v259 )
  {
    *(_QWORD *)v285 = v259;
    *(_QWORD *)(v13 + 96) = v209;
  }
  return v193;
}
