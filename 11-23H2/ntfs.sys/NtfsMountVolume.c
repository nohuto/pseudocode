/*
 * XREFs of NtfsMountVolume
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     EfsNotifyVolumeMount
 *     IoPerfInitializeEntityData
 *     IoPerfPrintTimeInterval
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsCheckFileRecord
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCloseAttributesFromRestart
 *     NtfsComputeTrimLimitsForVolume
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsForEachVcb
 *     NtfsGetNextChildScb
 *     NtfsGetTrueSectorsPerCluster
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeMftViewCounts
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializePerVolumeTelemetry
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeRestartTable
 *     NtfsInitializeSecurityFile
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsInitializeUsnJournal
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapStream
 *     NtfsMarkQuotaCorrupt
 *     NtfsOpenRootDirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformPrefetch
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsPostSpecial
 *     NtfsPostVcbIsCorrupt
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessAttachedCorruptions
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReadMftRecord
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairGetVolumeId
 *     NtfsRestartVolume
 *     NtfsScanMftBitmap
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetCcFileSizes
 *     NtfsSetIrpContextVcb
 *     NtfsSetVcbCorruptionHandlingFlags
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsSetVcbTieringVolumeFlags
 *     NtfsSetVolumeInformationFlags
 *     NtfsShutdownVolume
 *     NtfsStartLogFile
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSynchronizeBootSectors
 *     NtfsTelemetryFailedMount
 *     NtfsTelemetryFillVcbMountGuid
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryMount
 *     NtfsTriggerSpotVerify
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateDisableLastAccessValue
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateOatVersion
 *     NtfsUpdateProjectedCorruptionState
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeSecurity
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 *     TxfSetupTxfRmcbForFcb
 */

