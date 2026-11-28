/*
 * XREFs of BaseCopyStream @ 0x18001E5FC
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepCopyAlternateDataStreams @ 0x180090E24 (BasepCopyAlternateDataStreams.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     GetVolumeInformationByHandleW @ 0x180015B90 (GetVolumeInformationByHandleW.c)
 *     BasepCopyGetChunkInfo @ 0x18001ADBC (BasepCopyGetChunkInfo.c)
 *     BasepCopyAdjustChunkSize @ 0x18001AEF0 (BasepCopyAdjustChunkSize.c)
 *     BasepCopySecurityInformation @ 0x18001C338 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18001C7B0 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyIntegrity @ 0x18001CCB4 (BasepCopyIntegrity.c)
 *     EdpGetEdpEnforcementLevel @ 0x18001CD18 (EdpGetEdpEnforcementLevel.c)
 *     BasepQueryDeviceCharacteristics @ 0x18001E0BC (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18001E2F8 (BasepRemoteFile.c)
 *     GetTickCount @ 0x18001E430 (GetTickCount.c)
 *     BasepCopyFileCallback @ 0x18001E460 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18001E4FC (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18001E540 (BasepSelectReadyChunk.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18002AF38 (_tlgCreate1Sz_wchar_t.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     WriteFile @ 0x180043730 (WriteFile.c)
 *     GetOverlappedResult @ 0x1800438C0 (GetOverlappedResult.c)
 *     ReadFile @ 0x1800439E0 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     WaitForSingleObject @ 0x180050DB0 (WaitForSingleObject.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     _PrivCopyOffloadStatus @ 0x180073458 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x1800734E4 (_PrivCopyOffloadCapable.c)
 *     CreateThreadpoolWait @ 0x180076180 (CreateThreadpoolWait.c)
 *     SetFilePointer @ 0x180086F40 (SetFilePointer.c)
 *     ?MFPlatformLittleEndian@@YAHXZ @ 0x180094040 (-MFPlatformLittleEndian@@YAHXZ.c)
 *     BasepCopyCompression @ 0x1800B3070 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x1800B8BF0 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x1800B8D2C (IsGetEnterpriseActionForCopyPresent.c)
 *     HeapFree_0 @ 0x1800BAF58 (HeapFree_0.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800BAF6C (BasepCopySetContextAndCheckCallback.c)
 *     FeatureServicing_40851744_EnableKey @ 0x1800BB018 (FeatureServicing_40851744_EnableKey.c)
 *     Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled @ 0x1800BB0BC (Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled.c)
 *     __chkstk_1 @ 0x1800C6033 (__chkstk_1.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800F7AC0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800F7B98 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800F7C94 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800F7D58 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800F8110 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800F8654 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800F87BC (BasepCopyIsServerSku.c)
 *     BasepCopyThrottlingDelay @ 0x1800F8878 (BasepCopyThrottlingDelay.c)
 *     BasepCopyTuneThrottlingParams @ 0x1800F890C (BasepCopyTuneThrottlingParams.c)
 *     BasepCreateDispositionToWin32 @ 0x1800F89A0 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800F89E4 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800F8D24 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800F8E70 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800F8F5C (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800F92DC (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800F935C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800F9CD8 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepRemoteIsSMBv1 @ 0x1800F9D44 (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800F9EF8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x1800F9FA8 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800FA184 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800FABF4 (CopyReparsePoint.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        unsigned __int64 *a7,
        unsigned int *a8,
        HANDLE *a9,
        unsigned int *a10,
        int *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        int *a17,
        int a18,
        int a19,
        unsigned int a20)
{
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // ecx
  ACCESS_MASK v23; // r12d
  BOOL v24; // eax
  LARGE_INTEGER *v25; // rax
  WCHAR *v26; // rcx
  _BYTE *v27; // rdx
  __int64 v28; // rax
  NTSTATUS v29; // ebx
  int v30; // r13d
  void *v31; // rax
  unsigned int v32; // eax
  int v33; // ebx
  unsigned int *v34; // rdx
  unsigned __int64 *v35; // r14
  int v36; // eax
  void **v37; // r12
  ACCESS_MASK v38; // r14d
  unsigned int v39; // ecx
  unsigned int v40; // eax
  int v41; // r13d
  ULONG v42; // r13d
  unsigned int v43; // ebx
  ACCESS_MASK v44; // r12d
  int v45; // edi
  int v46; // eax
  NTSTATUS v47; // eax
  __int64 v48; // rcx
  NTSTATUS v49; // eax
  ULONG v50; // ecx
  ULONG v51; // edi
  PVOID v52; // rax
  NTSTATUS v53; // eax
  int v54; // edi
  __int64 v55; // rcx
  ACCESS_MASK v56; // r14d
  unsigned int v57; // edi
  int v58; // r15d
  int v59; // eax
  int v60; // eax
  int v61; // edi
  ULONG v62; // ecx
  BOOL v63; // eax
  ULONG v64; // ecx
  int v65; // eax
  int v66; // eax
  LARGE_INTEGER *v67; // rcx
  ULONG v68; // edx
  int v69; // edi
  ULONG v70; // r15d
  NTSTATUS v71; // eax
  NTSTATUS v72; // edi
  NTSTATUS v73; // eax
  int v74; // edi
  LARGE_INTEGER *v75; // rbx
  NTSTATUS v76; // ebx
  HANDLE v77; // rcx
  int v78; // r15d
  int v79; // ebx
  int v80; // ecx
  char v81; // al
  int v82; // edx
  int v83; // r12d
  __int64 v84; // rdx
  HANDLE v85; // rax
  void *v86; // rdi
  int v87; // ebx
  HANDLE *v88; // r15
  int *v89; // rbx
  int v90; // ecx
  int *v91; // rbx
  _DWORD *v92; // rax
  __int16 v93; // bx
  HANDLE v94; // r14
  int v95; // edi
  BOOL v96; // r15d
  ACCESS_MASK v97; // ebx
  int v98; // eax
  PCWSTR v99; // r13
  HANDLE v100; // rbx
  int v101; // r14d
  ULONG v102; // edi
  unsigned int *v103; // rax
  unsigned int *v104; // rbx
  NTSTATUS v105; // eax
  unsigned int *v106; // rdi
  ACCESS_MASK v107; // r8d
  unsigned int v108; // ecx
  NTSTATUS v109; // ebx
  unsigned int *v110; // r13
  __int64 v111; // rdx
  NTSTATUS v112; // eax
  int v113; // ecx
  ULONG v114; // edi
  _QWORD *v115; // r8
  ULONG v116; // r14d
  int v117; // ebx
  LARGE_INTEGER *v118; // r13
  NTSTATUS v119; // r15d
  NTSTATUS v120; // eax
  void *v121; // rdi
  NTSTATUS v122; // r15d
  __int64 v123; // rcx
  ACCESS_MASK v124; // edi
  ULONG v125; // r12d
  NTSTATUS v126; // ebx
  ULONG v127; // eax
  ULONG v128; // r12d
  int v129; // ebx
  int v130; // edx
  int v131; // ecx
  ULONG v132; // ecx
  ULONG v133; // r13d
  unsigned __int64 *v134; // rbx
  unsigned __int64 v135; // rcx
  int v136; // edi
  unsigned int *v137; // rdx
  __int64 v138; // rax
  HANDLE v139; // rcx
  LONG *v140; // rbx
  LONG *v141; // r8
  _QWORD *v142; // rbx
  void **v143; // rbx
  int v144; // eax
  int v145; // r14d
  int v146; // eax
  int v147; // edi
  int v148; // ebx
  _DWORD *v149; // r15
  int v150; // eax
  BOOL v151; // r9d
  int v152; // eax
  unsigned int v153; // edx
  int *v154; // rdi
  unsigned int jj; // edx
  __int64 *v156; // rcx
  bool v157; // zf
  unsigned int kk; // ebx
  char *v159; // rax
  char **v160; // rcx
  unsigned int v161; // eax
  unsigned int v162; // r15d
  int v163; // eax
  int v164; // eax
  unsigned __int64 v165; // r14
  int v166; // r13d
  unsigned __int64 v167; // rdi
  unsigned __int64 v168; // rcx
  NTSTATUS v169; // ebx
  int v170; // r12d
  unsigned __int64 v171; // r15
  unsigned __int64 v172; // r8
  unsigned __int64 v173; // rdx
  char *v174; // rax
  char *v175; // rcx
  __int64 v176; // rdx
  signed __int64 v177; // rax
  NTSTATUS v178; // ebx
  __int64 v179; // rdx
  char v180; // al
  unsigned __int64 *v181; // rbx
  HANDLE v182; // rbx
  unsigned __int64 v183; // rax
  LPCVOID v184; // rcx
  int v185; // eax
  LPCVOID v186; // rcx
  signed __int64 v187; // rax
  __int64 v188; // rdx
  NTSTATUS v189; // eax
  unsigned __int64 v190; // rcx
  int v191; // r15d
  _QWORD *v192; // rax
  _QWORD *v193; // rbx
  DWORD v194; // edx
  BOOL v195; // edi
  int v196; // r12d
  ULONG v197; // r13d
  __int64 v198; // rcx
  DWORD v199; // r9d
  int v200; // ecx
  int v201; // ecx
  __int64 v202; // r8
  __int64 v203; // rcx
  DWORD v204; // r8d
  __int64 v205; // rdx
  HANDLE v206; // r14
  NTSTATUS v207; // eax
  _DWORD *v208; // rdi
  ULONG v209; // r13d
  ULONG v210; // ebx
  unsigned int v211; // edx
  int *v212; // r8
  _TP_WAIT *v213; // rax
  ACCESS_MASK v214; // eax
  DWORD v215; // r15d
  __int64 v216; // r12
  DWORD v217; // r14d
  int v218; // ebx
  DWORD v219; // r13d
  int ready; // edi
  char *v221; // rcx
  int v222; // edx
  int v223; // edx
  __int64 v224; // rdx
  char **v225; // rax
  char *v226; // rax
  char *v227; // rax
  __int64 v228; // rbx
  int v229; // r15d
  ULONG v230; // r12d
  unsigned int v231; // r14d
  char *v232; // r8
  __int64 v233; // rdx
  char **v234; // rax
  __int64 v235; // rcx
  NTSTATUS v236; // eax
  char *v237; // rax
  char **v238; // rcx
  __int64 v239; // rdx
  char **v240; // rax
  char *v241; // rax
  DWORD v242; // edx
  DWORD v243; // r15d
  DWORD v244; // r14d
  int *v245; // rbx
  DWORD v246; // r12d
  char *v247; // rax
  char **v248; // rcx
  char *v249; // rax
  __int64 v250; // r8
  char **v251; // rdx
  unsigned __int64 v252; // rcx
  DWORD v253; // eax
  char *v254; // rax
  char *v255; // rax
  char **v256; // rcx
  char *v257; // rax
  __int64 v258; // rcx
  char **v259; // rax
  __int64 v260; // rax
  char *v261; // rax
  ACCESS_MASK v262; // r13d
  __int64 v263; // r14
  DWORD v264; // r12d
  DWORD v265; // ebx
  DWORD v266; // r8d
  LPCVOID v267; // rbx
  BOOL v268; // edi
  DWORD LastError; // ebx
  __int64 v270; // rdx
  unsigned __int64 *v271; // rbx
  HANDLE v272; // rbx
  LPCVOID v273; // rcx
  int v274; // eax
  LPCVOID v275; // rcx
  _TP_WAIT *v276; // rbx
  NTSTATUS v277; // eax
  __int64 v278; // rcx
  LPCVOID v279; // rbx
  HANDLE v280; // rcx
  unsigned int mm; // ebx
  void *v282; // rcx
  HANDLE v283; // rax
  wchar_t *v284; // r15
  WCHAR *v285; // rcx
  _BYTE *v286; // rdx
  __int64 v287; // rax
  wchar_t *v288; // rbx
  ULONG v289; // edi
  unsigned int v290; // r14d
  NTSTATUS v291; // eax
  int v292; // ecx
  ULONG v293; // eax
  unsigned __int64 v294; // rax
  const wchar_t *v295; // rdx
  __int64 v297; // rbx
  unsigned int v298; // ecx
  int v299; // eax
  BOOL v300; // r12d
  BOOL v301; // ecx
  LARGE_INTEGER *v302; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v304; // rdx
  __int64 v305; // rax
  int v306; // r13d
  void *v307; // rax
  unsigned int v308; // eax
  int v309; // ebx
  unsigned int *v310; // rdx
  unsigned __int64 *v311; // r14
  void **v312; // r13
  signed __int64 v313; // rbx
  unsigned int v314; // ecx
  unsigned int v315; // eax
  int v316; // r8d
  ULONG v317; // r14d
  unsigned int v318; // ebx
  ACCESS_MASK v319; // r13d
  int v320; // edi
  int v321; // eax
  PCWSTR v322; // r12
  NTSTATUS inited; // eax
  NTSTATUS v324; // eax
  ULONG v325; // edi
  PVOID Heap; // rbx
  NTSTATUS v327; // eax
  int v328; // edi
  __int64 v329; // rcx
  ACCESS_MASK v330; // r12d
  int v331; // edi
  int v332; // r15d
  int v333; // eax
  int v334; // eax
  int v335; // edi
  ULONG v336; // ecx
  int EncryptedFileVersion; // eax
  ULONG v338; // ecx
  BOOL v339; // eax
  int v340; // eax
  LARGE_INTEGER *v341; // rcx
  ULONG v342; // edx
  ULONG v343; // r15d
  ACCESS_MASK v344; // r14d
  ULONG v345; // r12d
  NTSTATUS v346; // eax
  NTSTATUS v347; // edi
  PLARGE_INTEGER v348; // r12
  NTSTATUS v349; // eax
  ULONG v350; // ecx
  NTSTATUS v351; // eax
  int v352; // edi
  NTSTATUS v353; // eax
  __int64 v354; // rcx
  NTSTATUS v355; // ebx
  HANDLE v356; // rcx
  int v357; // r15d
  int v358; // ebx
  int IsCopyOverSMBCAWithLargeMTU; // eax
  char v360; // al
  ULONG v361; // ecx
  int v362; // r13d
  __int64 v363; // rdx
  HANDLE EventW; // rax
  void *v365; // rdi
  int v366; // ebx
  int *v367; // rbx
  int v368; // ecx
  int *v369; // rbx
  _DWORD *v370; // rax
  __int16 v371; // bx
  HANDLE EventA; // r14
  int v373; // edi
  BOOL v374; // r15d
  ULONG v375; // r12d
  ACCESS_MASK v376; // ebx
  int v377; // eax
  HANDLE v378; // rbx
  int v379; // r14d
  ULONG v380; // edi
  unsigned int *v381; // rax
  unsigned int *v382; // rbx
  NTSTATUS v383; // eax
  unsigned int *v384; // rdi
  NTSTATUS v385; // eax
  unsigned int v386; // r8d
  unsigned int v387; // ecx
  NTSTATUS v388; // ebx
  int v389; // r15d
  unsigned int *v390; // r14
  __int64 v391; // rdx
  int v392; // ecx
  ULONG v393; // edi
  _QWORD *v394; // r8
  ULONG v395; // r14d
  signed int v396; // ebx
  LARGE_INTEGER *v397; // r13
  NTSTATUS v398; // r15d
  NTSTATUS v399; // eax
  void *v400; // r15
  NTSTATUS v401; // eax
  __int64 v402; // rcx
  ACCESS_MASK v403; // r13d
  NTSTATUS v404; // ebx
  ULONG v405; // eax
  ULONG v406; // edx
  int v407; // ebx
  int v408; // edx
  int v409; // ecx
  ULONG v410; // ecx
  unsigned __int64 *v411; // rdi
  int v412; // r14d
  unsigned int *v413; // rax
  HANDLE v414; // rcx
  __int64 v415; // rcx
  void **v416; // rdi
  int v417; // eax
  int v418; // r14d
  int v419; // eax
  int v420; // edi
  int v421; // ebx
  _DWORD *v422; // r15
  unsigned int *v423; // r12
  int v424; // eax
  BOOL v425; // r9d
  int v426; // eax
  unsigned int v427; // eax
  unsigned int v428; // r14d
  char *v429; // rdi
  HANDLE v430; // rax
  bool v431; // zf
  signed __int64 v432; // rcx
  unsigned int v433; // r15d
  int v434; // r13d
  unsigned __int64 v435; // r14
  unsigned __int64 v436; // rcx
  HANDLE *v437; // r10
  int v438; // r15d
  NTSTATUS Status; // edi
  int v440; // r12d
  unsigned __int64 v441; // rdx
  unsigned __int64 v442; // rcx
  char *v443; // rax
  char *v444; // rcx
  __int64 v445; // rdx
  signed __int64 v446; // rax
  NTSTATUS v447; // edi
  char v448; // al
  unsigned __int64 *v449; // rdi
  HANDLE v450; // rdi
  NTSTATUS v451; // eax
  unsigned __int64 v452; // rax
  LPCVOID v453; // rcx
  int v454; // eax
  LPCVOID v455; // rcx
  signed __int64 v456; // rax
  __int64 v457; // rdx
  NTSTATUS v458; // eax
  int v459; // r15d
  _QWORD *v460; // rax
  _QWORD *v461; // rdi
  unsigned int v462; // edx
  int v463; // r13d
  int v464; // r12d
  __int64 v465; // rcx
  unsigned int v466; // r8d
  int v467; // ecx
  int v468; // ecx
  signed __int64 v469; // rdx
  __int64 v470; // rcx
  unsigned int v471; // ecx
  HANDLE v472; // r14
  LPCVOID v473; // rax
  int v474; // eax
  LPCVOID v475; // rcx
  ULONG v476; // eax
  unsigned __int64 *v477; // rdi
  ACCESS_MASK v478; // r12d
  unsigned int v479; // r8d
  int v480; // r14d
  int *v481; // r9
  char *v482; // rdx
  signed __int64 v483; // rcx
  _TP_WAIT *v484; // rax
  ACCESS_MASK v485; // eax
  int v486; // r13d
  unsigned int v487; // r15d
  char *v488; // rdi
  unsigned int v489; // r15d
  char *v490; // rdi
  NTSTATUS v491; // eax
  _DWORD *v492; // r12
  __int64 v493; // rcx
  NTSTATUS v494; // eax
  __int64 v495; // rdi
  int v496; // r12d
  unsigned int v497; // r15d
  char *v498; // r14
  unsigned __int64 v499; // rax
  NTSTATUS v500; // eax
  ULONG v501; // ecx
  signed __int64 v502; // rax
  int v503; // eax
  signed __int64 v504; // r13
  ULONG v505; // edi
  NTSTATUS v506; // eax
  NTSTATUS v507; // r14d
  __int64 Information_low; // r12
  HANDLE v509; // r14
  LPCVOID v510; // rax
  int v511; // eax
  LPCVOID v512; // rcx
  _TP_WAIT *v513; // rdi
  NTSTATUS v514; // eax
  __int64 v515; // rcx
  LPCVOID v516; // rdi
  HANDLE v517; // rcx
  unsigned int m; // ebx
  void *v519; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v521; // r15
  WCHAR *v522; // rcx
  _BYTE *v523; // rdx
  __int64 v524; // rax
  wchar_t *v525; // rbx
  ULONG LastWin32Error; // edi
  unsigned int LastNtStatus; // r14d
  NTSTATUS v528; // eax
  int v529; // ecx
  ULONG v530; // eax
  unsigned __int64 v531; // rax
  const wchar_t *v532; // rdx
  LARGE_INTEGER *FileInformationClass; // [rsp+A8h] [rbp-22A8h]
  LARGE_INTEGER *FileInformationClassa; // [rsp+A8h] [rbp-22A8h]
  LARGE_INTEGER *FileInformationClassc; // [rsp+A8h] [rbp-22A8h]
  ACCESS_MASK FileInformationClassd; // [rsp+A8h] [rbp-22A8h]
  LARGE_INTEGER *FileInformationClassb; // [rsp+A8h] [rbp-22A8h]
  int FileInformationClasse; // [rsp+A8h] [rbp-22A8h]
  ULONG EaListLength[2]; // [rsp+B8h] [rbp-2298h]
  ULONG EaListLengtha; // [rsp+B8h] [rbp-2298h]
  ULONG EaIndex; // [rsp+C0h] [rbp-2290h]
  ULONG EaIndexa; // [rsp+C0h] [rbp-2290h]
  ULONG EaIndexb; // [rsp+C0h] [rbp-2290h]
  int RestartScanc; // [rsp+C8h] [rbp-2288h]
  ULONG RestartScan; // [rsp+C8h] [rbp-2288h]
  ULONG RestartScana; // [rsp+C8h] [rbp-2288h]
  ULONG RestartScand; // [rsp+C8h] [rbp-2288h]
  int RestartScane; // [rsp+C8h] [rbp-2288h]
  ULONG RestartScanb; // [rsp+C8h] [rbp-2288h]
  __int64 v551; // [rsp+130h] [rbp-2220h] BYREF
  PCWSTR SourceString; // [rsp+138h] [rbp-2218h]
  HANDLE FileHandle; // [rsp+140h] [rbp-2210h] BYREF
  NTSTATUS v554; // [rsp+148h] [rbp-2208h]
  HANDLE hObject; // [rsp+150h] [rbp-2200h] BYREF
  __int64 v556; // [rsp+158h] [rbp-21F8h] BYREF
  int v557; // [rsp+160h] [rbp-21F0h]
  NTSTATUS v558; // [rsp+164h] [rbp-21ECh]
  int v559; // [rsp+168h] [rbp-21E8h]
  ACCESS_MASK DesiredAccess; // [rsp+16Ch] [rbp-21E4h]
  ULONG CreateOptions; // [rsp+170h] [rbp-21E0h]
  HANDLE *v562; // [rsp+178h] [rbp-21D8h]
  ACCESS_MASK v563; // [rsp+180h] [rbp-21D0h]
  char *v564; // [rsp+188h] [rbp-21C8h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+190h] [rbp-21C0h] BYREF
  LONG DistanceToMoveHigh[2]; // [rsp+198h] [rbp-21B8h] BYREF
  unsigned __int64 v567; // [rsp+1A0h] [rbp-21B0h]
  int v568; // [rsp+1A8h] [rbp-21A8h]
  int OverlappedResult; // [rsp+1ACh] [rbp-21A4h]
  unsigned int v570; // [rsp+1B0h] [rbp-21A0h] BYREF
  unsigned int *v571; // [rsp+1B8h] [rbp-2198h]
  ULONG v572; // [rsp+1C0h] [rbp-2190h]
  ULONG ShareAccess; // [rsp+1C4h] [rbp-218Ch]
  unsigned int v574; // [rsp+1C8h] [rbp-2188h]
  unsigned int v575; // [rsp+1CCh] [rbp-2184h]
  unsigned int v576; // [rsp+1D0h] [rbp-2180h] BYREF
  unsigned int v577; // [rsp+1D4h] [rbp-217Ch] BYREF
  int ii; // [rsp+1D8h] [rbp-2178h] BYREF
  int j; // [rsp+1DCh] [rbp-2174h] BYREF
  unsigned int v580; // [rsp+1E0h] [rbp-2170h] BYREF
  int v581; // [rsp+1E4h] [rbp-216Ch]
  int v582; // [rsp+1E8h] [rbp-2168h]
  unsigned int v583; // [rsp+1ECh] [rbp-2164h] BYREF
  ACCESS_MASK v584; // [rsp+1F0h] [rbp-2160h]
  int v585; // [rsp+1F4h] [rbp-215Ch]
  ACCESS_MASK TickCount; // [rsp+1F8h] [rbp-2158h]
  ULONG v587; // [rsp+1FCh] [rbp-2154h]
  LPCVOID lpBuffer; // [rsp+200h] [rbp-2150h]
  ULONG EaLength; // [rsp+208h] [rbp-2148h]
  ACCESS_MASK v590; // [rsp+20Ch] [rbp-2144h]
  ACCESS_MASK v591; // [rsp+210h] [rbp-2140h]
  int v592; // [rsp+214h] [rbp-213Ch]
  int v593; // [rsp+218h] [rbp-2138h]
  ULONG v594; // [rsp+21Ch] [rbp-2134h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+220h] [rbp-2130h]
  ULONG v596; // [rsp+228h] [rbp-2128h]
  unsigned int k; // [rsp+22Ch] [rbp-2124h]
  PLARGE_INTEGER v598; // [rsp+230h] [rbp-2120h]
  signed __int32 v599; // [rsp+238h] [rbp-2118h]
  ACCESS_MASK Information; // [rsp+23Ch] [rbp-2114h]
  int v601; // [rsp+240h] [rbp-2110h]
  int v602; // [rsp+244h] [rbp-210Ch]
  int v603; // [rsp+248h] [rbp-2108h]
  int *v604; // [rsp+250h] [rbp-2100h]
  signed __int32 v605; // [rsp+258h] [rbp-20F8h] BYREF
  PVOID EaBuffer; // [rsp+260h] [rbp-20F0h]
  ULONG CreateDisposition; // [rsp+268h] [rbp-20E8h]
  int v608; // [rsp+26Ch] [rbp-20E4h]
  ULONG v609; // [rsp+270h] [rbp-20E0h]
  int v610; // [rsp+274h] [rbp-20DCh]
  _IO_STATUS_BLOCK v611; // [rsp+278h] [rbp-20D8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+288h] [rbp-20C8h] BYREF
  unsigned int v613; // [rsp+298h] [rbp-20B8h]
  ULONG v614; // [rsp+29Ch] [rbp-20B4h]
  ULONG v615; // [rsp+2A0h] [rbp-20B0h]
  ULONG v616; // [rsp+2A4h] [rbp-20ACh]
  ULONG v617; // [rsp+2A8h] [rbp-20A8h]
  int *v618; // [rsp+2B0h] [rbp-20A0h]
  int v619; // [rsp+2B8h] [rbp-2098h]
  int v620; // [rsp+2BCh] [rbp-2094h] BYREF
  ULONG v621; // [rsp+2C0h] [rbp-2090h]
  int v622; // [rsp+2C4h] [rbp-208Ch]
  int v623; // [rsp+2C8h] [rbp-2088h]
  int v624; // [rsp+2CCh] [rbp-2084h] BYREF
  wchar_t *Str; // [rsp+2D0h] [rbp-2080h]
  ULONG v626; // [rsp+2D8h] [rbp-2078h]
  ULONG v627; // [rsp+2DCh] [rbp-2074h]
  int v628; // [rsp+2E0h] [rbp-2070h]
  bool v629; // [rsp+2E4h] [rbp-206Ch] BYREF
  bool v630; // [rsp+2E5h] [rbp-206Bh] BYREF
  char v631; // [rsp+2E6h] [rbp-206Ah] BYREF
  bool v632; // [rsp+2E7h] [rbp-2069h] BYREF
  bool v633; // [rsp+2E8h] [rbp-2068h] BYREF
  WCHAR v634; // [rsp+2EAh] [rbp-2066h]
  char v635[4]; // [rsp+2ECh] [rbp-2064h] BYREF
  unsigned __int64 v636; // [rsp+2F0h] [rbp-2060h] BYREF
  __int64 v637; // [rsp+2F8h] [rbp-2058h] BYREF
  int v638; // [rsp+300h] [rbp-2050h]
  int v639; // [rsp+304h] [rbp-204Ch]
  void *v640; // [rsp+308h] [rbp-2048h]
  int v641; // [rsp+310h] [rbp-2040h] BYREF
  int v642; // [rsp+314h] [rbp-203Ch] BYREF
  int v643; // [rsp+318h] [rbp-2038h]
  int v644; // [rsp+31Ch] [rbp-2034h] BYREF
  int v645; // [rsp+320h] [rbp-2030h] BYREF
  int v646; // [rsp+324h] [rbp-202Ch]
  int v647; // [rsp+328h] [rbp-2028h]
  int v648; // [rsp+32Ch] [rbp-2024h]
  ACCESS_MASK v649; // [rsp+330h] [rbp-2020h]
  int v650; // [rsp+334h] [rbp-201Ch] BYREF
  int v651; // [rsp+338h] [rbp-2018h] BYREF
  PVOID v652; // [rsp+340h] [rbp-2010h]
  ULONG Length; // [rsp+348h] [rbp-2008h]
  DWORD v654; // [rsp+34Ch] [rbp-2004h]
  int v655; // [rsp+350h] [rbp-2000h]
  int v656; // [rsp+354h] [rbp-1FFCh]
  ULONG v657; // [rsp+358h] [rbp-1FF8h]
  int v658; // [rsp+35Ch] [rbp-1FF4h]
  int v659; // [rsp+360h] [rbp-1FF0h]
  __int64 Buffer; // [rsp+368h] [rbp-1FE8h]
  __int64 v661; // [rsp+370h] [rbp-1FE0h] BYREF
  __int64 v662; // [rsp+378h] [rbp-1FD8h] BYREF
  int v663; // [rsp+380h] [rbp-1FD0h]
  BOOL v664; // [rsp+384h] [rbp-1FCCh]
  int v665; // [rsp+388h] [rbp-1FC8h]
  int v666; // [rsp+38Ch] [rbp-1FC4h]
  int v667; // [rsp+390h] [rbp-1FC0h]
  int v668; // [rsp+394h] [rbp-1FBCh]
  PVOID v669; // [rsp+398h] [rbp-1FB8h]
  LPVOID lpMem; // [rsp+3A0h] [rbp-1FB0h] BYREF
  LPVOID v671; // [rsp+3A8h] [rbp-1FA8h] BYREF
  int v672; // [rsp+3B0h] [rbp-1FA0h]
  int v673; // [rsp+3B4h] [rbp-1F9Ch]
  __int64 v674; // [rsp+3B8h] [rbp-1F98h] BYREF
  void *v675; // [rsp+3C0h] [rbp-1F90h]
  ACCESS_MASK v676; // [rsp+3C8h] [rbp-1F88h]
  int v677; // [rsp+3CCh] [rbp-1F84h]
  _IO_STATUS_BLOCK v678; // [rsp+3D0h] [rbp-1F80h] BYREF
  LPCVOID v679; // [rsp+3E0h] [rbp-1F70h]
  _IO_STATUS_BLOCK v680; // [rsp+3E8h] [rbp-1F68h] BYREF
  ACCESS_MASK v681; // [rsp+3F8h] [rbp-1F58h]
  DWORD v682; // [rsp+3FCh] [rbp-1F54h]
  int v683; // [rsp+400h] [rbp-1F50h]
  int v684; // [rsp+404h] [rbp-1F4Ch] BYREF
  int v685; // [rsp+408h] [rbp-1F48h]
  int v686; // [rsp+40Ch] [rbp-1F44h] BYREF
  int v687; // [rsp+410h] [rbp-1F40h]
  int v688; // [rsp+414h] [rbp-1F3Ch]
  PVOID P; // [rsp+418h] [rbp-1F38h]
  PVOID v690; // [rsp+420h] [rbp-1F30h]
  int v691; // [rsp+428h] [rbp-1F28h]
  int v692; // [rsp+42Ch] [rbp-1F24h] BYREF
  int v693; // [rsp+430h] [rbp-1F20h]
  int v694; // [rsp+434h] [rbp-1F1Ch]
  DWORD v695; // [rsp+438h] [rbp-1F18h] BYREF
  int v696; // [rsp+43Ch] [rbp-1F14h]
  int v697; // [rsp+440h] [rbp-1F10h]
  int v698; // [rsp+444h] [rbp-1F0Ch] BYREF
  int v699; // [rsp+448h] [rbp-1F08h] BYREF
  int v700; // [rsp+44Ch] [rbp-1F04h]
  int v701; // [rsp+450h] [rbp-1F00h] BYREF
  int v702; // [rsp+454h] [rbp-1EFCh]
  BOOL v703; // [rsp+458h] [rbp-1EF8h]
  ULONG v704; // [rsp+45Ch] [rbp-1EF4h]
  int v705; // [rsp+460h] [rbp-1EF0h]
  ACCESS_MASK v706; // [rsp+464h] [rbp-1EECh]
  int v707; // [rsp+468h] [rbp-1EE8h]
  int v708; // [rsp+46Ch] [rbp-1EE4h] BYREF
  int v709; // [rsp+470h] [rbp-1EE0h]
  int v710; // [rsp+474h] [rbp-1EDCh]
  int v711; // [rsp+478h] [rbp-1ED8h]
  DWORD BytesReturned; // [rsp+47Ch] [rbp-1ED4h] BYREF
  DWORD v713; // [rsp+480h] [rbp-1ED0h] BYREF
  int v714; // [rsp+484h] [rbp-1ECCh]
  int v715; // [rsp+488h] [rbp-1EC8h] BYREF
  int v716; // [rsp+48Ch] [rbp-1EC4h] BYREF
  int v717; // [rsp+490h] [rbp-1EC0h] BYREF
  int v718; // [rsp+494h] [rbp-1EBCh]
  BOOL v719; // [rsp+498h] [rbp-1EB8h]
  ACCESS_MASK v720; // [rsp+49Ch] [rbp-1EB4h]
  signed __int32 v721; // [rsp+4A0h] [rbp-1EB0h]
  ULONG v722; // [rsp+4A4h] [rbp-1EACh]
  void *v723; // [rsp+4A8h] [rbp-1EA8h]
  PVOID v724; // [rsp+4B0h] [rbp-1EA0h]
  LONG lDistanceToMove[2]; // [rsp+4B8h] [rbp-1E98h] BYREF
  PTP_WAIT Wait; // [rsp+4C0h] [rbp-1E90h]
  LONG v727[2]; // [rsp+4C8h] [rbp-1E88h] BYREF
  PTP_WAIT v728; // [rsp+4D0h] [rbp-1E80h]
  PVOID v729; // [rsp+4D8h] [rbp-1E78h]
  wchar_t *v730; // [rsp+4E0h] [rbp-1E70h]
  ULONG v731; // [rsp+4E8h] [rbp-1E68h] BYREF
  ULONG v732; // [rsp+4ECh] [rbp-1E64h] BYREF
  unsigned int v733; // [rsp+4F0h] [rbp-1E60h] BYREF
  int v734; // [rsp+4F4h] [rbp-1E5Ch]
  int v735; // [rsp+4F8h] [rbp-1E58h] BYREF
  int v736; // [rsp+4FCh] [rbp-1E54h]
  DWORD v737; // [rsp+500h] [rbp-1E50h] BYREF
  int v738; // [rsp+504h] [rbp-1E4Ch] BYREF
  DWORD v739; // [rsp+508h] [rbp-1E48h]
  DWORD v740; // [rsp+50Ch] [rbp-1E44h] BYREF
  int v741; // [rsp+510h] [rbp-1E40h]
  DWORD v742; // [rsp+514h] [rbp-1E3Ch] BYREF
  ULONG v743; // [rsp+518h] [rbp-1E38h] BYREF
  int v744; // [rsp+51Ch] [rbp-1E34h] BYREF
  int v745; // [rsp+520h] [rbp-1E30h]
  int v746; // [rsp+524h] [rbp-1E2Ch] BYREF
  int v747; // [rsp+528h] [rbp-1E28h] BYREF
  DWORD v748; // [rsp+52Ch] [rbp-1E24h] BYREF
  DWORD v749; // [rsp+530h] [rbp-1E20h]
  int v750; // [rsp+534h] [rbp-1E1Ch] BYREF
  DWORD NumberOfBytesWritten; // [rsp+538h] [rbp-1E18h] BYREF
  int v752; // [rsp+53Ch] [rbp-1E14h]
  unsigned int v753; // [rsp+540h] [rbp-1E10h]
  int v754; // [rsp+544h] [rbp-1E0Ch]
  unsigned int v755; // [rsp+548h] [rbp-1E08h] BYREF
  PVOID v756; // [rsp+550h] [rbp-1E00h]
  PVOID v757; // [rsp+558h] [rbp-1DF8h]
  int v758; // [rsp+560h] [rbp-1DF0h] BYREF
  DWORD v759; // [rsp+564h] [rbp-1DECh] BYREF
  ULONG v760; // [rsp+568h] [rbp-1DE8h] BYREF
  int v761; // [rsp+56Ch] [rbp-1DE4h] BYREF
  int v762; // [rsp+570h] [rbp-1DE0h]
  DWORD v763; // [rsp+574h] [rbp-1DDCh]
  struct _OVERLAPPED ApcContext; // [rsp+578h] [rbp-1DD8h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+598h] [rbp-1DB8h] BYREF
  _RTL_CRITICAL_SECTION pv; // [rsp+5B8h] [rbp-1D98h] BYREF
  HANDLE *v767; // [rsp+5E0h] [rbp-1D70h]
  __int64 v768; // [rsp+5E8h] [rbp-1D68h]
  HANDLE v769; // [rsp+5F0h] [rbp-1D60h]
  unsigned int *v770; // [rsp+5F8h] [rbp-1D58h]
  unsigned __int64 *v771; // [rsp+600h] [rbp-1D50h]
  HANDLE *v772; // [rsp+608h] [rbp-1D48h]
  const void *v773; // [rsp+610h] [rbp-1D40h]
  __int64 v774; // [rsp+618h] [rbp-1D38h]
  __int64 v775; // [rsp+620h] [rbp-1D30h]
  PVOID v776; // [rsp+628h] [rbp-1D28h]
  LONG v777[2]; // [rsp+630h] [rbp-1D20h] BYREF
  __int64 v778; // [rsp+638h] [rbp-1D18h]
  LONG v779[2]; // [rsp+640h] [rbp-1D10h] BYREF
  void *v780; // [rsp+648h] [rbp-1D08h]
  HANDLE v781; // [rsp+650h] [rbp-1D00h] BYREF
  LONG v782[2]; // [rsp+658h] [rbp-1CF8h] BYREF
  LONG v783[2]; // [rsp+660h] [rbp-1CF0h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+668h] [rbp-1CE8h] BYREF
  void **v785; // [rsp+690h] [rbp-1CC0h]
  __int64 v786; // [rsp+698h] [rbp-1CB8h]
  HANDLE v787; // [rsp+6A0h] [rbp-1CB0h]
  _OBJECT_ATTRIBUTES v788; // [rsp+6A8h] [rbp-1CA8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+6D8h] [rbp-1C78h] BYREF
  LARGE_INTEGER SourceOffset; // [rsp+708h] [rbp-1C48h] BYREF
  char FsInformation[4]; // [rsp+710h] [rbp-1C40h] BYREF
  int v792; // [rsp+714h] [rbp-1C3Ch]
  HANDLE Handle; // [rsp+718h] [rbp-1C38h] BYREF
  unsigned int *n; // [rsp+720h] [rbp-1C30h]
  unsigned __int64 v795; // [rsp+728h] [rbp-1C28h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+730h] [rbp-1C20h] BYREF
  _WORD v797[4]; // [rsp+740h] [rbp-1C10h] BYREF
  unsigned int *v798; // [rsp+748h] [rbp-1C08h]
  _UNICODE_STRING v799; // [rsp+750h] [rbp-1C00h] BYREF
  _WORD v800[4]; // [rsp+760h] [rbp-1BF0h] BYREF
  unsigned int *v801; // [rsp+768h] [rbp-1BE8h]
  unsigned __int64 v802; // [rsp+770h] [rbp-1BE0h] BYREF
  char v803[4]; // [rsp+778h] [rbp-1BD8h] BYREF
  int v804; // [rsp+77Ch] [rbp-1BD4h]
  unsigned int *i; // [rsp+780h] [rbp-1BD0h]
  __int64 v806; // [rsp+788h] [rbp-1BC8h]
  LARGE_INTEGER DestOffset; // [rsp+790h] [rbp-1BC0h] BYREF
  _OBJECT_ATTRIBUTES v808; // [rsp+798h] [rbp-1BB8h] BYREF
  _OBJECT_ATTRIBUTES v809; // [rsp+7C8h] [rbp-1B88h] BYREF
  _UNICODE_STRING v810; // [rsp+7F8h] [rbp-1B58h] BYREF
  _UNICODE_STRING v811; // [rsp+808h] [rbp-1B48h] BYREF
  _OBJECT_ATTRIBUTES v812; // [rsp+818h] [rbp-1B38h] BYREF
  _OBJECT_ATTRIBUTES v813; // [rsp+848h] [rbp-1B08h] BYREF
  _UNICODE_STRING v814; // [rsp+878h] [rbp-1AD8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+888h] [rbp-1AC8h] BYREF
  _IO_STATUS_BLOCK v816; // [rsp+898h] [rbp-1AB8h] BYREF
  _IO_STATUS_BLOCK v817; // [rsp+8A8h] [rbp-1AA8h] BYREF
  _OWORD FileInformation[2]; // [rsp+8B8h] [rbp-1A98h] BYREF
  __int64 v819; // [rsp+8D8h] [rbp-1A78h]
  _OWORD v820[2]; // [rsp+8E0h] [rbp-1A70h] BYREF
  __int64 v821; // [rsp+900h] [rbp-1A50h]
  _DWORD v822[2]; // [rsp+908h] [rbp-1A48h] BYREF
  char v823; // [rsp+910h] [rbp-1A40h]
  char v824; // [rsp+911h] [rbp-1A3Fh]
  _DWORD v825[2]; // [rsp+918h] [rbp-1A38h] BYREF
  char v826; // [rsp+920h] [rbp-1A30h]
  char v827; // [rsp+921h] [rbp-1A2Fh]
  __int64 OutBuffer; // [rsp+928h] [rbp-1A28h] BYREF
  int v829; // [rsp+930h] [rbp-1A20h]
  __int64 v830; // [rsp+938h] [rbp-1A18h] BYREF
  int v831; // [rsp+940h] [rbp-1A10h]
  char v832[8]; // [rsp+948h] [rbp-1A08h] BYREF
  __int64 v833; // [rsp+950h] [rbp-1A00h]
  char v834[8]; // [rsp+958h] [rbp-19F8h] BYREF
  __int64 v835; // [rsp+960h] [rbp-19F0h]
  GUID v836; // [rsp+968h] [rbp-19E8h] BYREF
  int v837[4]; // [rsp+978h] [rbp-19D8h] BYREF
  int v838; // [rsp+988h] [rbp-19C8h]
  GUID ActivityId; // [rsp+990h] [rbp-19C0h] BYREF
  int v840[4]; // [rsp+9A0h] [rbp-19B0h] BYREF
  int v841; // [rsp+9B0h] [rbp-19A0h]
  _DWORD v842[4]; // [rsp+9B8h] [rbp-1998h] BYREF
  signed __int64 v843; // [rsp+9C8h] [rbp-1988h]
  unsigned __int64 v844; // [rsp+9D0h] [rbp-1980h]
  _DWORD InputBuffer[4]; // [rsp+9D8h] [rbp-1978h] BYREF
  unsigned __int64 v846; // [rsp+9E8h] [rbp-1968h]
  unsigned __int64 v847; // [rsp+9F0h] [rbp-1960h]
  _OWORD v848[2]; // [rsp+9F8h] [rbp-1958h] BYREF
  __int64 v849; // [rsp+A18h] [rbp-1938h]
  _OWORD v850[2]; // [rsp+A20h] [rbp-1930h] BYREF
  __int64 v851; // [rsp+A40h] [rbp-1910h]
  _BYTE v852[20]; // [rsp+A48h] [rbp-1908h] BYREF
  ULONG v853; // [rsp+A5Ch] [rbp-18F4h]
  _BYTE v854[20]; // [rsp+A60h] [rbp-18F0h] BYREF
  ULONG v855; // [rsp+A74h] [rbp-18DCh]
  BOOL bAlertable[4]; // [rsp+A78h] [rbp-18D8h] BYREF
  __int128 v857; // [rsp+A88h] [rbp-18C8h]
  BOOL v858[4]; // [rsp+A98h] [rbp-18B8h] BYREF
  __int128 v859; // [rsp+AA8h] [rbp-18A8h]
  _BYTE v860[32]; // [rsp+AB8h] [rbp-1898h] BYREF
  int v861; // [rsp+AD8h] [rbp-1878h]
  _BYTE v862[32]; // [rsp+AE0h] [rbp-1870h] BYREF
  int v863; // [rsp+B00h] [rbp-1850h]
  int v864[4]; // [rsp+B08h] [rbp-1848h] BYREF
  int v865[4]; // [rsp+B18h] [rbp-1838h] BYREF
  _BYTE v866[32]; // [rsp+B28h] [rbp-1828h] BYREF
  int v867; // [rsp+B48h] [rbp-1808h]
  _BYTE v868[32]; // [rsp+B50h] [rbp-1800h] BYREF
  int v869; // [rsp+B70h] [rbp-17E0h]
  _BYTE v870[40]; // [rsp+B78h] [rbp-17D8h] BYREF
  char v871[32]; // [rsp+BA0h] [rbp-17B0h] BYREF
  int v872; // [rsp+BC0h] [rbp-1790h]
  _BYTE v873[40]; // [rsp+BC8h] [rbp-1788h] BYREF
  char v874[32]; // [rsp+BF0h] [rbp-1760h] BYREF
  int v875; // [rsp+C10h] [rbp-1740h]
  ULONG v876[2]; // [rsp+C18h] [rbp-1738h] BYREF
  signed __int64 v877; // [rsp+C20h] [rbp-1730h]
  unsigned __int64 v878; // [rsp+C28h] [rbp-1728h]
  signed __int64 v879; // [rsp+C30h] [rbp-1720h]
  char v880; // [rsp+C38h] [rbp-1718h] BYREF
  ULONG InputBufferLength[2]; // [rsp+E38h] [rbp-1518h] BYREF
  unsigned __int64 v882; // [rsp+E40h] [rbp-1510h]
  unsigned __int64 v883; // [rsp+E48h] [rbp-1508h]
  unsigned __int64 v884; // [rsp+E50h] [rbp-1500h]
  char v885; // [rsp+E58h] [rbp-14F8h] BYREF
  int OutputBuffer; // [rsp+1058h] [rbp-12F8h] BYREF
  unsigned __int64 v887; // [rsp+1060h] [rbp-12F0h]
  char v888; // [rsp+1068h] [rbp-12E8h] BYREF
  int v889; // [rsp+1268h] [rbp-10E8h] BYREF
  unsigned __int64 v890; // [rsp+1270h] [rbp-10E0h]
  char v891; // [rsp+1278h] [rbp-10D8h] BYREF
  _BYTE v892[12]; // [rsp+1478h] [rbp-ED8h] BYREF
  char v893[532]; // [rsp+1484h] [rbp-ECCh] BYREF
  _DWORD v894[3]; // [rsp+1698h] [rbp-CB8h] BYREF
  char v895[532]; // [rsp+16A4h] [rbp-CACh] BYREF
  _BYTE v896[12]; // [rsp+18B8h] [rbp-A98h] BYREF
  char v897[532]; // [rsp+18C4h] [rbp-A8Ch] BYREF
  _DWORD v898[3]; // [rsp+1AD8h] [rbp-878h] BYREF
  char v899[532]; // [rsp+1AE4h] [rbp-86Ch] BYREF
  __int64 v900; // [rsp+1CF8h] [rbp-658h] BYREF
  char *v901; // [rsp+1D00h] [rbp-650h]
  char v902; // [rsp+1D08h] [rbp-648h] BYREF
  char *v903; // [rsp+1D10h] [rbp-640h]
  char v904; // [rsp+1D18h] [rbp-638h] BYREF
  char *v905; // [rsp+1D20h] [rbp-630h]
  struct _EVENT_DATA_DESCRIPTOR v906; // [rsp+1D28h] [rbp-628h] BYREF
  ULONG *v907; // [rsp+1D48h] [rbp-608h]
  int v908; // [rsp+1D50h] [rbp-600h]
  int v909; // [rsp+1D54h] [rbp-5FCh]
  unsigned __int64 *v910; // [rsp+1D58h] [rbp-5F8h]
  int v911; // [rsp+1D60h] [rbp-5F0h]
  int v912; // [rsp+1D64h] [rbp-5ECh]
  bool *v913; // [rsp+1D68h] [rbp-5E8h]
  int v914; // [rsp+1D70h] [rbp-5E0h]
  int v915; // [rsp+1D74h] [rbp-5DCh]
  bool *v916; // [rsp+1D78h] [rbp-5D8h]
  int v917; // [rsp+1D80h] [rbp-5D0h]
  int v918; // [rsp+1D84h] [rbp-5CCh]
  int *v919; // [rsp+1D88h] [rbp-5C8h]
  int v920; // [rsp+1D90h] [rbp-5C0h]
  int v921; // [rsp+1D94h] [rbp-5BCh]
  int *v922; // [rsp+1D98h] [rbp-5B8h]
  int v923; // [rsp+1DA0h] [rbp-5B0h]
  int v924; // [rsp+1DA4h] [rbp-5ACh]
  char v925[16]; // [rsp+1DA8h] [rbp-5A8h] BYREF
  char v926[16]; // [rsp+1DB8h] [rbp-598h] BYREF
  int *v927; // [rsp+1DC8h] [rbp-588h]
  int v928; // [rsp+1DD0h] [rbp-580h]
  int v929; // [rsp+1DD4h] [rbp-57Ch]
  int *v930; // [rsp+1DD8h] [rbp-578h]
  int v931; // [rsp+1DE0h] [rbp-570h]
  int v932; // [rsp+1DE4h] [rbp-56Ch]
  char v933[16]; // [rsp+1DE8h] [rbp-568h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v934; // [rsp+1DF8h] [rbp-558h] BYREF
  ULONG *v935; // [rsp+1E18h] [rbp-538h]
  int v936; // [rsp+1E20h] [rbp-530h]
  int v937; // [rsp+1E24h] [rbp-52Ch]
  unsigned __int64 *v938; // [rsp+1E28h] [rbp-528h]
  int v939; // [rsp+1E30h] [rbp-520h]
  int v940; // [rsp+1E34h] [rbp-51Ch]
  bool *v941; // [rsp+1E38h] [rbp-518h]
  int v942; // [rsp+1E40h] [rbp-510h]
  int v943; // [rsp+1E44h] [rbp-50Ch]
  bool *v944; // [rsp+1E48h] [rbp-508h]
  int v945; // [rsp+1E50h] [rbp-500h]
  int v946; // [rsp+1E54h] [rbp-4FCh]
  int *v947; // [rsp+1E58h] [rbp-4F8h]
  int v948; // [rsp+1E60h] [rbp-4F0h]
  int v949; // [rsp+1E64h] [rbp-4ECh]
  int *v950; // [rsp+1E68h] [rbp-4E8h]
  int v951; // [rsp+1E70h] [rbp-4E0h]
  int v952; // [rsp+1E74h] [rbp-4DCh]
  char v953[16]; // [rsp+1E78h] [rbp-4D8h] BYREF
  char v954[16]; // [rsp+1E88h] [rbp-4C8h] BYREF
  int *v955; // [rsp+1E98h] [rbp-4B8h]
  int v956; // [rsp+1EA0h] [rbp-4B0h]
  int v957; // [rsp+1EA4h] [rbp-4ACh]
  int *v958; // [rsp+1EA8h] [rbp-4A8h]
  int v959; // [rsp+1EB0h] [rbp-4A0h]
  int v960; // [rsp+1EB4h] [rbp-49Ch]
  char v961[16]; // [rsp+1EB8h] [rbp-498h] BYREF
  WCHAR FileSystemNameBuffer[8]; // [rsp+1EC8h] [rbp-488h] BYREF
  int v963; // [rsp+1ED8h] [rbp-478h]
  _BYTE v964[528]; // [rsp+1EE8h] [rbp-468h] BYREF
  _BYTE v965[464]; // [rsp+20F8h] [rbp-258h] BYREF

  SourceString = a4;
  v668 = a3;
  Str = a1;
  v730 = a1;
  v772 = a2;
  v723 = a5;
  v771 = a7;
  v571 = a8;
  v562 = a9;
  v774 = (__int64)a9;
  v770 = a10;
  v775 = (__int64)a10;
  v604 = a11;
  lpBuffer = a13;
  v773 = a13;
  v618 = a17;
  if ( EnableFeatureServicing_40851744 == 1
    || EnableFeatureServicing_40851744 && (unsigned __int8)FeatureServicing_40851744_EnableKey() )
  {
    hObject = (HANDLE)-1LL;
    v673 = 0;
    v567 = 0LL;
    v576 = 0;
    v570 = 0;
    v627 = 0;
    v297 = *a12;
    v556 = *a12;
    memset_0(&pv, 0, 0x40uLL);
    v581 = 0;
    v728 = 0LL;
    OverlappedResult = 0;
    v575 = 0;
    v659 = 0;
    v651 = 0;
    v642 = 0;
    j = 0;
    v799 = 0LL;
    v729 = 0LL;
    v690 = 0LL;
    v691 = 0;
    memset_0(v965, 0, 0x20AuLL);
    v639 = 0;
    v602 = 0;
    v616 = 0;
    memset(&Overlapped, 0, sizeof(Overlapped));
    v696 = 0;
    v695 = 0;
    *(_OWORD *)v858 = 0LL;
    v859 = 0LL;
    v757 = 0LL;
    v830 = 0LL;
    v831 = 0;
    v598 = 0LL;
    v721 = 0;
    v722 = 0;
    v624 = 0;
    v580 = *a8 & 0x11000;
    v697 = 0;
    v661 = 0LL;
    v836 = 0LL;
    *(_OWORD *)v837 = 0LL;
    v838 = 0;
    v644 = 0;
    v684 = 0;
    v719 = 0;
    v718 = 0;
    v667 = 0;
    v596 = 0;
    v666 = 1;
    v298 = *a8;
    v299 = *a8 & 0x4000000;
    v300 = v299 != 0;
    v594 = v300;
    v582 = v298 & 0x8000000;
    v671 = 0LL;
    v677 = 0;
    v652 = 0LL;
    v610 = 0;
    v628 = 1;
    v301 = (*a8 & 0x40000) == 0 && (__int64)*a7 >= 0x40000;
    v643 = v301;
    v615 = v301;
    if ( !v299 && a7 )
    {
      v302 = 0LL;
      if ( (__int64)*a7 >= 4096 )
        v302 = (LARGE_INTEGER *)a7;
      v598 = v302;
    }
    *v604 = 0x10000;
    if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
    {
      StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
      v304 = v965;
      v305 = 4LL;
      do
      {
        *(_OWORD *)v304 = *(_OWORD *)StaticUnicodeBuffer;
        *((_OWORD *)v304 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
        *((_OWORD *)v304 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
        *((_OWORD *)v304 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
        *((_OWORD *)v304 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
        *((_OWORD *)v304 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
        *((_OWORD *)v304 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
        v304 += 128;
        *((_OWORD *)v304 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
        StaticUnicodeBuffer += 64;
        --v305;
      }
      while ( v305 );
      *(_QWORD *)v304 = *(_QWORD *)StaticUnicodeBuffer;
      *((_WORD *)v304 + 4) = StaticUnicodeBuffer[4];
      Str = (wchar_t *)v965;
      v730 = (wchar_t *)v965;
    }
    if ( v297 )
    {
      *(_DWORD *)(v556 + 48) = 2;
      *(_QWORD *)(v556 + 56) = *a7;
      *(_QWORD *)(v556 + 64) = 0LL;
      ++*(_DWORD *)(v556 + 16);
      *(_DWORD *)(v556 + 20) = 1;
      *(_DWORD *)(v556 + 24) = 1235;
      *(_QWORD *)(v556 + 32) = *a2;
      *(_QWORD *)(v556 + 40) = hObject;
      *(_QWORD *)(v556 + 80) = 0LL;
      *(_QWORD *)(v556 + 96) = 0LL;
    }
    v29 = NtQueryInformationFile(*a2, &v611, v820, 0x28u, FileBasicInformation);
    v306 = 0;
    if ( v29 >= 0 )
      v306 = v821;
    v557 = v306;
    v638 = v306;
    v307 = a5;
    if ( (v306 & 0x4010) == 0x4000 )
    {
      if ( a5 )
        goto LABEL_1011;
      BasepBaseCopyStreamStartActivity((int)&v836);
      v307 = 0LL;
    }
    if ( !v307 )
    {
      if ( v29 < 0 )
      {
LABEL_1010:
        BaseSetLastNTError((unsigned int)v29);
        return 0LL;
      }
LABEL_1012:
      v308 = *v571;
      if ( (*v571 & 2) != 0 )
      {
        v309 = 1;
        DesiredAccess = 1;
        v584 = 1;
        if ( (v306 & 0x10) == 0 )
          goto LABEL_1016;
        *v571 = v308 & 0xFFFFFFFD;
        *(_WORD *)lpBuffer = 19139;
      }
      v309 = 0;
      v584 = 0;
      DesiredAccess = 0;
LABEL_1016:
      v621 = v309;
      v675 = 0LL;
      v676 = 0;
      v674 = 2LL;
      RtlInitializeCriticalSection(&pv);
      if ( !a5 )
      {
        v592 = 0;
        v780 = 0LL;
        v720 = 0;
        v310 = v571;
        if ( v309 || (*v571 & 0x4000) != 0 )
        {
          v311 = a7;
          OverlappedResult = BasepOpenRestartableFile(
                               (unsigned int)*a2,
                               (_DWORD)SourceString,
                               (unsigned int)&hObject,
                               (unsigned int)&v580,
                               *v571,
                               (__int64)lpBuffer,
                               (__int64)a7,
                               (__int64)a12,
                               v821,
                               a14,
                               (__int64)&v624);
          if ( OverlappedResult == 2 )
          {
            v312 = a2;
            if ( (unsigned int)BasepRemoteFile(*a2) )
              *v604 = 61440;
            v575 = 2;
            v313 = v567;
            goto LABEL_1840;
          }
          if ( !OverlappedResult )
          {
            v313 = v567;
            goto LABEL_1839;
          }
          v310 = v571;
        }
        v614 = v300;
        if ( hObject != (HANDLE)-1LL )
        {
          v593 = 0x1000000;
          v608 = 7;
          LOBYTE(v331) = v557;
          v312 = a2;
          goto LABEL_1339;
        }
        v314 = *v310;
        v315 = *v310 & 0xFFFFBFFF;
        *v310 = v315;
        v592 = 0x10000000;
        v316 = v306 & 0x10;
        if ( (v306 & 0x10) != 0 )
        {
          v317 = 268451873;
        }
        else
        {
          v317 = 268435524;
          v592 = 268435524;
          if ( v309 )
            v317 = 268435556;
          CreateOptions = v317;
          v592 = v317;
          if ( (v315 & 0x11000) == 0 )
          {
LABEL_1033:
            if ( (v314 & 0x140) != 0 )
            {
              v317 |= 0x4000u;
              CreateOptions = v317;
              v592 = v317;
            }
            if ( (v306 & 0x10) != 0 )
              v318 = !(v314 & 1) + 2;
            else
              v318 = (v314 & 1) != 0 ? 2 : 5;
            v609 = v318;
            v319 = -1072627584;
            v601 = -1072627584;
            if ( (v314 & 0x2000000) == 0 )
              v319 = -1072365440;
            v601 = v319;
            if ( v316 )
            {
              v319 = v319 & 0xBFFFFEEC | 0x113;
              v601 = v319;
            }
            v320 = v602;
            if ( (v314 & 0x2010) != 0 )
              v320 = 1;
            v602 = v320;
            if ( (v314 & 0x2040) != 0 )
            {
              v319 |= 0x80000u;
              v601 = v319;
            }
            if ( (v314 & 0x2020) != 0 )
            {
              v593 = 0x1000000;
              if ( (v668 & 0x1000000) != 0 )
              {
                v319 |= 0x1000000u;
                v601 = v319;
              }
            }
            else
            {
              v593 = 0x1000000;
            }
            v623 = -1;
            v321 = -1;
            if ( (v314 & 0x800000) != 0 )
              v321 = -16385;
            v559 = v321;
            v623 = v321;
            if ( a14 )
            {
              v317 |= 0x200000u;
              CreateOptions = v317;
              v592 = v317;
              v319 = v319 & 0x7FFEFFFF | 0x80000000;
              v601 = v319;
              v318 = !(v314 & 1) + 2;
              v609 = v318;
              v602 = 1;
            }
            v617 = v317;
            TickCount = v318;
            v322 = SourceString;
            inited = RtlInitUnicodeStringEx(&v814, SourceString);
            v554 = inited;
            if ( inited < 0 )
            {
LABEL_1055:
              BaseSetLastNTError((unsigned int)inited);
LABEL_1056:
              v313 = v567;
              v311 = a7;
              v312 = a2;
              goto LABEL_1841;
            }
            v634 = SourceString[((unsigned __int64)v814.Length >> 1) - 1];
            v324 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &v799, 0LL, 0LL);
            if ( v324 < 0 )
            {
              if ( v324 == -1073741801 || v324 == -1073741670 )
                BaseSetLastNTError((unsigned int)v324);
              else
                RtlSetLastWin32Error(3u);
              hObject = (HANDLE)-1LL;
              goto LABEL_1056;
            }
            Buffer = (__int64)v799.Buffer;
            v729 = v799.Buffer;
            v788.Length = 48;
            v788.RootDirectory = 0LL;
            v788.Attributes = 64;
            v788.ObjectName = &v799;
            v788.SecurityDescriptor = 0LL;
            v823 = 1;
            v822[1] = 2;
            v824 = 1;
            v822[0] = 12;
            v788.SecurityQualityOfService = v822;
            v640 = 0LL;
            v690 = 0LL;
            Information = 0;
            v657 = 0;
            v608 = 7;
            v554 = NtQueryInformationFile(*a2, &v678, &v732, 4u, FileEaInformation);
            if ( v554 >= 0 && (v325 = v732) != 0 )
            {
              v657 = v732;
              v312 = a2;
              do
              {
                v657 = 2 * v325;
                Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v325);
                v640 = Heap;
                v690 = Heap;
                if ( !Heap )
                {
LABEL_1072:
                  v329 = 3221225495LL;
                  goto LABEL_1073;
                }
                v325 = v657;
                v327 = NtQueryEaFile(*a2, &v678, Heap, v657, 0, 0LL, 0, 0LL, 1u);
                v554 = v327;
                if ( v327 < 0 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v690);
                  v640 = 0LL;
                  v690 = 0LL;
                  v678.Information = 0LL;
                  v325 = v657;
                  v327 = v554;
                }
              }
              while ( v327 == -2147483643 || v327 == -1073741789 );
              Information = v678.Information;
              v657 = v678.Information;
              Buffer = (__int64)v729;
              v328 = v638;
              DesiredAccess = v584;
              v318 = v609;
              v319 = v601;
              v559 = v623;
            }
            else
            {
              v328 = v557;
            }
            v330 = v319;
            v563 = v319;
            v591 = v319;
            v572 = 0;
            v780 = v640;
            v720 = Information;
            v331 = v328 & 0xFFFFEFFF;
            v557 = v331;
            v638 = v331;
            LODWORD(EaBuffer) = v331;
            v332 = v559;
            if ( (v331 & 0x4010) != 0x4000 || (v559 & 0x4000) == 0 || v318 != 2 && v318 != 5 )
              goto LABEL_1103;
            v333 = BasepCreateDispositionToWin32(v318, &v733);
            v554 = v333;
            if ( v333 < 0 )
            {
              BaseSetLastNTError((unsigned int)v333);
              goto LABEL_1103;
            }
            v332 &= ~1u;
            v559 = v332;
            v623 = v332;
            if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
            {
              v334 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v733, v331 & v332 & 0x5AFFB7, 0LL);
              v335 = v334;
              if ( v334 == 6007 )
              {
                if ( (*v571 & 0x1000000) != 0 )
                {
                  v331 = v557;
                  BasepTransferEncryption(0LL, 0LL, v557, j, 0);
                }
                else
                {
                  v644 = 1;
                  v331 = v557;
                }
LABEL_1102:
                v318 = 1;
                v609 = 1;
                RtlSetLastWin32Error(0);
LABEL_1103:
                if ( !v644 )
                {
                  v339 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent()
                      && EdpGetEdpEnforcementLevel() >= 0
                      && v718;
                  v719 = v339;
                  if ( v339 )
                  {
                    if ( v318 == 5 )
                    {
                      v667 = 1;
                      v596 = 5;
                      v318 = 1;
                      v609 = 1;
                    }
                    else
                    {
                      v340 = v666;
                      if ( v318 == 2 )
                        v340 = 0;
                      v666 = v340;
                    }
                  }
                }
                v614 = v594;
                v605 = v721;
                EaLength = v722;
                v341 = v598;
                while ( 1 )
                {
                  v342 = v572;
                  while ( 1 )
                  {
                    if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
                    {
                      v362 = v559;
                      v357 = v605;
                      goto LABEL_1260;
                    }
                    v675 = v640;
                    v676 = Information;
                    v580 = (v317 >> 3) & 1;
                    v594 = v331 & v332;
                    v343 = v331 & v332 & 0x5AFFB7;
                    v344 = v330 | 1;
                    v345 = CreateOptions;
                    v346 = NtCreateFile(
                             &hObject,
                             v344,
                             &v788,
                             &v678,
                             v341,
                             v343,
                             v342,
                             v318,
                             CreateOptions,
                             &v674,
                             0x18u);
                    v347 = v346;
                    v554 = v346;
                    if ( v346 == -1073741697 && v582 && v598 )
                    {
LABEL_1121:
                      v341 = 0LL;
                      v598 = 0LL;
                      v614 = 1;
                      v317 = CreateOptions;
                      v330 = v563;
                      goto LABEL_1122;
                    }
                    if ( v667 && v346 == -1073741772 )
                    {
                      v666 = 0;
                      v667 = 0;
                      v318 = v596;
                      v609 = v596;
                      v317 = CreateOptions;
                      v330 = v563;
                      goto LABEL_1126;
                    }
                    if ( v346 < 0 )
                    {
                      if ( v602 )
                      {
                        v330 = v563;
                        goto LABEL_1142;
                      }
                      v563 &= ~0x80000000;
                      v591 = v563;
                      v344 = v563 | 1;
                      RestartScand = v345;
                      v348 = v598;
                      v349 = NtCreateFile(
                               &hObject,
                               v563 | 1,
                               &v788,
                               &v678,
                               v598,
                               v343,
                               v572,
                               v318,
                               RestartScand,
                               &v674,
                               0x18u);
                      v347 = v349;
                      v554 = v349;
                      if ( v349 < 0 )
                        break;
                    }
                    v602 = 1;
                    v330 = v344;
                    v563 = v344;
                    v591 = v344;
LABEL_1142:
                    v317 = CreateOptions;
LABEL_1143:
                    if ( v347 >= 0 )
                    {
                      if ( v719 )
                      {
                        BasepGetEdpFileCopyAction(
                          (unsigned int)*a2,
                          (_DWORD)Str,
                          v557,
                          (_DWORD)hObject,
                          Buffer,
                          *v571,
                          (__int64)&v671,
                          (__int64)&v644,
                          (__int64)&v684,
                          (unsigned int)&v836);
                        if ( v644 == 2 )
                        {
                          if ( !v666 )
                          {
                            if ( (v330 & 0x10000) != 0
                              || (NtClose(hObject),
                                  hObject = (HANDLE)-1LL,
                                  v675 = 0LL,
                                  v676 = 0,
                                  v554 = NtCreateFile(
                                           &hObject,
                                           v330 | 0x10000,
                                           &v788,
                                           &v678,
                                           0LL,
                                           v343,
                                           v572,
                                           1u,
                                           v317,
                                           &v674,
                                           0x18u),
                                  v554 >= 0) )
                            {
                              BaseMarkFileForDelete(hObject);
                            }
                          }
                          v336 = 356;
                          goto LABEL_1088;
                        }
                        if ( v667 )
                        {
                          NtClose(hObject);
                          hObject = (HANDLE)-1LL;
                          v318 = v596;
                          v609 = v596;
                          v347 = NtCreateFile(&hObject, v330, &v788, &v678, v598, v343, v572, v596, v317, &v674, 0x18u);
                          v554 = v347;
                        }
                      }
                      if ( v347 >= 0 )
                      {
                        v352 = v557 & 0x10;
                        if ( (v557 & 0x10) != 0 && v318 == 1 && (v330 & 2) != 0 && (v317 & 1) != 0 )
                        {
                          v317 &= ~1u;
                          CreateOptions = v317;
                          v592 = v317;
                          NtClose(hObject);
                          if ( NtCreateFile(&hObject, v330, &v788, &v678, v598, v343, v572, 1u, v317, &v674, 0x18u) < 0 )
                          {
                            v317 |= 1u;
                            CreateOptions = v317;
                            v592 = v317;
                            v353 = NtCreateFile(&hObject, v330, &v788, &v678, v598, v343, v572, 1u, v317, &v674, 0x18u);
                            v554 = v353;
                            if ( v353 < 0 )
                            {
                              hObject = (HANDLE)-1LL;
LABEL_1215:
                              v354 = (unsigned int)v353;
                              goto LABEL_1216;
                            }
                          }
                        }
                        else if ( (v557 & 0x10) != 0 && v318 == 3 )
                        {
                          v355 = NtQueryInformationFile(hObject, &v611, v873, 0x28u, FileBasicInformation);
                          v554 = v355;
                          if ( v355 < 0 )
                            goto LABEL_1220;
                          if ( (v873[32] & 0x10) == 0 )
                          {
                            BaseMarkFileForDelete(hObject);
                            NtClose(hObject);
                            hObject = (HANDLE)-1LL;
                            v318 = 2;
                            v609 = 2;
                            v330 &= ~2u;
LABEL_1224:
                            v563 = v330;
                            v591 = v330;
                            goto LABEL_1126;
                          }
                        }
                        v355 = NtQueryVolumeInformationFile(hObject, &v611, v803, 8u, FileFsDeviceInformation);
                        v554 = v355;
                        if ( v355 < 0 )
                          goto LABEL_1220;
                        if ( (v804 & 0x10) == 0 || (v804 & 0x1000) != 0 )
                        {
                          v357 = 0;
                          v605 = 0;
                        }
                        else
                        {
                          v357 = 1;
                          v605 = 1;
                        }
                        v721 = v357;
                        v358 = v804 & 0x10000;
                        if ( v357 && (__int64)*a7 > 0x800000 )
                          IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(hObject);
                        else
                          IsCopyOverSMBCAWithLargeMTU = 0;
                        v624 = IsCopyOverSMBCAWithLargeMTU;
                        if ( v358 )
                        {
                          v360 = BasepAllowProduceDirtyPagesOnCsvFs(*a7);
                          v361 = EaLength;
                          if ( !v360 )
                            v361 = 1;
                          EaLength = v361;
                          v722 = v361;
                          IsCopyOverSMBCAWithLargeMTU = v624;
                        }
                        else
                        {
                          v361 = EaLength;
                        }
                        if ( v621 || (v317 & 8) != 0 )
                          goto LABEL_1245;
                        if ( IsCopyOverSMBCAWithLargeMTU || v361 )
                        {
                          if ( (v594 & 1) != 0 )
                          {
                            v355 = NtQueryInformationFile(hObject, &v611, v862, 0x28u, FileBasicInformation);
                            v554 = v355;
                            if ( v355 < 0 )
                              goto LABEL_1220;
                            v863 &= ~1u;
                            v863 |= 0x80u;
                            v355 = NtSetInformationFile(hObject, &v611, v862, 0x28u, FileBasicInformation);
                            v554 = v355;
                            if ( v355 < 0 )
                              goto LABEL_1220;
                            v332 = v559 & 0xFFFFFFFE;
                            v559 = v332;
                            v623 = v332;
                          }
                          else
                          {
                            v332 = v559;
                          }
                          NtClose(hObject);
                          hObject = (HANDLE)-1LL;
                          if ( v624 || EaLength )
                          {
                            v317 |= 8u;
                            CreateOptions = v317;
                            v592 = v317;
                          }
                          v318 = v352 != 0 ? 1 : 3;
                          v609 = v318;
                          goto LABEL_1127;
                        }
                        if ( v357 )
                          BasepDisableLocalFileBuffering(hObject);
LABEL_1245:
                        v331 = v557;
                        v362 = v559;
                        if ( (v557 & 1) == 0 || (v559 & 1) != 0 )
                          goto LABEL_1260;
                        v355 = NtQueryInformationFile(hObject, &v611, v868, 0x28u, FileBasicInformation);
                        v554 = v355;
                        v356 = hObject;
                        if ( v355 >= 0 )
                        {
                          v869 |= 1u;
                          v355 = NtSetInformationFile(hObject, &v611, v868, 0x28u, FileBasicInformation);
                          v554 = v355;
                          if ( v355 < 0 )
                            goto LABEL_1220;
LABEL_1260:
                          if ( v691 && (*(_BYTE *)v571 & 0x10) != 0 )
                          {
                            v363 = v556;
                            if ( v556 )
                            {
                              *(_DWORD *)(v556 + 20) = 1;
                              *(_DWORD *)(v556 + 24) = 282;
                              *(_QWORD *)(v556 + 64) = 0LL;
                              *(_QWORD *)(v556 + 32) = *a2;
                              *(_QWORD *)(v556 + 40) = -1LL;
                              v363 = v556;
                            }
                            if ( !(unsigned int)BasepCopyFileCallback(0xDu, v363) )
                            {
                              if ( BasepIsCopyCancelled(v556) )
                                BaseMarkFileForDelete(hObject);
                              NtClose(hObject);
                              goto LABEL_1158;
                            }
                          }
                          if ( a14 && hObject != (HANDLE)-1LL )
                          {
                            EventW = CreateEventW(0LL, 0, 0, 0LL);
                            v365 = EventW;
                            if ( !EventW )
                              goto LABEL_1089;
                            v366 = CopyReparsePoint(*a2, hObject, EventW);
                            CloseHandle(v365);
                            if ( !v366 )
                            {
                              if ( (*(_BYTE *)v571 & 1) != 0 )
                              {
                                v631 = 1;
                                NtSetInformationFile(hObject, &v611, &v631, 1u, FileDispositionInformation);
                              }
                              *v562 = hObject;
                              goto LABEL_1089;
                            }
                            v331 = v557;
                          }
                          v367 = v618;
                          *v618 = 0;
                          j = 0;
                          memset_0(v896, 0, 0x218uLL);
                          memset_0(v898, 0, 0x218uLL);
                          if ( NtQueryVolumeInformationFile(hObject, &v611, v898, 0x218u, FileFsAttributeInformation) >= 0 )
                            *v367 = v898[0];
                          v554 = NtQueryInformationFile(hObject, &v611, v848, 0x28u, FileBasicInformation);
                          v368 = j;
                          if ( v554 >= 0 )
                            v368 = v849;
                          j = v368;
                          v355 = NtQueryVolumeInformationFile(*a2, &v611, v896, 0x218u, FileFsAttributeInformation);
                          v554 = v355;
                          if ( v355 >= 0 )
                          {
                            v697 = 1;
                            if ( (v896[0] & 8) != 0 && SecurityInfo )
                            {
                              v692 = 0;
                              v369 = v618;
                              if ( !(unsigned int)BasepCopySecurityInformation(
                                                    (__int64)Str,
                                                    *a2,
                                                    v668,
                                                    (__int64)SourceString,
                                                    hObject,
                                                    v330,
                                                    SecurityInfo,
                                                    v556,
                                                    *v618,
                                                    &v692,
                                                    0) )
                              {
                                if ( v692 )
                                {
                                  BaseMarkFileForDelete(hObject);
                                  if ( v556 )
                                  {
                                    v370 = *(_DWORD **)(v556 + 112);
                                    if ( v370 )
                                      *v370 = 1;
                                  }
                                }
                                goto LABEL_1089;
                              }
                            }
                            else
                            {
                              v369 = v618;
                            }
                            if ( (*v571 & 0x10) != 0 )
                            {
                              v693 = 0;
                              v371 = j;
                              EventA = CreateEventA(0LL, 0, 0, 0LL);
                              v373 = 0;
                              v693 = 0;
                              v374 = (v371 & 0x800) != 0;
                              v375 = CreateOptions;
                              v376 = v563;
                              while ( v373 < 2 )
                              {
                                if ( v374 )
                                {
                                  v374 = 0;
                                  v377 = BasepCopyCompression(
                                           *a2,
                                           hObject,
                                           (unsigned int)v557,
                                           (unsigned int)j,
                                           *v618,
                                           *v571,
                                           EventA,
                                           &v556);
                                }
                                else
                                {
                                  v374 = 1;
                                  v377 = BasepCopyEncryptionIfNeeded(
                                           (__int64)*a2,
                                           (__int64)SourceString,
                                           &hObject,
                                           &v788,
                                           v376,
                                           v572,
                                           v375 & 0xEFFFFFFF,
                                           v557,
                                           v362,
                                           &j,
                                           *v618,
                                           *v571,
                                           v644,
                                           (__int64)v671,
                                           v684,
                                           &v556,
                                           v605,
                                           (__int64)&v836);
                                }
                                OverlappedResult = v377;
                                if ( !v377 )
                                {
                                  CloseHandle(EventA);
                                  goto LABEL_1089;
                                }
                                v693 = ++v373;
                              }
                              CloseHandle(EventA);
                              v331 = v557;
                              v312 = a2;
                              v322 = SourceString;
                            }
                            else
                            {
                              RestartScane = v362;
                              FileInformationClassd = v330;
                              v322 = SourceString;
                              v312 = a2;
                              OverlappedResult = BasepCopyEncryptionIfNeeded(
                                                   (__int64)*a2,
                                                   (__int64)SourceString,
                                                   &hObject,
                                                   &v788,
                                                   FileInformationClassd,
                                                   v572,
                                                   v317 & 0xEFFFFFFF,
                                                   v331,
                                                   RestartScane,
                                                   &j,
                                                   *v369,
                                                   *v571,
                                                   v644,
                                                   (__int64)v671,
                                                   v684,
                                                   &v556,
                                                   v357,
                                                   (__int64)&v836);
                              if ( !OverlappedResult )
                                goto LABEL_1074;
                            }
                            v378 = CreateEventA(0LL, 0, 0, 0LL);
                            BasepCopyIntegrity(*v312, hObject, v331, j, *v618, v378);
                            CloseHandle(v378);
                            v379 = v331 & 0x10;
                            if ( (v331 & 0x10) == 0 || (*v571 & 0x200) == 0 )
                              goto LABEL_1321;
                            v380 = 4096;
                            v734 = 4096;
                            while ( 1 )
                            {
                              v381 = (unsigned int *)RtlAllocateHeap(
                                                       NtCurrentPeb()->ProcessHeap,
                                                       KernelBaseGlobalData,
                                                       v380);
                              v382 = v381;
                              if ( !v381 )
                                goto LABEL_1072;
                              v383 = NtQueryInformationFile(hObject, &v611, v381, v380, FileStreamInformation);
                              v554 = v383;
                              if ( v383 >= 0 )
                              {
                                if ( v611.Information )
                                  goto LABEL_1309;
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v382);
                              }
                              else
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v382);
                                v380 *= 2;
                                v734 = v380;
                              }
                              v383 = v554;
                              v382 = 0LL;
LABEL_1309:
                              if ( v383 != -2147483643 && v383 != -1073741789 )
                              {
                                if ( !v382 )
                                  goto LABEL_1320;
                                v384 = v382;
                                for ( i = v382; ; i = v384 )
                                {
                                  v800[0] = *((_WORD *)v384 + 2);
                                  v800[1] = v800[0];
                                  v801 = v384 + 6;
                                  v812.Length = 48;
                                  v812.RootDirectory = hObject;
                                  v812.Attributes = 64;
                                  v812.ObjectName = (PUNICODE_STRING)v800;
                                  *(_OWORD *)&v812.SecurityDescriptor = 0LL;
                                  MFPlatformLittleEndian();
                                  if ( (unsigned int)Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled() )
                                  {
                                    v385 = NtCreateFile(&v781, 0x110000u, &v812, &v678, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
                                  }
                                  else
                                  {
                                    v675 = 0LL;
                                    v676 = 0;
                                    v385 = NtCreateFile(
                                             &v781,
                                             0x110000u,
                                             &v812,
                                             &v678,
                                             0LL,
                                             0,
                                             7u,
                                             1u,
                                             0x1020u,
                                             &v674,
                                             0x18u);
                                  }
                                  v554 = v385;
                                  if ( v385 < 0 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v382);
                                    BaseMarkFileForDelete(hObject);
                                    v329 = (unsigned int)v554;
                                    goto LABEL_1073;
                                  }
                                  NtClose(v781);
                                  if ( !*v384 )
                                    break;
                                  v384 = (unsigned int *)((char *)v384 + *v384);
                                }
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v382);
LABEL_1320:
                                v331 = v638;
                                DesiredAccess = v584;
LABEL_1321:
                                if ( v331 != j && v379 )
                                {
                                  v386 = (unsigned int)EaBuffer & 0xFFFF0000;
                                  goto LABEL_1327;
                                }
                                v386 = v331 & 0xFFFF0000;
                                if ( (v331 & 0xFFFF0000) != 0 && v386 != (j & 0xFFFF0000) )
                                {
LABEL_1327:
                                  if ( v379 )
                                    v387 = v331 | j;
                                  else
                                    v387 = v386 | j;
                                  for ( j = v387; ; j &= ~0x100u )
                                  {
                                    memset(v848, 0, sizeof(v848));
                                    v849 = v387;
                                    v388 = NtSetInformationFile(hObject, &v611, v848, 0x28u, FileBasicInformation);
                                    v554 = v388;
                                    if ( v388 >= 0 )
                                      break;
                                    if ( (j & 0x100) == 0 || !v379 )
                                      goto LABEL_1335;
                                    v387 = j & 0xFFFFFEFF;
                                  }
                                  j = 0;
                                  v388 = NtQueryInformationFile(hObject, &v611, v848, 0x28u, FileBasicInformation);
                                  v554 = v388;
                                  if ( v388 >= 0 )
                                  {
                                    j = v849;
                                    goto LABEL_1339;
                                  }
LABEL_1335:
                                  BaseMarkFileForDelete(hObject);
                                  v329 = (unsigned int)v388;
LABEL_1073:
                                  BaseSetLastNTError(v329);
LABEL_1074:
                                  v313 = v567;
                                  v311 = a7;
                                  goto LABEL_1841;
                                }
LABEL_1339:
                                v389 = 0x2000000;
                                if ( (v331 & 0x10) != 0 || (v390 = v571, (*v571 & 0x100000) != 0) )
                                {
                                  v673 = 1;
                                  v391 = v556;
                                  if ( v556 )
                                  {
                                    *(_DWORD *)(v556 + 48) = 4;
                                    *(_DWORD *)(v556 + 20) = 1;
                                    *(_DWORD *)(v556 + 24) = RtlNtStatusToDosError(-1073741248);
                                    *(_QWORD *)(v556 + 64) = 0LL;
                                    *(_QWORD *)(v556 + 32) = *v312;
                                    *(_QWORD *)(v556 + 40) = hObject;
                                    v391 = v556;
                                  }
                                  if ( !(unsigned int)BasepCopyFileCallback(3u, v391) || BasepIsCopyCancelled(v556) )
                                  {
                                    v575 = 0;
                                    if ( BasepIsCopyCancelled(v556) )
                                      BaseMarkFileForDelete(hObject);
                                  }
                                  else
                                  {
                                    v575 = 1;
                                  }
                                  v313 = v567;
                                  goto LABEL_1347;
                                }
LABEL_1399:
                                if ( !v621
                                  || (unsigned int)BasepRemoteFile(*a2)
                                  || (unsigned int)BasepRemoteFile(hObject) )
                                {
                                  v403 = DesiredAccess;
                                }
                                else
                                {
                                  *v390 &= ~2u;
                                  v403 = 0;
                                  DesiredAccess = 0;
                                  *(_WORD *)lpBuffer = 19139;
                                }
                                if ( a5 || v580 )
                                {
                                  v404 = NtQueryVolumeInformationFile(*a2, &v611, v854, 0x18u, FileFsSizeInformation);
                                  v554 = v404;
                                  if ( v404 >= 0 )
                                  {
                                    v627 = v855;
                                    v404 = NtQueryVolumeInformationFile(
                                             hObject,
                                             &v611,
                                             v854,
                                             0x18u,
                                             FileFsSizeInformation);
                                    v554 = v404;
                                    if ( v404 >= 0 )
                                    {
                                      v405 = v627;
                                      if ( v855 > v627 )
                                        v405 = v855;
                                      v627 = v405;
                                      goto LABEL_1416;
                                    }
                                  }
                                  v400 = a5;
                                  if ( !a5 && !v403 && (*v390 & 0x4000) == 0 )
                                    BaseMarkFileForDelete(hObject);
                                  v402 = (unsigned int)v404;
LABEL_1388:
                                  BaseSetLastNTError(v402);
                                  goto LABEL_1389;
                                }
LABEL_1416:
                                v406 = 1;
                                if ( v580 )
                                  v406 = v627;
                                v584 = v406;
                                v596 = v406;
                                v407 = BasepQueryDeviceCharacteristics(hObject, &v642);
                                if ( (unsigned int)BasepQueryDeviceCharacteristics(*a2, &v651) )
                                {
                                  v408 = v651;
                                  if ( (v651 & 0x10) != 0 || (v651 & 0x10000) != 0 )
                                  {
                                    if ( v407 )
                                    {
                                      v409 = v642;
                                      if ( (v642 & 0x10) != 0 || (v642 & 0x10000) != 0 )
                                      {
                                        if ( ((unsigned __int8)v651 & (unsigned __int8)v642 & 0x10) != 0 )
                                        {
                                          v639 = BasepCheckCopyChunkFile(*a2, hObject, (BOOL)v858);
                                          v408 = v651;
                                          v409 = v642;
                                        }
                                        if ( !v639 && (v408 & v409 & 0x10000) != 0 )
                                        {
                                          v639 = BasepCsvCheckCopyChunkFile(*a2, hObject, v858);
                                          v410 = v616;
                                          if ( v639 )
                                            v410 = 1;
                                          v616 = v410;
                                        }
                                      }
                                    }
                                  }
                                }
                                v594 = v616;
                                if ( v614 || v403 && *((_QWORD *)lpBuffer + 5) )
                                {
                                  v411 = a7;
                                }
                                else
                                {
                                  v411 = a7;
                                  if ( *a7 )
                                  {
                                    if ( v580 )
                                      v637 = (*a7 + v627 - 1LL) & ~(v627 - 1LL);
                                    else
                                      v637 = *a7;
                                    v554 = NtSetInformationFile(hObject, &v611, &v637, 8u, FileEndOfFileInformation);
                                    v412 = v582;
                                    if ( v554 == -1073741697 )
                                    {
                                      if ( !v582 )
                                      {
                                        BaseSetLastNTError(3221225599LL);
                                        if ( (*v571 & 0x4000) == 0 )
                                          BaseMarkFileForDelete(hObject);
                                        CloseHandle(hObject);
                                        hObject = (HANDLE)-1LL;
                                        v313 = v567;
                                        goto LABEL_1444;
                                      }
                                      v614 = 1;
                                      v554 = 0;
                                    }
LABEL_1447:
                                    v413 = v571;
                                    if ( (*v571 & 0x4000) != 0 )
                                      v313 = *((_QWORD *)lpBuffer + 5);
                                    else
                                      v313 = 0LL;
                                    v567 = v313;
                                    v673 = 1;
                                    if ( v556 )
                                    {
                                      *(_DWORD *)(v556 + 20) = 1;
                                      *(_DWORD *)(v556 + 24) = RtlNtStatusToDosError(-1073741248);
                                      *(_QWORD *)(v556 + 56) = *v411;
                                      *(_QWORD *)(v556 + 64) = v313;
                                      *(_QWORD *)(v556 + 32) = *a2;
                                      *(_QWORD *)(v556 + 40) = hObject;
                                      if ( !(unsigned int)BasepCopyFileCallback(3u, v556) || BasepIsCopyCancelled(v556) )
                                      {
                                        v400 = a5;
                                        if ( BasepIsCopyCancelled(v556) )
                                        {
                                          v414 = hObject;
                                          if ( a5 )
                                            v414 = a5;
LABEL_1456:
                                          BaseMarkFileForDelete(v414);
                                        }
                                        goto LABEL_1457;
                                      }
                                      v413 = v571;
                                    }
                                    if ( !*v411 )
                                    {
                                      v575 = 1;
                                      goto LABEL_1838;
                                    }
                                    if ( v403 || (*v413 & 0x4000) != 0 )
                                    {
                                      v313 = *((_QWORD *)lpBuffer + 5);
                                      v567 = v313;
                                    }
                                    if ( v615 )
                                    {
                                      BasepRemoteFile(hObject);
                                      BasepRemoteFile(*a2);
                                      v416 = a2;
                                      v417 = PrivCopyOffloadCapable(*a2, hObject, (__int64)&v661);
                                      v643 &= -(v417 != 0);
                                    }
                                    else
                                    {
                                      v416 = a2;
                                    }
                                    if ( v412 && v614 )
                                    {
                                      v643 = 0;
                                      v639 = 0;
                                    }
                                    v418 = BasepRemoteFile(*v416);
                                    v419 = BasepRemoteFile(hObject);
                                    v420 = v419;
                                    if ( v418 || v419 )
                                      a19 = 0;
                                    if ( v403 )
                                    {
                                      if ( !(unsigned int)BasepRemoteFile(*a2) )
                                      {
                                        v423 = (unsigned int *)v604;
                                        goto LABEL_1539;
                                      }
                                      *v604 = 61440;
                                      if ( !v580 || !(unsigned int)BasepCopyIsServerSku() )
                                        v389 = 0x100000;
                                      v423 = (unsigned int *)v604;
                                      FileInformationClasse = v389;
                                      v433 = a20;
                                      BasepCopyTuneThrottlingParams(
                                        a19,
                                        v584,
                                        a20,
                                        1,
                                        FileInformationClasse,
                                        (__int64)v604);
                                    }
                                    else
                                    {
                                      v421 = 0;
                                      v736 = 0;
                                      if ( v418 && (unsigned int)BasepRemoteIsSMBv1(*a2)
                                        || v420 && (unsigned int)BasepRemoteIsSMBv1(hObject) )
                                      {
                                        v421 = 1;
                                        v736 = 1;
                                      }
                                      v422 = v604;
                                      if ( v624 )
                                        BasepCopyGetSMBCAChunkInfo(v604, &v570);
                                      else
                                        BasepCopyGetChunkInfo(v604, &v570);
                                      if ( !*v422 )
                                      {
                                        BasepCopyAdjustChunkSize(v421, v624, v580, *a7, (int *)&v576);
                                        *v422 = v576;
                                      }
                                      if ( a19 || a20 )
                                      {
                                        if ( v580 && (unsigned int)BasepCopyIsServerSku() )
                                          v424 = 0x2000000;
                                        else
                                          v424 = 0x100000;
                                        v425 = v418 || v420;
                                        v423 = (unsigned int *)v604;
                                        BasepCopyTuneThrottlingParams(a19, v584, a20, v425, v424, (__int64)v604);
                                        v426 = v570;
                                        if ( a20 )
                                          v426 = 1;
                                        v570 = v426;
                                      }
                                      else
                                      {
                                        v423 = (unsigned int *)v604;
                                      }
                                      if ( !v570 )
                                      {
                                        *(_OWORD *)FileSystemNameBuffer = 0LL;
                                        v963 = 0;
                                        GetVolumeInformationByHandleW(
                                          hObject,
                                          0LL,
                                          0,
                                          0LL,
                                          0LL,
                                          0LL,
                                          FileSystemNameBuffer,
                                          0xAu);
                                        if ( v421 )
                                        {
                                          v570 = 16;
                                          goto LABEL_1502;
                                        }
                                        v427 = *v423;
                                        if ( (!v624 || v427 < 0x800000) && v427 < 0x2000000 )
                                        {
                                          if ( _wcsicmp(FileSystemNameBuffer, L"FAT") )
                                          {
                                            if ( (v580 || v418 || v420) && (!v582 || !v614) )
                                            {
                                              v570 = 8;
                                            }
                                            else
                                            {
                                              v570 = 3;
                                              v608 = 2;
                                            }
                                            v311 = a7;
                                            if ( (__int64)*a7 <= v608 * *v423 )
                                              v570 = (__int64)(*v423 + *a7 - 1) / *v423;
                                          }
                                          else
                                          {
                                            v570 = 1;
                                            v311 = a7;
                                          }
                                          goto LABEL_1503;
                                        }
                                        v570 = 2;
                                      }
LABEL_1502:
                                      v311 = a7;
LABEL_1503:
                                      *v423 = -v584 & (*v423 + v584 - 1);
                                      v652 = RtlAllocateHeap(
                                               NtCurrentPeb()->ProcessHeap,
                                               KernelBaseGlobalData | 8,
                                               (unsigned __int64)v570 << 6);
                                      if ( !v652 )
                                      {
                                        v400 = a5;
                                        if ( !a5 && (*v571 & 0x4000) == 0 )
                                          BaseMarkFileForDelete(hObject);
                                        BaseSetLastNTError(3221225495LL);
                                        v313 = v567;
                                        goto LABEL_1827;
                                      }
                                      v428 = 0;
                                      k = 0;
                                      v313 = v567;
                                      while ( v428 < v570 )
                                      {
                                        v429 = (char *)v652 + 64 * (unsigned __int64)v428;
                                        v430 = CreateEventA(0LL, 1, 0, 0LL);
                                        *((_QWORD *)v429 + 4) = v430;
                                        if ( !v430 )
                                        {
                                          v400 = a5;
                                          v431 = a5 == 0LL;
                                          goto LABEL_1527;
                                        }
                                        v432 = v313 + v428 * *v423;
                                        *(_QWORD *)v429 = v432;
                                        *((_QWORD *)v429 + 1) = v432;
                                        *((_DWORD *)v429 + 6) = *v423;
                                        k = ++v428;
                                      }
                                      v403 = DesiredAccess;
LABEL_1539:
                                      v433 = a20;
                                    }
                                    if ( v556 )
                                      *(_QWORD *)(v556 + 96) = v313 / *v423;
                                    if ( !v639 && !v643 )
                                      goto LABEL_1641;
                                    Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
                                    if ( !Overlapped.hEvent )
                                    {
                                      v400 = a5;
                                      if ( !a5 )
                                      {
                                        v431 = v403 == 0;
LABEL_1527:
                                        if ( v431 && (*v571 & 0x4000) == 0 )
                                          BaseMarkFileForDelete(hObject);
                                      }
                                      v415 = 3221225495LL;
                                      goto LABEL_1458;
                                    }
                                    if ( !v643 )
                                      goto LABEL_1641;
                                    v411 = a7;
                                    if ( (__int64)*a7 < v313 )
                                      goto LABEL_1641;
                                    v640 = (void *)v313;
                                    v434 = 0;
                                    v683 = 0;
                                    TickCount = GetTickCount();
                                    v618 = (int *)v313;
                                    v435 = 0LL;
                                    v436 = *a7;
                                    if ( *a7 == v313 )
                                      goto LABEL_1550;
                                    if ( v556 )
                                    {
                                      *(_DWORD *)(v556 + 20) = 1;
                                      *(_DWORD *)(v556 + 24) = RtlNtStatusToDosError(-1073741248);
                                      v437 = a2;
                                      *(_QWORD *)(v556 + 32) = *a2;
                                      *(_QWORD *)(v556 + 40) = hObject;
                                      v436 = *a7;
                                    }
                                    else
                                    {
                                      v437 = a2;
                                    }
                                    if ( v433 )
                                      v435 = (((unsigned __int64)v433 << 10 >> 2) + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
                                    v438 = v628;
                                    while ( 2 )
                                    {
                                      v842[0] = 32;
                                      v842[1] = 0;
                                      v842[2] = 0;
                                      v842[3] = 0;
                                      v843 = v313;
                                      v844 = (v436 - v313 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
                                      Status = NtFsControlFile(
                                                 *v437,
                                                 Overlapped.hEvent,
                                                 0LL,
                                                 &Overlapped,
                                                 &v678,
                                                 0x94264u,
                                                 v842,
                                                 0x20u,
                                                 &v889,
                                                 0x210u);
                                      v554 = Status;
                                      if ( Status == 259 )
                                        WaitForSingleObject(Overlapped.hEvent, 0xFFFFFFFF);
                                      if ( Status >= 0 )
                                        Status = v678.Status;
                                      v554 = Status;
                                      PrivCopyOffloadStatus(1LL, (unsigned int)Status, v661);
                                      if ( Status < 0 || v889 != 528 )
                                      {
                                        v683 = 1;
                                        goto LABEL_1635;
                                      }
                                      if ( !v890 )
                                      {
                                        v575 = 1;
                                        goto LABEL_1838;
                                      }
                                      v440 = 1;
LABEL_1565:
                                      Buffer = v313;
                                      LODWORD(EaBuffer) = GetTickCount();
                                      v876[0] = 544;
                                      v876[1] = 0;
                                      v877 = v313;
                                      v441 = (unsigned __int64)v640 + v890 - v313;
                                      v878 = v441;
                                      v442 = v441;
                                      if ( v435 && v441 > v435 )
                                      {
                                        v441 = v435;
                                        v878 = v435;
                                        v442 = v435;
                                      }
                                      if ( v442 > 0x10000000 )
                                        v441 = 0x10000000LL;
                                      v878 = v441;
                                      v879 = v313 - (_QWORD)v640;
                                      v443 = &v880;
                                      v444 = &v891;
                                      v445 = 4LL;
                                      do
                                      {
                                        *(_OWORD *)v443 = *(_OWORD *)v444;
                                        *((_OWORD *)v443 + 1) = *((_OWORD *)v444 + 1);
                                        *((_OWORD *)v443 + 2) = *((_OWORD *)v444 + 2);
                                        *((_OWORD *)v443 + 3) = *((_OWORD *)v444 + 3);
                                        *((_OWORD *)v443 + 4) = *((_OWORD *)v444 + 4);
                                        *((_OWORD *)v443 + 5) = *((_OWORD *)v444 + 5);
                                        *((_OWORD *)v443 + 6) = *((_OWORD *)v444 + 6);
                                        v443 += 128;
                                        *((_OWORD *)v443 - 1) = *((_OWORD *)v444 + 7);
                                        v444 += 128;
                                        --v445;
                                      }
                                      while ( v445 );
                                      if ( v556 )
                                      {
                                        *(_DWORD *)(v556 + 48) = 3;
                                        *(_QWORD *)(v556 + 64) = v313;
                                        *(_QWORD *)(v556 + 72) = v878;
                                        *(_QWORD *)(v556 + 80) = *(_QWORD *)(v556 + 96);
                                        *(_DWORD *)(v556 + 88) |= 1u;
                                        v446 = *a7 - v313;
                                        if ( *(_QWORD *)(v556 + 72) > v446 )
                                          *(_QWORD *)(v556 + 72) = v446;
                                        if ( v438 && !(unsigned int)BasepCopyFileCallback(1u, v556)
                                          || BasepIsCopyCancelled(v556) )
                                        {
                                          v400 = a5;
                                          if ( BasepIsCopyCancelled(v556) && !a5 )
                                          {
                                            v414 = hObject;
                                            goto LABEL_1456;
                                          }
LABEL_1457:
                                          v415 = 3221226048LL;
LABEL_1458:
                                          BaseSetLastNTError(v415);
LABEL_1390:
                                          v311 = a7;
                                          goto LABEL_1827;
                                        }
                                        v438 = 0;
                                        v628 = 0;
                                      }
                                      v447 = NtFsControlFile(
                                               hObject,
                                               Overlapped.hEvent,
                                               0LL,
                                               &Overlapped,
                                               &v678,
                                               0x98268u,
                                               v876,
                                               v876[0],
                                               v834,
                                               0x10u);
                                      v554 = v447;
                                      if ( v447 == 259 )
                                        WaitForSingleObject(Overlapped.hEvent, 0xFFFFFFFF);
                                      if ( v447 >= 0 )
                                        v447 = v678.Status;
                                      v554 = v447;
                                      PrivCopyOffloadStatus(2LL, (unsigned int)v447, v661);
                                      if ( v447 < 0 )
                                      {
                                        v434 = v440;
                                        v683 = v440;
                                        if ( v440 && v447 == -1073740699 && !v313 )
                                          PrivCopyOffloadStatus(2LL, 3221226596LL, v661);
LABEL_1623:
                                        if ( !v434 )
                                        {
                                          v640 = (void *)v313;
                                          v411 = a7;
                                          v436 = *a7;
                                          if ( v313 < *a7 )
                                          {
                                            v437 = a2;
                                            continue;
                                          }
                                          if ( v313 >= (__int64)*a7 )
                                          {
                                            if ( v580 )
                                            {
                                              v637 = *a7;
                                              v458 = NtSetInformationFile(
                                                       hObject,
                                                       &v611,
                                                       &v637,
                                                       8u,
                                                       FileEndOfFileInformation);
                                              v554 = v458;
                                              if ( v458 < 0 )
                                              {
                                                BaseSetLastNTError((unsigned int)v458);
                                                v575 = 0;
                                                goto LABEL_1638;
                                              }
                                            }
                                          }
                                          if ( v313 > (__int64)*a7 )
                                            v313 = *a7;
                                          v567 = v313;
LABEL_1550:
                                          v575 = 1;
LABEL_1444:
                                          v311 = v411;
                                          goto LABEL_1839;
                                        }
LABEL_1635:
                                        if ( v556 )
                                          *(_DWORD *)(v556 + 88) &= ~1u;
                                        v554 = 0;
LABEL_1638:
                                        if ( v661 )
                                        {
                                          PrivCopyOffloadStatus(3LL, 0LL, v661);
                                          v661 = 0LL;
                                        }
                                        v659 = 0;
                                        v575 = 0;
LABEL_1641:
                                        v459 = 0;
                                        if ( !v639 )
                                          goto LABEL_1704;
                                        v460 = RtlAllocateHeap(
                                                 NtCurrentPeb()->ProcessHeap,
                                                 KernelBaseGlobalData,
                                                 0x1B8uLL);
                                        v461 = v460;
                                        v757 = v460;
                                        if ( !v460 )
                                        {
                                          v354 = 3221225495LL;
LABEL_1216:
                                          BaseSetLastNTError(v354);
LABEL_1089:
                                          v313 = v567;
                                          goto LABEL_1838;
                                        }
                                        memset_0(v460, 0, 0x1B8uLL);
                                        *(_OWORD *)v461 = *(_OWORD *)v858;
                                        v461[2] = v859;
                                        v462 = 0x1000000;
                                        v658 = 0x1000000;
                                        v459 = 0;
                                        v313 = v567;
                                        v463 = v696;
                                        v464 = v628;
                                        v311 = a7;
                                        while ( 1 )
                                        {
                                          v465 = *v311 - v313;
                                          if ( v465 <= v462 )
                                          {
                                            v576 = *(_DWORD *)v311 - v313;
                                            if ( v580 )
                                            {
                                              LODWORD(v465) = v465 & -v596;
                                              v576 = v465;
                                            }
                                          }
                                          else
                                          {
                                            LODWORD(v465) = v462;
                                            v576 = v462;
                                          }
                                          if ( !(_DWORD)v465 )
                                          {
LABEL_1692:
                                            v476 = v594;
                                            v312 = a2;
                                            if ( v594 )
                                            {
                                              BasepCsvEnableDirectIO(*a2, hObject);
                                              v476 = v594;
                                            }
                                            if ( OverlappedResult )
                                            {
                                              v477 = a7;
                                              if ( *a7 == v313 )
                                              {
                                                v575 = 1;
                                                v311 = a7;
                                                goto LABEL_1840;
                                              }
LABEL_1705:
                                              v478 = DesiredAccess;
                                              if ( DesiredAccess )
                                              {
                                                v480 = v610;
                                              }
                                              else
                                              {
                                                v479 = 0;
                                                k = 0;
                                                v480 = v610;
                                                v481 = v604;
                                                while ( v479 < v570 )
                                                {
                                                  v482 = (char *)v652 + 64 * (unsigned __int64)v479;
                                                  v483 = v313 + v479 * *v481;
                                                  *(_QWORD *)v482 = v483;
                                                  *((_QWORD *)v482 + 1) = v483;
                                                  *((_DWORD *)v482 + 6) = *v481;
                                                  if ( v483 >= (__int64)*v477 )
                                                  {
                                                    *((_DWORD *)v482 + 14) = 1;
                                                    v610 = ++v480;
                                                  }
                                                  k = ++v479;
                                                }
                                              }
                                              v312 = a2;
                                              if ( !v556 || !*(_QWORD *)(v556 + 128) )
                                              {
LABEL_1716:
                                                if ( (*v571 & 0x10000000) != 0 )
                                                {
                                                  if ( (v651 & 0x10) != 0
                                                    && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*a2) )
                                                  {
                                                    BasepRequestCompressedTrafficForFile(*a2);
                                                  }
                                                  if ( (v642 & 0x10) != 0
                                                    && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(hObject) )
                                                  {
                                                    BasepRequestCompressedTrafficForFile(hObject);
                                                  }
                                                }
                                                v485 = GetTickCount();
                                                if ( !v478 )
                                                {
                                                  LODWORD(EaBuffer) = v485;
                                                  v682 = v485;
                                                  Buffer = v313;
                                                  v615 = *v604;
                                                  v658 = v615;
                                                  v576 = 0;
                                                  v486 = 0;
                                                  v745 = 0;
                                                  OverlappedResult = 1;
                                                  v628 = 1;
                                                  v487 = 0;
                                                  for ( k = 0; ; k = v487 )
                                                  {
                                                    if ( v487 >= v570 )
                                                      goto LABEL_1732;
                                                    v488 = (char *)v652 + 64 * (unsigned __int64)v487;
                                                    if ( !*((_DWORD *)v488 + 14) )
                                                    {
                                                      if ( v580 )
                                                        *((_DWORD *)v488 + 6) = -v596 & (v584 - 1 + *((_DWORD *)v488 + 6));
                                                      v682 = GetTickCount();
                                                      RtlEnterCriticalSection(&pv);
                                                      v581 = 11922;
                                                      if ( v556 )
                                                      {
                                                        v576 = *((_DWORD *)v488 + 6);
                                                        *(_DWORD *)(v556 + 48) = 4;
                                                        *((_QWORD *)v488 + 2) = (*(_QWORD *)(v556 + 96))++;
                                                        *(_QWORD *)(v556 + 80) = *((_QWORD *)v488 + 2);
                                                        EaListLength[0] = v576;
                                                        v554 = BasepCopySetContextAndCheckCallback(
                                                                 v556,
                                                                 v820,
                                                                 *a2,
                                                                 hObject,
                                                                 *a7,
                                                                 v313,
                                                                 *(_QWORD *)EaListLength,
                                                                 a5,
                                                                 1);
                                                        if ( v554 == -1073741248 )
                                                        {
                                                          OverlappedResult = 0;
                                                          BaseSetLastNTError(3221226048LL);
                                                          *((_DWORD *)v488 + 14) = 1;
                                                          v610 = ++v480;
                                                          v581 = 0;
                                                          RtlLeaveCriticalSection(&pv);
                                                          goto LABEL_1732;
                                                        }
                                                      }
                                                      v581 = 0;
                                                      RtlLeaveCriticalSection(&pv);
                                                      *((_DWORD *)v488 + 10) = 259;
                                                      v491 = NtCopyFileChunk(
                                                               *a2,
                                                               hObject,
                                                               *((HANDLE *)v488 + 4),
                                                               (PIO_STATUS_BLOCK)(v488 + 40),
                                                               *((_DWORD *)v488 + 6),
                                                               (PLARGE_INTEGER)v488,
                                                               (PLARGE_INTEGER)v488 + 1,
                                                               0LL,
                                                               0LL,
                                                               0);
                                                      v554 = v491;
                                                      if ( v491 == -1073741807 )
                                                      {
                                                        *((_DWORD *)v488 + 10) = -1073741807;
                                                      }
                                                      else if ( v491 < 0 )
                                                      {
                                                        OverlappedResult = 0;
                                                        BaseSetLastNTError((unsigned int)v491);
                                                        *((_DWORD *)v488 + 14) = 1;
                                                        v610 = ++v480;
LABEL_1732:
                                                        v489 = 0;
                                                        k = 0;
                                                        while ( 2 )
                                                        {
                                                          if ( !OverlappedResult )
                                                            goto LABEL_1748;
                                                          v490 = (char *)v652 + 64 * (unsigned __int64)v489;
                                                          if ( v480 == v570 )
                                                            goto LABEL_1748;
                                                          if ( *((_DWORD *)v490 + 14) )
                                                          {
LABEL_1736:
                                                            v489 = (v489 + 1) % v570;
                                                            k = v489;
                                                            continue;
                                                          }
                                                          break;
                                                        }
                                                        v492 = v490 + 40;
                                                        v493 = *((unsigned int *)v490 + 10);
                                                        if ( (_DWORD)v493 == 259 )
                                                        {
                                                          v494 = NtWaitForSingleObject(*((HANDLE *)v490 + 4), 0, 0LL);
                                                          v493 = (unsigned int)v494;
                                                          v554 = v494;
                                                          if ( v494 >= 0 )
                                                          {
                                                            v493 = (unsigned int)*v492;
                                                            goto LABEL_1745;
                                                          }
                                                        }
                                                        else
                                                        {
LABEL_1745:
                                                          v554 = v493;
                                                          *((_DWORD *)v490 + 6) = *((_DWORD *)v490 + 12);
                                                        }
                                                        if ( (_DWORD)v493 == -1073741807 )
                                                        {
                                                          v554 = 0;
                                                          goto LABEL_1748;
                                                        }
                                                        if ( (int)v493 < 0 )
                                                          goto LABEL_1754;
                                                        v576 = *((_DWORD *)v490 + 6);
                                                        v313 += v576;
                                                        v567 = v313;
                                                        v499 = *a7;
                                                        if ( v313 > (__int64)*a7 )
                                                        {
                                                          v567 = *a7;
                                                          v313 = v567;
                                                          v576 = v499 - *(_DWORD *)v490;
                                                          v637 = v567;
                                                          v500 = NtSetInformationFile(
                                                                   hObject,
                                                                   &v611,
                                                                   &v637,
                                                                   8u,
                                                                   FileEndOfFileInformation);
                                                          v554 = v500;
                                                          if ( v500 < 0 )
                                                          {
LABEL_1757:
                                                            v493 = (unsigned int)v500;
LABEL_1754:
                                                            OverlappedResult = 0;
                                                            BaseSetLastNTError(v493);
                                                            *((_DWORD *)v490 + 14) = 1;
                                                            v610 = v480 + 1;
LABEL_1748:
                                                            if ( OverlappedResult )
                                                              goto LABEL_1791;
                                                            v495 = 0LL;
                                                            v806 = 0LL;
                                                            v496 = 1;
                                                            v741 = 1;
                                                            v497 = 0;
                                                            k = 0;
                                                            while ( 2 )
                                                            {
                                                              if ( v497 >= v570 )
                                                              {
                                                                if ( v496 )
                                                                {
                                                                  v313 += v495;
                                                                  v567 = v313;
                                                                  if ( v556 )
                                                                    *(_QWORD *)(v556 + 8) += v495;
                                                                }
LABEL_1791:
                                                                if ( !v556 || !*(_DWORD *)(v556 + 104) )
                                                                {
                                                                  if ( OverlappedResult )
                                                                    BaseSetLastNTError(0LL);
                                                                  v311 = a7;
                                                                  v478 = DesiredAccess;
LABEL_1796:
                                                                  v400 = a5;
                                                                  if ( OverlappedResult )
                                                                  {
                                                                    v575 = 1;
                                                                  }
                                                                  else if ( !a5 && !v478 && (*v571 & 0x4000) == 0 )
                                                                  {
                                                                    BaseMarkFileForDelete(hObject);
                                                                  }
LABEL_1827:
                                                                  v312 = a2;
LABEL_1828:
                                                                  v322 = SourceString;
LABEL_1842:
                                                                  if ( v581 )
                                                                    RtlLeaveCriticalSection(&pv);
                                                                  v513 = v728;
                                                                  if ( v728 )
                                                                  {
                                                                    TpWaitForWait(v728, 1u);
                                                                    TpReleaseWait(v513);
                                                                  }
                                                                  if ( v556 )
                                                                  {
                                                                    if ( v673 )
                                                                    {
                                                                      *(_QWORD *)(v556 + 56) = *v311;
                                                                      *(_QWORD *)(v556 + 64) = v313;
                                                                      *(_DWORD *)(v556 + 20) = 1;
                                                                      *(_DWORD *)(v556 + 24) = 1235;
                                                                      *(_QWORD *)(v556 + 32) = *v312;
                                                                      *(_QWORD *)(v556 + 40) = hObject;
                                                                      if ( !(unsigned int)BasepCopyFileCallback(
                                                                                            4u,
                                                                                            v556)
                                                                        || BasepIsCopyCancelled(v556) )
                                                                      {
                                                                        if ( v575 )
                                                                        {
                                                                          if ( BasepIsCopyCancelled(v556) && !v400 )
                                                                            BaseMarkFileForDelete(hObject);
                                                                          BaseSetLastNTError(3221226048LL);
                                                                          v575 = 0;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v556 && *(_DWORD *)(v556 + 104) )
                                                                  {
                                                                    v575 = 0;
                                                                    if ( *(_QWORD *)(v556 + 8) < *(_QWORD *)v556
                                                                      || BasepIsCopyCancelled(v556) )
                                                                    {
                                                                      v516 = lpBuffer;
                                                                      *((_QWORD *)lpBuffer + 5) = v313;
                                                                      *((_DWORD *)v516 + 13) = BasepChecksum(v516, 26LL);
                                                                      v637 = *((_QWORD *)v516 + 5);
                                                                      NtSetInformationFile(
                                                                        hObject,
                                                                        &v611,
                                                                        &v637,
                                                                        8u,
                                                                        FileEndOfFileInformation);
                                                                      v517 = hObject;
                                                                      if ( v400 )
                                                                        v517 = v400;
                                                                      if ( (unsigned int)BasepWriteRestartState(
                                                                                           v517,
                                                                                           v516) )
                                                                      {
                                                                        v515 = 3221226585LL;
                                                                        goto LABEL_1866;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v637 = v313;
                                                                      v514 = NtSetInformationFile(
                                                                               hObject,
                                                                               &v611,
                                                                               &v637,
                                                                               8u,
                                                                               FileEndOfFileInformation);
                                                                      if ( v514 >= 0 )
                                                                      {
                                                                        v575 = 1;
                                                                        *(_DWORD *)(v556 + 104) = 0;
                                                                      }
                                                                      v515 = (unsigned int)v514;
LABEL_1866:
                                                                      BaseSetLastNTError(v515);
                                                                    }
                                                                  }
                                                                  if ( hObject != (HANDLE)-1LL )
                                                                    *v562 = hObject;
                                                                  if ( v770 )
                                                                    *v770 = v580;
                                                                  if ( Overlapped.hEvent )
                                                                    CloseHandle(Overlapped.hEvent);
                                                                  if ( v652 )
                                                                  {
                                                                    for ( m = 0; m < v570; ++m )
                                                                    {
                                                                      v519 = (void *)*((_QWORD *)v652
                                                                                     + 8 * (unsigned __int64)m
                                                                                     + 4);
                                                                      if ( v519 )
                                                                        CloseHandle(v519);
                                                                    }
                                                                  }
                                                                  if ( v661 )
                                                                  {
                                                                    PrivCopyOffloadStatus(3LL, 0LL, v661);
                                                                    v661 = 0LL;
                                                                  }
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v757);
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v652);
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v729);
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v690);
                                                                  if ( v671 )
                                                                  {
                                                                    ProcessHeap = GetProcessHeap();
                                                                    HeapFree_0(ProcessHeap, 0, v671);
                                                                    v671 = 0LL;
                                                                  }
                                                                  v521 = Str;
                                                                  if ( Str == (wchar_t *)v965 )
                                                                  {
                                                                    v522 = NtCurrentTeb()->StaticUnicodeBuffer;
                                                                    v523 = v965;
                                                                    v524 = 4LL;
                                                                    do
                                                                    {
                                                                      *(_OWORD *)v522 = *(_OWORD *)v523;
                                                                      *((_OWORD *)v522 + 1) = *((_OWORD *)v523 + 1);
                                                                      *((_OWORD *)v522 + 2) = *((_OWORD *)v523 + 2);
                                                                      *((_OWORD *)v522 + 3) = *((_OWORD *)v523 + 3);
                                                                      *((_OWORD *)v522 + 4) = *((_OWORD *)v523 + 4);
                                                                      *((_OWORD *)v522 + 5) = *((_OWORD *)v523 + 5);
                                                                      *((_OWORD *)v522 + 6) = *((_OWORD *)v523 + 6);
                                                                      v522 += 64;
                                                                      *((_OWORD *)v522 - 1) = *((_OWORD *)v523 + 7);
                                                                      v523 += 128;
                                                                      --v524;
                                                                    }
                                                                    while ( v524 );
                                                                    *(_QWORD *)v522 = *(_QWORD *)v523;
                                                                    v522[4] = *((_WORD *)v523 + 4);
                                                                  }
                                                                  RtlDeleteCriticalSection(&pv);
                                                                  if ( v838 )
                                                                  {
                                                                    v698 = 0;
                                                                    v699 = 0;
                                                                    v525 = 0LL;
                                                                    LastWin32Error = RtlGetLastWin32Error();
                                                                    LastNtStatus = RtlGetLastNtStatus();
                                                                    if ( v521 )
                                                                      v525 = wcsrchr(v521, 0x2Eu);
                                                                    if ( !v697 )
                                                                    {
                                                                      memset_0(v896, 0, 0x218uLL);
                                                                      memset_0(v898, 0, 0x218uLL);
                                                                      if ( hObject != (HANDLE)-1LL )
                                                                      {
                                                                        NtQueryVolumeInformationFile(
                                                                          hObject,
                                                                          &v611,
                                                                          v898,
                                                                          0x218u,
                                                                          FileFsAttributeInformation);
                                                                        v528 = NtQueryInformationFile(
                                                                                 hObject,
                                                                                 &v611,
                                                                                 v871,
                                                                                 0x28u,
                                                                                 FileBasicInformation);
                                                                        v529 = j;
                                                                        if ( v528 >= 0 )
                                                                          v529 = v872;
                                                                        j = v529;
                                                                      }
                                                                      if ( v312 && *v312 != (void *)-1LL )
                                                                        NtQueryVolumeInformationFile(
                                                                          *v312,
                                                                          &v611,
                                                                          v896,
                                                                          0x218u,
                                                                          FileFsAttributeInformation);
                                                                    }
                                                                    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
                                                                    {
                                                                      if ( v521 && (v638 & 0x4000) != 0 && !v651 )
                                                                        EfsClientGetEncryptedFileVersion(
                                                                          v521,
                                                                          &v698,
                                                                          0LL);
                                                                      if ( v322
                                                                        && (j & 0x4000) != 0
                                                                        && (v642 & 0x10) == 0 )
                                                                      {
                                                                        EfsClientGetEncryptedFileVersion(
                                                                          v322,
                                                                          &v699,
                                                                          0LL);
                                                                      }
                                                                    }
                                                                    if ( (unsigned int)dword_180337188 > 5
                                                                      && (unsigned __int8)tlgKeywordOn(
                                                                                            &dword_180337188,
                                                                                            0x400000000000LL) )
                                                                    {
                                                                      v530 = LastWin32Error;
                                                                      if ( v575 )
                                                                        v530 = 0;
                                                                      v743 = v530;
                                                                      v935 = &v743;
                                                                      v936 = 4;
                                                                      v937 = 0;
                                                                      if ( a7 )
                                                                        v531 = *a7;
                                                                      else
                                                                        v531 = 0LL;
                                                                      v802 = v531;
                                                                      v938 = &v802;
                                                                      v939 = 8;
                                                                      v940 = 0;
                                                                      v632 = (v638 & 0x4000) != 0;
                                                                      v941 = &v632;
                                                                      v942 = 1;
                                                                      v943 = 0;
                                                                      v633 = (j & 0x4000) != 0;
                                                                      v944 = &v633;
                                                                      v945 = 1;
                                                                      v946 = 0;
                                                                      v744 = v698;
                                                                      v947 = &v744;
                                                                      v948 = 4;
                                                                      v949 = 0;
                                                                      v750 = v699;
                                                                      v950 = &v750;
                                                                      v951 = 4;
                                                                      v952 = 0;
                                                                      tlgCreate1Sz_wchar_t(v953, v897);
                                                                      tlgCreate1Sz_wchar_t(v954, v899);
                                                                      v746 = v651;
                                                                      v955 = &v746;
                                                                      v956 = 4;
                                                                      v957 = 0;
                                                                      v747 = v642;
                                                                      v958 = &v747;
                                                                      v959 = 4;
                                                                      v960 = 0;
                                                                      v532 = L"NA";
                                                                      if ( v525 )
                                                                        v532 = v525;
                                                                      tlgCreate1Sz_wchar_t(v961, v532);
                                                                      tlgWriteTransfer_EventWriteTransfer(
                                                                        (__int64)&dword_180337188,
                                                                        (unsigned __int8 *)dword_180301476,
                                                                        (const GUID *)v837,
                                                                        &v836,
                                                                        0xDu,
                                                                        &v934);
                                                                    }
                                                                    EventActivityIdControl(2u, &v836);
                                                                    BaseSetLastNTError(LastNtStatus);
                                                                    RtlSetLastWin32Error(LastWin32Error);
                                                                  }
                                                                  return v575;
                                                                }
LABEL_1838:
                                                                v311 = a7;
LABEL_1839:
                                                                v312 = a2;
LABEL_1840:
                                                                v322 = SourceString;
LABEL_1841:
                                                                v400 = a5;
                                                                goto LABEL_1842;
                                                              }
                                                              v498 = (char *)v652 + 64 * (unsigned __int64)v497;
                                                              if ( *((_DWORD *)v498 + 14) )
                                                              {
LABEL_1787:
                                                                k = ++v497;
                                                                continue;
                                                              }
                                                              break;
                                                            }
                                                            v503 = *((_DWORD *)v498 + 10);
                                                            if ( v503 == 259 )
                                                            {
                                                              v554 = NtWaitForSingleObject(
                                                                       *((HANDLE *)v498 + 4),
                                                                       0,
                                                                       0LL);
                                                              if ( v554 >= 0 )
                                                              {
                                                                v503 = *((_DWORD *)v498 + 10);
                                                                goto LABEL_1781;
                                                              }
                                                            }
                                                            else
                                                            {
LABEL_1781:
                                                              v554 = v503;
                                                              if ( v503 >= 0 && v556 && *(_DWORD *)(v556 + 104) && v496 )
                                                              {
                                                                v495 += *((unsigned int *)v498 + 6);
                                                                v806 = v495;
                                                                goto LABEL_1787;
                                                              }
                                                            }
                                                            v496 = 0;
                                                            v741 = 0;
                                                            goto LABEL_1787;
                                                          }
                                                        }
                                                        RtlEnterCriticalSection(&pv);
                                                        v581 = 12110;
                                                        if ( v556 )
                                                        {
                                                          *(_QWORD *)(v556 + 8) += v576;
                                                          *(_QWORD *)(v556 + 80) = *((_QWORD *)v490 + 2);
                                                          EaListLength[0] = v576;
                                                          v554 = BasepCopySetContextAndCheckCallback(
                                                                   v556,
                                                                   v820,
                                                                   *a2,
                                                                   hObject,
                                                                   *a7,
                                                                   v313,
                                                                   *(_QWORD *)EaListLength,
                                                                   a5,
                                                                   2);
                                                          if ( v554 == -1073741248 )
                                                            goto LABEL_1760;
                                                        }
                                                        v581 = 0;
                                                        RtlLeaveCriticalSection(&pv);
                                                        v501 = v615;
                                                        *(_QWORD *)v490 += v570 * v615;
                                                        v502 = *(_QWORD *)v490;
                                                        *((_QWORD *)v490 + 1) = *(_QWORD *)v490;
                                                        *((_DWORD *)v490 + 6) = v501;
                                                        if ( v502 >= (__int64)*a7 )
                                                          v486 = 1;
                                                        v745 = v486;
                                                        if ( v486 )
                                                        {
                                                          *((_DWORD *)v490 + 14) = 1;
                                                          v610 = ++v480;
                                                        }
                                                        else
                                                        {
                                                          if ( v580 )
                                                          {
                                                            *((_DWORD *)v490 + 6) = -v596 & (v584 - 1 + v501);
                                                            v501 = v615;
                                                          }
                                                          if ( a20 && v570 == 1 && v313 < (__int64)*a7 && v313 > Buffer )
                                                            BasepCopyThrottlingDelay(
                                                              v313 - Buffer,
                                                              v501,
                                                              (_DWORD)EaBuffer,
                                                              v682,
                                                              a20);
                                                          v682 = GetTickCount();
                                                          RtlEnterCriticalSection(&pv);
                                                          v581 = 12192;
                                                          if ( v556 )
                                                          {
                                                            v576 = *((_DWORD *)v490 + 6);
                                                            *(_DWORD *)(v556 + 48) = 4;
                                                            *((_QWORD *)v490 + 2) = (*(_QWORD *)(v556 + 96))++;
                                                            *(_QWORD *)(v556 + 80) = *((_QWORD *)v490 + 2);
                                                            EaListLength[0] = v576;
                                                            v554 = BasepCopySetContextAndCheckCallback(
                                                                     v556,
                                                                     v820,
                                                                     *a2,
                                                                     hObject,
                                                                     *a7,
                                                                     v313,
                                                                     *(_QWORD *)EaListLength,
                                                                     a5,
                                                                     1);
                                                            if ( v554 == -1073741248 )
                                                            {
LABEL_1760:
                                                              OverlappedResult = 0;
                                                              BaseSetLastNTError(3221226048LL);
                                                              *((_DWORD *)v490 + 14) = 1;
                                                              v610 = v480 + 1;
                                                              v581 = 0;
                                                              RtlLeaveCriticalSection(&pv);
                                                              goto LABEL_1748;
                                                            }
                                                          }
                                                          v581 = 0;
                                                          RtlLeaveCriticalSection(&pv);
                                                          *v492 = 259;
                                                          v500 = NtCopyFileChunk(
                                                                   *a2,
                                                                   hObject,
                                                                   *((HANDLE *)v490 + 4),
                                                                   (PIO_STATUS_BLOCK)(v490 + 40),
                                                                   *((_DWORD *)v490 + 6),
                                                                   (PLARGE_INTEGER)v490,
                                                                   (PLARGE_INTEGER)v490 + 1,
                                                                   0LL,
                                                                   0LL,
                                                                   0);
                                                          v554 = v500;
                                                          if ( v500 == -1073741807 )
                                                          {
                                                            *v492 = -1073741807;
                                                          }
                                                          else if ( v500 < 0 )
                                                          {
                                                            goto LABEL_1757;
                                                          }
                                                        }
                                                        goto LABEL_1736;
                                                      }
                                                    }
                                                    ++v487;
                                                  }
                                                }
                                                TickCount = v485;
                                                v504 = v313;
                                                v505 = *v604;
                                                v658 = *v604;
                                                v311 = a7;
                                                while ( 1 )
                                                {
                                                  LODWORD(EaBuffer) = GetTickCount();
                                                  RtlEnterCriticalSection(&pv);
                                                  v581 = 12366;
                                                  SourceOffset.QuadPart = v313;
                                                  DestOffset.QuadPart = v313;
                                                  if ( v505 > (__int64)(*v311 - v313) )
                                                  {
                                                    v505 = *(_DWORD *)v311 - v313;
                                                    v658 = v505;
                                                  }
                                                  if ( v556 )
                                                  {
                                                    *(_DWORD *)(v556 + 48) = 4;
                                                    EaListLength[0] = v505;
                                                    v554 = BasepCopySetContextAndCheckCallback(
                                                             v556,
                                                             v820,
                                                             *a2,
                                                             hObject,
                                                             *v311,
                                                             v313,
                                                             *(_QWORD *)EaListLength,
                                                             a5,
                                                             1);
                                                    if ( v554 == -1073741248 )
                                                      break;
                                                  }
                                                  v581 = 0;
                                                  RtlLeaveCriticalSection(&pv);
                                                  if ( v313 == *v311 )
                                                    goto LABEL_1796;
                                                  while ( 1 )
                                                  {
                                                    v506 = NtCopyFileChunk(
                                                             *a2,
                                                             hObject,
                                                             0LL,
                                                             &v611,
                                                             v505,
                                                             &SourceOffset,
                                                             &DestOffset,
                                                             0LL,
                                                             0LL,
                                                             0);
                                                    v507 = v506;
                                                    v554 = v506;
                                                    if ( v506 >= 0 )
                                                      break;
                                                    BaseSetLastNTError((unsigned int)v506);
                                                    if ( RtlNtStatusToDosError(v507) != 112 )
                                                      goto LABEL_1838;
                                                    v311 = a7;
                                                    if ( !v582
                                                      || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(
                                                                          v556,
                                                                          4,
                                                                          112,
                                                                          *a7,
                                                                          v313,
                                                                          v505) )
                                                    {
                                                      goto LABEL_1839;
                                                    }
                                                  }
                                                  v505 = v611.Information;
                                                  v658 = v611.Information;
                                                  Information_low = LODWORD(v611.Information);
                                                  v313 += LODWORD(v611.Information);
                                                  v567 = v313;
                                                  v659 = ++v459;
                                                  if ( (v459 & 3) == 0 && v313 || (v311 = a7, v313 == *a7) )
                                                  {
                                                    v509 = hObject;
                                                    if ( a5 )
                                                      v509 = a5;
                                                    v451 = NtFlushBuffersFile(v509, &v611);
                                                    v554 = v451;
                                                    if ( v451 < 0 )
                                                      goto LABEL_1613;
                                                    *(_QWORD *)v783 = v313;
                                                    SetFilePointer(v509, 0, 0LL, 0);
                                                    v510 = lpBuffer;
                                                    *((_QWORD *)lpBuffer + 5) = v313;
                                                    v511 = BasepChecksum(v510, 26LL);
                                                    v512 = lpBuffer;
                                                    *((_DWORD *)lpBuffer + 13) = v511;
                                                    OverlappedResult = WriteFile(v509, v512, 0x38u, &v742, 0LL);
                                                    if ( !OverlappedResult || v742 != 56 )
                                                      goto LABEL_1838;
                                                    v451 = NtFlushBuffersFile(v509, &v611);
                                                    v554 = v451;
                                                    if ( v451 < 0 )
                                                      goto LABEL_1613;
                                                    SetFilePointer(v509, v783[0], &v783[1], 0);
                                                    v311 = a7;
                                                  }
                                                  RtlEnterCriticalSection(&pv);
                                                  v581 = 12559;
                                                  if ( v556 )
                                                  {
                                                    v576 = v505;
                                                    *(_QWORD *)(v556 + 8) += Information_low;
                                                    EaListLength[0] = v576;
                                                    v554 = BasepCopySetContextAndCheckCallback(
                                                             v556,
                                                             v820,
                                                             *a2,
                                                             hObject,
                                                             *v311,
                                                             v313,
                                                             *(_QWORD *)EaListLength,
                                                             a5,
                                                             2);
                                                    if ( v554 == -1073741248 )
                                                    {
                                                      if ( *(_DWORD *)(v556 + 104) )
                                                        *(_DWORD *)(v556 + 104) = 0;
                                                      goto LABEL_1809;
                                                    }
                                                    ++*(_QWORD *)(v556 + 80);
                                                  }
                                                  v581 = 0;
                                                  RtlLeaveCriticalSection(&pv);
                                                  v478 = DesiredAccess;
                                                  if ( a20 && v313 < (__int64)*v311 && v313 > v504 )
                                                    BasepCopyThrottlingDelay(
                                                      v313 - v504,
                                                      v576,
                                                      TickCount,
                                                      (_DWORD)EaBuffer,
                                                      a20);
                                                }
                                                if ( *(_DWORD *)(v556 + 104) )
                                                  *(_DWORD *)(v556 + 104) = 0;
                                                OverlappedResult = 0;
LABEL_1809:
                                                BaseSetLastNTError(3221226048LL);
                                                v581 = 0;
                                                RtlLeaveCriticalSection(&pv);
                                                goto LABEL_1839;
                                              }
                                              v767 = a2;
                                              v768 = *(_QWORD *)(v556 + 136);
                                              v769 = hObject;
                                              v484 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &pv, 0LL);
                                              v728 = v484;
                                              if ( v484 )
                                              {
                                                TpSetWait(v484, *(HANDLE *)(v556 + 128), 0LL);
                                                goto LABEL_1716;
                                              }
LABEL_1347:
                                              v311 = a7;
                                              goto LABEL_1840;
                                            }
                                            if ( v459 && !v476 )
                                            {
                                              v400 = a5;
                                              if ( !a5
                                                && GetLastError() != 1112
                                                && !DesiredAccess
                                                && (*v571 & 0x4000) == 0 )
                                              {
                                                BaseMarkFileForDelete(hObject);
                                              }
                                              goto LABEL_1828;
                                            }
LABEL_1704:
                                            v477 = a7;
                                            goto LABEL_1705;
                                          }
                                          *((_DWORD *)v461 + 6) = 0;
                                          v466 = v576;
                                          v753 = v576;
                                          v467 = 0;
                                          while ( v466 )
                                          {
                                            v468 = 0x100000;
                                            if ( v466 < 0x100000 )
                                              v468 = v466;
                                            LODWORD(v461[3 * *((unsigned int *)v461 + 6) + 6]) = v468;
                                            v469 = v313 + (unsigned int)(*((_DWORD *)v461 + 6) << 20);
                                            v461[3 * *((unsigned int *)v461 + 6) + 4] = v469;
                                            v461[3 * *((unsigned int *)v461 + 6) + 5] = v469;
                                            v470 = *((unsigned int *)v461 + 6);
                                            v466 -= LODWORD(v461[3 * v470 + 6]);
                                            v753 = v466;
                                            v467 = v470 + 1;
                                            *((_DWORD *)v461 + 6) = v467;
                                          }
                                          if ( v556 )
                                          {
                                            *(_DWORD *)(v556 + 48) = 5;
                                            *(_QWORD *)(v556 + 56) = *v311;
                                            *(_QWORD *)(v556 + 64) = v313;
                                            *(_DWORD *)(v556 + 20) = 1;
                                            *(_DWORD *)(v556 + 24) = 1235;
                                            *(_QWORD *)(v556 + 32) = *a2;
                                            *(_QWORD *)(v556 + 40) = hObject;
                                            *(_QWORD *)(v556 + 72) = v576;
                                            *(_QWORD *)(v556 + 80) = *(_QWORD *)(v556 + 96);
                                            if ( v464 && !(unsigned int)BasepCopyFileCallback(1u, v556)
                                              || BasepIsCopyCancelled(v556) )
                                            {
                                              v400 = a5;
                                              if ( BasepIsCopyCancelled(v556) && !a5 )
                                                BaseMarkFileForDelete(hObject);
                                              OverlappedResult = 0;
                                              goto LABEL_1672;
                                            }
                                            v464 = 0;
                                            v628 = 0;
                                            v467 = *((_DWORD *)v461 + 6);
                                          }
                                          OverlappedResult = DeviceIoControl(
                                                               hObject,
                                                               v602 != 0 ? 1328152 : 1344540,
                                                               v461,
                                                               24 * v467 + 32,
                                                               &v830,
                                                               0xCu,
                                                               &v695,
                                                               &Overlapped);
                                          if ( !OverlappedResult && GetLastError() == 997 )
                                            OverlappedResult = GetOverlappedResult(hObject, &Overlapped, &v695, 1);
                                          if ( !OverlappedResult )
                                          {
                                            if ( GetLastError() == 87
                                              && !v463
                                              && (unsigned int)(HIDWORD(v830) - 0x10000) <= 0xF0000 )
                                            {
                                              v462 = HIDWORD(v830);
                                              v593 = HIDWORD(v830);
                                              v658 = HIDWORD(v830);
                                              v463 = 1;
                                              v696 = 1;
                                              continue;
                                            }
                                            if ( !OverlappedResult )
                                              goto LABEL_1692;
                                          }
                                          v471 = v576;
                                          v313 += v576;
                                          v567 = v313;
                                          v659 = ++v459;
                                          if ( DesiredAccess && ((v459 & 3) == 0 && v313 || v313 == *v311) )
                                          {
                                            v472 = hObject;
                                            if ( a5 )
                                              v472 = a5;
                                            v451 = NtFlushBuffersFile(v472, &v611);
                                            v554 = v451;
                                            if ( v451 < 0 )
                                              goto LABEL_1613;
                                            *(_QWORD *)v782 = v313;
                                            SetFilePointer(v472, 0, 0LL, 0);
                                            v473 = lpBuffer;
                                            *((_QWORD *)lpBuffer + 5) = v313;
                                            v474 = BasepChecksum(v473, 26LL);
                                            v475 = lpBuffer;
                                            *((_DWORD *)lpBuffer + 13) = v474;
                                            OverlappedResult = WriteFile(v472, v475, 0x38u, &v740, 0LL);
                                            if ( !OverlappedResult || v740 != 56 )
                                              goto LABEL_1838;
                                            v451 = NtFlushBuffersFile(v472, &v611);
                                            v554 = v451;
                                            if ( v451 < 0 )
                                              goto LABEL_1613;
                                            SetFilePointer(v472, v782[0], &v782[1], 0);
                                            v471 = v576;
                                            v311 = a7;
                                          }
                                          v462 = v593;
                                          if ( v556 )
                                          {
                                            *(_QWORD *)(v556 + 8) += v471;
                                            *(_QWORD *)(v556 + 56) = *v311;
                                            *(_QWORD *)(v556 + 64) = v313;
                                            *(_DWORD *)(v556 + 20) = 1;
                                            *(_DWORD *)(v556 + 24) = 1235;
                                            *(_QWORD *)(v556 + 32) = *a2;
                                            *(_QWORD *)(v556 + 40) = hObject;
                                            *(_QWORD *)(v556 + 72) = v576;
                                            if ( !(unsigned int)BasepCopyFileCallback(2u, v556)
                                              || BasepIsCopyCancelled(v556) )
                                            {
                                              v400 = a5;
                                              if ( BasepIsCopyCancelled(v556) && !a5 )
                                                BaseMarkFileForDelete(hObject);
LABEL_1672:
                                              BaseSetLastNTError(3221226048LL);
                                              goto LABEL_1827;
                                            }
                                            ++*(_QWORD *)(v556 + 96);
                                            v464 = 1;
                                            v628 = 1;
                                            v462 = v593;
                                          }
                                        }
                                      }
                                      break;
                                    }
                                    v440 = 0;
                                    v313 += v835;
                                    v567 = v313;
                                    v448 = ++v659;
                                    if ( DesiredAccess )
                                    {
                                      if ( (v448 & 3) == 0 && v313 || (v449 = a7, v313 == *a7) )
                                      {
                                        v450 = hObject;
                                        if ( a5 )
                                          v450 = a5;
                                        v451 = NtFlushBuffersFile(v450, &v611);
                                        v554 = v451;
                                        if ( v451 < 0 )
                                          goto LABEL_1613;
                                        *(_QWORD *)v727 = v313;
                                        v452 = v313;
                                        if ( v313 > (__int64)*a7 )
                                          v452 = *a7;
                                        *(_QWORD *)v727 = v452;
                                        SetFilePointer(v450, 0, 0LL, 0);
                                        v453 = lpBuffer;
                                        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)v727;
                                        v454 = BasepChecksum(v453, 26LL);
                                        v455 = lpBuffer;
                                        *((_DWORD *)lpBuffer + 13) = v454;
                                        OverlappedResult = WriteFile(v450, v455, 0x38u, &v737, 0LL);
                                        if ( !OverlappedResult || v737 != 56 )
                                          goto LABEL_1838;
                                        v451 = NtFlushBuffersFile(v450, &v611);
                                        v554 = v451;
                                        if ( v451 < 0 )
                                        {
LABEL_1613:
                                          BaseSetLastNTError((unsigned int)v451);
                                          goto LABEL_1838;
                                        }
                                        SetFilePointer(v450, v727[0], &v727[1], 0);
                                        goto LABEL_1597;
                                      }
                                    }
                                    else
                                    {
LABEL_1597:
                                      v449 = a7;
                                    }
                                    if ( v556 )
                                    {
                                      *(_DWORD *)(v556 + 48) = 4;
                                      *(_QWORD *)(v556 + 8) += v835;
                                      *(_QWORD *)(v556 + 64) = v313;
                                      *(_QWORD *)(v556 + 72) = v835;
                                      v456 = *v449 - Buffer;
                                      v457 = v556;
                                      if ( *(_QWORD *)(v556 + 72) > v456 )
                                      {
                                        *(_QWORD *)(v556 + 72) = v456;
                                        v457 = v556;
                                      }
                                      if ( !(unsigned int)BasepCopyFileCallback(2u, v457) || BasepIsCopyCancelled(v556) )
                                      {
                                        v400 = a5;
                                        if ( BasepIsCopyCancelled(v556) && !a5 )
                                          BaseMarkFileForDelete(hObject);
                                        BaseSetLastNTError(3221226048LL);
                                        if ( v313 <= (__int64)*v449 )
                                          goto LABEL_1838;
                                        v313 = *v449;
                                        v567 = *v449;
                                        goto LABEL_1390;
                                      }
                                      ++*(_QWORD *)(v556 + 96);
                                      v438 = 1;
                                      v628 = 1;
                                    }
                                    if ( a20 && v313 < (__int64)*v449 && v313 > (__int64)v618 )
                                      BasepCopyThrottlingDelay(
                                        v313 - (_DWORD)v618,
                                        v835,
                                        TickCount,
                                        (_DWORD)EaBuffer,
                                        a20);
                                    if ( v313 - (__int64)v640 >= v890 )
                                      goto LABEL_1623;
                                    goto LABEL_1565;
                                  }
                                }
                                v412 = v582;
                                goto LABEL_1447;
                              }
                            }
                          }
LABEL_1220:
                          v356 = hObject;
                        }
                        BaseMarkFileForDelete(v356);
                        v354 = (unsigned int)v355;
                        goto LABEL_1216;
                      }
                    }
                    BaseSetLastNTError((unsigned int)v347);
                    if ( (*v571 & 1) != 0 && v347 == -1073741771 )
                    {
                      v350 = 80;
                      goto LABEL_1157;
                    }
                    if ( v347 == -1073741638 )
                    {
                      v350 = 3;
                      if ( v634 != 92 )
                        v350 = 5;
LABEL_1157:
                      RtlSetLastWin32Error(v350);
LABEL_1158:
                      hObject = (HANDLE)-1LL;
                      goto LABEL_1089;
                    }
                    if ( *(char *)v571 < 0 && v347 == -1073741565 && (*v571 & 1) == 0 )
                    {
                      MFPlatformLittleEndian();
                      if ( (unsigned int)Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled() )
                      {
                        v351 = NtCreateFile(&hObject, 0x110000u, &v788, &v678, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
                      }
                      else
                      {
                        v675 = 0LL;
                        v676 = 0;
                        v351 = NtCreateFile(&hObject, 0x110000u, &v788, &v678, 0LL, 0x80u, 0, 1u, 0x1020u, &v674, 0x18u);
                      }
                      v554 = v351;
                      if ( v351 < 0 )
                      {
                        BaseSetLastNTError((unsigned int)v351);
                        goto LABEL_1158;
                      }
                      NtClose(hObject);
                      hObject = (HANDLE)-1LL;
LABEL_1126:
                      v332 = v559;
LABEL_1127:
                      v342 = v572;
                      goto LABEL_1128;
                    }
                    if ( GetLastError() == 32 || GetLastError() == 5 )
                    {
                      v342 = v572;
                      if ( (v572 & 3) != 3 )
                      {
                        v342 = 3;
                        goto LABEL_1175;
                      }
                      if ( (v330 & 0x10000) != 0 )
                      {
                        v330 &= ~0x10000u;
                        v563 = v330;
                        v591 = v330;
                        goto LABEL_1176;
                      }
                    }
                    if ( v640 && GetLastError() == 282 )
                    {
                      v691 = 1;
                      v640 = 0LL;
                      v780 = 0LL;
                      Information = 0;
                      v720 = 0;
                      v330 = v319;
                      v563 = v319;
                      v591 = v319;
                      goto LABEL_1182;
                    }
                    if ( (GetLastError() == 1314 || GetLastError() == 5) && (v330 & 0x1000000) != 0 )
                    {
                      v330 &= ~0x1000000u;
                      goto LABEL_1224;
                    }
                    if ( GetLastError() == 5 && (v330 & 0xC0000) != 0 )
                    {
                      if ( (v330 & 0x40000) != 0 )
                      {
                        v330 &= ~0x40000u;
                        goto LABEL_1191;
                      }
                      if ( (v330 & 0x80000) != 0 )
                      {
                        v591 = v330 & 0xFFF7FFFF;
                        v330 = v319 & 0x40000 | v330 & 0xFFF7FFFF;
LABEL_1191:
                        v563 = v330;
                        v591 = v330;
                      }
LABEL_1182:
                      v342 = 0;
LABEL_1175:
                      v572 = v342;
LABEL_1176:
                      v332 = v559;
LABEL_1128:
                      v331 = v557;
                      goto LABEL_1129;
                    }
                    v332 = v559;
                    if ( _bittest((const signed __int32 *)&v594, 0xEu) )
                    {
                      v332 = v559 & 0xFFFFBFFF;
                      v559 = v332;
                      v623 = v332;
                      v317 = v617;
                      CreateOptions = v617;
                      v592 = v617;
                      v330 = v319;
                      v563 = v319;
                      v591 = v319;
                      v342 = 0;
                      v572 = 0;
                      goto LABEL_1128;
                    }
                    v331 = v557;
                    if ( (v557 & 0x110) == 0x110 && (v559 & 0x100) != 0 )
                    {
                      v332 = v559 & 0xFFFFFEFF;
                      v559 = v332;
                      v623 = v332;
                      v591 = v319;
LABEL_1199:
                      v317 = v617;
                      v563 = v319;
                      v330 = v319;
                      v592 = v617;
                      CreateOptions = v617;
                      v342 = 0;
                      v572 = 0;
LABEL_1129:
                      v341 = v598;
                    }
                    else
                    {
                      if ( GetLastError() != 87 && GetLastError() != 183 )
                        goto LABEL_1206;
                      if ( (v331 & 0x10) == 0 )
                        goto LABEL_1158;
                      if ( v318 != 3 )
                      {
LABEL_1206:
                        if ( (v331 & 0x10) == 0 || ((unsigned __int8)v319 & (unsigned __int8)v330 & 2) == 0 )
                          goto LABEL_1158;
                        v319 &= ~2u;
                        v601 = v319;
                        v591 = v319;
                        v318 = TickCount;
                        v609 = TickCount;
                        goto LABEL_1199;
                      }
                      v318 = 1;
                      v609 = 1;
                      v332 = -1;
                      v559 = -1;
                      v623 = -1;
                      v317 = v617;
                      CreateOptions = v617;
                      v592 = v617;
                      v330 = v319;
                      v563 = v319;
                      v591 = v319;
                      v342 = 0;
                      v572 = 0;
                      v341 = v598;
                    }
                  }
                  if ( v349 == -1073741697 && v582 && v348 )
                    goto LABEL_1121;
                  v317 = CreateOptions;
                  FileInformationClassc = v348;
                  v330 = v563;
                  v347 = NtCreateFile(
                           &hObject,
                           v563,
                           &v788,
                           &v678,
                           FileInformationClassc,
                           v343,
                           v572,
                           v318,
                           CreateOptions,
                           &v674,
                           0x18u);
                  v554 = v347;
                  if ( v347 != -1073741697 || !v582 || !v598 )
                    goto LABEL_1143;
                  v341 = 0LL;
                  v598 = 0LL;
                  v614 = 1;
LABEL_1122:
                  v331 = v557;
                  v332 = v559;
                }
              }
              v336 = 6023;
              if ( v334 == 6023 )
              {
LABEL_1088:
                RtlSetLastWin32Error(v336);
                goto LABEL_1089;
              }
            }
            else
            {
              v335 = 50;
            }
            if ( v335 )
            {
              v717 = 0;
              if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
              {
                EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v717, 0LL);
                if ( !EncryptedFileVersion && (unsigned int)(v717 - 5) <= 1 || EncryptedFileVersion == 50 )
                {
                  v332 &= ~0x4000u;
                  v559 = v332;
                  v623 = v332;
                }
              }
              else
              {
                EncryptedFileVersion = 50;
              }
              v338 = EncryptedFileVersion;
              if ( !EncryptedFileVersion )
                v338 = v335;
              RtlSetLastWin32Error(v338);
              v331 = v557;
              goto LABEL_1103;
            }
            v331 = v557;
            goto LABEL_1102;
          }
          v317 |= 8u;
        }
        v592 = v317;
        CreateOptions = v317;
        goto LABEL_1033;
      }
      if ( v556 )
        *(_DWORD *)(v556 + 48) = 2;
      v322 = SourceString;
      inited = RtlInitUnicodeStringEx(&v811, SourceString);
      v554 = inited;
      if ( inited < 0 )
        goto LABEL_1055;
      v809.Length = 48;
      v809.RootDirectory = a5;
      v809.Attributes = 0;
      v809.ObjectName = &v811;
      *(_OWORD *)&v809.SecurityDescriptor = 0LL;
      v675 = 0LL;
      v676 = 0;
      v392 = *v571 & 1;
      v393 = v392 != 0 ? 2 : 5;
      v694 = v393;
      if ( v309 || (*v571 & 0x4000) != 0 )
      {
        v394 = lpBuffer;
        v393 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
        v694 = v393;
      }
      else
      {
        v394 = lpBuffer;
      }
      v395 = 268435460;
      v687 = 268435460;
      if ( v309 )
        v395 = 268435492;
      v687 = v395;
      v396 = 1074790400;
      v601 = 1074790400;
      if ( (*v571 & 0x180) != 0 )
      {
        v395 |= 0x4000u;
        v687 = v395;
      }
      if ( a14 )
      {
        if ( (v395 |= 0x200000u, v687 = v395, v396 = -1072693248, v601 = -1072693248, !v392)
          || !DesiredAccess && (*v571 & 0x4000) == 0
          || !v394[5] )
        {
          v393 = 3;
          v694 = 3;
        }
      }
      if ( v396 < 0 )
        v602 = 1;
      v397 = v598;
      if ( v602 )
      {
        v608 = 7;
        v399 = NtCreateFile(&hObject, v396, &v809, &v611, v598, 0, 7u, v393, v395, &v674, 0x18u);
      }
      else
      {
        LODWORD(EaBuffer) = v396 | 1;
        v608 = 7;
        v398 = NtCreateFile(&hObject, v396 | 1, &v809, &v611, v598, 0, 7u, v393, v395, &v674, 0x18u);
        v554 = v398;
        if ( v398 >= 0 )
        {
          v602 = 1;
          v396 = (int)EaBuffer;
          v601 = (int)EaBuffer;
          goto LABEL_1376;
        }
        v399 = NtCreateFile(&hObject, v396, &v809, &v611, v397, 0, 7u, v393, v395, &v674, 0x18u);
      }
      v554 = v399;
      v398 = v399;
LABEL_1376:
      if ( v398 >= 0 )
        goto LABEL_1398;
      BaseSetLastNTError((unsigned int)v398);
      if ( v398 == -1073741773 && (unsigned __int16)(v811.Buffer[1] - 1) <= 0x1Eu )
      {
        v353 = NtQueryVolumeInformationFile(a5, &v817, v864, 0x10u, FileFsAttributeInformation);
        if ( ((v353 + 0x80000000) & 0x80000000) == 0 && v353 != -2147483643 )
        {
          v554 = v353;
          goto LABEL_1215;
        }
        if ( (v864[0] & 0x10000) == 0 )
        {
          v554 = 0;
          v575 = 1;
          goto LABEL_1089;
        }
      }
      if ( v398 != -1073741790 )
      {
LABEL_1385:
        v354 = (unsigned int)v398;
        goto LABEL_1216;
      }
      v400 = a5;
      v401 = NtQueryInformationFile(a5, &v611, v820, 0x28u, FileBasicInformation);
      v554 = v401;
      if ( v401 < 0 )
      {
        v402 = (unsigned int)v401;
        goto LABEL_1388;
      }
      LODWORD(EaBuffer) = v821;
      if ( (v821 & 1) == 0 )
      {
LABEL_1389:
        v313 = v567;
        goto LABEL_1390;
      }
      memset(v820, 0, sizeof(v820));
      v821 = 128LL;
      NtSetInformationFile(a5, &v611, v820, 0x28u, FileBasicInformation);
      RestartScanb = v395;
      EaIndexb = v393;
      FileInformationClassb = v397;
      if ( !v602 )
      {
        v398 = NtCreateFile(&hObject, v396 | 1, &v809, &v611, v397, 0, 7u, v393, v395, &v674, 0x18u);
        v554 = v398;
        if ( v398 >= 0 )
        {
          v602 = 1;
          v601 = v396 | 1;
          goto LABEL_1397;
        }
        RestartScanb = v395;
        EaIndexb = v393;
        FileInformationClassb = v397;
      }
      v554 = NtCreateFile(
               &hObject,
               v396,
               &v809,
               &v611,
               FileInformationClassb,
               0,
               7u,
               EaIndexb,
               RestartScanb,
               &v674,
               0x18u);
      v398 = v554;
LABEL_1397:
      LODWORD(v821) = (_DWORD)EaBuffer;
      NtSetInformationFile(a5, &v611, v820, 0x28u, FileBasicInformation);
      if ( v398 < 0 )
        goto LABEL_1385;
LABEL_1398:
      v580 = 0;
      v614 = v594;
      v389 = 0x2000000;
      v593 = 0x1000000;
      v390 = v571;
      goto LABEL_1399;
    }
LABEL_1011:
    LODWORD(v821) = 0;
    goto LABEL_1012;
  }
  FileHandle = (HANDLE)-1LL;
  v664 = 0;
  v665 = 0;
  v679 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = 0LL;
  NumberOfBytesTransferred = 0;
  v577 = 0;
  v669 = 0LL;
  v564 = 0LL;
  v654 = 0;
  v626 = 0;
  v20 = *a12;
  v551 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v585 = 0;
  Wait = 0LL;
  v568 = 0;
  v574 = 0;
  v656 = 0;
  v645 = 0;
  v641 = 0;
  ii = 0;
  NtFileName = 0LL;
  v724 = 0LL;
  P = 0LL;
  v707 = 0;
  memset_0(v964, 0, 0x20AuLL);
  v647 = 0;
  v603 = 0;
  v596 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v700 = 0;
  BytesReturned = 0;
  *(_OWORD *)bAlertable = 0LL;
  v857 = 0LL;
  v756 = 0LL;
  OutBuffer = 0LL;
  v829 = 0;
  AllocationSize = 0LL;
  v705 = 0;
  v706 = 0;
  v620 = 0;
  v583 = *a8 & 0x11000;
  v714 = 0;
  v662 = 0LL;
  ActivityId = 0LL;
  *(_OWORD *)v840 = 0LL;
  v841 = 0;
  v650 = 0;
  v686 = 0;
  v703 = 0;
  v702 = 0;
  v663 = 0;
  v616 = 0;
  v672 = 1;
  v21 = *a8;
  v22 = *a8 & 0x4000000;
  v23 = v22 != 0;
  Information = v23;
  v582 = v21 & 0x8000000;
  lpMem = 0LL;
  v622 = 1;
  v24 = (v21 & 0x40000) == 0 && (__int64)*a7 >= 0x40000;
  v648 = v24;
  v594 = v24;
  if ( !v22 && a7 )
  {
    v25 = 0LL;
    if ( (__int64)*a7 >= 4096 )
      v25 = (LARGE_INTEGER *)a7;
    AllocationSize = v25;
  }
  *v604 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    v26 = NtCurrentTeb()->StaticUnicodeBuffer;
    v27 = v964;
    v28 = 4LL;
    do
    {
      *(_OWORD *)v27 = *(_OWORD *)v26;
      *((_OWORD *)v27 + 1) = *((_OWORD *)v26 + 1);
      *((_OWORD *)v27 + 2) = *((_OWORD *)v26 + 2);
      *((_OWORD *)v27 + 3) = *((_OWORD *)v26 + 3);
      *((_OWORD *)v27 + 4) = *((_OWORD *)v26 + 4);
      *((_OWORD *)v27 + 5) = *((_OWORD *)v26 + 5);
      *((_OWORD *)v27 + 6) = *((_OWORD *)v26 + 6);
      v27 += 128;
      *((_OWORD *)v27 - 1) = *((_OWORD *)v26 + 7);
      v26 += 64;
      --v28;
    }
    while ( v28 );
    *(_QWORD *)v27 = *(_QWORD *)v26;
    *((_WORD *)v27 + 4) = v26[4];
    Str = (wchar_t *)v964;
    v730 = (wchar_t *)v964;
  }
  if ( v20 )
  {
    *(_DWORD *)(v551 + 48) = 2;
    *(_QWORD *)(v551 + 56) = *a7;
    *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
    ++*(_DWORD *)(v551 + 16);
    *(_DWORD *)(v551 + 20) = 1;
    *(_DWORD *)(v551 + 24) = 1235;
    *(_QWORD *)(v551 + 32) = *a2;
    *(_QWORD *)(v551 + 40) = FileHandle;
    *(_QWORD *)(v551 + 80) = 0LL;
    *(_QWORD *)(v551 + 96) = 0LL;
  }
  v29 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v30 = 0;
  if ( v29 >= 0 )
    v30 = v819;
  v559 = v30;
  v646 = v30;
  v31 = a5;
  if ( (v30 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_26:
      LODWORD(v819) = 0;
      goto LABEL_27;
    }
    BasepBaseCopyStreamStartActivity((int)&ActivityId);
    v31 = 0LL;
  }
  if ( v31 )
    goto LABEL_26;
  if ( v29 < 0 )
    goto LABEL_1010;
LABEL_27:
  v32 = *v571;
  if ( (*v571 & 2) != 0 )
  {
    v33 = 1;
    CreateOptions = 1;
    v584 = 1;
    if ( (v30 & 0x10) == 0 )
      goto LABEL_31;
    *v571 = v32 & 0xFFFFFFFD;
    *(_WORD *)lpBuffer = 19139;
  }
  v33 = 0;
  v584 = 0;
  CreateOptions = 0;
LABEL_31:
  v621 = v33;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    if ( v551 )
      *(_DWORD *)(v551 + 48) = 2;
    v99 = SourceString;
    v112 = RtlInitUnicodeStringEx(&v810, SourceString);
    v558 = v112;
    if ( v112 < 0 )
    {
      BaseSetLastNTError((unsigned int)v112);
      v37 = a2;
      goto LABEL_361;
    }
    v808.Length = 48;
    v808.RootDirectory = a5;
    v808.Attributes = 0;
    v808.ObjectName = &v810;
    *(_OWORD *)&v808.SecurityDescriptor = 0LL;
    v113 = *v571 & 1;
    v114 = v113 != 0 ? 2 : 5;
    v711 = v114;
    if ( v33 || (*v571 & 0x4000) != 0 )
    {
      v115 = lpBuffer;
      v114 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v711 = v114;
    }
    else
    {
      v115 = lpBuffer;
    }
    v116 = 36;
    v710 = 36;
    v117 = 1074790400;
    v599 = 1074790400;
    if ( (*v571 & 0x180) != 0 )
      v116 = 16420;
    v710 = v116;
    if ( a14 )
    {
      if ( (v116 |= 0x200000u, v710 = v116, v117 = -1072693248, v599 = -1072693248, !v113)
        || !CreateOptions && (*v571 & 0x4000) == 0
        || !v115[5] )
      {
        v114 = 3;
        v711 = 3;
      }
    }
    if ( v117 < 0 )
      v603 = 1;
    v118 = AllocationSize;
    RestartScan = v116;
    EaIndex = v114;
    FileInformationClass = AllocationSize;
    if ( !v603 )
    {
      TickCount = v117 | 1;
      v119 = NtCreateFile(&FileHandle, v117 | 1, &v808, &IoStatusBlock, AllocationSize, 0, 7u, v114, v116, 0LL, 0);
      v558 = v119;
      if ( v119 >= 0 )
      {
        v603 = 1;
        v117 = TickCount;
        v599 = TickCount;
        goto LABEL_381;
      }
      RestartScan = v116;
      EaIndex = v114;
      FileInformationClass = v118;
    }
    v558 = NtCreateFile(
             &FileHandle,
             v117,
             &v808,
             &IoStatusBlock,
             FileInformationClass,
             0,
             7u,
             EaIndex,
             RestartScan,
             0LL,
             0);
    v119 = v558;
LABEL_381:
    if ( v119 >= 0 )
    {
LABEL_406:
      v583 = 0;
      v664 = 1;
      v124 = Information;
      v38 = Information;
      v563 = Information;
      v110 = v571;
      if ( a14 )
      {
        if ( (*(_BYTE *)v571 & 1) == 0
          || !CreateOptions && (*v571 & 0x4000) == 0
          || (v563 = Information, !*((_QWORD *)lpBuffer + 5)) )
        {
          SetFilePointer(FileHandle, 0, 0LL, 0);
          v38 = v124;
          v563 = v124;
        }
      }
      v593 = 0x1000000;
      goto LABEL_413;
    }
    BaseSetLastNTError((unsigned int)v119);
    if ( v119 == -1073741773 && (unsigned __int16)(v810.Buffer[1] - 1) <= 0x1Eu )
    {
      v47 = NtQueryVolumeInformationFile(a5, &v816, v865, 0x10u, FileFsAttributeInformation);
      if ( ((v47 + 0x80000000) & 0x80000000) == 0 && v47 != -2147483643 )
      {
        v558 = v47;
LABEL_70:
        v48 = (unsigned int)v47;
LABEL_71:
        BaseSetLastNTError(v48);
        goto LABEL_908;
      }
      if ( (v865[0] & 0x10000) == 0 )
      {
        v558 = 0;
        goto LABEL_907;
      }
    }
    if ( v119 != -1073741790 )
    {
      v48 = (unsigned int)v119;
      goto LABEL_71;
    }
    v120 = NtQueryInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v558 = v120;
    if ( v120 < 0 )
    {
      BaseSetLastNTError((unsigned int)v120);
LABEL_393:
      v121 = a5;
      goto LABEL_394;
    }
    TickCount = v819;
    if ( (v819 & 1) == 0 )
      goto LABEL_393;
    memset(FileInformation, 0, sizeof(FileInformation));
    v819 = 128LL;
    NtSetInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    RestartScana = v116;
    EaIndexa = v114;
    FileInformationClassa = v118;
    if ( !v603 )
    {
      v122 = NtCreateFile(&FileHandle, v117 | 1, &v808, &IoStatusBlock, v118, 0, 7u, v114, v116, 0LL, 0);
      v558 = v122;
      if ( v122 >= 0 )
      {
        v603 = 1;
        v599 = v117 | 1;
        goto LABEL_403;
      }
      RestartScana = v116;
      EaIndexa = v114;
      FileInformationClassa = v118;
    }
    v558 = NtCreateFile(
             &FileHandle,
             v117,
             &v808,
             &IoStatusBlock,
             FileInformationClassa,
             0,
             7u,
             EaIndexa,
             RestartScana,
             0LL,
             0);
    v122 = v558;
LABEL_403:
    LODWORD(v819) = TickCount;
    v121 = a5;
    NtSetInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v122 < 0 )
    {
      v123 = (unsigned int)v122;
      goto LABEL_405;
    }
    goto LABEL_406;
  }
  v587 = 0;
  v776 = 0LL;
  v704 = 0;
  v34 = v571;
  if ( v33 || (*v571 & 0x4000) != 0 )
  {
    v35 = a7;
    v36 = BasepOpenRestartableFile(
            (unsigned int)*a2,
            (_DWORD)SourceString,
            (unsigned int)&FileHandle,
            (unsigned int)&v583,
            *v571,
            (__int64)lpBuffer,
            (__int64)a7,
            (__int64)a12,
            v819,
            a14,
            (__int64)&v620);
    v568 = v36;
    if ( v36 == 2 )
    {
      v37 = a2;
      if ( (unsigned int)BasepRemoteFile(*a2) )
        *v604 = 61440;
      v574 = 2;
      goto LABEL_910;
    }
    if ( !v36 )
      goto LABEL_458;
    v34 = v571;
  }
  v38 = v23;
  v563 = v23;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v593 = 0x1000000;
    v37 = a2;
    goto LABEL_348;
  }
  v39 = *v34;
  v40 = *v34 & 0xFFFFBFFF;
  *v34 = v40;
  v41 = dword_18033A478;
  if ( v33 )
    v41 = 32;
  dword_18033A478 = v41;
  v587 = 0;
  if ( (v559 & 0x10) != 0 )
  {
    v42 = 16417;
  }
  else
  {
    v42 = v41 | 0x44;
    v587 = v42;
    if ( (v40 & 0x11000) == 0 )
      goto LABEL_48;
    v42 |= 8u;
  }
  v587 = v42;
LABEL_48:
  if ( (v39 & 0x140) != 0 )
  {
    v42 |= 0x4000u;
    v587 = v42;
  }
  if ( (v559 & 0x10) != 0 )
    v43 = !(v39 & 1) + 2;
  else
    v43 = (v39 & 1) != 0 ? 2 : 5;
  CreateDisposition = v43;
  v44 = -1072627584;
  v599 = -1072627584;
  if ( (v39 & 0x2000000) == 0 )
    v44 = -1072365440;
  v599 = v44;
  if ( (v559 & 0x10) != 0 )
  {
    v44 = v44 & 0xBFFFFEEC | 0x113;
    v599 = v44;
  }
  v45 = v603;
  if ( (v39 & 0x2010) != 0 )
    v45 = 1;
  v603 = v45;
  if ( (v39 & 0x2040) != 0 )
  {
    v44 |= 0x80000u;
    v599 = v44;
  }
  if ( (v39 & 0x2020) != 0 )
  {
    v593 = 0x1000000;
    if ( (v668 & 0x1000000) != 0 )
    {
      v44 |= 0x1000000u;
      v599 = v44;
    }
  }
  else
  {
    v593 = 0x1000000;
  }
  v619 = -1;
  v46 = -1;
  if ( (v39 & 0x800000) != 0 )
    v46 = -16385;
  v557 = v46;
  v619 = v46;
  if ( a14 )
  {
    v42 |= 0x200000u;
    v587 = v42;
    v605 = v44 & 0x7FFEFFFF | 0x80000000;
    v44 = v605;
    v599 = v605;
    v43 = !(v39 & 1) + 2;
    CreateDisposition = v43;
    v603 = 1;
  }
  v617 = v42;
  v615 = v43;
  v47 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v558 = v47;
  if ( v47 < 0 )
    goto LABEL_70;
  v634 = SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v49 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v49 < 0 )
  {
    if ( v49 == -1073741801 || v49 == -1073741670 )
    {
LABEL_77:
      BaseSetLastNTError((unsigned int)v49);
      goto LABEL_78;
    }
    v50 = 3;
LABEL_76:
    RtlSetLastWin32Error(v50);
LABEL_78:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_908;
  }
  v640 = NtFileName.Buffer;
  v724 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v826 = 1;
  v825[1] = 2;
  v827 = 1;
  v825[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v825;
  EaBuffer = 0LL;
  P = 0LL;
  EaLength = 0;
  Length = 0;
  v558 = NtQueryInformationFile(*a2, &v680, &v731, 4u, FileEaInformation);
  if ( v558 >= 0 && (v51 = v731) != 0 )
  {
    Length = v731;
    v37 = a2;
    do
    {
      Length = 2 * v51;
      v52 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v51);
      EaBuffer = v52;
      P = v52;
      if ( !v52 )
        goto LABEL_88;
      v51 = Length;
      v53 = NtQueryEaFile(*a2, &v680, v52, Length, 0, 0LL, 0, 0LL, 1u);
      v558 = v53;
      if ( v53 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        EaBuffer = 0LL;
        P = 0LL;
        v680.Information = 0LL;
        v51 = Length;
        v53 = v558;
      }
    }
    while ( v53 == -2147483643 || v53 == -1073741789 );
    EaLength = v680.Information;
    Length = v680.Information;
    v640 = v724;
    v54 = v646;
    CreateOptions = v584;
    v43 = CreateDisposition;
    v44 = v599;
    v557 = v619;
  }
  else
  {
    v54 = v559;
  }
  v56 = v44;
  DesiredAccess = v44;
  v590 = v44;
  ShareAccess = 0;
  v776 = EaBuffer;
  v704 = EaLength;
  v57 = v54 & 0xFFFFEFFF;
  v559 = v57;
  v646 = v57;
  TickCount = v57;
  v58 = v557;
  if ( (v57 & 0x4010) == 0x4000 && (v557 & 0x4000) != 0 && (v43 == 2 || v43 == 5) )
  {
    v59 = BasepCreateDispositionToWin32(v43, &v755);
    v558 = v59;
    if ( v59 < 0 )
    {
      BaseSetLastNTError((unsigned int)v59);
      goto LABEL_103;
    }
    v58 &= ~1u;
    v557 = v58;
    v619 = v58;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v60 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v755, v57 & v58 & 0x5AFFB7, 0LL);
      v61 = v60;
      if ( v60 == 6007 )
      {
        if ( (*v571 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v559, ii, 0);
        else
          v650 = 1;
        goto LABEL_101;
      }
      v64 = 6023;
      if ( v60 == 6023 )
      {
LABEL_110:
        RtlSetLastWin32Error(v64);
        goto LABEL_908;
      }
    }
    else
    {
      v61 = 50;
    }
    if ( v61 )
    {
      v701 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        v65 = EfsClientGetEncryptedFileVersion(Str, &v701, 0LL);
        if ( !v65 && (unsigned int)(v701 - 5) <= 1 || v65 == 50 )
        {
          v58 &= ~0x4000u;
          v557 = v58;
          v619 = v58;
        }
      }
      else
      {
        v65 = 50;
      }
      v62 = v65;
      if ( !v65 )
        v62 = v61;
      goto LABEL_102;
    }
LABEL_101:
    v43 = 1;
    CreateDisposition = 1;
    v62 = 0;
LABEL_102:
    RtlSetLastWin32Error(v62);
  }
LABEL_103:
  if ( !v650 )
  {
    v63 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && EdpGetEdpEnforcementLevel() >= 0 && v702;
    v703 = v63;
    if ( v63 )
    {
      if ( v43 == 5 )
      {
        v663 = 1;
        v616 = 5;
        v43 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v66 = v672;
        if ( v43 == 2 )
          v66 = 0;
        v672 = v66;
      }
    }
  }
  v563 = Information;
  v649 = Information;
  v608 = v705;
  Information = v706;
  v67 = AllocationSize;
LABEL_129:
  v68 = ShareAccess;
  v69 = v559;
  while ( 1 )
  {
    if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v83 = v557;
      v78 = v608;
      goto LABEL_271;
    }
    v583 = (v42 >> 3) & 1;
    v605 = v69 & v58;
    v70 = v69 & v58 & 0x5AFFB7;
    v56 |= 1u;
    v71 = NtCreateFile(&FileHandle, v56, &ObjectAttributes, &v680, v67, v70, v68, v43, v42, EaBuffer, EaLength);
    v72 = v71;
    v558 = v71;
    if ( v71 == -1073741697 && v582 && AllocationSize )
    {
LABEL_134:
      v67 = 0LL;
      AllocationSize = 0LL;
      v563 = 1;
      v649 = 1;
      v56 = DesiredAccess;
      goto LABEL_135;
    }
    if ( v663 && v71 == -1073741772 )
    {
      v672 = 0;
      v663 = 0;
      v43 = v616;
      CreateDisposition = v616;
      v56 = DesiredAccess;
      goto LABEL_139;
    }
    if ( v71 >= 0 )
      goto LABEL_146;
    if ( v603 )
    {
      v56 = DesiredAccess;
      goto LABEL_155;
    }
    DesiredAccess &= ~0x80000000;
    v590 = DesiredAccess;
    v56 = DesiredAccess | 1;
    v73 = NtCreateFile(
            &FileHandle,
            DesiredAccess | 1,
            &ObjectAttributes,
            &v680,
            AllocationSize,
            v70,
            ShareAccess,
            v43,
            v42,
            EaBuffer,
            EaLength);
    v72 = v73;
    v558 = v73;
    if ( v73 < 0 )
    {
      if ( v73 == -1073741697 && v582 && AllocationSize )
        goto LABEL_134;
      v56 = DesiredAccess;
      v72 = NtCreateFile(
              &FileHandle,
              DesiredAccess,
              &ObjectAttributes,
              &v680,
              AllocationSize,
              v70,
              ShareAccess,
              v43,
              v42,
              EaBuffer,
              EaLength);
      v558 = v72;
      if ( v72 == -1073741697 && v582 && AllocationSize )
      {
        v67 = 0LL;
        AllocationSize = 0LL;
        v563 = 1;
        v649 = 1;
LABEL_135:
        v58 = v557;
        goto LABEL_129;
      }
    }
    else
    {
LABEL_146:
      v603 = 1;
      DesiredAccess = v56;
      v590 = v56;
    }
LABEL_155:
    if ( v72 >= 0 )
    {
      if ( v703 )
      {
        BasepGetEdpFileCopyAction(
          (unsigned int)*a2,
          (_DWORD)Str,
          v559,
          (_DWORD)FileHandle,
          (__int64)v640,
          *v571,
          (__int64)&lpMem,
          (__int64)&v650,
          (__int64)&v686,
          (unsigned int)&ActivityId);
        if ( v650 == 2 )
        {
          if ( !v672 )
          {
            if ( (v56 & 0x10000) != 0
              || (NtClose(FileHandle),
                  FileHandle = (HANDLE)-1LL,
                  v558 = NtCreateFile(
                           &FileHandle,
                           v56 | 0x10000,
                           &ObjectAttributes,
                           &v680,
                           0LL,
                           v70,
                           ShareAccess,
                           1u,
                           v42,
                           0LL,
                           0),
                  v558 >= 0) )
            {
              BaseMarkFileForDelete(FileHandle);
            }
          }
          v64 = 356;
          goto LABEL_110;
        }
        if ( v663 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v43 = v616;
          CreateDisposition = v616;
          v72 = NtCreateFile(
                  &FileHandle,
                  v56,
                  &ObjectAttributes,
                  &v680,
                  AllocationSize,
                  v70,
                  ShareAccess,
                  v616,
                  v42,
                  EaBuffer,
                  EaLength);
          v558 = v72;
        }
      }
      if ( v72 >= 0 )
        break;
    }
    BaseSetLastNTError((unsigned int)v72);
    if ( (*v571 & 1) != 0 && v72 == -1073741771 )
    {
      v50 = 80;
      goto LABEL_76;
    }
    if ( v72 == -1073741638 )
    {
      v50 = 3;
      if ( v634 != 92 )
        v50 = 5;
      goto LABEL_76;
    }
    if ( *(char *)v571 < 0 && v72 == -1073741565 && (*v571 & 1) == 0 )
    {
      v49 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v680, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
      v558 = v49;
      if ( v49 < 0 )
        goto LABEL_77;
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
LABEL_139:
      v58 = v557;
LABEL_140:
      v68 = ShareAccess;
LABEL_141:
      v69 = v559;
      goto LABEL_142;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v68 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v68 = 3;
        goto LABEL_181;
      }
      if ( (v56 & 0x10000) != 0 )
      {
        v56 &= ~0x10000u;
        DesiredAccess = v56;
        v590 = v56;
        goto LABEL_182;
      }
    }
    if ( EaBuffer && GetLastError() == 282 )
    {
      v707 = 1;
      EaBuffer = 0LL;
      v776 = 0LL;
      EaLength = 0;
      v704 = 0;
      v56 = v44;
      DesiredAccess = v44;
      v590 = v44;
      goto LABEL_188;
    }
    if ( (GetLastError() == 1314 || GetLastError() == 5) && (v56 & 0x1000000) != 0 )
    {
      v56 &= ~0x1000000u;
LABEL_228:
      DesiredAccess = v56;
      v590 = v56;
      goto LABEL_139;
    }
    if ( GetLastError() == 5 && (v56 & 0xC0000) != 0 )
    {
      if ( (v56 & 0x40000) != 0 )
      {
        v56 &= ~0x40000u;
        goto LABEL_197;
      }
      if ( (v56 & 0x80000) != 0 )
      {
        v590 = v56 & 0xFFF7FFFF;
        v56 = v44 & 0x40000 | v56 & 0xFFF7FFFF;
LABEL_197:
        DesiredAccess = v56;
        v590 = v56;
      }
LABEL_188:
      v68 = 0;
LABEL_181:
      ShareAccess = v68;
LABEL_182:
      v58 = v557;
      goto LABEL_141;
    }
    v58 = v557;
    if ( _bittest(&v605, 0xEu) )
    {
      v58 = v557 & 0xFFFFBFFF;
      v557 = v58;
      v619 = v58;
      v42 = v617;
      v587 = v617;
      v56 = v44;
      DesiredAccess = v44;
      v590 = v44;
      v68 = 0;
      ShareAccess = 0;
      goto LABEL_141;
    }
    v69 = v559;
    if ( (v559 & 0x110) == 0x110 && (v557 & 0x100) != 0 )
    {
      v58 = v557 & 0xFFFFFEFF;
      v557 = v58;
      v619 = v58;
      v590 = v44;
LABEL_205:
      v42 = v617;
      DesiredAccess = v44;
      v56 = v44;
      v587 = v617;
      v68 = 0;
      ShareAccess = 0;
LABEL_142:
      v67 = AllocationSize;
    }
    else
    {
      if ( GetLastError() != 87 && GetLastError() != 183 )
        goto LABEL_212;
      if ( (v69 & 0x10) == 0 )
        goto LABEL_78;
      if ( v43 != 3 )
      {
LABEL_212:
        if ( (v69 & 0x10) == 0 || ((unsigned __int8)v44 & (unsigned __int8)v56 & 2) == 0 )
          goto LABEL_78;
        v44 &= ~2u;
        v599 = v44;
        v590 = v44;
        v43 = v615;
        CreateDisposition = v615;
        goto LABEL_205;
      }
      v43 = 1;
      CreateDisposition = 1;
      v58 = -1;
      v557 = -1;
      v619 = -1;
      v42 = v617;
      v587 = v617;
      v56 = v44;
      DesiredAccess = v44;
      v590 = v44;
      v68 = 0;
      ShareAccess = 0;
      v67 = AllocationSize;
    }
  }
  v74 = v559 & 0x10;
  if ( (v559 & 0x10) != 0 && v43 == 1 && (v56 & 2) != 0 && (v42 & 1) != 0 )
  {
    v42 &= ~1u;
    v587 = v42;
    NtClose(FileHandle);
    v75 = AllocationSize;
    v558 = NtCreateFile(
             &FileHandle,
             v56,
             &ObjectAttributes,
             &v680,
             AllocationSize,
             v70,
             ShareAccess,
             1u,
             v42,
             EaBuffer,
             EaLength);
    if ( v558 < 0 )
    {
      v42 |= 1u;
      v587 = v42;
      v47 = NtCreateFile(&FileHandle, v56, &ObjectAttributes, &v680, v75, v70, ShareAccess, 1u, v42, EaBuffer, EaLength);
      v558 = v47;
      if ( v47 < 0 )
      {
        FileHandle = (HANDLE)-1LL;
        goto LABEL_70;
      }
    }
  }
  else if ( (v559 & 0x10) != 0 && v43 == 3 )
  {
    v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v870, 0x28u, FileBasicInformation);
    v558 = v76;
    if ( v76 < 0 )
      goto LABEL_224;
    if ( (v870[32] & 0x10) == 0 )
    {
      BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v43 = 2;
      CreateDisposition = 2;
      v56 &= ~2u;
      goto LABEL_228;
    }
  }
  v76 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  v558 = v76;
  if ( v76 < 0 )
    goto LABEL_224;
  if ( (v792 & 0x10) == 0 || (v792 & 0x1000) != 0 )
  {
    v78 = 0;
    v608 = 0;
  }
  else
  {
    v78 = 1;
    v608 = 1;
  }
  v705 = v78;
  v79 = v792 & 0x10000;
  if ( v78 && (__int64)*a7 > 0x800000 )
    v80 = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
  else
    v80 = 0;
  v620 = v80;
  if ( v79 )
  {
    v81 = BasepAllowProduceDirtyPagesOnCsvFs(*a7);
    v82 = Information;
    if ( !v81 )
      v82 = 1;
    Information = v82;
    v706 = v82;
    v80 = v620;
  }
  else
  {
    v82 = Information;
  }
  if ( v621 || (v42 & 8) != 0 )
    goto LABEL_253;
  v664 = v78 == 0;
  if ( v78 )
  {
    if ( (v42 & 0x20) == 0 )
      goto LABEL_249;
LABEL_258:
    if ( (v605 & 1) != 0 )
    {
      v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v860, 0x28u, FileBasicInformation);
      v558 = v76;
      if ( v76 < 0 )
        goto LABEL_224;
      v861 &= ~1u;
      v861 |= 0x80u;
      v76 = NtSetInformationFile(FileHandle, &IoStatusBlock, v860, 0x28u, FileBasicInformation);
      v558 = v76;
      if ( v76 < 0 )
        goto LABEL_224;
      v58 = v557 & 0xFFFFFFFE;
      v557 = v58;
      v619 = v58;
    }
    else
    {
      v58 = v557;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( v620 || Information )
    {
      v42 |= 8u;
      v587 = v42;
    }
    v43 = v74 != 0 ? 1 : 3;
    CreateDisposition = v43;
    if ( v608 )
    {
      v42 &= ~0x20u;
      dword_18033A478 = 0;
    }
    else
    {
      v42 |= 0x20u;
      dword_18033A478 = 32;
    }
    v587 = v42;
    goto LABEL_140;
  }
  if ( (v42 & 0x20) == 0 )
    goto LABEL_258;
LABEL_249:
  if ( v80 || v82 )
    goto LABEL_258;
  if ( v78 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_253:
  v69 = v559;
  v83 = v557;
  if ( (v559 & 1) == 0 || (v557 & 1) != 0 )
    goto LABEL_271;
  v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v866, 0x28u, FileBasicInformation);
  v558 = v76;
  v77 = FileHandle;
  if ( v76 < 0 )
  {
LABEL_225:
    BaseMarkFileForDelete(v77);
    v48 = (unsigned int)v76;
    goto LABEL_71;
  }
  v867 |= 1u;
  v76 = NtSetInformationFile(FileHandle, &IoStatusBlock, v866, 0x28u, FileBasicInformation);
  v558 = v76;
  if ( v76 < 0 )
    goto LABEL_224;
LABEL_271:
  if ( v707 && (*(_BYTE *)v571 & 0x10) != 0 )
  {
    v84 = v551;
    if ( v551 )
    {
      *(_DWORD *)(v551 + 20) = 1;
      *(_DWORD *)(v551 + 24) = 282;
      *(_QWORD *)(v551 + 64) = 0LL;
      *(_QWORD *)(v551 + 32) = *a2;
      *(_QWORD *)(v551 + 40) = -1LL;
      v84 = v551;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v84) )
    {
      if ( BasepIsCopyCancelled(v551) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_78;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    v85 = CreateEventW(0LL, 0, 0, 0LL);
    v86 = v85;
    if ( !v85 )
      goto LABEL_908;
    v87 = CopyReparsePoint(*a2, FileHandle, v85);
    CloseHandle(v86);
    if ( !v87 )
    {
      if ( (*(_BYTE *)v571 & 1) != 0 )
      {
        v635[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v635, 1u, FileDispositionInformation);
      }
      v88 = v562;
      *v562 = FileHandle;
      v35 = a7;
      v37 = a2;
      goto LABEL_911;
    }
    v69 = v559;
  }
  v89 = v618;
  *v618 = 0;
  ii = 0;
  memset_0(v892, 0, 0x218uLL);
  memset_0(v894, 0, 0x218uLL);
  v558 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v894, 0x218u, FileFsAttributeInformation);
  if ( v558 >= 0 )
    *v89 = v894[0];
  v558 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v850, 0x28u, FileBasicInformation);
  v90 = ii;
  if ( v558 >= 0 )
    v90 = v851;
  ii = v90;
  v76 = NtQueryVolumeInformationFile(*a2, &IoStatusBlock, v892, 0x218u, FileFsAttributeInformation);
  v558 = v76;
  if ( v76 < 0 )
  {
LABEL_224:
    v77 = FileHandle;
    goto LABEL_225;
  }
  v714 = 1;
  if ( (v892[0] & 8) != 0 && SecurityInfo )
  {
    v708 = 0;
    v91 = v618;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Str,
                          *a2,
                          v668,
                          (__int64)SourceString,
                          FileHandle,
                          v56,
                          SecurityInfo,
                          v551,
                          *v618,
                          &v708,
                          0) )
    {
      if ( v708 )
      {
        BaseMarkFileForDelete(FileHandle);
        if ( v551 )
        {
          v92 = *(_DWORD **)(v551 + 112);
          if ( v92 )
            *v92 = 1;
        }
      }
LABEL_908:
      v37 = a2;
      goto LABEL_909;
    }
  }
  else
  {
    v91 = v618;
  }
  if ( (*v571 & 0x10) == 0 )
  {
    RestartScanc = v83;
    EaListLengtha = v42;
    v99 = SourceString;
    v37 = a2;
    v568 = BasepCopyEncryptionIfNeeded(
             (__int64)*a2,
             (__int64)SourceString,
             &FileHandle,
             &ObjectAttributes,
             v56,
             ShareAccess,
             EaListLengtha,
             v69,
             RestartScanc,
             &ii,
             *v91,
             *v571,
             v650,
             (__int64)lpMem,
             v686,
             &v551,
             v78,
             (__int64)&ActivityId);
    if ( v568 )
      goto LABEL_311;
LABEL_361:
    v35 = a7;
    v88 = v562;
    goto LABEL_912;
  }
  v709 = 0;
  v93 = ii;
  v94 = CreateEventA(0LL, 0, 0, 0LL);
  v95 = 0;
  v709 = 0;
  v96 = (v93 & 0x800) != 0;
  v97 = DesiredAccess;
  while ( v95 < 2 )
  {
    if ( v96 )
    {
      v96 = 0;
      v98 = BasepCopyCompression(*a2, FileHandle, (unsigned int)v559, (unsigned int)ii, *v618, *v571, v94, &v551);
    }
    else
    {
      v96 = 1;
      v98 = BasepCopyEncryptionIfNeeded(
              (__int64)*a2,
              (__int64)SourceString,
              &FileHandle,
              &ObjectAttributes,
              v97,
              ShareAccess,
              v42,
              v559,
              v83,
              &ii,
              *v618,
              *v571,
              v650,
              (__int64)lpMem,
              v686,
              &v551,
              v608,
              (__int64)&ActivityId);
    }
    v568 = v98;
    if ( !v98 )
    {
      CloseHandle(v94);
      goto LABEL_908;
    }
    v709 = ++v95;
  }
  CloseHandle(v94);
  v37 = a2;
LABEL_311:
  v100 = CreateEventA(0LL, 0, 0, 0LL);
  v30 = v559;
  BasepCopyIntegrity(*v37, FileHandle, v559, ii, *v618, v100);
  CloseHandle(v100);
  v101 = v30 & 0x10;
  if ( (v30 & 0x10) == 0 || (*v571 & 0x200) == 0 )
    goto LABEL_329;
  v102 = 4096;
  v754 = 4096;
  while ( 2 )
  {
    v103 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v102);
    v104 = v103;
    if ( !v103 )
      goto LABEL_88;
    v105 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v103, v102, FileStreamInformation);
    v558 = v105;
    if ( v105 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
      v102 *= 2;
      v754 = v102;
      goto LABEL_319;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
LABEL_319:
      v105 = v558;
      v104 = 0LL;
    }
    if ( v105 == -2147483643 || v105 == -1073741789 )
      continue;
    break;
  }
  if ( !v104 )
    goto LABEL_328;
  v106 = v104;
  for ( n = v104; ; n = v106 )
  {
    v797[0] = *((_WORD *)v106 + 2);
    v797[1] = v797[0];
    v798 = v106 + 6;
    v813.Length = 48;
    v813.RootDirectory = FileHandle;
    v813.Attributes = 64;
    v813.ObjectName = (PUNICODE_STRING)v797;
    *(_OWORD *)&v813.SecurityDescriptor = 0LL;
    v558 = NtCreateFile(&Handle, 0x110000u, &v813, &v680, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v558 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
      BaseMarkFileForDelete(FileHandle);
      v55 = (unsigned int)v558;
      goto LABEL_89;
    }
    NtClose(Handle);
    if ( !*v106 )
      break;
    v106 = (unsigned int *)((char *)v106 + *v106);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
LABEL_328:
  v563 = v649;
  v30 = v646;
  CreateOptions = v584;
LABEL_329:
  if ( v30 != ii && v101 )
  {
    v107 = TickCount & 0xFFFF0000;
    goto LABEL_335;
  }
  v107 = v30 & 0xFFFF0000;
  if ( (v30 & 0xFFFF0000) != 0 && v107 != (ii & 0xFFFF0000) )
  {
LABEL_335:
    if ( v101 )
      v108 = v30 | ii;
    else
      v108 = v107 | ii;
    for ( ii = v108; ; ii &= ~0x100u )
    {
      memset(v850, 0, sizeof(v850));
      v851 = v108;
      v109 = NtSetInformationFile(FileHandle, &IoStatusBlock, v850, 0x28u, FileBasicInformation);
      v558 = v109;
      if ( v109 >= 0 )
        break;
      if ( (ii & 0x100) == 0 || !v101 )
        goto LABEL_343;
      v108 = ii & 0xFFFFFEFF;
    }
    ii = 0;
    v109 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v850, 0x28u, FileBasicInformation);
    v558 = v109;
    if ( v109 >= 0 )
    {
      ii = v851;
      goto LABEL_346;
    }
LABEL_343:
    BaseMarkFileForDelete(FileHandle);
    v55 = (unsigned int)v109;
LABEL_89:
    BaseSetLastNTError(v55);
LABEL_909:
    v35 = a7;
    goto LABEL_910;
  }
LABEL_346:
  v38 = v563;
LABEL_348:
  if ( (v30 & 0x10) != 0 || (v110 = v571, (*v571 & 0x100000) != 0) )
  {
    v665 = 1;
    v111 = v551;
    if ( v551 )
    {
      *(_DWORD *)(v551 + 48) = 4;
      *(_DWORD *)(v551 + 20) = 1;
      *(_DWORD *)(v551 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v551 + 64) = 0LL;
      *(_QWORD *)(v551 + 32) = *v37;
      *(_QWORD *)(v551 + 40) = FileHandle;
      v111 = v551;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v111) || BasepIsCopyCancelled(v551) )
    {
      v574 = 0;
      if ( BasepIsCopyCancelled(v551) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
      v574 = 1;
    }
    goto LABEL_909;
  }
LABEL_413:
  if ( !v621 || (unsigned int)BasepRemoteFile(*a2) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v125 = CreateOptions;
  }
  else
  {
    *v110 &= ~2u;
    v125 = 0;
    CreateOptions = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  if ( a5 || v583 )
  {
    v126 = NtQueryVolumeInformationFile(*a2, &IoStatusBlock, v852, 0x18u, FileFsSizeInformation);
    v558 = v126;
    if ( v126 < 0
      || (v626 = v853,
          v126 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v852, 0x18u, FileFsSizeInformation),
          v558 = v126,
          v126 < 0) )
    {
      v121 = a5;
      if ( !a5 && !v125 && (*v110 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v123 = (unsigned int)v126;
      goto LABEL_405;
    }
    v127 = v626;
    if ( v853 > v626 )
      v127 = v853;
    v626 = v127;
  }
  v128 = 1;
  if ( v583 )
    v128 = v626;
  v621 = v128;
  v616 = v128;
  v129 = BasepQueryDeviceCharacteristics(FileHandle, &v641);
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*a2, &v645) )
  {
    v130 = v645;
    if ( (v645 & 0x10) != 0 || (v645 & 0x10000) != 0 )
    {
      if ( v129 )
      {
        v131 = v641;
        if ( (v641 & 0x10) != 0 || (v641 & 0x10000) != 0 )
        {
          if ( ((unsigned __int8)v645 & (unsigned __int8)v641 & 0x10) != 0 )
          {
            v647 = BasepCheckCopyChunkFile(*a2, FileHandle, (BOOL)bAlertable);
            v130 = v645;
            v131 = v641;
          }
          if ( !v647 && (v130 & v131 & 0x10000) != 0 )
          {
            v647 = BasepCsvCheckCopyChunkFile(*a2, FileHandle, bAlertable);
            v132 = v596;
            if ( v647 )
              v132 = 1;
            v596 = v132;
          }
        }
      }
    }
  }
  v133 = CreateOptions;
  if ( v38 || CreateOptions && *((_QWORD *)lpBuffer + 5) )
  {
    v134 = a7;
    goto LABEL_460;
  }
  v134 = a7;
  v135 = *a7;
  if ( !*a7 )
  {
LABEL_460:
    v136 = v582;
    goto LABEL_461;
  }
  if ( v583 )
    v135 = ~(v626 - 1LL) & (v626 + v135 - 1);
  v636 = v135;
  v558 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v636, 8u, FileEndOfFileInformation);
  v136 = v582;
  if ( v558 == -1073741697 )
  {
    if ( !v582 )
    {
      BaseSetLastNTError(3221225599LL);
      if ( (*v571 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_457;
    }
    v38 = 1;
    v563 = 1;
    v649 = 1;
    v558 = 0;
  }
LABEL_461:
  v137 = v571;
  if ( (*v571 & 0x4000) != 0 )
    v138 = *((_QWORD *)lpBuffer + 5);
  else
    v138 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = v138;
  v665 = 1;
  if ( v551 )
  {
    *(_DWORD *)(v551 + 20) = 1;
    *(_DWORD *)(v551 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v551 + 56) = *v134;
    *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
    *(_QWORD *)(v551 + 32) = *a2;
    *(_QWORD *)(v551 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v551) || BasepIsCopyCancelled(v551) )
    {
      v121 = a5;
      if ( BasepIsCopyCancelled(v551) )
      {
        v139 = FileHandle;
        if ( a5 )
          v139 = a5;
LABEL_470:
        BaseMarkFileForDelete(v139);
      }
      goto LABEL_471;
    }
    v137 = v571;
  }
  if ( !*v134 )
  {
    v574 = 1;
    goto LABEL_908;
  }
  if ( v133 || (*v137 & 0x4000) != 0 )
  {
    v140 = (LONG *)((char *)lpBuffer + 44);
    SetFilePointer(*a2, *((_DWORD *)lpBuffer + 10), (PLONG)lpBuffer + 11, 0);
    v141 = v140;
    v142 = lpBuffer;
    SetFilePointer(FileHandle, *((_DWORD *)lpBuffer + 10), v141, 0);
    *(_QWORD *)DistanceToMoveHigh = v142[5];
  }
  if ( v594 )
  {
    BasepRemoteFile(FileHandle);
    BasepRemoteFile(*a2);
    v143 = a2;
    v144 = PrivCopyOffloadCapable(*a2, FileHandle, (__int64)&v662);
    v648 &= -(v144 != 0);
  }
  else
  {
    v143 = a2;
  }
  if ( v136 && v38 )
  {
    v648 = 0;
    v647 = 0;
  }
  v145 = BasepRemoteFile(*v143);
  v146 = BasepRemoteFile(FileHandle);
  v147 = v146;
  if ( v145 || v146 )
    a19 = 0;
  if ( v133 )
  {
    v163 = BasepRemoteFile(*v143);
    v154 = v604;
    if ( v163 )
    {
      *v604 = 61440;
      if ( !v583 || (v157 = (unsigned int)BasepCopyIsServerSku() == 0, v164 = 0x2000000, v157) )
        v164 = 0x100000;
      v162 = a20;
      BasepCopyTuneThrottlingParams(a19, v128, a20, 1, v164, (__int64)v154);
    }
    else
    {
      v162 = a20;
    }
    v161 = *v154;
  }
  else
  {
    v148 = 0;
    v752 = 0;
    if ( v145 && (unsigned int)BasepRemoteIsSMBv1(*a2) || v147 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v148 = 1;
      v752 = 1;
    }
    v149 = v604;
    if ( v620 )
      BasepCopyGetSMBCAChunkInfo(v604, &v577);
    else
      BasepCopyGetChunkInfo(v604, &v577);
    if ( !*v149 )
    {
      BasepCopyAdjustChunkSize(v148, v620, v583, *a7, (int *)&NumberOfBytesTransferred);
      *v149 = NumberOfBytesTransferred;
    }
    if ( a19 || a20 )
    {
      if ( v583 && (unsigned int)BasepCopyIsServerSku() )
        v150 = 0x2000000;
      else
        v150 = 0x100000;
      v151 = v145 || v147;
      BasepCopyTuneThrottlingParams(a19, v128, a20, v151, v150, (__int64)v604);
      v152 = v577;
      if ( a20 )
        v152 = 1;
      v577 = v152;
    }
    if ( !v577 )
    {
      if ( v148 )
      {
        v577 = 16;
      }
      else
      {
        v153 = *v604;
        if ( v620 && v153 >= 0x800000 || v153 >= 0x2000000 )
        {
          v577 = 2;
        }
        else if ( (__int64)*a7 > 7 * v153 )
        {
          v577 = 8;
        }
        else
        {
          v577 = (__int64)(v153 + *a7 - 1) / v153;
        }
      }
    }
    if ( !v583 && !v145 && !v147 || v582 && v563 )
      v577 = 1;
    v154 = v604;
    *v604 = -v128 & (v128 + *v604 - 1);
    for ( jj = 0; ; ++jj )
    {
      v613 = jj;
      if ( jj >= 3 )
        break;
      v156 = &v900 + 2 * jj;
      v156[1] = (__int64)v156;
      *v156 = (__int64)v156;
    }
    v669 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * v577);
    if ( !v669 )
    {
LABEL_531:
      v121 = a5;
      v157 = a5 == 0LL;
      goto LABEL_532;
    }
    for ( kk = 0; ; ++kk )
    {
      v613 = kk;
      if ( kk >= v577 )
        break;
      v564 = (char *)v669 + 80 * kk;
      *((_QWORD *)v564 + 9) = CreateEventA(0LL, 1, 0, 0LL);
      if ( !*((_QWORD *)v564 + 9) )
        goto LABEL_531;
      *((_DWORD *)v564 + 5) = kk;
      *((_QWORD *)v564 + 3) = *(_QWORD *)DistanceToMoveHigh + kk * *v154;
      *((_DWORD *)v564 + 10) = *v154;
      *((_DWORD *)v564 + 4) = 0;
      v159 = v564;
      v160 = (char **)v901;
      if ( *(__int64 **)v901 != &v900 )
        __fastfail(3u);
      *(_QWORD *)v564 = &v900;
      *((_QWORD *)v159 + 1) = v160;
      *v160 = v159;
      v901 = v159;
    }
    v161 = v577 * *v154;
    v162 = a20;
    v133 = CreateOptions;
  }
  v679 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v161);
  if ( !v679 )
    goto LABEL_551;
  if ( v551 )
    *(_QWORD *)(v551 + 96) = *(_QWORD *)DistanceToMoveHigh / (__int64)(unsigned int)*v154;
  if ( v647 || v648 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
LABEL_551:
      v121 = a5;
      if ( !a5 )
      {
        v157 = v133 == 0;
LABEL_532:
        if ( v157 && (*v571 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
      }
      v123 = 3221225495LL;
      goto LABEL_405;
    }
  }
  if ( !v648 || (v165 = *(_QWORD *)DistanceToMoveHigh, v134 = a7, (__int64)*a7 < *(__int64 *)DistanceToMoveHigh) )
  {
    v37 = a2;
    goto LABEL_651;
  }
  v166 = 0;
  v685 = 0;
  v615 = GetTickCount();
  Buffer = *(_QWORD *)DistanceToMoveHigh;
  v167 = 0LL;
  v168 = *a7;
  if ( *a7 == *(_QWORD *)DistanceToMoveHigh )
  {
    v574 = 1;
    goto LABEL_457;
  }
  if ( v551 )
  {
    *(_DWORD *)(v551 + 20) = 1;
    *(_DWORD *)(v551 + 24) = RtlNtStatusToDosError(-1073741248);
    v37 = a2;
    *(_QWORD *)(v551 + 32) = *a2;
    *(_QWORD *)(v551 + 40) = FileHandle;
    v168 = *a7;
  }
  else
  {
    v37 = a2;
  }
  if ( v162 )
    v167 = (((unsigned __int64)v162 << 10 >> 2) + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  while ( 2 )
  {
    InputBuffer[0] = 32;
    InputBuffer[1] = 0;
    InputBuffer[2] = 0;
    InputBuffer[3] = 0;
    v846 = v165;
    v847 = (v168 - *(_QWORD *)DistanceToMoveHigh + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v169 = NtFsControlFile(
             *v37,
             ApcContext.hEvent,
             0LL,
             &ApcContext,
             &v680,
             0x94264u,
             InputBuffer,
             0x20u,
             &OutputBuffer,
             0x210u);
    v558 = v169;
    if ( v169 == 259 )
      WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
    if ( v169 >= 0 )
      v169 = v680.Status;
    v558 = v169;
    PrivCopyOffloadStatus(1LL, (unsigned int)v169, v662);
    if ( v169 < 0 || OutputBuffer != 528 )
    {
      v685 = 1;
      break;
    }
    if ( !v887 )
    {
      v574 = 1;
      goto LABEL_909;
    }
    v170 = 1;
    while ( 2 )
    {
      v171 = *(_QWORD *)DistanceToMoveHigh;
      TickCount = GetTickCount();
      InputBufferLength[0] = 544;
      InputBufferLength[1] = 0;
      v882 = *(_QWORD *)DistanceToMoveHigh;
      v172 = v165 + v887 - *(_QWORD *)DistanceToMoveHigh;
      v883 = v172;
      v173 = v172;
      if ( v167 && v172 > v167 )
      {
        v172 = v167;
        v883 = v167;
        v173 = v167;
      }
      if ( v173 > 0x10000000 )
        v172 = 0x10000000LL;
      v883 = v172;
      v884 = *(_QWORD *)DistanceToMoveHigh - v165;
      v174 = &v885;
      v175 = &v888;
      v176 = 4LL;
      do
      {
        *(_OWORD *)v174 = *(_OWORD *)v175;
        *((_OWORD *)v174 + 1) = *((_OWORD *)v175 + 1);
        *((_OWORD *)v174 + 2) = *((_OWORD *)v175 + 2);
        *((_OWORD *)v174 + 3) = *((_OWORD *)v175 + 3);
        *((_OWORD *)v174 + 4) = *((_OWORD *)v175 + 4);
        *((_OWORD *)v174 + 5) = *((_OWORD *)v175 + 5);
        *((_OWORD *)v174 + 6) = *((_OWORD *)v175 + 6);
        v174 += 128;
        *((_OWORD *)v174 - 1) = *((_OWORD *)v175 + 7);
        v175 += 128;
        --v176;
      }
      while ( v176 );
      if ( v551 )
      {
        *(_DWORD *)(v551 + 48) = 3;
        *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v551 + 72) = v883;
        *(_QWORD *)(v551 + 80) = *(_QWORD *)(v551 + 96);
        *(_DWORD *)(v551 + 88) |= 1u;
        v177 = *a7 - v171;
        if ( *(_QWORD *)(v551 + 72) > v177 )
          *(_QWORD *)(v551 + 72) = v177;
        if ( v622 && !(unsigned int)BasepCopyFileCallback(1u, v551) || BasepIsCopyCancelled(v551) )
        {
          v121 = a5;
          if ( BasepIsCopyCancelled(v551) && !a5 )
          {
            v139 = FileHandle;
            goto LABEL_470;
          }
LABEL_471:
          v123 = 3221226048LL;
          goto LABEL_405;
        }
        v622 = 0;
      }
      v178 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v680,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v832,
               0x10u);
      v558 = v178;
      if ( v178 == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( v178 >= 0 )
        v178 = v680.Status;
      v558 = v178;
      PrivCopyOffloadStatus(2LL, (unsigned int)v178, v662);
      if ( v178 >= 0 )
      {
        v170 = 0;
        v179 = v833 + *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)DistanceToMoveHigh += v833;
        v180 = ++v656;
        if ( !CreateOptions )
          goto LABEL_607;
        if ( (v180 & 3) == 0 && v179 || (v181 = a7, v179 == *a7) )
        {
          v182 = FileHandle;
          if ( a5 )
            v182 = a5;
          v47 = NtFlushBuffersFile(v182, &IoStatusBlock);
          v558 = v47;
          if ( v47 < 0 )
            goto LABEL_70;
          v183 = *(_QWORD *)DistanceToMoveHigh;
          *(_QWORD *)lDistanceToMove = *(_QWORD *)DistanceToMoveHigh;
          if ( *(__int64 *)DistanceToMoveHigh > (__int64)*a7 )
            v183 = *a7;
          *(_QWORD *)lDistanceToMove = v183;
          SetFilePointer(v182, 0, 0LL, 0);
          v184 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
          v185 = BasepChecksum(v184, 26LL);
          v186 = lpBuffer;
          *((_DWORD *)lpBuffer + 13) = v185;
          v568 = WriteFile(v182, v186, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !v568 || NumberOfBytesWritten != 56 )
            goto LABEL_908;
          v47 = NtFlushBuffersFile(v182, &IoStatusBlock);
          v558 = v47;
          if ( v47 < 0 )
            goto LABEL_70;
          SetFilePointer(v182, lDistanceToMove[0], &lDistanceToMove[1], 0);
LABEL_607:
          v181 = a7;
        }
        if ( v551 )
        {
          *(_DWORD *)(v551 + 48) = 4;
          *(_QWORD *)(v551 + 8) += v833;
          *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
          *(_QWORD *)(v551 + 72) = v833;
          v187 = *v181 - v171;
          v188 = v551;
          if ( *(_QWORD *)(v551 + 72) > v187 )
          {
            *(_QWORD *)(v551 + 72) = v187;
            v188 = v551;
          }
          if ( !(unsigned int)BasepCopyFileCallback(2u, v188) || BasepIsCopyCancelled(v551) )
          {
            v121 = a5;
            if ( BasepIsCopyCancelled(v551) && !a5 )
              BaseMarkFileForDelete(FileHandle);
            BaseSetLastNTError(3221226048LL);
            v35 = a7;
            v37 = a2;
            v99 = SourceString;
            v88 = v562;
            if ( *(__int64 *)DistanceToMoveHigh > (__int64)*v181 )
              *(_QWORD *)DistanceToMoveHigh = *v181;
            goto LABEL_913;
          }
          ++*(_QWORD *)(v551 + 96);
          v622 = 1;
        }
        if ( a20 && *(__int64 *)DistanceToMoveHigh < (__int64)*v181 && *(__int64 *)DistanceToMoveHigh > Buffer )
          BasepCopyThrottlingDelay(DistanceToMoveHigh[0] - Buffer, v833, v615, TickCount, a20);
        if ( *(_QWORD *)DistanceToMoveHigh - v165 >= v887 )
          goto LABEL_632;
        continue;
      }
      break;
    }
    v166 = v170;
    v685 = v170;
    if ( v170 && v178 == -1073740699 && !*(_QWORD *)DistanceToMoveHigh )
      PrivCopyOffloadStatus(2LL, 3221226596LL, v662);
LABEL_632:
    if ( !v166 )
    {
      v165 = *(_QWORD *)DistanceToMoveHigh;
      v134 = a7;
      v168 = *a7;
      if ( *(_QWORD *)DistanceToMoveHigh < *a7 )
      {
        v37 = a2;
        continue;
      }
      if ( *(__int64 *)DistanceToMoveHigh >= (__int64)*a7 )
      {
        if ( v583 )
        {
          v636 = *a7;
          v189 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v636, 8u, FileEndOfFileInformation);
          v558 = v189;
          if ( v189 < 0 )
          {
            BaseSetLastNTError((unsigned int)v189);
            v574 = 0;
            goto LABEL_647;
          }
        }
      }
      v190 = *(_QWORD *)DistanceToMoveHigh;
      if ( *(__int64 *)DistanceToMoveHigh > (__int64)*a7 )
        v190 = *a7;
      *(_QWORD *)DistanceToMoveHigh = v190;
      v574 = 1;
LABEL_457:
      v35 = v134;
LABEL_458:
      v37 = a2;
LABEL_910:
      v88 = v562;
LABEL_911:
      v99 = SourceString;
LABEL_912:
      v121 = a5;
      goto LABEL_913;
    }
    break;
  }
  if ( v551 )
    *(_DWORD *)(v551 + 88) &= ~1u;
  v558 = 0;
LABEL_647:
  if ( v662 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v662);
    v662 = 0LL;
  }
  v656 = 0;
  v37 = a2;
  SetFilePointer(*a2, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  v574 = 0;
LABEL_651:
  v191 = 0;
  if ( !v647 )
  {
    v35 = a7;
    goto LABEL_716;
  }
  v192 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v193 = v192;
  v756 = v192;
  if ( !v192 )
  {
LABEL_88:
    v55 = 3221225495LL;
    goto LABEL_89;
  }
  memset_0(v192, 0, 0x1B8uLL);
  *(_OWORD *)v193 = *(_OWORD *)bAlertable;
  v193[2] = v857;
  v194 = 0x1000000;
  v688 = 0x1000000;
  v195 = v568;
  v196 = v700;
  v197 = v621;
  v35 = a7;
  while ( 1 )
  {
    v198 = *v35 - *(_QWORD *)DistanceToMoveHigh;
    if ( v198 <= v194 )
    {
      NumberOfBytesTransferred = *(_DWORD *)v35 - DistanceToMoveHigh[0];
      if ( v583 )
      {
        LODWORD(v198) = v198 & -v197;
        NumberOfBytesTransferred = v198;
      }
    }
    else
    {
      LODWORD(v198) = v194;
      NumberOfBytesTransferred = v194;
    }
    if ( !(_DWORD)v198 )
      break;
    *((_DWORD *)v193 + 6) = 0;
    v199 = NumberOfBytesTransferred;
    v749 = NumberOfBytesTransferred;
    v200 = 0;
    while ( v199 )
    {
      v201 = 0x100000;
      if ( v199 < 0x100000 )
        v201 = v199;
      LODWORD(v193[3 * *((unsigned int *)v193 + 6) + 6]) = v201;
      v202 = *(_QWORD *)DistanceToMoveHigh + (unsigned int)(*((_DWORD *)v193 + 6) << 20);
      v193[3 * *((unsigned int *)v193 + 6) + 4] = v202;
      v193[3 * *((unsigned int *)v193 + 6) + 5] = v202;
      v203 = *((unsigned int *)v193 + 6);
      v199 -= LODWORD(v193[3 * v203 + 6]);
      v749 = v199;
      v200 = v203 + 1;
      *((_DWORD *)v193 + 6) = v200;
    }
    if ( v551 )
    {
      *(_DWORD *)(v551 + 48) = 5;
      *(_QWORD *)(v551 + 56) = *v35;
      *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v551 + 20) = 1;
      *(_DWORD *)(v551 + 24) = 1235;
      *(_QWORD *)(v551 + 32) = *a2;
      *(_QWORD *)(v551 + 40) = FileHandle;
      *(_QWORD *)(v551 + 72) = NumberOfBytesTransferred;
      *(_QWORD *)(v551 + 80) = *(_QWORD *)(v551 + 96);
      if ( v622 && !(unsigned int)BasepCopyFileCallback(1u, v551) || BasepIsCopyCancelled(v551) )
      {
        v121 = a5;
        if ( BasepIsCopyCancelled(v551) && !a5 )
          BaseMarkFileForDelete(FileHandle);
        v568 = 0;
        goto LABEL_681;
      }
      v622 = 0;
      v200 = *((_DWORD *)v193 + 6);
    }
    v195 = DeviceIoControl(
             FileHandle,
             v603 != 0 ? 1328152 : 1344540,
             v193,
             24 * v200 + 32,
             &OutBuffer,
             0xCu,
             &BytesReturned,
             &ApcContext);
    v568 = v195;
    if ( !v195 && GetLastError() == 997 )
    {
      v195 = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, v195 + 1);
      v568 = v195;
    }
    if ( v195 )
    {
      v204 = NumberOfBytesTransferred;
      v205 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
      *(_QWORD *)DistanceToMoveHigh = v205;
      v656 = ++v191;
      if ( CreateOptions && ((v191 & 3) == 0 && v205 || v205 == *v35) )
      {
        v206 = FileHandle;
        v121 = a5;
        if ( a5 )
          v206 = a5;
        v207 = NtFlushBuffersFile(v206, &IoStatusBlock);
        v558 = v207;
        if ( v207 < 0 )
          goto LABEL_690;
        *(_QWORD *)v777 = *(_QWORD *)DistanceToMoveHigh;
        SetFilePointer(v206, 0, 0LL, 0);
        v208 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
        v208[13] = BasepChecksum(v208, 26LL);
        v195 = WriteFile(v206, v208, 0x38u, &v748, 0LL);
        v568 = v195;
        if ( !v195 || v748 != 56 )
          goto LABEL_908;
        v47 = NtFlushBuffersFile(v206, &IoStatusBlock);
        v558 = v47;
        if ( v47 < 0 )
          goto LABEL_70;
        SetFilePointer(v206, v777[0], &v777[1], 0);
        v204 = NumberOfBytesTransferred;
        v35 = a7;
      }
      v194 = v593;
      if ( v551 )
      {
        *(_QWORD *)(v551 + 8) += v204;
        *(_QWORD *)(v551 + 56) = *v35;
        *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v551 + 20) = 1;
        *(_DWORD *)(v551 + 24) = 1235;
        *(_QWORD *)(v551 + 32) = *a2;
        *(_QWORD *)(v551 + 40) = FileHandle;
        *(_QWORD *)(v551 + 72) = NumberOfBytesTransferred;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v551) || BasepIsCopyCancelled(v551) )
        {
          v121 = a5;
          if ( BasepIsCopyCancelled(v551) && !a5 )
            BaseMarkFileForDelete(FileHandle);
LABEL_681:
          BaseSetLastNTError(3221226048LL);
          goto LABEL_395;
        }
        ++*(_QWORD *)(v551 + 96);
        v622 = 1;
        v194 = v593;
      }
    }
    else
    {
      if ( GetLastError() != 87 || v196 || (unsigned int)(HIDWORD(OutBuffer) - 0x10000) > 0xF0000 )
        break;
      v194 = HIDWORD(OutBuffer);
      v593 = HIDWORD(OutBuffer);
      v688 = HIDWORD(OutBuffer);
      v196 = 1;
      v700 = 1;
    }
  }
  v209 = v596;
  v37 = a2;
  if ( v596 )
    BasepCsvEnableDirectIO(*a2, FileHandle);
  if ( v195 )
  {
    if ( *v35 == *(_QWORD *)DistanceToMoveHigh )
    {
      v574 = 1;
      goto LABEL_910;
    }
  }
  else if ( v191 && !v209 )
  {
    v121 = a5;
    if ( !a5 && GetLastError() != 1112 && !CreateOptions && (*v571 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    goto LABEL_396;
  }
  SetFilePointer(*a2, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
LABEL_716:
  v210 = CreateOptions;
  if ( !CreateOptions )
  {
    v211 = 0;
    v212 = v604;
    while ( 1 )
    {
      v613 = v211;
      if ( v211 >= v577 )
        break;
      v564 = (char *)v669 + 80 * v211;
      *((_DWORD *)v564 + 5) = v211;
      *((_QWORD *)v564 + 3) = *(_QWORD *)DistanceToMoveHigh + v211 * *v212;
      *((_DWORD *)v564 + 10) = *v212;
      ++v211;
    }
  }
  if ( v551 && *(_QWORD *)(v551 + 128) )
  {
    v785 = v37;
    v786 = *(_QWORD *)(v551 + 136);
    v787 = FileHandle;
    v213 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v213;
    if ( !v213 )
      goto LABEL_910;
    TpSetWait(v213, *(HANDLE *)(v551 + 128), 0LL);
    v210 = CreateOptions;
  }
  if ( (*v571 & 0x10000000) != 0 )
  {
    if ( (v645 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v37) )
      BasepRequestCompressedTrafficForFile(*v37);
    if ( (v641 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  v214 = GetTickCount();
  if ( v210 )
  {
    v262 = v214;
    v263 = *(_QWORD *)DistanceToMoveHigh;
    while ( 1 )
    {
      v264 = GetTickCount();
      RtlEnterCriticalSection(&CriticalSection);
      v585 = 17597;
      v265 = *v604;
      v688 = *v604;
      if ( v551 )
      {
        *(_DWORD *)(v551 + 48) = 3;
        *(_QWORD *)(v551 + 56) = *a7;
        *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v551 + 20) = 1;
        *(_DWORD *)(v551 + 24) = 1235;
        *(_QWORD *)(v551 + 32) = *a2;
        *(_QWORD *)(v551 + 40) = FileHandle;
        *(_QWORD *)(v551 + 72) = NumberOfBytesTransferred;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v551) || BasepIsCopyCancelled(v551) )
        {
          v121 = a5;
          if ( BasepIsCopyCancelled(v551) && !a5 )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v551 + 104) )
            *(_DWORD *)(v551 + 104) = 0;
          v568 = 0;
          goto LABEL_869;
        }
      }
      v266 = v265;
      v267 = v679;
      v268 = ReadFile(*a2, (LPVOID)v679, v266, &NumberOfBytesTransferred, 0LL);
      v568 = v268;
      v585 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !v268 )
        goto LABEL_854;
      if ( !NumberOfBytesTransferred )
      {
LABEL_907:
        v574 = 1;
        goto LABEL_908;
      }
      if ( v551 )
        *(_DWORD *)(v551 + 48) = 4;
      while ( 1 )
      {
        v713 = 0;
        if ( WriteFile(FileHandle, v267, NumberOfBytesTransferred, &v713, 0LL) )
          break;
        LastError = GetLastError();
LABEL_878:
        if ( LastError != 112
          || !v582
          || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(
                              v551,
                              4,
                              112,
                              *a7,
                              *(__int64 *)DistanceToMoveHigh,
                              NumberOfBytesTransferred) )
        {
          v121 = a5;
          goto LABEL_394;
        }
        v267 = v679;
      }
      if ( v713 != NumberOfBytesTransferred )
        break;
      v270 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
      *(_QWORD *)DistanceToMoveHigh = v270;
      v656 = ++v191;
      if ( (v191 & 3) == 0 && v270 || (v271 = a7, v270 == *a7) )
      {
        v272 = FileHandle;
        v121 = a5;
        if ( a5 )
          v272 = a5;
        v207 = NtFlushBuffersFile(v272, &IoStatusBlock);
        v558 = v207;
        if ( v207 >= 0 )
        {
          *(_QWORD *)v779 = *(_QWORD *)DistanceToMoveHigh;
          SetFilePointer(v272, 0, 0LL, 0);
          v273 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
          v274 = BasepChecksum(v273, 26LL);
          v275 = lpBuffer;
          *((_DWORD *)lpBuffer + 13) = v274;
          v568 = WriteFile(v272, v275, 0x38u, &v759, 0LL);
          if ( !v568 || v759 != 56 )
            goto LABEL_394;
          v207 = NtFlushBuffersFile(v272, &IoStatusBlock);
          v558 = v207;
          if ( v207 >= 0 )
          {
            SetFilePointer(v272, v779[0], &v779[1], 0);
            v271 = a7;
            goto LABEL_894;
          }
        }
LABEL_690:
        v123 = (unsigned int)v207;
LABEL_405:
        BaseSetLastNTError(v123);
        goto LABEL_394;
      }
      v121 = a5;
LABEL_894:
      RtlEnterCriticalSection(&CriticalSection);
      v585 = 17785;
      if ( v551 )
      {
        *(_QWORD *)(v551 + 8) += NumberOfBytesTransferred;
        *(_DWORD *)(v551 + 20) = 1;
        *(_DWORD *)(v551 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v551 + 56) = *v271;
        *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v551 + 32) = *a2;
        *(_QWORD *)(v551 + 40) = FileHandle;
        *(_QWORD *)(v551 + 72) = NumberOfBytesTransferred;
        if ( (unsigned int)BasepCopyFileCallback(2u, v551) && !BasepIsCopyCancelled(v551) )
        {
          ++*(_QWORD *)(v551 + 80);
          goto LABEL_898;
        }
        if ( BasepIsCopyCancelled(v551) && !v121 )
          BaseMarkFileForDelete(FileHandle);
        if ( *(_DWORD *)(v551 + 104) )
          *(_DWORD *)(v551 + 104) = 0;
LABEL_869:
        BaseSetLastNTError(3221226048LL);
        v585 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        goto LABEL_394;
      }
LABEL_898:
      v585 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( a20 && *(__int64 *)DistanceToMoveHigh < (__int64)*v271 && *(__int64 *)DistanceToMoveHigh > v263 )
        BasepCopyThrottlingDelay(DistanceToMoveHigh[0] - v263, NumberOfBytesTransferred, v262, v264, a20);
    }
    LastError = 29;
    RtlSetLastWin32Error(0x1Du);
    goto LABEL_878;
  }
  TickCount = v214;
  v215 = v214;
  v681 = v214;
  v216 = *(_QWORD *)DistanceToMoveHigh;
  Buffer = *(_QWORD *)DistanceToMoveHigh;
  v217 = *v604;
  v594 = v217;
  v688 = v217;
  NumberOfBytesTransferred = 0;
  v218 = 0;
  v655 = 0;
  v568 = 1;
  v219 = v654;
  do
  {
    ready = BasepSelectReadyChunk(&v900, 3LL, &v564);
    v568 = ready;
    if ( !ready )
    {
      v219 = GetLastError();
      v654 = v219;
      if ( v219 == 259 )
      {
        ready = 1;
        v568 = 1;
      }
      break;
    }
    v221 = v564;
    v222 = *((_DWORD *)v564 + 4);
    if ( !v222 )
    {
      v215 = GetTickCount();
      v681 = v215;
      v250 = *(_QWORD *)v564;
      v251 = (char **)*((_QWORD *)v564 + 1);
      if ( *(char **)(*(_QWORD *)v564 + 8LL) != v564 || *v251 != v564 )
        __fastfail(3u);
      *v251 = (char *)v250;
      *(_QWORD *)(v250 + 8) = v251;
      RtlEnterCriticalSection(&CriticalSection);
      v585 = 17074;
      if ( v218 || *((_QWORD *)v564 + 3) >= (signed __int64)*a7 )
      {
        v218 = 1;
        v655 = 1;
        *((_DWORD *)v564 + 4) = 3;
        v257 = v564;
        *((_QWORD *)v564 + 1) = v564;
        *(_QWORD *)v257 = v257;
        v585 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        goto LABEL_744;
      }
      *((_DWORD *)v564 + 16) = *((_DWORD *)v564 + 6);
      *((_DWORD *)v564 + 17) = *((_DWORD *)v564 + 7);
      if ( v551 )
      {
        *(_DWORD *)(v551 + 48) = 3;
        *((_QWORD *)v564 + 4) = (*(_QWORD *)(v551 + 96))++;
        *(_QWORD *)(v551 + 56) = *a7;
        *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v551 + 20) = 1;
        *(_DWORD *)(v551 + 24) = 1235;
        *(_QWORD *)(v551 + 32) = *a2;
        *(_QWORD *)(v551 + 40) = FileHandle;
        *(_QWORD *)(v551 + 80) = *((_QWORD *)v564 + 4);
        v252 = v217;
        if ( v217 > (__int64)(*a7 - *((_QWORD *)v564 + 3)) )
          v252 = *a7 - *((_QWORD *)v564 + 3);
        *(_QWORD *)(v551 + 72) = v252;
        if ( v622 && !(unsigned int)BasepCopyFileCallback(1u, v551) || BasepIsCopyCancelled(v551) )
        {
          if ( BasepIsCopyCancelled(v551) && !a5 )
            BaseMarkFileForDelete(FileHandle);
          goto LABEL_823;
        }
        v622 = 1;
      }
      ready = ReadFile(*a2, (char *)v679 + v217 * *((_DWORD *)v564 + 5), v217, 0LL, (LPOVERLAPPED)(v564 + 48));
      v568 = ready;
      v585 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready )
      {
        v253 = GetLastError();
        v219 = v253;
        v654 = v253;
        if ( v253 == 38 )
        {
          ready = 1;
          v568 = 1;
          v218 = 1;
          v655 = 1;
          goto LABEL_742;
        }
        if ( v253 != 997 )
          goto LABEL_742;
        ready = 1;
        v568 = 1;
      }
      *((_DWORD *)v564 + 4) = 1;
      v255 = v564;
      v256 = (char **)v903;
      if ( *(char **)v903 != &v902 )
        __fastfail(3u);
      *(_QWORD *)v564 = &v902;
      *((_QWORD *)v255 + 1) = v256;
      *v256 = v255;
      v903 = v255;
      goto LABEL_744;
    }
    v223 = v222 - 1;
    if ( v223 )
    {
      if ( v223 != 1 )
      {
        v224 = *(_QWORD *)v564;
        v225 = (char **)*((_QWORD *)v564 + 1);
        if ( *(char **)(*(_QWORD *)v564 + 8LL) != v564 || *v225 != v564 )
          __fastfail(3u);
        *v225 = (char *)v224;
        *(_QWORD *)(v224 + 8) = v225;
        ready = 0;
        v568 = 0;
        RtlSetLastWin32Error(0x54Fu);
        goto LABEL_742;
      }
      if ( v551 )
      {
        *(_DWORD *)(v551 + 48) = 4;
        v221 = v564;
      }
      v233 = *(_QWORD *)v221;
      v234 = (char **)*((_QWORD *)v221 + 1);
      if ( *(char **)(*(_QWORD *)v221 + 8LL) != v221 || *v234 != v221 )
        __fastfail(3u);
      *v234 = (char *)v233;
      *(_QWORD *)(v233 + 8) = v234;
      ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v564 + 48), &NumberOfBytesTransferred, 1);
      v568 = ready;
      v226 = v564;
      if ( !ready )
        goto LABEL_743;
      v235 = *((unsigned int *)v564 + 10);
      if ( NumberOfBytesTransferred <= (unsigned int)v235 )
      {
        *(_QWORD *)DistanceToMoveHigh += NumberOfBytesTransferred;
      }
      else
      {
        NumberOfBytesTransferred = *((_DWORD *)v564 + 10);
        *(_QWORD *)DistanceToMoveHigh += v235;
        v636 = *(_QWORD *)DistanceToMoveHigh;
        v236 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v636, 8u, FileEndOfFileInformation);
        v558 = v236;
        if ( v236 < 0 )
        {
          ready = 0;
          v568 = 0;
          BaseSetLastNTError((unsigned int)v236);
LABEL_742:
          v226 = v564;
LABEL_743:
          *((_DWORD *)v226 + 4) = 3;
          v227 = v564;
          *((_QWORD *)v564 + 1) = v564;
          *(_QWORD *)v227 = v227;
          goto LABEL_744;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v585 = 17415;
      if ( !v551 )
        goto LABEL_767;
      *(_QWORD *)(v551 + 8) += NumberOfBytesTransferred;
      *(_QWORD *)(v551 + 56) = *a7;
      *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v551 + 20) = 1;
      *(_DWORD *)(v551 + 24) = 1235;
      *(_QWORD *)(v551 + 32) = *a2;
      *(_QWORD *)(v551 + 40) = FileHandle;
      *(_QWORD *)(v551 + 80) = *((_QWORD *)v564 + 4);
      *(_QWORD *)(v551 + 72) = NumberOfBytesTransferred;
      if ( (unsigned int)BasepCopyFileCallback(2u, v551) )
      {
        if ( !BasepIsCopyCancelled(v551) )
        {
LABEL_767:
          v585 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v564 + 3) += v217 * v577;
          *((_DWORD *)v564 + 10) = v217;
          *((_DWORD *)v564 + 4) = 0;
          v237 = v564;
          v238 = (char **)v901;
          if ( *(__int64 **)v901 != &v900 )
            __fastfail(3u);
          *(_QWORD *)v564 = &v900;
          *((_QWORD *)v237 + 1) = v238;
          *v238 = v237;
          v901 = v237;
          if ( a20
            && v577 == 1
            && *(__int64 *)DistanceToMoveHigh < (__int64)*a7
            && *(__int64 *)DistanceToMoveHigh > v216 )
          {
            BasepCopyThrottlingDelay(DistanceToMoveHigh[0] - v216, NumberOfBytesTransferred, TickCount, v215, a20);
          }
          goto LABEL_744;
        }
      }
      if ( BasepIsCopyCancelled(v551) && !a5 )
        BaseMarkFileForDelete(FileHandle);
LABEL_823:
      ready = 0;
      v568 = 0;
      BaseSetLastNTError(3221226048LL);
      *((_DWORD *)v564 + 4) = 3;
      v254 = v564;
      *((_QWORD *)v564 + 1) = v564;
      *(_QWORD *)v254 = v254;
      v585 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      goto LABEL_744;
    }
    if ( v551 )
    {
      *(_DWORD *)(v551 + 48) = 3;
      v221 = v564;
    }
    v239 = *(_QWORD *)v221;
    v240 = (char **)*((_QWORD *)v221 + 1);
    if ( *(char **)(*(_QWORD *)v221 + 8LL) != v221 || *v240 != v221 )
      __fastfail(3u);
    *v240 = (char *)v239;
    *(_QWORD *)(v239 + 8) = v240;
    ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v564 + 48), &NumberOfBytesTransferred, 1);
    v568 = ready;
    if ( !ready )
    {
      v219 = GetLastError();
      v654 = v219;
      if ( v219 == 38 )
      {
        ready = 1;
        v568 = 1;
        v218 = 1;
        v655 = 1;
      }
      *((_DWORD *)v564 + 4) = 3;
      v241 = v564;
      *((_QWORD *)v564 + 1) = v564;
      *(_QWORD *)v241 = v241;
      goto LABEL_744;
    }
    v242 = NumberOfBytesTransferred;
    if ( v583 )
      v243 = -v621 & (NumberOfBytesTransferred + v616 - 1);
    else
      v243 = NumberOfBytesTransferred;
    if ( v243 > NumberOfBytesTransferred )
    {
      memset_0(
        (char *)v679 + v217 * *((_DWORD *)v564 + 5) + NumberOfBytesTransferred,
        0,
        v243 - NumberOfBytesTransferred);
      v242 = NumberOfBytesTransferred;
    }
    *((_DWORD *)v564 + 10) = v242;
    v244 = v243;
    if ( v664 )
      v244 = 0x100000;
    v739 = v244;
    v245 = (int *)*((_QWORD *)v564 + 3);
    v618 = v245;
    v246 = 0;
    v763 = 0;
    while ( 1 )
    {
      if ( v244 > v243 - v246 )
        v244 = v243 - v246;
      v739 = v244;
      *((_DWORD *)v564 + 16) = (_DWORD)v245;
      *((_DWORD *)v564 + 17) = HIDWORD(v618);
      ready = WriteFile(
                FileHandle,
                (char *)v679 + v594 * *((_DWORD *)v564 + 5) + v246,
                v244,
                0LL,
                (LPOVERLAPPED)(v564 + 48));
      v568 = ready;
      if ( ready )
        goto LABEL_796;
      v219 = GetLastError();
      v654 = v219;
      if ( v219 != 997 )
        break;
      ready = 1;
      v568 = 1;
LABEL_796:
      v246 += v244;
      v763 = v246;
      v245 = (int *)((char *)v245 + v244);
      v618 = v245;
      if ( v246 >= v243 )
        goto LABEL_797;
    }
    *((_DWORD *)v564 + 4) = 3;
    v249 = v564;
    *((_QWORD *)v564 + 1) = v564;
    *(_QWORD *)v249 = v249;
LABEL_797:
    if ( ready )
    {
      if ( v664 )
        *((_QWORD *)v564 + 7) = v246;
      *((_DWORD *)v564 + 4) = 2;
      v247 = v564;
      v248 = (char **)v905;
      if ( *(char **)v905 != &v904 )
        __fastfail(3u);
      *(_QWORD *)v564 = &v904;
      *((_QWORD *)v247 + 1) = v248;
      *v248 = v247;
      v905 = v247;
    }
    v218 = v655;
    v215 = v681;
LABEL_744:
    v217 = v594;
    v216 = Buffer;
  }
  while ( ready );
  if ( !ready )
  {
    v228 = 0LL;
    v778 = 0LL;
    v229 = 1;
    v762 = 1;
    v230 = RtlGetLastWin32Error();
    v231 = 0;
    v613 = 0;
    while ( v231 < v577 )
    {
      v232 = (char *)v669 + 80 * v231;
      v564 = v232;
      if ( *((_DWORD *)v232 + 4) != 3 )
      {
        v258 = *(_QWORD *)v232;
        v259 = (char **)*((_QWORD *)v232 + 1);
        if ( *(char **)(*(_QWORD *)v232 + 8LL) != v232 || *v259 != v232 )
          __fastfail(3u);
        *v259 = (char *)v258;
        *(_QWORD *)(v258 + 8) = v259;
        if ( (unsigned int)(*((_DWORD *)v564 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v564 + 48), &NumberOfBytesTransferred, 1) )
          {
            if ( v551 && *(_DWORD *)(v551 + 104) && *((_DWORD *)v564 + 4) == 2 && v229 )
            {
              v260 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v564 + 10) )
                v260 = *((unsigned int *)v564 + 10);
              v228 += v260;
              v778 = v228;
            }
          }
          else
          {
            v229 = 0;
            v762 = 0;
          }
        }
        *((_DWORD *)v564 + 4) = 3;
        v261 = v564;
        *((_QWORD *)v564 + 1) = v564;
        *(_QWORD *)v261 = v261;
      }
      v613 = ++v231;
    }
    if ( v229 )
    {
      RtlSetLastWin32Error(v230);
      *(_QWORD *)DistanceToMoveHigh += v228;
      if ( v551 )
        *(_QWORD *)(v551 + 8) += v228;
    }
  }
  if ( v219 == 1112 || v551 && *(_DWORD *)(v551 + 104) )
    goto LABEL_908;
  if ( ready )
  {
    BaseSetLastNTError(0LL);
    goto LABEL_907;
  }
LABEL_854:
  v121 = a5;
  if ( !a5 && !CreateOptions && (*v571 & 0x4000) == 0 )
    BaseMarkFileForDelete(FileHandle);
LABEL_394:
  v35 = a7;
LABEL_395:
  v37 = a2;
LABEL_396:
  v99 = SourceString;
  v88 = v562;
LABEL_913:
  if ( v585 )
    RtlLeaveCriticalSection(&CriticalSection);
  v276 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v276);
  }
  if ( v551 )
  {
    if ( v665 )
    {
      *(_QWORD *)(v551 + 56) = *v35;
      *(_QWORD *)(v551 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v551 + 20) = 1;
      *(_DWORD *)(v551 + 24) = 1235;
      *(_QWORD *)(v551 + 32) = *v37;
      *(_QWORD *)(v551 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v551) || BasepIsCopyCancelled(v551) )
      {
        if ( v574 )
        {
          if ( BasepIsCopyCancelled(v551) && !v121 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(3221226048LL);
          v574 = 0;
        }
      }
    }
  }
  if ( v551 && *(_DWORD *)(v551 + 104) )
  {
    v574 = 0;
    if ( *(_QWORD *)(v551 + 8) < *(_QWORD *)v551 || BasepIsCopyCancelled(v551) )
    {
      v279 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
      *((_DWORD *)v279 + 13) = BasepChecksum(v279, 26LL);
      v636 = *((_QWORD *)v279 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v636, 8u, FileEndOfFileInformation);
      v280 = FileHandle;
      if ( v121 )
        v280 = v121;
      if ( (unsigned int)BasepWriteRestartState(v280, v279) )
      {
        v278 = 3221226585LL;
        goto LABEL_937;
      }
    }
    else
    {
      v636 = *(_QWORD *)DistanceToMoveHigh;
      v277 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v636, 8u, FileEndOfFileInformation);
      if ( v277 >= 0 )
      {
        v574 = 1;
        *(_DWORD *)(v551 + 104) = 0;
      }
      v278 = (unsigned int)v277;
LABEL_937:
      BaseSetLastNTError(v278);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v88 = FileHandle;
  if ( v770 )
    *v770 = v583;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v669 )
  {
    for ( mm = 0; mm < v577; ++mm )
    {
      v564 = (char *)v669 + 80 * mm;
      v282 = (void *)*((_QWORD *)v564 + 9);
      if ( v282 )
        CloseHandle(v282);
    }
  }
  if ( v662 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v662);
    v662 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v756);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v669);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v679);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v724);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpMem )
  {
    v283 = GetProcessHeap();
    HeapFree_0(v283, 0, lpMem);
    lpMem = 0LL;
  }
  v284 = Str;
  if ( Str == (wchar_t *)v964 )
  {
    v285 = NtCurrentTeb()->StaticUnicodeBuffer;
    v286 = v964;
    v287 = 4LL;
    do
    {
      *(_OWORD *)v285 = *(_OWORD *)v286;
      *((_OWORD *)v285 + 1) = *((_OWORD *)v286 + 1);
      *((_OWORD *)v285 + 2) = *((_OWORD *)v286 + 2);
      *((_OWORD *)v285 + 3) = *((_OWORD *)v286 + 3);
      *((_OWORD *)v285 + 4) = *((_OWORD *)v286 + 4);
      *((_OWORD *)v285 + 5) = *((_OWORD *)v286 + 5);
      *((_OWORD *)v285 + 6) = *((_OWORD *)v286 + 6);
      v285 += 64;
      *((_OWORD *)v285 - 1) = *((_OWORD *)v286 + 7);
      v286 += 128;
      --v287;
    }
    while ( v287 );
    *(_QWORD *)v285 = *(_QWORD *)v286;
    v285[4] = *((_WORD *)v286 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v841 )
  {
    v715 = 0;
    v716 = 0;
    v288 = 0LL;
    v289 = RtlGetLastWin32Error();
    v290 = RtlGetLastNtStatus();
    if ( v284 )
      v288 = wcsrchr(v284, 0x2Eu);
    if ( !v714 )
    {
      memset_0(v892, 0, 0x218uLL);
      memset_0(v894, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v894, 0x218u, FileFsAttributeInformation);
        v291 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v874, 0x28u, FileBasicInformation);
        v292 = ii;
        if ( v291 >= 0 )
          v292 = v875;
        ii = v292;
      }
      if ( v37 && *v37 != (void *)-1LL )
        NtQueryVolumeInformationFile(*v37, &IoStatusBlock, v892, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v284 && (v646 & 0x4000) != 0 && !v645 )
        EfsClientGetEncryptedFileVersion(v284, &v715, 0LL);
      if ( v99 && (ii & 0x4000) != 0 && (v641 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(v99, &v716, 0LL);
    }
    if ( (unsigned int)dword_180337188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180337188, 0x400000000000LL) )
    {
      v293 = v289;
      if ( v574 )
        v293 = 0;
      v760 = v293;
      v907 = &v760;
      v908 = 4;
      v909 = 0;
      if ( a7 )
        v294 = *a7;
      else
        v294 = 0LL;
      v795 = v294;
      v910 = &v795;
      v911 = 8;
      v912 = 0;
      v629 = (v646 & 0x4000) != 0;
      v913 = &v629;
      v914 = 1;
      v915 = 0;
      v630 = (ii & 0x4000) != 0;
      v916 = &v630;
      v917 = 1;
      v918 = 0;
      v761 = v715;
      v919 = &v761;
      v920 = 4;
      v921 = 0;
      v758 = v716;
      v922 = &v758;
      v923 = 4;
      v924 = 0;
      tlgCreate1Sz_wchar_t(v925, v893);
      tlgCreate1Sz_wchar_t(v926, v895);
      v735 = v645;
      v927 = &v735;
      v928 = 4;
      v929 = 0;
      v738 = v641;
      v930 = &v738;
      v931 = 4;
      v932 = 0;
      v295 = L"NA";
      if ( v288 )
        v295 = v288;
      tlgCreate1Sz_wchar_t(v933, v295);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_180337188,
        (unsigned __int8 *)dword_180301589,
        (const GUID *)v840,
        &ActivityId,
        0xDu,
        &v906);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(v290);
    RtlSetLastWin32Error(v289);
  }
  return v574;
}