__int64 __fastcall NtfsMountVolume(char *a1, PIRP Irp, _QWORD *a3, _QWORD *a4)
{
  char *v5; // rdi
  NTSTATUS ActivityIdIrp; // eax
  unsigned __int8 *Data4; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v9; // r8
  char *p_Flags; // r15
  NTSTATUS v11; // r12d
  PVOID PoolWithTag; // r14
  int BootSector; // r12d
  _QWORD *v14; // r14
  int v15; // ebx
  unsigned __int8 v16; // cl
  int v17; // eax
  unsigned int *v18; // rbx
  _DWORD *v19; // rcx
  unsigned int v20; // ecx
  _DWORD *v21; // r11
  char v22; // r8
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  char v26; // cl
  char *v27; // rdx
  unsigned __int64 v28; // r10
  int v29; // eax
  unsigned int *v30; // r14
  unsigned int *v31; // r12
  unsigned int v32; // r8d
  unsigned int v33; // ecx
  unsigned int v34; // eax
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  char v38; // r9
  int v39; // edx
  __int64 v40; // rax
  _DWORD *v41; // rcx
  __int64 v42; // r9
  unsigned int v43; // eax
  __int64 v44; // r9
  PVOID *v45; // r14
  const void **v46; // rbx
  __int16 v47; // ax
  PVOID v48; // rax
  unsigned int v49; // edx
  _BYTE *v50; // r12
  unsigned __int64 v51; // r14
  unsigned int v52; // r8d
  LONGLONG v53; // rax
  LONGLONG v54; // rdx
  __int64 v55; // rbx
  int *v56; // rcx
  ULONG v57; // edx
  char *v58; // rbx
  __int64 v59; // rcx
  int v60; // r14d
  unsigned int v61; // eax
  int v62; // r8d
  int v63; // edx
  int v64; // r9d
  int v65; // r12d
  int v66; // r10d
  int v67; // ebx
  int v68; // r11d
  int v69; // ecx
  char v70; // r12
  char *v71; // rcx
  char *v72; // rdx
  char v73; // r8
  unsigned int *v74; // rbx
  bool v75; // zf
  ULONG v76; // edx
  unsigned int v77; // eax
  unsigned int v78; // ecx
  unsigned int v79; // edx
  unsigned int v80; // ebx
  unsigned int v81; // r8d
  __int64 v82; // r14
  PVOID v83; // rcx
  __int64 *v84; // rbx
  __int64 v85; // rdx
  int v86; // ecx
  unsigned int v87; // r8d
  int v88; // r14d
  __int64 *v89; // rbx
  NTSTATUS Status; // edx
  _DWORD *v91; // r15
  unsigned __int64 v92; // r11
  signed __int64 v93; // rdx
  __int64 v94; // rax
  int v95; // ecx
  _QWORD *v96; // r8
  int v97; // r9d
  __int64 *v98; // r12
  __int64 v99; // rax
  int v100; // r9d
  unsigned int v101; // r14d
  unsigned int v102; // eax
  unsigned int v103; // r10d
  unsigned int v104; // edx
  unsigned int v105; // r11d
  __int64 v106; // r8
  unsigned int v107; // ebx
  unsigned int v108; // ecx
  unsigned int v109; // r15d
  unsigned int v110; // r9d
  unsigned int v111; // r12d
  __int64 v112; // rbx
  PVOID *v113; // r12
  __int64 v114; // r15
  _MDL *Mdl; // rax
  __int64 v116; // rbx
  ULONG *v117; // r15
  _MDL *v118; // rax
  __int64 *v119; // r12
  __int64 *v120; // rbx
  _CC_FILE_SIZES *v121; // rbx
  _CC_FILE_SIZES *NextChildScb; // rax
  int v123; // ecx
  LONGLONG v124; // r8
  __int64 *v125; // rbx
  unsigned int v126; // eax
  int v127; // ecx
  unsigned int v128; // ebx
  unsigned int v129; // edx
  PVOID v130; // rcx
  __int64 v131; // r12
  _MDL *v132; // rbx
  __int64 *v133; // r12
  __int64 v134; // rbx
  unsigned int v135; // ecx
  __int64 *v136; // rbx
  __int64 v137; // r8
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r8
  ULONG v145; // ecx
  ULONG *v146; // rbx
  int v147; // r9d
  unsigned int v148; // eax
  unsigned __int8 v149; // dl
  char v150; // al
  unsigned int *v151; // rbx
  unsigned int *v152; // rbx
  __int64 v153; // r9
  unsigned int *v154; // rbx
  bool v155; // bl
  __int64 *v156; // rcx
  unsigned int *v157; // rdx
  _QWORD *v158; // r8
  char *v159; // r9
  int v160; // ecx
  unsigned int v161; // ecx
  unsigned int v162; // ecx
  unsigned int *v163; // rbx
  unsigned int v164; // eax
  int v165; // ecx
  unsigned int v166; // ecx
  unsigned int *v167; // r14
  void *v168; // rcx
  CCHAR StackSize; // dl
  __int64 v170; // rcx
  char v171; // al
  char v172; // dl
  int v173; // ecx
  unsigned __int8 v174; // cf
  char v175; // al
  int v176; // eax
  unsigned int v177; // eax
  int v178; // eax
  unsigned int v179; // r8d
  ULONG *v180; // r12
  int v181; // r9d
  signed __int64 v182; // rdx
  __int64 v183; // rax
  int v184; // r10d
  signed __int64 v185; // r9
  __int64 v186; // rcx
  bool v187; // zf
  signed __int64 v188; // r8
  signed __int64 v189; // rdx
  signed __int64 v190; // r8
  __int64 v191; // rcx
  bool v192; // zf
  signed __int64 v193; // rdx
  unsigned __int64 v194; // rdx
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v196; // rax
  int v197; // edx
  __int64 v198; // r14
  int v199; // eax
  __int64 v200; // rcx
  __int64 v201; // rdx
  int v202; // r8d
  int v203; // r10d
  int v204; // r11d
  int v205; // ebx
  int v206; // esi
  __int64 v207; // rdi
  unsigned __int16 v208; // r15
  int v209; // ecx
  __int64 v210; // rdx
  _QWORD *v211; // rax
  int v212; // r9d
  __int64 v213; // rcx
  __int64 v214; // rax
  int v215; // r11d
  __int64 v216; // r10
  __int64 v217; // rdx
  bool v218; // zf
  signed __int64 v219; // r9
  __int64 v220; // rdx
  __int64 v221; // rax
  int v222; // r10d
  __int64 v223; // r9
  __int64 v224; // rcx
  bool v225; // zf
  signed __int64 v226; // rdx
  unsigned __int64 v227; // rcx
  int v228; // eax
  __int64 v229; // rcx
  __int64 v230; // rax
  int v231; // r10d
  __int64 v232; // r9
  __int64 v233; // rdx
  bool v234; // zf
  signed __int64 v235; // r8
  __int64 v236; // rdx
  __int64 v237; // rdx
  unsigned int i; // ebx
  PVOID v239; // rcx
  PMDL v240; // r14
  __int64 v241; // rax
  __int64 v242; // rax
  __int64 v243; // rax
  __int64 v244; // rax
  __int64 v245; // rax
  __int64 v246; // rax
  __int64 v247; // rax
  __int64 v248; // rax
  __int64 v249; // rax
  __int64 v250; // rax
  __int64 v251; // rax
  __int64 v252; // rax
  int v253; // ecx
  int v254; // ebx
  LPCGUID ActivityIdThread; // rax
  _QWORD *v257; // rcx
  unsigned __int16 *v258; // r12
  unsigned __int64 v259; // r14
  unsigned __int64 v260; // r15
  unsigned __int64 v261; // rbx
  int v262; // r9d
  unsigned __int64 v263; // rdx
  __int64 v264; // r8
  int v265; // r10d
  int v266; // r11d
  int v267; // edx
  int v268; // r9d
  char v269; // cl
  int v270; // r11d
  int v271; // ebx
  int v272; // edi
  int v273; // esi
  int v274; // r15d
  unsigned __int16 v275; // r13
  __int64 v276; // r9
  char v277; // r8
  unsigned int v278; // edx
  __int64 v279; // rcx
  _QWORD *v280; // rax
  _QWORD *v281; // rdx
  __int64 v282; // rcx
  signed __int64 v283; // rdx
  signed __int64 v284; // rcx
  signed __int64 v285; // rax
  _QWORD *v286; // r9
  signed __int64 v287; // r8
  signed __int64 v288; // rax
  _QWORD *v289; // rbx
  int v290; // edx
  char v291; // al
  __int64 v292; // r9
  unsigned __int16 v293; // ax
  unsigned __int16 v294; // dx
  __int16 v295; // r8
  __int64 v296; // r8
  unsigned int v297; // r8d
  int v298; // ecx
  __int64 v299; // rdi
  int v300; // eax
  int v301; // ecx
  int v302; // edx
  int v303; // r8d
  int v304; // r10d
  int v305; // ebx
  unsigned __int16 v306; // si
  ULONGLONG v307; // rbx
  PIRP Irpa; // [rsp+198h] [rbp-7B8h]
  int v309; // [rsp+1A0h] [rbp-7B0h]
  PETHREAD IoIssuerThread; // [rsp+1A8h] [rbp-7A8h]
  __int16 v311[2]; // [rsp+2D8h] [rbp-678h] BYREF
  char v312; // [rsp+2DCh] [rbp-674h]
  _BYTE v313[3]; // [rsp+2DDh] [rbp-673h] BYREF
  __int64 v314; // [rsp+2E0h] [rbp-670h]
  char v315; // [rsp+2E8h] [rbp-668h]
  char v316; // [rsp+2E9h] [rbp-667h]
  PVOID Context; // [rsp+2F0h] [rbp-660h]
  unsigned int v318; // [rsp+2F8h] [rbp-658h]
  int v319; // [rsp+2FCh] [rbp-654h]
  char v320; // [rsp+300h] [rbp-650h] BYREF
  char v321; // [rsp+301h] [rbp-64Fh]
  char v322; // [rsp+302h] [rbp-64Eh]
  char v323; // [rsp+303h] [rbp-64Dh]
  char v324; // [rsp+304h] [rbp-64Ch] BYREF
  bool v325; // [rsp+305h] [rbp-64Bh]
  bool v326; // [rsp+306h] [rbp-64Ah]
  char v327; // [rsp+307h] [rbp-649h]
  char v328; // [rsp+308h] [rbp-648h]
  char v329; // [rsp+309h] [rbp-647h] BYREF
  char v330; // [rsp+30Ah] [rbp-646h]
  char v331[4]; // [rsp+30Bh] [rbp-645h] BYREF
  char v332; // [rsp+30Fh] [rbp-641h]
  char v333; // [rsp+310h] [rbp-640h]
  PVOID Context1; // [rsp+318h] [rbp-638h]
  char *v335; // [rsp+320h] [rbp-630h]
  int v336; // [rsp+328h] [rbp-628h]
  char v337; // [rsp+32Dh] [rbp-623h]
  char *v338; // [rsp+330h] [rbp-620h]
  ULONG *v339; // [rsp+338h] [rbp-618h]
  __int64 v340; // [rsp+340h] [rbp-610h]
  __int64 *v341; // [rsp+348h] [rbp-608h]
  unsigned __int64 v342; // [rsp+350h] [rbp-600h]
  unsigned int *v343; // [rsp+358h] [rbp-5F8h]
  PVOID VirtualAddress; // [rsp+360h] [rbp-5F0h] BYREF
  __int64 *v345; // [rsp+368h] [rbp-5E8h]
  ULONG ReturnLength; // [rsp+370h] [rbp-5E0h] BYREF
  PIRP v347; // [rsp+378h] [rbp-5D8h]
  int v348[2]; // [rsp+380h] [rbp-5D0h] BYREF
  unsigned int *v349; // [rsp+388h] [rbp-5C8h]
  __int64 v350; // [rsp+390h] [rbp-5C0h] BYREF
  PVOID P[2]; // [rsp+398h] [rbp-5B8h] BYREF
  PVOID Src; // [rsp+3B0h] [rbp-5A0h] BYREF
  PVOID v353; // [rsp+3B8h] [rbp-598h]
  char v354; // [rsp+3C1h] [rbp-58Fh]
  int v355; // [rsp+3C4h] [rbp-58Ch]
  int v356; // [rsp+3C8h] [rbp-588h]
  int v357; // [rsp+3CCh] [rbp-584h]
  int v358; // [rsp+3D0h] [rbp-580h]
  _DWORD *v359; // [rsp+3D8h] [rbp-578h]
  __int64 *v360; // [rsp+3E0h] [rbp-570h]
  __int16 v361; // [rsp+3E8h] [rbp-568h]
  PDEVICE_OBJECT v362; // [rsp+3F0h] [rbp-560h] BYREF
  __int64 *v363; // [rsp+3F8h] [rbp-558h]
  _DWORD *v364; // [rsp+400h] [rbp-550h]
  LARGE_INTEGER Lsn; // [rsp+408h] [rbp-548h] BYREF
  int v366; // [rsp+410h] [rbp-540h]
  unsigned int v367[3]; // [rsp+414h] [rbp-53Ch] BYREF
  __int64 v368; // [rsp+420h] [rbp-530h] BYREF
  __int64 v369; // [rsp+428h] [rbp-528h] BYREF
  __int64 v370; // [rsp+430h] [rbp-520h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+438h] [rbp-518h]
  PERESOURCE Resource; // [rsp+440h] [rbp-510h]
  __int64 v373; // [rsp+448h] [rbp-508h] BYREF
  unsigned __int8 *v374; // [rsp+450h] [rbp-500h]
  int v375[2]; // [rsp+458h] [rbp-4F8h]
  PVOID v376; // [rsp+460h] [rbp-4F0h]
  unsigned int *v377; // [rsp+468h] [rbp-4E8h]
  _DWORD *v378; // [rsp+470h] [rbp-4E0h]
  __int64 v379; // [rsp+478h] [rbp-4D8h]
  int v380; // [rsp+480h] [rbp-4D0h]
  LONGLONG *v381; // [rsp+488h] [rbp-4C8h]
  PVOID *v382; // [rsp+490h] [rbp-4C0h]
  PVOID v383; // [rsp+498h] [rbp-4B8h]
  __int64 v384; // [rsp+4A0h] [rbp-4B0h]
  _QWORD *v385; // [rsp+4A8h] [rbp-4A8h]
  int v386; // [rsp+4B0h] [rbp-4A0h]
  ULONG *v387; // [rsp+4B8h] [rbp-498h]
  __int64 *v388; // [rsp+4C0h] [rbp-490h]
  _QWORD *v389; // [rsp+4D0h] [rbp-480h]
  $D24474CE3B68EBF89E5A61C71CBC75EE *p_Parameters; // [rsp+4D8h] [rbp-478h]
  PIRP v391; // [rsp+4E0h] [rbp-470h]
  _DWORD *v392; // [rsp+4E8h] [rbp-468h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+4F0h] [rbp-460h] BYREF
  unsigned __int16 v394; // [rsp+500h] [rbp-450h]
  unsigned __int8 v395; // [rsp+502h] [rbp-44Eh]
  __int16 v396; // [rsp+504h] [rbp-44Ch]
  char v397; // [rsp+506h] [rbp-44Ah]
  __int16 v398; // [rsp+508h] [rbp-448h]
  __int16 v399; // [rsp+50Ah] [rbp-446h]
  char v400; // [rsp+50Ch] [rbp-444h]
  __int16 v401; // [rsp+50Eh] [rbp-442h]
  __int16 v402; // [rsp+510h] [rbp-440h]
  __int16 v403; // [rsp+512h] [rbp-43Eh]
  int v404; // [rsp+514h] [rbp-43Ch]
  int v405; // [rsp+518h] [rbp-438h]
  unsigned __int64 v406; // [rsp+520h] [rbp-430h]
  LARGE_INTEGER FileOffset; // [rsp+528h] [rbp-428h] BYREF
  __int64 v408; // [rsp+530h] [rbp-420h] BYREF
  unsigned __int16 v409; // [rsp+538h] [rbp-418h]
  __int16 v410; // [rsp+53Ah] [rbp-416h]
  int v411; // [rsp+53Ch] [rbp-414h]
  __int64 v412; // [rsp+540h] [rbp-410h]
  char *v413; // [rsp+548h] [rbp-408h]
  void *v414; // [rsp+550h] [rbp-400h]
  unsigned int v415; // [rsp+558h] [rbp-3F8h]
  int v416; // [rsp+55Ch] [rbp-3F4h]
  __int64 v417; // [rsp+560h] [rbp-3F0h] BYREF
  _WORD *v418; // [rsp+568h] [rbp-3E8h]
  __int64 *v419; // [rsp+570h] [rbp-3E0h]
  unsigned __int64 v420; // [rsp+580h] [rbp-3D0h]
  ULONGLONG v421; // [rsp+590h] [rbp-3C0h]
  _IO_STACK_LOCATION *v422; // [rsp+598h] [rbp-3B8h]
  int v423[36]; // [rsp+5A8h] [rbp-3A8h] BYREF
  _CC_FILE_SIZES *v424; // [rsp+638h] [rbp-318h]
  GUID Guid[2]; // [rsp+658h] [rbp-2F8h] BYREF
  PVOID Bcb[2]; // [rsp+678h] [rbp-2D8h] BYREF
  __int128 v427; // [rsp+688h] [rbp-2C8h]
  __int128 v428; // [rsp+698h] [rbp-2B8h]
  __int128 v429; // [rsp+6A8h] [rbp-2A8h]
  PMDL MemoryDescriptorList[2]; // [rsp+6B8h] [rbp-298h]
  __int128 v431; // [rsp+6C8h] [rbp-288h]
  __int128 v432; // [rsp+6D8h] [rbp-278h]
  __int128 v433; // [rsp+6E8h] [rbp-268h]
  _QWORD v434[10]; // [rsp+6F8h] [rbp-258h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+748h] [rbp-208h]
  __int64 v436; // [rsp+758h] [rbp-1F8h]
  __int64 v437; // [rsp+760h] [rbp-1F0h]
  __int64 v438; // [rsp+768h] [rbp-1E8h]
  __int64 v439; // [rsp+770h] [rbp-1E0h]
  __int64 v440; // [rsp+778h] [rbp-1D8h]
  __int64 v441; // [rsp+780h] [rbp-1D0h]
  __int64 v442; // [rsp+788h] [rbp-1C8h]
  __int64 v443; // [rsp+790h] [rbp-1C0h]
  __int64 v444; // [rsp+798h] [rbp-1B8h]
  __int64 v445; // [rsp+7A0h] [rbp-1B0h]
  __int64 v446; // [rsp+7A8h] [rbp-1A8h]
  wchar_t v447[16]; // [rsp+7B8h] [rbp-198h] BYREF
  unsigned __int16 v448; // [rsp+828h] [rbp-128h] BYREF
  wchar_t v449[56]; // [rsp+898h] [rbp-B8h] BYREF

  v340 = (__int64)Irp;
  v378 = a1;
  v414 = a1;
  v5 = a1;
  Context1 = a1;
  v347 = Irp;
  v391 = Irp;
  v385 = a3;
  v389 = a4;
  v318 = 0;
  v358 = 0;
  v357 = 0;
  v320 = 0;
  v362 = 0LL;
  Context = 0LL;
  v383 = 0LL;
  v353 = 0LL;
  v376 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v427 = 0LL;
  v428 = 0LL;
  v429 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v431 = 0LL;
  v432 = 0LL;
  v433 = 0LL;
  IoStatus = 0LL;
  v331[2] = 0;
  v331[0] = 0;
  v315 = 0;
  v321 = 0;
  v332 = 0;
  v312 = 1;
  v323 = 0;
  v316 = 0;
  v324 = 0;
  v331[3] = 0;
  v328 = 0;
  v330 = 0;
  v311[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v423, 0, 0x58uLL);
  memset(Guid, 0, 24);
  *(_OWORD *)P = 0LL;
  v313[0] = 0;
  v322 = 0;
  v373 = 0LL;
  v314 = 4588718LL;
  v434[0] = KeQueryUnbiasedInterruptTime();
  v384 = v434[0];
  v342 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)Guid[0].Data4);
    Data4 = Guid[0].Data4;
    if ( ActivityIdIrp < 0 )
    {
      Data4 = 0LL;
    }
    *(_QWORD *)&Guid[0].Data1 = Data4;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)Guid[0].Data4 = *ActivityIdThread;
      *(_QWORD *)&Guid[0].Data1 = Guid[0].Data4;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604D5u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v5, Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225807LL;
    }
    v297 = 4588758;
    goto LABEL_719;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v422 = CurrentStackLocation;
  TargetDevice = CurrentStackLocation->Parameters.MountVolume.DeviceObject;
  p_Parameters = ($D24474CE3B68EBF89E5A61C71CBC75EE *)&CurrentStackLocation->Parameters;
  *(_QWORD *)v375 = CurrentStackLocation->Parameters.Create.SecurityContext;
  v382 = (PVOID *)(*(_QWORD *)v375 + 16LL);
  v9 = *(_QWORD *)(*(_QWORD *)v375 + 16LL);
  if ( (*(_DWORD *)(v9 + 52) & 4) != 0 )
  {
    Irp->IoStatus.Information = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604EAu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v5, Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225807LL;
    }
    v297 = 4588779;
    goto LABEL_719;
  }
  *(_DWORD *)(v9 + 48) &= ~2u;
  if ( (PUNICODE_STRING)NtfsDisableDevice != CurrentStackLocation->Parameters.QueryDirectory.FileName )
  {
    if ( (dword_1C00A81B8 & 0x1000) != 0 )
    {
      v254 = -1073741077;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC00002EB, 0x460502u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v5, Irp, -1073741077, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x460503u);
      }
      return (unsigned int)v254;
    }
    p_Flags = 0LL;
    Context = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v11 = NtfsInitializeDevice((_LIST_ENTRY *)v5, *(__int64 *)v375, TargetDevice, v331, &v362);
    v318 = v11;
    if ( v11 < 0 )
    {
LABEL_520:
      if ( v315 )
      {
        ExReleaseResourceLite((PERESOURCE)(p_Flags + 6880));
        v315 = 0;
      }
      if ( v383 )
      {
        CcUnpinData(v383);
      }
      if ( v376 )
      {
        ExFreePoolWithTag(v376, 0);
      }
      if ( v353 )
      {
        ExFreePoolWithTag(v353, 0);
      }
      if ( v323 )
      {
        NtfsCloseAttributesFromRestart((__int64)v5, (__int64)p_Flags, v312);
      }
      for ( i = 0; ; ++i )
      {
        v319 = i;
        if ( i >= 8 )
        {
          break;
        }
        v239 = Bcb[i];
        if ( v239 )
        {
          CcUnpinData(v239);
          Bcb[i] = 0LL;
        }
        v240 = MemoryDescriptorList[i];
        if ( v240 )
        {
          if ( (v240->MdlFlags & 2) != 0 )
          {
            MmUnlockPages(MemoryDescriptorList[i]);
          }
          IoFreeMdl(v240);
          MemoryDescriptorList[i] = 0LL;
        }
      }
      if ( v362 )
      {
        p_Flags = (char *)&v362[1].Flags;
        Context = &v362[1].Flags;
        v241 = *(_QWORD *)&v362[1].Queue.Wcb.NumberOfChannels;
        if ( v241 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v241 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 6) + 176LL), 0);
        }
        v242 = *((_QWORD *)p_Flags + 7);
        if ( v242 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v242 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 7) + 176LL), 0);
        }
        v243 = *((_QWORD *)p_Flags + 8);
        if ( v243 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v243 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 8) + 176LL), 0);
        }
        v244 = *((_QWORD *)p_Flags + 24);
        if ( v244 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v244 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 24) + 176LL), 0);
        }
        v245 = *((_QWORD *)p_Flags + 10);
        if ( v245 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v245 + 176) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 10) + 176LL), 0);
          }
          NtfsDeleteInternalAttributeStream((__int64)v5, *((_QWORD *)p_Flags + 10), 1, 0);
          if ( !v328 )
          {
            *((_QWORD *)p_Flags + 10) = 0LL;
          }
        }
        if ( *((_QWORD *)p_Flags + 16) )
        {
          if ( !v312 )
          {
            v329 = 0;
            NtfsDecrementCloseCounts((__int64)v5, *((_QWORD *)p_Flags + 16), 0LL, 1, 0, 0, &v329);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)p_Flags + 16) + 176LL)
                                                                     + 104LL)
                                                         + 64LL)) )
          {
            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 16) + 176LL), 0);
          }
          NtfsDeleteInternalAttributeStream((__int64)v5, *((_QWORD *)p_Flags + 16), 1, 0);
          if ( !v312 )
          {
            *((_QWORD *)p_Flags + 16) = 0LL;
          }
        }
        v246 = *((_QWORD *)p_Flags + 4);
        if ( v246 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v246 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 4) + 176LL), 0);
        }
        v247 = *((_QWORD *)p_Flags + 9);
        if ( v247 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v247 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 9) + 176LL), 0);
        }
        v248 = *((_QWORD *)p_Flags + 11);
        if ( v248 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v248 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 11) + 176LL), 0);
        }
        v249 = *((_QWORD *)p_Flags + 26);
        if ( v249 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v249 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 26) + 176LL), 0);
        }
        v250 = *((_QWORD *)p_Flags + 13);
        if ( v250 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v250 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 13) + 176LL), 0);
        }
        v251 = *((_QWORD *)p_Flags + 5);
        if ( v251 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v251 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 5) + 176LL), 0);
        }
        v252 = *((_QWORD *)p_Flags + 12);
        if ( v252 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v252 + 176) + 104LL) + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)p_Flags + 12) + 176LL), 0);
        }
        if ( !v312 )
        {
LABEL_615:
          if ( v385 )
          {
            _InterlockedAdd((volatile signed __int32 *)p_Flags + 65, 1u);
            _InterlockedAdd((volatile signed __int32 *)Context + 67, 1u);
            v257 = Context;
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Context + 791) + 64LL), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v257[791] + 48LL), 1u);
            p_Flags = (char *)Context;
          }
LABEL_562:
          if ( v331[0] )
          {
            NtfsReleaseVcbCheckDelete(v5);
            if ( v312 )
            {
              p_Flags = 0LL;
            }
            Context = p_Flags;
          }
          if ( !v312 )
          {
            v434[9] = KeQueryUnbiasedInterruptTime();
          }
          NtfsForEachVcb(
            (__int64)v5,
            (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
            0LL,
            (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
            0LL,
            0);
          if ( v312 )
          {
            goto LABEL_569;
          }
          v258 = (unsigned __int16 *)Context;
          v360 = (__int64 *)Context;
          *((_QWORD *)Context + 838) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          IoRegisterPlugPlayNotification(
            EventCategoryTargetDeviceChange,
            0,
            *(PVOID *)(*((_QWORD *)v258 + 6) + 272LL),
            DriverObject,
            NtfsPnpCallbackRoutine,
            v258,
            (PVOID *)v258 + 1009);
          if ( dword_1C00A7094 )
          {
            if ( (unsigned __int8)(byte_1C00A7098 - 1) <= 2u
              || (qword_1C00A7080 & 0x8000000) == 0
              || (v291 = 1, (qword_1C00A7088 & 0x8000000) != qword_1C00A7088) )
            {
              v291 = 0;
            }
            v337 = v291;
            if ( v291 && (!v5 || (*((_DWORD *)v5 + 4) & 0x100000) == 0) )
            {
              v292 = *((_QWORD *)v258 + 31);
              v293 = *(_WORD *)(v292 + 6);
              if ( v293 > 0x40u || (v294 = *(_WORD *)(v292 + 6), (v293 & 1) != 0) )
              {
                v294 = 0;
              }
              v295 = *(_WORD *)(v292 + 6);
              v409 = v294;
              if ( v293 > 0x40u || (v293 & 1) != 0 )
              {
                v295 = 0;
              }
              v410 = v295;
              v411 = 0;
              v296 = 0LL;
              v412 = 0LL;
              if ( v294 )
              {
                v296 = v292 + 32;
                v412 = v292 + 32;
              }
              if ( (!v5 || (*((_DWORD *)v5 + 4) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
              {
                LODWORD(IoIssuerThread) = v258[3968] >> 1;
                LODWORD(Irpa) = v294 >> 1;
                McTemplateU0ppww_EtwWriteTransfer(
                  (__int64)&NtfsLog_Context,
                  &mount_c5139,
                  v5,
                  v258,
                  Irpa,
                  v296,
                  IoIssuerThread,
                  *((_QWORD *)v258 + 993));
              }
            }
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          Resource = (PERESOURCE)(UnbiasedInterruptTime - v384);
          v259 = (UnbiasedInterruptTime - v384) / 0xA;
          v389 = (_QWORD *)v259;
          v260 = 0LL;
          v420 = 0LL;
          v261 = 0LL;
          v406 = 0LL;
          v355 = 0;
          v356 = 0;
          NtfsFillVcbVolumeGuid((__int64)v5);
          NtfsRepairGetVolumeId((__int64)v5, (__int64)v258, 0, (__int64)P, v313);
          v436 = 0LL;
          v262 = 1;
          v380 = 1;
          while ( v262 < 11 )
          {
            v263 = (v434[v262] - v434[v262 - 1]) / 0xAuLL;
            *(&v436 + v262) = v263;
            if ( v263 > v260 )
            {
              v356 = v355;
              v261 = v260;
              v406 = v260;
              v260 = v263;
              v420 = v263;
              v355 = v262;
            }
            else if ( v263 > v261 )
            {
              v356 = v262;
              v261 = v263;
              v406 = v263;
            }
            v380 = ++v262;
          }
          if ( v259 )
          {
            v342 = (1000 * v260 / v259 + 5) / 0xA;
          }
          else
          {
            v342 = 0LL;
          }
          if ( v259 )
          {
            TargetDevice = (PDEVICE_OBJECT)((1000 * v261 / v259 + 5) / 0xA);
          }
          else
          {
            TargetDevice = 0LL;
          }
          IoPerfPrintTimeInterval(v259, 1u, v449, 50LL);
          IoPerfPrintTimeInterval(v260, 1u, &v448, 50LL);
          IoPerfPrintTimeInterval(v261, 1u, v447, 50LL);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
          {
            v264 = *((_QWORD *)v258 + 31);
            p_Parameters = ($D24474CE3B68EBF89E5A61C71CBC75EE *)v264;
            v265 = *(_DWORD *)(*(_QWORD *)(v264 + 16) + 48LL) & 0x100;
            v266 = *((_DWORD *)v258 + 6) & 0x40;
            v267 = *((_DWORD *)v258 + 1685);
            if ( (unsigned int)(v267 - 1) > 0x12 )
            {
              v267 = 0;
            }
            LODWORD(v341) = v267;
            v268 = *(unsigned __int16 *)(v264 + 6);
            if ( (unsigned __int16)v268 > 0x40u || (v268 & 1) != 0 )
            {
              v268 = 0;
            }
            v269 = v266 != 0;
            v270 = v258[3404] >> 1;
            v271 = v258[3396] >> 1;
            v272 = v258[3388] >> 1;
            v273 = v258[3380] >> 1;
            v274 = v258[3372] >> 1;
            v275 = v258[3968] >> 1;
            LOWORD(v268) = (unsigned __int16)v268 >> 1;
            LODWORD(v335) = v268;
            LOWORD(v336) = LOWORD(P[0]) >> 1;
            McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&NTFS_VOLUME_MOUNTED,
              *(const GUID **)&Guid[0].Data1,
              (__int64)(v360 + 988),
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              v268,
              (__int64)&p_Parameters[1],
              v275,
              v360[993],
              (__int64)(v258 + 3944),
              v274,
              v360[844],
              v273,
              v360[846],
              v272,
              v360[848],
              v271,
              v360[850],
              (char)v341,
              v270,
              v360[852],
              0,
              (char)v389,
              v449,
              v355,
              &v448,
              v342,
              v356,
              v447,
              (char)TargetDevice,
              v269,
              v265 != 0,
              v437,
              v438,
              v439,
              v440,
              v441,
              v442,
              v443,
              v444,
              v445,
              v446);
            v5 = (char *)Context1;
            v258 = (unsigned __int16 *)v360;
          }
          if ( v313[0] )
          {
            ExFreePoolWithTag(P[1], 0);
            v313[0] = 0;
          }
          NtfsTelemetryFillVcbVolumeState((__int64)v258);
          if ( NtfsTelemetryGuard(0x800u) )
          {
            LOWORD(v309) = 11;
            NtfsTelemetryMount((__int64)v5, Guid, (__int64)v258, v318, (__int64)Resource, v309, (__int64)v434);
          }
          NtfsPurgeFileRecordCache((__int64)v5);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v258 + 3440), 1u);
          v315 = 1;
          ExAcquireResourceExclusiveLite(&::Resource, 1u);
          v321 = 1;
          NtfsSetIrpContextVcb((__int64)v5, (__int64)v258);
          if ( (dword_1C00A81B8 & 0x1000) != 0 )
          {
            ExReleaseResourceLite(&::Resource);
            v321 = 0;
            ExReleaseResourceLite((PERESOURCE)(v258 + 3440));
            v315 = 0;
            NtfsShutdownVolume(v5);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v258 + 3440), 1u);
            v315 = 1;
            ExAcquireResourceExclusiveLite(&::Resource, 1u);
            v321 = 1;
          }
          LOBYTE(v276) = 1;
          NtfsSetVcbShortNameCreationFlag((__int64)v5, (__int64)v258, LOBYTE(v311[0]) >> 7, v276);
          NtfsSetVcbCorruptionHandlingFlags((__int64)v258);
          v277 = 0;
          v327 = 0;
          v278 = dword_1C00A85C4;
          if ( dword_1C00A85C4 >= 0 && (dword_1C00A85C4 & 0x40000000) == 0 )
          {
            v278 = dword_1C00A85C4 | 0x80000000;
            dword_1C00A85C4 = v278;
            v277 = 1;
            v327 = 1;
            if ( (v278 & 1) != 0 )
            {
              v278 |= 2u;
              dword_1C00A85C4 = v278;
            }
          }
          v279 = *(_QWORD *)(*((_QWORD *)v258 + 31) + 16LL);
          if ( (*(_DWORD *)(v279 + 48) & 0x100) != 0 && (v278 & 2) != 0 )
          {
            if ( byte_1C00A7CDA == 1
              && ((v279 = qword_1C00A85C8) == 0
               || (LOBYTE(v279) = *((_BYTE *)v258 + 488),
                   *((_QWORD *)v258 + 37) <= (qword_1C00A85C8 + *((unsigned int *)v258 + 120)) >> v279)) )
            {
              if ( (v278 & 1) != 0 )
              {
                v290 = v278 & 0xFFFFFFFE;
LABEL_703:
                v327 = 1;
                v277 = 1;
                dword_1C00A85C4 = v290;
              }
            }
            else if ( (v278 & 1) == 0 )
            {
              v290 = v278 | 1;
              goto LABEL_703;
            }
          }
          if ( v277 )
          {
            NtfsUpdateDisableLastAccessValue(v279);
          }
          NtfsUpdateProjectedCorruptionState((__int64)v5, (__int64)v258);
          if ( (*((_DWORD *)v258 + 1) & 0x8000823) == 1
            && (*((_DWORD *)v258 + 1) & 0x12000004) == 0x10000000
            && !*((_DWORD *)v258 + 1749) )
          {
            NtfsSendVolumeCorruptionActionEvent((__int64)v5, (__int64)v258);
          }
          v280 = v258 + 4;
          v281 = (_QWORD *)qword_1C00A7E40;
          if ( *(__int64 **)qword_1C00A7E40 != &qword_1C00A7E38 )
          {
            __fastfail(3u);
          }
          *v280 = &qword_1C00A7E38;
          *((_QWORD *)v258 + 2) = v281;
          *v281 = v280;
          qword_1C00A7E40 = (__int64)(v258 + 4);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v258 + 360));
          v282 = *((_QWORD *)v258 + 41);
          *((_QWORD *)v258 + 41) = v282;
          if ( v282 > *((_QWORD *)v258 + 1050) )
          {
            *((_QWORD *)v258 + 1050) = v282;
          }
          if ( v282 < *((_QWORD *)v258 + 1049) )
          {
            *((_QWORD *)v258 + 1049) = v282;
          }
          v283 = *((_QWORD *)v258 + 38) - *((_QWORD *)v258 + 806) - (v282 >> 8) - v282;
          if ( v283 <= 0 )
          {
            v283 = 0LL;
          }
          do
          {
            v284 = *((_QWORD *)v258 + 1053);
            v285 = v284;
            if ( v283 < v284 )
            {
              v285 = _InterlockedCompareExchange64((volatile signed __int64 *)v258 + 1053, v283, v284);
            }
          }
          while ( v285 != v284 );
          v286 = Context;
          do
          {
            v287 = v286[1054];
            v288 = v287;
            if ( v283 > v287 )
            {
              v288 = _InterlockedCompareExchange64(v286 + 1054, v283, v287);
            }
          }
          while ( v288 != v287 );
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v258 + 360));
          ExReleaseResourceLite(&::Resource);
          v321 = 0;
          v289 = Context;
          if ( (*((_DWORD *)Context + 1748) & 8) != 0 )
          {
            NtfsTriggerSpotVerify((__int64)v5, (__int64)Context, dword_1C00A8028);
          }
          ExReleaseResourceLite((PERESOURCE)(v258 + 3440));
          v315 = 0;
          if ( v385 )
          {
            *v385 = v289;
          }
          if ( *(_QWORD *)v375 )
          {
            EfsNotifyVolumeMount(*v382);
          }
          KeClearEvent((PRKEVENT)(*(_QWORD *)(v289[791] + 24LL) + 1280LL));
          _InterlockedOr((volatile signed __int32 *)(v289[791] + 136LL), 0x4000u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v289[791] + 24LL) + 912LL), 1u);
LABEL_569:
          v254 = v318;
          if ( NtfsStatusDebugFlags
            && v318
            && v318 < 0xFFFFFFED
            && v318 != 259
            && v318 != -1073741807
            && v318 - 298 > 1
            && v318 != 294
            && v318 + 2147483643 > 1
            && v318 != -1073741802
            && v318 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v318, 0x4615DCu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)v5, (_IRP *)v340, v254, v391 != 0LL, v254 >= 0);
          if ( v254 >= 0 )
          {
            ObfDereferenceObject(*((PVOID *)Context + 28));
          }
          return (unsigned int)v254;
        }
        v369 = 0LL;
        *((_DWORD *)v5 + 6) = 0;
        do
        {
          v320 = 0;
          NtfsReleaseAllResources((__int64)v5);
          if ( (*((_DWORD *)v5 + 92) & 1) != 0 || (*((_DWORD *)v5 + 4) & 0x3000) != 0 )
          {
            NtfsProcessAttachedCorruptions((__int64)v5, &v320);
          }
        }
        while ( v320 );
        NtfsFillVcbVolumeGuid((__int64)v5);
        NtfsFillVcbVolumeName((__int64)v5, (__int64)p_Flags, 0);
        if ( v330 && v11 != STATUS_CANT_WAIT && v11 != STATUS_LOG_FILE_FULL )
        {
          NtfsRepairGetVolumeId((__int64)v5, (__int64)p_Flags, 1, (__int64)P, v313);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
          {
            v298 = *((_DWORD *)p_Flags + 1685);
            if ( (unsigned int)(v298 - 1) > 0x12 )
            {
              v298 = 0;
            }
            LODWORD(v341) = v298;
            v299 = *((_QWORD *)p_Flags + 31);
            v300 = *(unsigned __int16 *)(v299 + 6);
            if ( (unsigned __int16)v300 > 0x40u || (v300 & 1) != 0 )
            {
              v300 = 0;
            }
            v301 = *((unsigned __int16 *)p_Flags + 3404) >> 1;
            v302 = *((unsigned __int16 *)p_Flags + 3396) >> 1;
            v303 = *((unsigned __int16 *)p_Flags + 3388) >> 1;
            v304 = *((unsigned __int16 *)p_Flags + 3380) >> 1;
            v305 = *((unsigned __int16 *)p_Flags + 3372) >> 1;
            v306 = *((_WORD *)p_Flags + 3968) >> 1;
            LOWORD(v300) = (unsigned __int16)v300 >> 1;
            v336 = v300;
            McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&MOUNT_FAILED,
              *(const GUID **)&Guid[0].Data1,
              (__int64)(p_Flags + 7904),
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              v300,
              v299 + 32,
              v306,
              *((_QWORD *)p_Flags + 993),
              (__int64)(p_Flags + 7888),
              v305,
              *((_QWORD *)p_Flags + 844),
              v304,
              *((_QWORD *)p_Flags + 846),
              v303,
              *((_QWORD *)p_Flags + 848),
              v302,
              *((_QWORD *)p_Flags + 850),
              (char)v341,
              v301,
              *((_QWORD *)p_Flags + 852),
              v11,
              v314);
            v5 = (char *)Context1;
          }
          if ( v313[0] )
          {
            ExFreePoolWithTag(P[1], 0);
            v313[0] = 0;
          }
          v307 = KeQueryUnbiasedInterruptTime();
          v421 = v307;
          if ( NtfsTelemetryGuard(0x200u) )
          {
            NtfsTelemetryFailedMount((__int128 **)Guid, (__int64)p_Flags, v11, v314, v307 - v384);
          }
        }
        NtfsPerformDismountOnVcb(v5, (__int64)p_Flags, 1, 1, 6, &v369);
        if ( (*((_DWORD *)v5 + 3) & 0x8000) != 0
          || (v253 = *(_DWORD *)(*((_QWORD *)v5 + 17) + 20LL), v253 == -1073741432)
          || v253 == -1073741608 )
        {
          if ( v369 )
          {
            p_Parameters->ProviderId = v369;
          }
        }
        NtfsSetIrpContextVcb((__int64)v5, 0LL);
      }
      if ( v312 )
      {
        goto LABEL_562;
      }
      goto LABEL_615;
    }
    p_Flags = (char *)*((_QWORD *)v5 + 12);
    v335 = p_Flags;
    Context = p_Flags;
    v338 = p_Flags;
    *((_DWORD *)p_Flags + 2153) = HIDWORD(v342);
    *((_DWORD *)p_Flags + 2152) = SharedUserData.SystemTime.LowPart;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)p_Flags + 91), 'oMtN');
    v353 = PoolWithTag;
    v342 = (unsigned __int64)PoolWithTag;
    BootSector = NtfsReadBootSector((_LIST_ENTRY *)v5, (_IRP *)v340, (__int64)p_Flags, PoolWithTag, 3);
    v416 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, (__int64)p_Flags) )
    {
      v11 = STATUS_UNRECOGNIZED_VOLUME;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v318 = v11;
LABEL_13:
        p_Flags = (char *)Context;
        goto LABEL_520;
      }
      v87 = 4588855;
LABEL_104:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v87);
      goto LABEL_12;
    }
    v330 = 1;
    NtfsInitializePerVolumeTelemetry((__int64)p_Flags);
    v314 = 0x1B300460553LL;
    NtfsFillVcbVolumeGuid((__int64)v5);
    NtfsFillVcbVolumeName((__int64)v5, (__int64)p_Flags, 0);
    NtfsTelemetryFillVcbMountGuid((UUID *)p_Flags);
    v14 = v353;
    v394 = *(_WORD *)((char *)v353 + 11);
    v15 = v394;
    v395 = *((_BYTE *)v353 + 13);
    v16 = v395;
    v396 = *((_WORD *)v353 + 7);
    v397 = *((_BYTE *)v353 + 16);
    v398 = *(_WORD *)((char *)v353 + 17);
    v399 = *(_WORD *)((char *)v353 + 19);
    v400 = *((_BYTE *)v353 + 21);
    v401 = *((_WORD *)v353 + 11);
    v402 = *((_WORD *)v353 + 12);
    v403 = *((_WORD *)v353 + 13);
    v404 = *((_DWORD *)v353 + 7);
    v405 = *((_DWORD *)v353 + 8);
    *((_DWORD *)p_Flags + 91) = v394;
    v17 = v15 * NtfsGetTrueSectorsPerCluster(v16);
    v18 = (unsigned int *)(p_Flags + 356);
    *(_QWORD *)&v367[1] = p_Flags + 356;
    *((_DWORD *)p_Flags + 89) = v17;
    if ( (unsigned int)(v17 - 512) > 0x1FFE00 || ((v17 - 1) & v17) != 0 )
    {
      v314 = 0x1B400460597LL;
      v11 = STATUS_UNRECOGNIZED_VOLUME;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v87 = 4588952;
      goto LABEL_104;
    }
    NtfsComputeTrimLimitsForVolume(p_Flags);
    *((_QWORD *)p_Flags + 53) = v14[5];
    v381 = (LONGLONG *)(p_Flags + 408);
    *((_QWORD *)p_Flags + 51) = v14[6];
    *((_QWORD *)p_Flags + 52) = v14[7];
    v314 = 0x1B5004605B3LL;
    v343 = (unsigned int *)(p_Flags + 4);
    v349 = (unsigned int *)(p_Flags + 4);
    if ( (*((_DWORD *)p_Flags + 1) & 0x2000000) == 0 )
    {
      NtfsSynchronizeBootSectors((_LIST_ENTRY *)v5, (_IRP *)v340, (__int64)p_Flags, v14, BootSector);
    }
    v19 = p_Flags + 6700;
    if ( (dword_1C00A81B8 & 0x20) != 0 )
    {
      *v19 |= 1u;
    }
    if ( (dword_1C00A81B8 & 0x800) != 0 )
    {
      *v19 |= 2u;
    }
    v20 = *v18;
    *((_DWORD *)p_Flags + 120) = *v18 - 1;
    *((_DWORD *)p_Flags + 121) = ~(v20 - 1);
    v21 = p_Flags + 488;
    v364 = p_Flags + 488;
    *((_DWORD *)p_Flags + 122) = 0;
    v22 = 0;
    while ( 1 )
    {
      v319 = v20;
      v23 = *((_DWORD *)p_Flags + 122);
      if ( v20 <= 1 )
      {
        break;
      }
      v22 = v23 + 1;
      *v21 = v23 + 1;
      v20 >>= 1;
    }
    v24 = 4096 >> v23;
    *((_DWORD *)p_Flags + 101) = v24;
    if ( !v24 )
    {
      *((_DWORD *)p_Flags + 101) = 1;
    }
    v25 = *((unsigned int *)p_Flags + 120);
    v26 = *(_BYTE *)v21;
    *((_DWORD *)p_Flags + 2060) = (v25 + *((_QWORD *)p_Flags + 1029)) >> *(_BYTE *)v21;
    *((_QWORD *)p_Flags + 70) = (v25 + *((_QWORD *)p_Flags + 69)) >> v26;
    v27 = (char *)v353;
    v28 = v342;
    v29 = *(char *)(v342 + 64);
    v30 = (unsigned int *)(p_Flags + 360);
    v31 = *(unsigned int **)&v367[1];
    v339 = (ULONG *)(p_Flags + 360);
    if ( *((char *)v353 + 64) >= 0 )
    {
      *((_DWORD *)p_Flags + 90) = v29 << v22;
      v176 = v27[64];
    }
    else
    {
      v32 = 1 << -(char)v29;
      *((_DWORD *)p_Flags + 90) = v32;
      v33 = *((_DWORD *)p_Flags + 89);
      if ( v32 < *v31 )
      {
        *((_DWORD *)p_Flags + 99) = v33 / v32;
        goto LABEL_30;
      }
      v176 = v32 / v33;
    }
    *((_DWORD *)p_Flags + 98) = v176;
LABEL_30:
    v387 = (ULONG *)(p_Flags + 360);
    v34 = *v30;
    if ( *v30 > 0x40000 )
    {
      v314 = 0x22700460622LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460623u);
      }
      v11 = STATUS_DISK_CORRUPT_ERROR;
      goto LABEL_12;
    }
    v392 = p_Flags + 492;
    *((_DWORD *)p_Flags + 123) = 0;
    v35 = 0;
    while ( 1 )
    {
      v319 = v34;
      v36 = *((_DWORD *)p_Flags + 123);
      if ( v34 <= 1 )
      {
        break;
      }
      v35 = v36 + 1;
      *((_DWORD *)p_Flags + 123) = v36 + 1;
      v34 >>= 1;
    }
    v37 = *v21;
    *((_DWORD *)p_Flags + 124) = v36 - *v21;
    if ( !*((_DWORD *)p_Flags + 98) )
    {
      *((_DWORD *)p_Flags + 124) = v37 - v35;
    }
    v38 = *(_BYTE *)v21;
    *((_DWORD *)p_Flags + 100) = 0x100000000LL >> *(_BYTE *)v21;
    v39 = *(char *)(v28 + 68);
    if ( *((char *)v353 + 68) < 0 )
    {
      v177 = 1 << -(char)v39;
      *((_DWORD *)p_Flags + 88) = v177;
      if ( v177 >= *v31 )
      {
        v178 = v177 / *v31;
      }
      else
      {
        v178 = v177 >> 9;
      }
      *((_DWORD *)p_Flags + 87) = v178;
    }
    else
    {
      *((_DWORD *)p_Flags + 87) = v39;
      *((_DWORD *)p_Flags + 88) = v39 << v37;
    }
    v40 = (__int64)(*((_QWORD *)p_Flags + 53) * *((unsigned int *)p_Flags + 91)) >> v38;
    *((_QWORD *)p_Flags + 37) = v40;
    *((_QWORD *)p_Flags + 42) = v40;
    *((_WORD *)p_Flags + 388) = -1;
    if ( *v31 > 0x1000 )
    {
      *((_WORD *)p_Flags + 388) = -256;
    }
    *((_DWORD *)p_Flags + 86) = (5 * *v30) >> 4;
    v41 = v353;
    *((_QWORD *)p_Flags + 55) = *((_QWORD *)v353 + 9);
    *(_DWORD *)(*(_QWORD *)v375 + 24LL) = v41[18];
    v42 = *v31;
    v43 = v42;
    if ( (unsigned int)v42 < 0x10000 )
    {
      v43 = 0x10000;
    }
    *((_DWORD *)p_Flags + 1202) = v43;
    *((_DWORD *)p_Flags + 1203) = (v43 + *((_DWORD *)p_Flags + 120)) >> *v21;
    v44 = (v42 << 32) - v43;
    *((_QWORD *)p_Flags + 982) = v44;
    *((_QWORD *)p_Flags + 983) = v44 - 0x40000000;
    *((_QWORD *)p_Flags + 602) = v44 >> *(_BYTE *)v21;
    if ( (*((_DWORD *)*v382 + 12) & 0x100) != 0 )
    {
      ++*((_DWORD *)p_Flags + 70);
      dword_1C00A81B8 |= 0x100000u;
    }
    if ( (dword_1C00A81B8 & 0x8000) == 0 && (*((_DWORD *)p_Flags + 6) & 0x10000000) == 0 )
    {
      *((_DWORD *)p_Flags + 1401) |= 1u;
    }
    if ( byte_1C00A85D3 )
    {
      SetFlagInterlocked((unsigned int *)p_Flags + 6, 0x8000000u);
    }
    NtfsInitializeMftViewCounts((__int64)p_Flags);
    v314 = 0x1B6004606E9LL;
    v45 = v382;
    v11 = ObQueryNameString(*v382, 0LL, 0, &ReturnLength);
    v318 = v11;
    if ( v11 == STATUS_INFO_LENGTH_MISMATCH )
    {
      v376 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 'oMtN');
      v11 = ObQueryNameString(*v45, (POBJECT_NAME_INFORMATION)v376, ReturnLength, &ReturnLength);
      v318 = v11;
    }
    if ( v11 < 0 )
    {
      v314 = 0x1B700460713LL;
      goto LABEL_520;
    }
    v314 = 0x1B800460717LL;
    v46 = (const void **)v376;
    v47 = *(_WORD *)v376;
    v418 = p_Flags + 7936;
    *((_WORD *)p_Flags + 3968) = v47;
    *((_WORD *)p_Flags + 3969) = v47;
    v48 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v46, 'oMtN');
    v419 = (__int64 *)(p_Flags + 7944);
    *((_QWORD *)p_Flags + 993) = v48;
    memmove(v48, v46[1], *(unsigned __int16 *)v46);
    v434[1] = KeQueryUnbiasedInterruptTime();
    v49 = 4 * *v339;
    v50 = v364;
    v51 = (v49 + *((_DWORD *)p_Flags + 120)) >> *v364;
    v415 = (v49 + *((_DWORD *)p_Flags + 120)) >> *v364;
    v52 = **(_DWORD **)&v367[1];
    if ( v49 >= **(_DWORD **)&v367[1] )
    {
      v52 = v49;
    }
    v53 = *((_QWORD *)p_Flags + 52);
    if ( *v381 <= v53 )
    {
      v54 = *((_QWORD *)p_Flags + 52) - *((_QWORD *)p_Flags + 51);
    }
    else
    {
      v54 = *((_QWORD *)p_Flags + 51) - v53;
    }
    v55 = v52;
    if ( v54 << *(_BYTE *)v364 < v52 )
    {
      v314 = 0x1B900460756LL;
      v11 = STATUS_UNRECOGNIZED_VOLUME;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v87 = 4589399;
      goto LABEL_104;
    }
    if ( **(_DWORD **)&v367[1] > (unsigned int)dword_1C00A8488 )
    {
      v318 = NtfsReallocateReservedCompressionBuffers((__int64)v5, (__int64)p_Flags);
      if ( (v318 & 0x80000000) != 0 )
      {
        v314 = 0x22300460766LL;
        v11 = v318;
        if ( !NtfsStatusDebugFlags
          || v318 >= 0xFFFFFFED
          || v318 == -1073741802
          || v318 == -1073741807
          || v318 + 2147483643 <= 1
          || v318 == -1073741608 )
        {
          goto LABEL_13;
        }
        v179 = 4589415;
LABEL_288:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v179);
        goto LABEL_13;
      }
    }
    v56 = (int *)*((_QWORD *)p_Flags + 699);
    if ( **(_DWORD **)&v367[1] > (unsigned int)v56[36] && v56 == &dword_1C00A84D8 )
    {
      v318 = NtfsReallocateReservedUsaBuffer((__int64)v5, (__int64)p_Flags);
      if ( (v318 & 0x80000000) != 0 )
      {
        v314 = 0x20F00460773LL;
        v11 = v318;
        if ( !NtfsStatusDebugFlags
          || v318 >= 0xFFFFFFED
          || v318 == -1073741802
          || v318 == -1073741807
          || v318 + 2147483643 <= 1
          || v318 == -1073741608 )
        {
          goto LABEL_13;
        }
        v179 = 4589428;
        goto LABEL_288;
      }
    }
    v377 = (unsigned int *)(p_Flags + 24);
    if ( (*((_DWORD *)p_Flags + 6) & 0x10) == 0 && *((_QWORD *)p_Flags + 37) << *v50 >= 0xC0000000uLL )
    {
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(p_Flags + 10560), (__int64)p_Flags, dword_1C00A85E4);
    }
    *((_QWORD *)p_Flags + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)p_Flags + 1178) = 17;
    v314 = 0x1BA0046078FLL;
    v345 = (__int64 *)(p_Flags + 48);
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 6, (__int64)p_Flags, 0, v55, 128, 1);
    v363 = (__int64 *)(p_Flags + 48);
    v57 = 54;
    if ( !NtfsDiskAccountingEnabled )
    {
      v57 = 38;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)p_Flags + 6) + 272LL), v57);
    v342 = v51;
    v388 = (__int64 *)v51;
    Lsn.QuadPart = v51;
    v314 = 0x1BB004607AALL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)p_Flags + 6) + 384LL, 0LL, *v381, v51, 0, 1u) )
    {
      v314 = 0x1BC004607B3LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x4607B4u);
      }
      NtfsRaiseStatusInternal((__int64)v5, 0xC000009A, 0LL, 0LL, 4589492LL);
    }
    v314 = 0x1BD004607BBLL;
    v341 = (__int64 *)(p_Flags + 56);
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 7, (__int64)p_Flags, 1, v55, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)p_Flags + 7) + 272LL), 1u, 1u);
    v314 = 0x1BE004607C7LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)p_Flags + 7) + 384LL,
                             0LL,
                             *((_QWORD *)p_Flags + 52),
                             v51,
                             0,
                             1u) )
    {
      v314 = 0x1BF004607D0LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x4607D1u);
      }
      NtfsRaiseStatusInternal((__int64)v5, 0xC000009A, 0LL, 0LL, 4589521LL);
    }
    v314 = 0x1C1004607F9LL;
    v58 = p_Flags + 192;
    NtfsOpenSystemFile(
      (_LIST_ENTRY *)v5,
      (_WORD **)p_Flags + 24,
      (__int64)p_Flags,
      3,
      *((_QWORD *)p_Flags + 37) << *(_BYTE *)v364,
      128,
      0);
    v314 = 0x1C200460803LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)p_Flags + 24) + 384LL,
                             0LL,
                             0LL,
                             *((_QWORD *)p_Flags + 37),
                             0,
                             1u) )
    {
      v314 = 0x1C30046080CLL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x46080Du);
      }
      NtfsRaiseStatusInternal((__int64)v5, 0xC000009A, 0LL, 0LL, 4589581LL);
    }
    v59 = *(_QWORD *)(*(_QWORD *)v58 + 176LL);
    if ( !*(_QWORD *)(v59 + 320) )
    {
      TxfSetupTxfRmcbForFcb(v59, &RootIndexFileReference, 0);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 188LL) = 1;
    v314 = 0x1C400460827LL;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v319 = 0;
    v5 = (char *)Context1;
    while ( v61 < 4 )
    {
      v331[1] = 0;
      LODWORD(v370) = 0;
      v348[1] = 0;
      v348[0] = v60;
      if ( v62 )
      {
        HIWORD(v348[1]) = v60;
      }
      else
      {
        HIWORD(v348[1]) = 1;
        v63 = v64;
        v65 = v66;
        v67 = v68;
        v69 = v319;
      }
      v319 = 2 * v69;
      NtfsReadMftRecord((__int64)v5, (__int64)p_Flags, v348, 0LL, 0, 2, &Bcb[2 * v63], &VirtualAddress);
      NtfsMapStream((_LIST_ENTRY *)v5, *v341, (LARGE_INTEGER)(v65 * *v339), *v339, &Bcb[v319 + 1], &Src);
      v70 = NtfsCheckFileRecord((__int64)v5, (__int64)VirtualAddress, (__int64)v348, 0LL, 0, (unsigned int *)&v370);
      v331[1] = v70;
      if ( v70 && !v67 )
      {
        memset(v423, 0, 0x58uLL);
        v84 = v345;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)v5,
                *(_QWORD *)(*v345 + 176),
                (int *)(*(_QWORD *)(*v345 + 176) + 8LL),
                32LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v423)
          && NtfsLookupInFileRecord(
               (_LIST_ENTRY *)v5,
               *(_QWORD *)(*v84 + 176),
               (int *)(*(_QWORD *)(*v84 + 176) + 8LL),
               48LL,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v423) )
        {
          v85 = *(unsigned __int16 *)(*(_QWORD *)v423 + 20LL);
          if ( *(_BYTE *)(v85 + *(_QWORD *)v423 + 64) != 3 )
          {
            goto LABEL_101;
          }
          v86 = *(_DWORD *)(v85 + *(_QWORD *)v423 + 66) - 5046308;
          if ( *(_DWORD *)(v85 + *(_QWORD *)v423 + 66) == 5046308 )
          {
            v86 = *(unsigned __int16 *)(v85 + *(_QWORD *)v423 + 70) - 70;
          }
          if ( v86 )
          {
LABEL_101:
            v70 = 0;
            v331[1] = 0;
          }
        }
        NtfsCleanupAttributeContext((__int64)v5, v423);
      }
      if ( !v70 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord((__int64)v5, (__int64)Src, (__int64)v348, 0LL, 0, (unsigned int *)&v370)
          || (*v343 & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)v5, 2, 0x60046089FLL, 0LL, v348, 0LL, 0);
          NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0x60046089FLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x46089Fu);
          }
          NtfsRaiseStatusInternal((__int64)v5, 0xC0000032, (__int64 *)v348, 0LL, 4589727LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        v180 = v339;
        NtfsPinMappedData((__int64)v5, *v345, (LARGE_INTEGER)(v60 * *v339), *v339, &Bcb[v319]);
        memmove(VirtualAddress, Src, *v180);
        CcSetDirtyPinnedData(Bcb[v319], &Lsn);
      }
      v69 = ++v60;
      v61 = v60;
      v62 = v60;
      v63 = v60;
      v64 = v60;
      v65 = v60;
      v66 = v60;
      v67 = v60;
      v68 = v60;
      v319 = v60;
    }
    v71 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v413 = v71;
    v314 = 0x1C5004608AALL;
    while ( 1 )
    {
      v71 += *((unsigned int *)v71 + 1);
      v413 = v71;
      if ( *(_DWORD *)v71 == 112 )
      {
        break;
      }
      if ( *(_DWORD *)v71 == -1 )
      {
        v314 = 0x1C700460925LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000012, 0x460926u);
        }
        NtfsRaiseStatusInternal((__int64)v5, 0xC0000012, 0LL, 0LL, 4589862LL);
      }
    }
    v72 = &v71[*((unsigned __int16 *)v71 + 10)];
    v361 = *((_WORD *)v72 + 5);
    v311[0] = v361;
    v73 = v72[8];
    v374 = (unsigned __int8 *)(p_Flags + 778);
    p_Flags[778] = v73;
    Resource = (PERESOURCE)(p_Flags + 779);
    p_Flags[779] = v72[9];
    LOBYTE(v336) = v73;
    if ( (unsigned __int8)(v73 - 1) > 2u )
    {
      v314 = 0x1C6004608C8LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000012, 0x4608C9u);
      }
      NtfsRaiseStatusInternal((__int64)v5, 0xC0000012, 0LL, 0LL, 4589769LL);
    }
    v325 = (unsigned __int8)v73 > 1u;
    v74 = v377;
    v75 = (*v377 & 0x40000) == 0;
    if ( (*v377 & 0x40000) != 0 )
    {
      v362->Flags |= 0x10000000u;
      v75 = (*v74 & 0x40000) == 0;
    }
    if ( !v75 || (*((_WORD *)v72 + 5) & 0x400) != 0 )
    {
      SetFlagInterlocked(v74, 0x100000u);
      if ( (*v74 & 0x40000) != 0 )
      {
        v362->Flags &= ~0x40000u;
      }
    }
    v434[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)p_Flags + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(p_Flags + 1064));
    NtfsUpdateOatVersion((__int64)p_Flags, 1);
    *((_DWORD *)p_Flags + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)p_Flags);
    v314 = 0x1CA0046097ALL;
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 8, (__int64)p_Flags, 2, 0LL, 128, 1);
    *((_QWORD *)p_Flags + 27) = *(_QWORD *)(*((_QWORD *)p_Flags + 8) + 272LL);
    v76 = 23;
    if ( !NtfsDiskAccountingEnabled )
    {
      v76 = 7;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v338 + 8) + 272LL), v76);
    v314 = 0x1CB0046099BLL;
    NtfsPreloadAllocationInternal((__int64)v5, *((_QWORD *)p_Flags + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v319 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    while ( v77 < 8 )
    {
      v82 = v81;
      v83 = Bcb[v78];
      if ( v83 )
      {
        CcUnpinData(v83);
        Bcb[v82] = 0LL;
        v79 = v80;
      }
      v77 = v79 + 1;
      v81 = v77;
      v319 = v79 + 1;
      v78 = ++v79;
      v80 = v77;
    }
    NtfsPurgeFileRecordCache((__int64)v5);
    NtfsPurgeCacheSection((__int64)v5, (__int64 *)*v345, 0LL, 0, 0);
    v434[3] = KeQueryUnbiasedInterruptTime();
    SetFlagInterlocked(v343, 0x10u);
    v359 = v5 + 12;
    v75 = (*((_DWORD *)v5 + 3) & 0x800000) == 0;
    v88 = *((_DWORD *)v5 + 3) & 0x800000;
    v366 = v88;
    if ( !v75 )
    {
      SetFlagInterlocked(v349, 0x20000000u);
      v181 = v378[112];
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)p_Flags + 31) + 16LL) + 48LL) & 0x100) != 0 )
      {
        NtfsForceFullChkdsk((__int64)v5, 2, 0x7004609E7LL, v181);
      }
      else
      {
        NtfsForceProactiveScan((__int64)v5, 2, 0x1B0004609EELL, v181);
      }
    }
    v314 = 0x1CC004609F5LL;
    v318 = 0;
    v324 = 0;
    NtfsStartLogFile((__int64)v5, *((_QWORD *)p_Flags + 8), (__int64)p_Flags, (__int64)(v5 + 448));
    if ( (unsigned int)(*((_DWORD *)v5 + 112) - 11) <= 1 )
    {
      SetFlagInterlocked(v377, 0x20u);
    }
    v89 = v345;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*v345 + 272),
      *((_QWORD *)p_Flags + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)p_Flags + 8) + 272LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*v341 + 272),
      *((_QWORD *)p_Flags + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)p_Flags + 8) + 272LL));
    CcSetLoggedDataThreshold(*((_QWORD *)p_Flags + 29), *((unsigned int *)p_Flags + 204));
    v323 = 1;
    v314 = 0x1CD00460A1ALL;
    if ( (*v343 & 0x2000000) == 0 )
    {
      v331[2] = NtfsRestartVolume((_LIST_ENTRY *)v5, (__int64)p_Flags, (__int64)&v324);
      if ( v331[2] )
      {
        SetFlagInterlocked(v377, 0x40u);
      }
    }
    if ( !v88 && (*v359 & 0x800000) != 0 )
    {
      v314 = 0x1CF00460A59LL;
      *((_DWORD *)v5 + 5) = -1073741608;
      NtfsRaiseStatusInternal((__int64)v5, 0xC00000D8, 0LL, 0LL, 4590171LL);
    }
    if ( v324 )
    {
      FileOffset.QuadPart = 0LL;
      NtfsSetAndGetVolumeTimes((_LIST_ENTRY *)v5, p_Flags, 1);
      *((_DWORD *)v5 + 5) = 0;
      FileOffset.QuadPart = 3LL << *v392;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v89 + 280) + 16LL), &FileOffset, *v339, 0LL);
    }
    v434[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v341 + 280) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v89 + 280) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction((__int64)v5, Status, 1);
    ClearFlagInterlocked(v349, 16);
    v91 = v364;
    v92 = v342;
    v93 = v342 << *v364;
    v94 = *v89;
    v95 = *(_DWORD *)(*v89 + 192);
    if ( (v95 & 0x20000) != 0 && *(_QWORD *)(v94 + 24) > v93 && *(_QWORD *)(v94 + 448) > v93 )
    {
      if ( (v95 & 0x200) != 0 )
      {
        v335 = (char *)Context;
      }
      *(_QWORD *)(*v89 + 448) = v93;
    }
    *(_QWORD *)(*v89 + 24) = v93;
    v96 = (_QWORD *)*v89;
    v97 = *(_DWORD *)(*v89 + 192);
    if ( (v97 & 0x20000) == 0 )
    {
      goto LABEL_119;
    }
    v182 = v92 << *v91;
    if ( v96[4] >= v182 )
    {
      goto LABEL_119;
    }
    if ( v182 >= v96[56] )
    {
      v182 = v96[56];
    }
    if ( v182 <= v96[5] )
    {
LABEL_119:
      v98 = v363;
      goto LABEL_120;
    }
    if ( (v97 & 0x200) != 0 )
    {
      v335 = (char *)Context;
    }
    v183 = *v89;
    v184 = *(_DWORD *)(*v89 + 192);
    v98 = v363;
    if ( (v184 & 0x20000) != 0 )
    {
      v185 = *(_QWORD *)(v183 + 448);
      v186 = *v363;
      if ( v185 < v182 )
      {
        v187 = (*(_DWORD *)(v186 + 192) & 0x200) == 0;
        goto LABEL_342;
      }
      if ( *(_QWORD *)(v186 + 40) > v182 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v183 + 280) + 16LL) && v182 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v188 = (v182 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v188 < *(_QWORD *)(v186 + 448) )
          {
            if ( (v184 & 0x200) != 0 && v185 != v188 )
            {
              v335 = (char *)Context;
            }
            *(_QWORD *)(*v89 + 448) = v188;
          }
          goto LABEL_345;
        }
        if ( (*(_DWORD *)(v186 + 192) & 0x200) == 0 )
        {
          goto LABEL_344;
        }
        v187 = v185 == v182;
LABEL_342:
        if ( !v187 )
        {
          v335 = (char *)Context;
        }
LABEL_344:
        *(_QWORD *)(*v89 + 448) = v182;
      }
    }
LABEL_345:
    *(_QWORD *)(*v89 + 40) = v182;
LABEL_120:
    *(_QWORD *)(*v89 + 32) = v92 << *v91;
    if ( (*(_DWORD *)(*v89 + 192) & 0x200) != 0 )
    {
      v335 = (char *)Context;
    }
    v99 = *v89;
    v100 = *(_DWORD *)(*v89 + 192);
    if ( (v100 & 0x20000) == 0 )
    {
      goto LABEL_123;
    }
    v189 = v92 << *v91;
    v190 = *(_QWORD *)(v99 + 448);
    v191 = *v98;
    if ( v190 >= v189 )
    {
      if ( *(_QWORD *)(v191 + 40) <= v189 )
      {
        goto LABEL_123;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v99 + 280) + 16LL) && v189 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v193 = (v189 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v193 >= *(_QWORD *)(v191 + 448) )
        {
          goto LABEL_123;
        }
        if ( (v100 & 0x200) != 0 && v190 != v193 )
        {
          v335 = (char *)Context;
        }
        v194 = ((v92 << *v91) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_361:
        *(_QWORD *)(*v89 + 448) = v194;
LABEL_123:
        *(_QWORD *)(*v89 + 40) = v92 << *v91;
        v314 = 0x1D200460ABDLL;
        v101 = 0;
        v319 = 0;
        v102 = 0;
        v103 = 0;
        v104 = 0;
        v105 = 0;
        v106 = 0LL;
        v107 = 0;
        v108 = 0;
        v109 = 0;
        v110 = 0;
        v111 = 0;
        while ( v102 < 4 )
        {
          v367[0] = 0;
          v350 = v101;
          if ( v103 )
          {
            HIWORD(v350) = v101;
          }
          else
          {
            HIWORD(v350) = 1;
            v104 = v105;
            v106 = v107;
            v108 = v109;
            v110 = v111;
          }
          v319 = 2 * v108;
          v112 = 2 * v104;
          v113 = &Bcb[v112];
          v114 = v110;
          NtfsPinStream((__int64)v5, *v345, (LARGE_INTEGER)(v106 << *v392), *v339, v113, &VirtualAddress);
          Mdl = IoAllocateMdl(VirtualAddress, *v339, 0, 0, 0LL);
          MemoryDescriptorList[v112] = Mdl;
          if ( !Mdl )
          {
            v314 = 0x1D300460ADELL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x460ADFu);
            }
            NtfsRaiseStatusInternal((__int64)v5, 0xC000009A, 0LL, 0LL, 4590303LL);
          }
          MmProbeAndLockPages(Mdl, 0, IoReadAccess);
          v116 = (unsigned int)(v319 + 1);
          NtfsPinStream((__int64)v5, *v341, (LARGE_INTEGER)(v114 << *v392), *v339, &Bcb[v116], &Src);
          v117 = v339;
          v118 = IoAllocateMdl(Src, *v339, 0, 0, 0LL);
          MemoryDescriptorList[v116] = v118;
          if ( !v118 )
          {
            v314 = 0x1D400460AF7LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x460AF8u);
            }
            NtfsRaiseStatusInternal((__int64)v5, 0xC000009A, 0LL, 0LL, 4590328LL);
          }
          MmProbeAndLockPages(v118, 0, IoReadAccess);
          if ( !NtfsCheckFileRecord((__int64)v5, (__int64)VirtualAddress, (__int64)&v350, 0LL, 0, v367) )
          {
            if ( VirtualAddress == Src || !NtfsCheckFileRecord((__int64)v5, (__int64)Src, (__int64)&v350, 0LL, 0, v367) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((__int64)v5, 2, 0x800460B25LL, 0LL, &v350, 0LL, 0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0x800460B25LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460B25u);
              }
              NtfsRaiseStatusInternal((__int64)v5, 0xC0000032, &v350, 0LL, 4590373LL);
            }
            Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            memmove(VirtualAddress, Src, *v117);
            CcSetDirtyPinnedData(*v113, &Lsn);
          }
          v108 = ++v101;
          v102 = v101;
          v319 = v101;
          v103 = v101;
          v104 = v101;
          v105 = v101;
          v106 = v101;
          v107 = v101;
          v109 = v101;
          v110 = v101;
          v111 = v101;
        }
        v314 = 0x1D500460B35LL;
        v119 = v345;
        NtfsUnloadNtfsMcbRange((_QWORD *)(*v345 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        v120 = v341;
        NtfsUnloadNtfsMcbRange((_QWORD *)(*v341 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        ClearFlagInterlocked((_DWORD *)(*v119 + 192), 512);
        ClearFlagInterlocked((_DWORD *)(*v120 + 192), 512);
        v314 = 0x1D600460B4ALL;
        v121 = 0LL;
        while ( 1 )
        {
          NextChildScb = (_CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v119 + 176), (__int64)v121, 1);
          v121 = NextChildScb;
          v424 = NextChildScb;
          if ( !NextChildScb )
          {
            break;
          }
          if ( NextChildScb[10].FileSize.LowPart == 32 )
          {
            NtfsUnloadNtfsMcbRange(
              (LARGE_INTEGER *)&NextChildScb[16].AllocationSize.QuadPart,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              0);
            ClearFlagInterlocked(&v121[8].AllocationSize, 544);
            NtfsUpdateScbFromAttribute((__int64)v5, (__int64)v121, 0LL);
            QuadPart = (_FILE_OBJECT *)v121[11].FileSize.QuadPart;
            if ( QuadPart )
            {
              NtfsSetCcFileSizes(QuadPart, (__int64)v121, v121 + 1);
            }
            break;
          }
        }
        v314 = 0x1D700460B74LL;
        p_Flags = v335;
        v387 = (ULONG *)(v335 + 396);
        v123 = *((_DWORD *)v338 + 124);
        v124 = 15LL << v123;
        if ( *((_DWORD *)v335 + 99) )
        {
          v124 = 15LL >> v123;
        }
        NtfsPreloadAllocationInternal((__int64)v378, *v363, 0, 0LL, v124, 0LL);
        v408 = 0LL;
        v417 = 0LL;
        v368 = 0x1000000000000LL;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)v5, *v119, 0, 0LL, &v408, &v417, 0LL, 0LL) )
        {
          if ( *v381 == v408 )
          {
            v314 = 0x1DA00460BB5LL;
            v125 = v341;
            NtfsPreloadAllocationInternal((__int64)v5, *v341, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            v314 = 0x1DB00460BC0LL;
            NtfsUpdateScbFromAttribute((__int64)v5, *v119, 0LL);
            ClearFlagInterlocked((_DWORD *)(*v119 + 192), 0x80000);
            *(_WORD *)(*v119 + 444) &= 0xFF00u;
            if ( *(__int16 *)(*v119 + 444) >= 0 )
            {
              *(_DWORD *)(*v119 + 436) = 0;
              *(_BYTE *)(*v119 + 446) = 0;
            }
            v314 = 0x1DC00460BCDLL;
            NtfsUpdateScbFromAttribute((__int64)v5, *v125, 0LL);
            ClearFlagInterlocked((_DWORD *)(*v125 + 192), 0x80000);
            *(_WORD *)(*v125 + 444) &= 0xFF00u;
            if ( *(__int16 *)(*v125 + 444) >= 0 )
            {
              *(_DWORD *)(*v125 + 436) = 0;
              *(_BYTE *)(*v125 + 446) = 0;
            }
            v126 = 0;
            v127 = 0;
            v319 = 0;
            v128 = 0;
            v129 = 0;
            while ( v126 < 8 )
            {
              v130 = Bcb[v127];
              v131 = v129;
              if ( v130 )
              {
                CcUnpinData(v130);
                Bcb[v131] = 0LL;
                v319 = v128;
              }
              v132 = MemoryDescriptorList[v131];
              MmUnlockPages(v132);
              IoFreeMdl(v132);
              MemoryDescriptorList[v131] = 0LL;
              v126 = v319 + 1;
              v129 = v126;
              v127 = ++v319;
              v128 = v126;
            }
            v133 = v345;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v345 + 280) + 16LL), 0LL, 0, &IoStatus);
            v314 = 0x1DD00460BFBLL;
            ++*(_DWORD *)(*v133 + 204);
            NtfsPurgeFileRecordCache((__int64)v5);
            NtfsDeleteInternalAttributeStream((__int64)v5, *v133, 1, 0);
            NtfsCreateInternalAttributeStream((__int64)v5, *v133, 0, 0, (__int64)&NtfsSystemFiles, 0LL);
            NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v133 + 272), *v133, (_CC_FILE_SIZES *)(*v133 + 24));
            CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*v133 + 272), 1u, 0);
            --*(_DWORD *)(*v133 + 204);
            SetFlagInterlocked(v349, 0x100u);
            NtfsPreloadAllocationInternal((__int64)v5, *v133, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            ClearFlagInterlocked(v349, 256);
            v318 = NtfsCloseAttributesFromRestart((__int64)v5, (__int64)p_Flags, 0);
            v323 = 0;
            if ( (v318 & 0x80000000) != 0 )
            {
              v314 = 0x1DE00460C30LL;
              if ( NtfsStatusDebugFlags
                && v318 < 0xFFFFFFED
                && v318 != -1073741802
                && v318 != -1073741807
                && v318 + 2147483643 > 1
                && v318 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v318, 0x460C31u);
              }
              NtfsRaiseStatusInternal((__int64)v5, v318, 0LL, 0LL, 4590641LL);
            }
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(p_Flags + 576));
            *((_QWORD *)p_Flags + 679) = 0LL;
            KeSetEvent((PRKEVENT)(p_Flags + 632), 0, 0);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(p_Flags + 576));
            v314 = 0x1DF00460C42LL;
            *((_DWORD *)v5 + 96) = 11;
            NtfsCheckpointVolume(v5, v331[2], 0, *((_QWORD *)p_Flags + 103));
            v314 = 0x1E000460C53LL;
            NtfsPerformPrefetch(*(PFILE_OBJECT *)(*v133 + 272), 0LL, 32 * *v339);
            v434[5] = KeQueryUnbiasedInterruptTime();
            v314 = 0x1E100460C5FLL;
            NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 16, (__int64)p_Flags, 10, 0LL, 128, 0);
            NtfsIncrementCloseCounts((__int64)v5, *((_QWORD *)p_Flags + 16), 1, 0);
            v314 = 0x1E200460C6FLL;
            v134 = *((_QWORD *)p_Flags + 16);
            if ( *(_DWORD *)(v134 + 36) || (v135 = *(_DWORD *)(v134 + 32), (v135 & 1) != 0) || v135 - 512 > 0x1FE00 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)v5,
                2,
                0xD600460C7ELL,
                0LL,
                (_DWORD *)(*(_QWORD *)(v134 + 176) + 8LL),
                *(_QWORD *)(v134 + 176),
                0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD600460C7ELL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460C7Eu);
              }
              NtfsRaiseStatusInternal(
                (__int64)v5,
                0xC0000032,
                (__int64 *)(*(_QWORD *)(v134 + 176) + 8LL),
                *(_QWORD *)(v134 + 176),
                4590718LL);
            }
            *((_QWORD *)p_Flags + 98) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v135, 'oMtN');
            *((_DWORD *)p_Flags + 195) = *(_DWORD *)(v134 + 32) >> 1;
            CcCopyReadEx(
              *(PFILE_OBJECT *)(v134 + 272),
              &NtfsLarge0,
              *(_DWORD *)(v134 + 32),
              1u,
              *((PVOID *)p_Flags + 98),
              &IoStatus,
              *(PETHREAD *)(v340 + 152));
            if ( IoStatus.Status < 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)v5,
                2,
                0xD700460C93LL,
                0LL,
                (_DWORD *)(*(_QWORD *)(v134 + 176) + 8LL),
                *(_QWORD *)(v134 + 176),
                0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD700460C93LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460C93u);
              }
              NtfsRaiseStatusInternal(
                (__int64)v5,
                0xC0000032,
                (__int64 *)(*(_QWORD *)(v134 + 176) + 8LL),
                *(_QWORD *)(v134 + 176),
                4590739LL);
            }
            *((_QWORD *)p_Flags + 99) = RtlCrc64(*((const void **)p_Flags + 98), *(unsigned int *)(v134 + 32), 0LL);
            if ( Source1 )
            {
              if ( dword_1C00A81C0 == *((_DWORD *)v338 + 195)
                && RtlCompareMemory(Source1, *((const void **)p_Flags + 98), *(unsigned int *)(v134 + 32)) == *(_DWORD *)(v134 + 32) )
              {
                ExFreePoolWithTag(*((PVOID *)p_Flags + 98), 0);
                *((_QWORD *)p_Flags + 98) = Source1;
              }
            }
            else
            {
              Source1 = (void *)*((_QWORD *)p_Flags + 98);
              dword_1C00A81C0 = *((_DWORD *)v338 + 195);
              qword_1C00A81D0 = *((_QWORD *)p_Flags + 99);
            }
            v434[6] = KeQueryUnbiasedInterruptTime();
            v314 = 0x1E300460CBCLL;
            NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 9, (__int64)p_Flags, 6, 0LL, 128, 1);
            *((_QWORD *)p_Flags + 197) = *((_QWORD *)p_Flags + 9);
            NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 11, (__int64)p_Flags, 8, 0LL, 128, 1);
            v136 = (__int64 *)(p_Flags + 208);
            v388 = (__int64 *)(p_Flags + 208);
            NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 26, (__int64)p_Flags, 0, 0LL, 176, 1);
            v314 = 0x1E600460CE8LL;
            SetFlagInterlocked(v349, 0x100u);
            NtfsPreloadAllocationInternal((__int64)v5, *((_QWORD *)p_Flags + 26), 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v373);
            ClearFlagInterlocked(v349, 256);
            v137 = (__int64)((*(_QWORD *)(*v133 + 32) / (__int64)*v339 + 63) & 0xFFFFFFFFFFFFFFC0uLL) / 8;
            v379 = v137;
            if ( (v373 + 1) << *(_BYTE *)v364 != *(_QWORD *)(*((_QWORD *)p_Flags + 26) + 24LL)
              || v137 > *(_QWORD *)(*((_QWORD *)p_Flags + 26) + 32LL) )
            {
              NtfsRepairGetVolumeId((__int64)v5, (__int64)p_Flags, 1, (__int64)P, v313);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
              {
                v197 = *((_DWORD *)p_Flags + 1685);
                if ( (unsigned int)(v197 - 1) > 0x12 )
                {
                  v197 = 0;
                }
                v319 = v197;
                v198 = *((_QWORD *)p_Flags + 31);
                v199 = *(unsigned __int16 *)(v198 + 6);
                if ( (unsigned __int16)v199 > 0x40u || (v199 & 1) != 0 )
                {
                  v199 = 0;
                }
                v200 = *v136;
                v201 = *v133;
                v202 = *((unsigned __int16 *)p_Flags + 3404) >> 1;
                v203 = *((unsigned __int16 *)p_Flags + 3396) >> 1;
                v204 = *((unsigned __int16 *)p_Flags + 3388) >> 1;
                v205 = *((unsigned __int16 *)p_Flags + 3380) >> 1;
                v206 = *((unsigned __int16 *)p_Flags + 3372) >> 1;
                v207 = (__int64)(p_Flags + 7888);
                v208 = *v418 >> 1;
                LOWORD(v199) = (unsigned __int16)v199 >> 1;
                LODWORD(v341) = v199;
                McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer(
                  (__int64)NtfsGeneralEventProvider_Context,
                  (__int64)&BAD_MFT_BITMAP_SIZE,
                  *(const GUID **)&Guid[0].Data1,
                  (__int64)(v335 + 7904),
                  LOWORD(P[0]) >> 1,
                  (__int64)P[1],
                  v199,
                  v198 + 32,
                  v208,
                  *v419,
                  v207,
                  v206,
                  *((_QWORD *)v335 + 844),
                  v205,
                  *((_QWORD *)v335 + 846),
                  v204,
                  *((_QWORD *)v335 + 848),
                  v203,
                  *((_QWORD *)v335 + 850),
                  v319,
                  v202,
                  *((_QWORD *)v335 + 852),
                  *(_QWORD *)(v201 + 24),
                  *(_QWORD *)(v201 + 32),
                  *(_QWORD *)(v200 + 24),
                  *(_QWORD *)(v200 + 32),
                  *v339,
                  -1,
                  -1,
                  v373,
                  -1,
                  0x7FFFFFFFFFFFFFFFLL,
                  2,
                  0,
                  0,
                  *((_BYTE *)Context1 + 28),
                  *((_BYTE *)Context1 + 29),
                  0x24800460D42LL);
                p_Flags = v335;
                v5 = (char *)Context1;
                v136 = v388;
                v133 = v345;
              }
              if ( v313[0] )
              {
                ExFreePoolWithTag(P[1], 0);
                v313[0] = 0;
              }
            }
            v138 = (v373 + 1) << *(_BYTE *)v364;
            v139 = *v136;
            v140 = *(_QWORD *)(*v136 + 24);
            if ( v138 == v140 )
            {
LABEL_158:
              v141 = *v136;
              v142 = *(_QWORD *)(*v136 + 32);
              v143 = v379;
              if ( v379 <= v142 )
              {
                goto LABEL_159;
              }
              if ( v379 > *(_QWORD *)(v141 + 24) )
              {
                v143 = *(_QWORD *)(v141 + 24);
              }
              v379 = v143;
              if ( v143 <= v142 )
              {
LABEL_159:
                if ( v322 )
                {
                  v314 = 0x22500460D94LL;
                  NtfsAcquireExclusiveScbEx(v5, *v136, 0);
                  NtfsWriteFileSizes((__int64)v5, *v136, 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                  NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*v136 + 176), 0);
                }
                NtfsSetVcbTieringVolumeFlags((__int64)v5, (__int64)p_Flags, v311[0]);
                v314 = 0x1E800460DB4LL;
                NtfsInitializeClusterAllocation((_LIST_ENTRY *)v5, (__int64)p_Flags);
                NtfsSetAndGetVolumeTimes((_LIST_ENTRY *)v5, p_Flags, 0);
                v314 = 0x1E900460DC6LL;
                memset(v423, 0, 0x58uLL);
                v354 = NtfsLookupInFileRecord(
                         (_LIST_ENTRY *)v5,
                         *(_QWORD *)(*v133 + 176),
                         (int *)(*(_QWORD *)(*v133 + 176) + 8LL),
                         176LL,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (unsigned __int64)v423);
                v144 = *v363;
                if ( !v354 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)v5,
                    2,
                    0xD800460DE8LL,
                    0LL,
                    (_DWORD *)(*(_QWORD *)(*v133 + 176) + 8LL),
                    *(_QWORD *)(v144 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD800460DE8LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x460DE8u);
                  }
                  NtfsRaiseStatusInternal(
                    (__int64)v5,
                    0xC0000102,
                    (__int64 *)(*(_QWORD *)(*v133 + 176) + 8LL),
                    *(_QWORD *)(*v133 + 176),
                    4591080LL);
                }
                if ( !*(_QWORD *)(v144 + 272) )
                {
                  NtfsCreateInternalAttributeStream((__int64)v5, *v133, 1, 0, 0LL, 0LL);
                }
                v145 = 256;
                v386 = 256;
                v146 = v339;
                v147 = *v339;
                if ( *v339 << 8 < **(_DWORD **)&v367[1] )
                {
                  v145 = *v387;
                  v386 = *v387;
                }
                NtfsInitializeRecordAllocation((_LIST_ENTRY *)v5, *v133, (__int64 *)v423, v147, v145, v145, *v133 + 576);
                NtfsCleanupAttributeContext((__int64)v5, v423);
                v314 = 0x1EA00460E0FLL;
                NtfsGetVolumeInformation((_LIST_ENTRY *)v5, (__int64)p_Flags, *(__int64 *)v375, v311);
                v148 = *v146 >> 3;
                *((_DWORD *)p_Flags + 125) = v148;
                if ( v148 > 0x140 )
                {
                  *((_DWORD *)p_Flags + 125) = 320;
                  v148 = 320;
                }
                *((_DWORD *)p_Flags + 126) = v148 - 32;
                v314 = 0x1EB00460E25LL;
                NtfsScanMftBitmap((__int64)v5, (__int64)p_Flags);
                v149 = *v374;
                if ( *v374 == 1 )
                {
                  v150 = v316;
                  if ( (*v359 & 0x8000) == 0 )
                  {
                    v150 = 1;
                  }
                  v316 = v150;
                }
                if ( v149 == 3 )
                {
                  v175 = v316;
                  if ( (v311[0] & 4) != 0 )
                  {
                    v175 = 1;
                  }
                  v316 = v175;
                }
                v151 = v343;
                if ( v316 && (*v343 & 0x2000000) != 0 )
                {
                  v314 = 0x1EC00460E4ALL;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E4Bu);
                  }
                  v11 = STATUS_MEDIA_WRITE_PROTECTED;
                  goto LABEL_12;
                }
                v434[7] = KeQueryUnbiasedInterruptTime();
                if ( (*v151 & 0x2000000) == 0 )
                {
                  v314 = 0x22400460E9DLL;
                  NtfsGrowMftsAttributeListAllocation((__int64)v5, (__int64)p_Flags);
                }
                if ( !v316 && (unsigned __int8)v336 <= 1u || SkipNtOfs )
                {
                  if ( !*((_QWORD *)p_Flags + 4) )
                  {
                    NtfsOpenRootDirectory((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  }
                  NtfsCleanupTransaction((__int64)v5, 0, 0);
                }
                else
                {
                  v314 = 0x1FB00460EC7LL;
                  NtfsUpgradeAttributeDefTable((_LIST_ENTRY *)v5, (__int64)p_Flags, v325);
                  v314 = 0x1ED00460ECFLL;
                  NtfsOpenRootDirectory((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v314 = 0x1EE00460ED7LL;
                  NtfsInitializeSecurityFile((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v314 = 0x1EF00460EDFLL;
                  NtfsInitializeExtendDirectory((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v314 = 0x1F000460EE7LL;
                  NtfsInitializeQuotaFile((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v314 = 0x1F100460EEFLL;
                  NtfsInitializeObjectIdFile((_LIST_ENTRY *)v5, (__int64)p_Flags, v325);
                  v314 = 0x1F200460EF7LL;
                  NtfsInitializeReparseFile((_LIST_ENTRY *)v5, (__int64)p_Flags, v325);
                  v314 = 0x1F300460F06LL;
                  NtfsInitializeRepairLog((_LIST_ENTRY *)v5, (__int64)p_Flags, v311[0]);
                  if ( (v311[0] & 0x1000) == 0 && (*v377 & 0x40000) == 0 )
                  {
                    v314 = 0x1F400460F2CLL;
                    v358 = NtfsInitializeCorruptLog((_LIST_ENTRY *)v5, (__int64)p_Flags, 0);
                    v314 = 0x1F500460F46LL;
                    v357 = NtfsInitializeCorruptLog((_LIST_ENTRY *)v5, (__int64)p_Flags, 1);
                  }
                  v314 = 0x1F600460F61LL;
                  NtfsInitializeDeletedDirectory((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v314 = 0x1F700460F75LL;
                  NtfsInitializeUpcaseInfo((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  if ( (v311[0] & 0x10) != 0 )
                  {
                    SetFlagInterlocked(v349, 0x100000u);
                  }
                  else
                  {
                    v314 = 0x1F800460F8DLL;
                    NtfsInitializeUsnJournal(
                      (_LIST_ENTRY *)v5,
                      (__int64)p_Flags,
                      0,
                      v311[0] & 8,
                      (__int64 *)p_Flags + 237);
                    if ( (*v343 & 0x2000000) == 0 && (v311[0] & 8) != 0 )
                    {
                      v314 = 0x1F900460FA7LL;
                      NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 8u, 0, 1, v311);
                    }
                  }
                  v314 = 0x22100460FB6LL;
                  NtfsInitializeStorageReserve((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  v152 = v343;
                  if ( (*v343 & 0x2000000) == 0 )
                  {
                    v314 = 0x1FA00460FC0LL;
                    NtfsUpgradeSecurity((_LIST_ENTRY *)v5, (__int64)p_Flags);
                  }
                  NtfsCleanupTransaction((__int64)v5, 0, 0);
                  if ( v316 )
                  {
                    *((_WORD *)v338 + 389) = 259;
                    p_Flags[9033] |= 0x40u;
                  }
                  if ( (*v152 & 0x2000000) == 0 )
                  {
                    v314 = 0x1FC00460FEDLL;
                    v331[3] = NtfsUpdateVolumeInfo(
                                (_LIST_ENTRY *)v5,
                                (__int64)p_Flags,
                                *v374,
                                (unsigned __int8)Resource->SystemResourcesList.Flink);
                  }
                  v314 = 0x1FD00460FFALL;
                  NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)p_Flags + 10, (__int64)p_Flags, 4, 0LL, 128, 0);
                  NtfsIncrementCloseCounts((__int64)v5, *((_QWORD *)p_Flags + 10), 1, 0);
                  v328 = 1;
                  v153 = *(_QWORD *)(*((_QWORD *)p_Flags + 10) + 176LL);
                  if ( (*(_DWORD *)(v153 + 4) & 8) == 0 )
                  {
                    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)v5, 1, 0, v153, 0LL, 0LL);
                  }
                  if ( *((int *)v5 + 5) < 0 && v316 )
                  {
                    *v359 |= 0x8000u;
                  }
                  if ( v331[3] )
                  {
                    v314 = 0x1FE00461021LL;
                    NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 4u, 0, 1, v311);
                  }
                }
                v434[8] = KeQueryUnbiasedInterruptTime();
                v154 = v343;
                if ( (v311[0] & 0x8008) != 0 && (*v343 & 0x2000000) == 0 )
                {
                  v314 = 0x1FF00461045LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 0x8008u, 0, 1, v311);
                }
                if ( (*v154 & 0x2000000) == 0 )
                {
                  v314 = 0x20000461051LL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                Resource = (PERESOURCE)(p_Flags + 6880);
                ExAcquireResourceExclusiveLite((PERESOURCE)(p_Flags + 6880), 1u);
                v315 = 1;
                v155 = v358 == -1073739766 || (v358 == -1073739764 || v358 == -1073739759) && (v311[0] & 1) != 0;
                v326 = v155;
                if ( (unsigned int)(v357 + 1073739766) > 7
                  || (v173 = 133, v174 = _bittest(&v173, v357 + 1073739766), v333 = 1, !v174) )
                {
                  v333 = 0;
                }
                v359 = p_Flags + 176;
                if ( *((_QWORD *)p_Flags + 22) && *((_DWORD *)p_Flags + 1794) )
                {
                  *((_DWORD *)p_Flags + 1747) |= 8u;
                }
                v156 = (__int64 *)(p_Flags + 184);
                v342 = (unsigned __int64)(p_Flags + 184);
                if ( *((_QWORD *)p_Flags + 23) && *((_DWORD *)p_Flags + 1812) )
                {
                  *((_DWORD *)p_Flags + 1747) |= 2u;
                }
                v157 = v343;
                if ( (*v343 & 0x2000000) == 0 )
                {
                  v314 = 0x2010046107DLL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 0, 0, 1, v311);
                  v156 = (__int64 *)v342;
                  v157 = v343;
                }
                if ( (v311[0] & 1) != 0 )
                {
                  *v157 |= 8u;
                  if ( (v311[0] & 0x300) == 0 && (*((_DWORD *)p_Flags + 1747) & 2) == 0 && !v155 )
                  {
                    v311[0] |= 0x200u;
                    p_Flags[9032] |= 0x80u;
                  }
                }
                else if ( (v311[0] & 0x300) != 0 || (*((_DWORD *)p_Flags + 1747) & 2) != 0 )
                {
                  v311[0] &= 0xFCFFu;
                  v332 = 1;
                  p_Flags[9033] |= 1u;
                }
                if ( v332 )
                {
                  v236 = *v156;
                  if ( *v156 )
                  {
                    v314 = 0x202004610D5LL;
                    NtfsCorruptLogPurgeRecords((__int64)v5, v236, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                    *((_DWORD *)p_Flags + 1747) &= ~2u;
                  }
                  v158 = v359;
                  v237 = *(_QWORD *)v359;
                  if ( !*(_QWORD *)v359 )
                  {
                    goto LABEL_222;
                  }
                  v314 = 0x203004610EDLL;
                  NtfsCorruptLogPurgeRecords((__int64)v5, v237, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                  *((_DWORD *)p_Flags + 1747) &= ~8u;
                }
                v158 = v359;
LABEL_222:
                v159 = v338;
                v160 = *((_DWORD *)v338 + 1747);
                if ( (v311[0] & 0x100) != 0 )
                {
                  v161 = v160 | 1;
                }
                else
                {
                  v161 = v160 & 0xFFFFFFFE;
                }
                *((_DWORD *)v338 + 1747) = v161;
                if ( (v311[0] & 0x200) != 0 )
                {
                  v162 = v161 | 4;
                }
                else
                {
                  v162 = v161 & 0xFFFFFFFB;
                }
                *((_DWORD *)v159 + 1747) = v162;
                if ( v155 || v333 )
                {
                  v163 = (unsigned int *)(p_Flags + 6988);
                  v162 = *((_DWORD *)p_Flags + 1747) | 4;
                  *((_DWORD *)p_Flags + 1747) = v162;
                }
                else
                {
                  v163 = (unsigned int *)(v159 + 6988);
                }
                LOBYTE(v164) = v162;
                if ( !*(_QWORD *)v342 && (v162 & 4) != 0 )
                {
                  *v163 = v162 & 0xFFFFFFFB;
                  v164 = v162 & 0xFFFFFFFA | 1;
                  *v163 = v164;
                }
                v165 = *((_DWORD *)v159 + 1747);
                if ( (v164 & 7) != 0 )
                {
                  v166 = v165 | 0x10;
                }
                else
                {
                  v166 = v165 & 0xFFFFFFEF;
                }
                *((_DWORD *)v159 + 1747) = v166;
                if ( *v158 )
                {
                  *((_QWORD *)p_Flags + 892) = *((_QWORD *)p_Flags + 898);
                  *((_DWORD *)p_Flags + 1830) = *((_DWORD *)p_Flags + 1794);
                }
                *((_DWORD *)p_Flags + 1746) |= 1u;
                v167 = v343;
                if ( (*v343 & 0x2000000) == 0 )
                {
                  v314 = 0x20400461153LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 0, 0, 1, v311);
                  v314 = 0x2050046115CLL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (*v163 & 3) == 0 )
                {
                  FsRtlBalanceReads(TargetDevice);
                }
                ExReleaseResourceLite(Resource);
                v315 = 0;
                if ( (*v167 & 0x2000000) == 0 && (v311[0] & 0x40) != 0 )
                {
                  v314 = 0x20600461178LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 0x40u, 0, 1, v311);
                  v314 = 0x20700461186LL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (*v167 & 0x100000) != 0 )
                {
                  v314 = 0x209004611A4LL;
                  NtfsPostSpecial((__int64)v5, (__int64)p_Flags, NtfsDeleteUsnSpecial, (_QWORD *)p_Flags + 268, 13);
                }
                if ( (*v167 & 0x2000000) == 0 && *v374 >= 3u && (v361 & 8) != 0 )
                {
                  v314 = 0x20A004611B6LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)p_Flags, 0x20u, 0x20u, 1, v311);
                  if ( (*((_DWORD *)p_Flags + 1126) & 0x70) != 0 )
                  {
                    v314 = 0x20B004611C5LL;
                    NtfsMarkQuotaCorrupt((__int64)v5, (__int64)p_Flags);
                  }
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (v311[0] & 0x20) != 0 )
                {
                  v314 = 0x20C004611D9LL;
                  NtfsPostSpecial((__int64)v5, (__int64)p_Flags, NtfsRepairObjectId, 0LL, 14);
                }
                v168 = *(void **)(*v345 + 272);
                *v389 = v168;
                if ( v168 )
                {
                  ObfReferenceObject(v168);
                }
                v314 = 0x222004611F9LL;
                NtfsCheckSecurityFragmentation((__int64)v5, (__int64)p_Flags);
                v11 = 0;
                v318 = 0;
                v312 = 0;
                SetFlagInterlocked(v167, 0x10000000u);
                NtfsSetVcbCorruptionHandlingFlags((__int64)p_Flags);
                StackSize = v362->StackSize;
                v170 = qword_1C00A7E30;
                v171 = *(_BYTE *)(qword_1C00A7E30 + 76);
                if ( StackSize > v171 )
                {
                  v172 = StackSize - v171;
                  while ( v170 )
                  {
                    *(_BYTE *)(v170 + 76) += v172;
                    v170 = *(_QWORD *)(v170 + 24);
                  }
                }
                goto LABEL_520;
              }
              v228 = *(_DWORD *)(v141 + 192);
              if ( (v228 & 0x20000) == 0 )
              {
                goto LABEL_481;
              }
              v229 = *(_QWORD *)(v141 + 448);
              if ( v143 < v229 )
              {
                v229 = v143;
              }
              if ( v229 <= *(_QWORD *)(v141 + 40) )
              {
LABEL_481:
                *(_QWORD *)(*v136 + 32) = v379;
                v322 |= 1u;
                goto LABEL_159;
              }
              if ( (v228 & 0x200) != 0 )
              {
                p_Flags = (char *)Context;
              }
              v230 = *v136;
              v231 = *(_DWORD *)(*v136 + 192);
              if ( (v231 & 0x20000) != 0 )
              {
                v232 = *(_QWORD *)(v230 + 448);
                v233 = *((_QWORD *)v338 + 26);
                if ( v232 < v229 )
                {
                  v234 = (*(_DWORD *)(v233 + 192) & 0x200) == 0;
                  goto LABEL_477;
                }
                if ( *(_QWORD *)(v233 + 40) > v229 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v230 + 280) + 16LL) && v229 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v235 = (v229 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v235 < *(_QWORD *)(v233 + 448) )
                    {
                      if ( (v231 & 0x200) != 0 && v232 != v235 )
                      {
                        p_Flags = (char *)Context;
                      }
                      *(_QWORD *)(*v136 + 448) = v235;
                    }
                    goto LABEL_480;
                  }
                  if ( (*(_DWORD *)(v233 + 192) & 0x200) == 0 )
                  {
                    goto LABEL_479;
                  }
                  v234 = v232 == v229;
LABEL_477:
                  if ( !v234 )
                  {
                    p_Flags = (char *)Context;
                  }
LABEL_479:
                  *(_QWORD *)(*v136 + 448) = v229;
                }
              }
LABEL_480:
              *(_QWORD *)(*v136 + 40) = v229;
              goto LABEL_481;
            }
            v209 = *(_DWORD *)(v139 + 192);
            if ( (v209 & 0x20000) != 0 && v140 > v138 && *(_QWORD *)(v139 + 448) > v138 )
            {
              if ( (v209 & 0x200) != 0 )
              {
                p_Flags = (char *)Context;
              }
              *(_QWORD *)(*v136 + 448) = v138;
            }
            *(_QWORD *)(*v136 + 24) = v138;
            v210 = *(_QWORD *)(v139 + 24);
            if ( *(_QWORD *)(v139 + 32) <= v210 )
            {
LABEL_433:
              v220 = *(_QWORD *)(v139 + 32);
              if ( *(_QWORD *)(v139 + 40) <= v220 )
              {
LABEL_454:
                v322 = 1;
                goto LABEL_158;
              }
              if ( (*(_DWORD *)(*v136 + 192) & 0x200) != 0 )
              {
                v220 = *(_QWORD *)(v139 + 32);
                p_Flags = (char *)Context;
              }
              v221 = *v136;
              v222 = *(_DWORD *)(*v136 + 192);
              if ( (v222 & 0x20000) != 0 )
              {
                v223 = *(_QWORD *)(v221 + 448);
                v224 = *((_QWORD *)v338 + 26);
                if ( v223 < v220 )
                {
                  v225 = (*(_DWORD *)(v224 + 192) & 0x200) == 0;
                  goto LABEL_449;
                }
                if ( *(_QWORD *)(v224 + 40) > v220 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v221 + 280) + 16LL) || v220 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (*(_DWORD *)(v224 + 192) & 0x200) == 0 )
                    {
LABEL_451:
                      v227 = *(_QWORD *)(v139 + 32);
LABEL_452:
                      *(_QWORD *)(*v136 + 448) = v227;
                      goto LABEL_453;
                    }
                    v225 = v223 == v220;
LABEL_449:
                    if ( !v225 )
                    {
                      p_Flags = (char *)Context;
                    }
                    goto LABEL_451;
                  }
                  v226 = (v220 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v226 < *(_QWORD *)(v224 + 448) )
                  {
                    if ( (v222 & 0x200) != 0 && v223 != v226 )
                    {
                      p_Flags = (char *)Context;
                    }
                    v227 = (*(_QWORD *)(v139 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                    goto LABEL_452;
                  }
                }
              }
LABEL_453:
              *(_QWORD *)(*v136 + 40) = *(_QWORD *)(v139 + 32);
              goto LABEL_454;
            }
            v211 = (_QWORD *)*v136;
            v212 = *(_DWORD *)(*v136 + 192);
            if ( (v212 & 0x20000) == 0 || v211[4] >= v210 )
            {
              goto LABEL_432;
            }
            v213 = v211[56];
            if ( v210 < v213 )
            {
              v213 = *(_QWORD *)(v139 + 24);
            }
            if ( v213 <= v211[5] )
            {
LABEL_432:
              *(_QWORD *)(*v136 + 32) = *(_QWORD *)(v139 + 24);
              goto LABEL_433;
            }
            if ( (v212 & 0x200) != 0 )
            {
              p_Flags = (char *)Context;
            }
            v214 = *v136;
            v215 = *(_DWORD *)(*v136 + 192);
            if ( (v215 & 0x20000) != 0 )
            {
              v216 = *(_QWORD *)(v214 + 448);
              v217 = *((_QWORD *)v338 + 26);
              if ( v216 < v213 )
              {
                v218 = (*(_DWORD *)(v217 + 192) & 0x200) == 0;
                goto LABEL_428;
              }
              if ( *(_QWORD *)(v217 + 40) > v213 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v214 + 280) + 16LL) && v213 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v219 = (v213 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v219 < *(_QWORD *)(v217 + 448) )
                  {
                    if ( (v215 & 0x200) != 0 && v216 != v219 )
                    {
                      p_Flags = (char *)Context;
                    }
                    *(_QWORD *)(*v136 + 448) = v219;
                  }
                  goto LABEL_431;
                }
                if ( (*(_DWORD *)(v217 + 192) & 0x200) == 0 )
                {
                  goto LABEL_430;
                }
                v218 = v216 == v213;
LABEL_428:
                if ( !v218 )
                {
                  p_Flags = (char *)Context;
                }
LABEL_430:
                *(_QWORD *)(*v136 + 448) = v213;
              }
            }
LABEL_431:
            *(_QWORD *)(*v136 + 40) = v213;
            goto LABEL_432;
          }
          v314 = 0x1D800460B9ELL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460B9Fu);
          }
          v196 = 0x16A00460BA4LL;
        }
        else
        {
          v314 = 0x1D900460BAALL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BABu);
          }
          v196 = 0x16B00460BB0LL;
        }
        v11 = STATUS_DISK_CORRUPT_ERROR;
        v318 = -1073741774;
        NtfsPostVcbIsCorrupt((__int64)v5, 3221225522LL, &v368, 0LL, v196);
        goto LABEL_13;
      }
      if ( (*(_DWORD *)(v191 + 192) & 0x200) == 0 )
      {
LABEL_360:
        v194 = v92 << *v91;
        goto LABEL_361;
      }
      v192 = v190 == v189;
    }
    else
    {
      v192 = (*(_DWORD *)(v191 + 192) & 0x200) == 0;
    }
    if ( !v192 )
    {
      v335 = (char *)Context;
    }
    goto LABEL_360;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604F6u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v5, Irp, -1073741489, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v297 = 4588791;
LABEL_719:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v297);
  }
  return 3221225807LL;
}
