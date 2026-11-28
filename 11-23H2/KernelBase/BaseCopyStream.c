/*
 * XREFs of BaseCopyStream @ 0x18004FFF4
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BasepCopyAlternateDataStreams @ 0x180066F80 (BasepCopyAlternateDataStreams.c)
 *     CreateDirectoryExW @ 0x180129B60 (CreateDirectoryExW.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     WriteFile @ 0x18002BAE0 (WriteFile.c)
 *     GetOverlappedResult @ 0x18002BC60 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     WaitForSingleObject @ 0x180039C70 (WaitForSingleObject.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     _PrivCopyOffloadStatus @ 0x18004C16C (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x18004C1D0 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x18004C4E0 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x18004D228 (BasepCopyGetChunkInfo.c)
 *     BasepCopyAdjustChunkSize @ 0x18004D35C (BasepCopyAdjustChunkSize.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004F270 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopySecurityInformation @ 0x18004F774 (BasepCopySecurityInformation.c)
 *     BasepCopyIntegrity @ 0x18004FC7C (BasepCopyIntegrity.c)
 *     EdpGetEdpEnforcementLevel @ 0x18004FCE0 (EdpGetEdpEnforcementLevel.c)
 *     BasepQueryDeviceCharacteristics @ 0x18004FD0C (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18004FE8C (BasepRemoteFile.c)
 *     GetTickCount @ 0x18004FEE0 (GetTickCount.c)
 *     BasepCopyFileCallback @ 0x18004FF10 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18004FFAC (BasepIsCopyCancelled.c)
 *     GetVolumeInformationByHandleW @ 0x1800622B0 (GetVolumeInformationByHandleW.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800652B4 (_tlgCreate1Sz_wchar_t.c)
 *     CreateThreadpoolWait @ 0x18007C190 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x1800AFF8C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x1800B397C (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x1800B3AB8 (IsGetEnterpriseActionForCopyPresent.c)
 *     HeapFree_0 @ 0x1800B5DF0 (HeapFree_0.c)
 *     Feature_UseNtCopyFileChunk__private_ReportDeviceUsage @ 0x1800B5EE8 (Feature_UseNtCopyFileChunk__private_ReportDeviceUsage.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180125630 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180125708 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x180125804 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1801258C8 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x180125C80 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1801261C4 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x18012632C (BasepCopyIsServerSku.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1801263F4 (BasepCopySetContextAndCheckCallback.c)
 *     BasepCopyThrottlingDelay @ 0x1801264A0 (BasepCopyThrottlingDelay.c)
 *     BasepCopyTuneThrottlingParams @ 0x180126534 (BasepCopyTuneThrottlingParams.c)
 *     BasepCreateDispositionToWin32 @ 0x1801265C8 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18012660C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18012694C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x180126A98 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x180126B84 (BasepGetEdpFileCopyAction.c)
 *     BasepGetNextSparseRange @ 0x180126F0C (BasepGetNextSparseRange.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1801270D8 (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127158 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1801273D4 (BasepOpenRestartableFile.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1801279D8 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepRemoteIsSMBv1 @ 0x180127A44 (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x180127BF8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x180127CA8 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x180127E84 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x180128B30 (CopyReparsePoint.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        DWORD a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        unsigned __int64 *a7,
        unsigned int *a8,
        HANDLE *a9,
        _DWORD *a10,
        unsigned int *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a17,
        int a18,
        int a19,
        unsigned int a20)
{
  unsigned int v21; // ecx
  int v22; // ebx
  BOOL v23; // r14d
  LARGE_INTEGER *v24; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v26; // rdx
  __int64 v27; // rax
  LARGE_INTEGER *v28; // r13
  HANDLE *v29; // r10
  int v30; // ebx
  unsigned int v31; // r15d
  HANDLE v32; // rsi
  unsigned int v34; // ecx
  BOOL v35; // ebx
  unsigned int *v36; // rdx
  unsigned int v37; // ecx
  void **v38; // r13
  int v39; // eax
  HANDLE *v40; // r15
  unsigned int v41; // ecx
  unsigned int v42; // eax
  int v43; // esi
  int v44; // r8d
  ULONG v45; // esi
  unsigned int v46; // ebx
  ACCESS_MASK v47; // r15d
  int v48; // edi
  unsigned int v49; // r12d
  const WCHAR *v50; // rdi
  NTSTATUS v51; // eax
  NTSTATUS v52; // ecx
  int v53; // eax
  ULONG v54; // ecx
  ULONG v55; // edi
  PVOID Heap; // rbx
  NTSTATUS v57; // eax
  int v58; // eax
  unsigned int v59; // r13d
  ULONG v60; // edi
  NTSTATUS v61; // eax
  int v62; // eax
  int v63; // edi
  ULONG v64; // ecx
  BOOL v65; // eax
  ULONG v66; // ecx
  int EncryptedFileVersion; // eax
  int v68; // eax
  int v69; // r14d
  LARGE_INTEGER *v70; // rcx
  int v71; // r12d
  ULONG v72; // r14d
  int v73; // esi
  NTSTATUS v74; // eax
  int v75; // edi
  NTSTATUS v76; // eax
  bool v77; // cf
  char v78; // di
  char v79; // r12
  int v80; // edi
  ULONG v81; // ebx
  LARGE_INTEGER *v82; // r12
  NTSTATUS v83; // ebx
  HANDLE v84; // rcx
  __int64 v85; // rdx
  BOOL v86; // eax
  int v87; // ebx
  unsigned __int64 *v88; // r14
  int IsCopyOverSMBCAWithLargeMTU; // eax
  char v90; // al
  int v91; // r14d
  __int64 v92; // rdx
  HANDLE EventW; // rax
  void *v94; // rdi
  int v95; // ebx
  HANDLE *v96; // r14
  int *v97; // rdi
  int v98; // ecx
  __int64 *v99; // rbx
  _DWORD *v100; // rax
  BOOL v101; // esi
  HANDLE EventA; // rdi
  int v103; // ebx
  unsigned int v104; // edx
  int v105; // r8d
  int v106; // eax
  HANDLE v107; // rbx
  int v108; // esi
  ULONG v109; // edi
  unsigned int *v110; // rax
  unsigned int *v111; // rbx
  NTSTATUS v112; // eax
  int v113; // r12d
  unsigned int *v114; // rdi
  NTSTATUS v115; // ecx
  unsigned int v116; // r8d
  unsigned int v117; // ecx
  NTSTATUS v118; // ebx
  int v119; // r13d
  unsigned int *v120; // rbx
  __int64 v121; // rdx
  PCWSTR v122; // r12
  int inited; // eax
  int v124; // ecx
  ULONG v125; // ebx
  _QWORD *v126; // r9
  ULONG v127; // edi
  signed int v128; // esi
  ACCESS_MASK v129; // r15d
  int v130; // r14d
  HANDLE v131; // r14
  int v132; // eax
  HANDLE v133; // rdi
  int v134; // r12d
  NTSTATUS v135; // r14d
  NTSTATUS v136; // ecx
  BOOL v137; // r14d
  HANDLE *v138; // rsi
  NTSTATUS v139; // ebx
  unsigned int v140; // eax
  int v141; // edx
  int v142; // ebx
  int v143; // edx
  int v144; // ecx
  int v145; // ecx
  BOOL v146; // eax
  unsigned __int64 *v147; // rsi
  unsigned int *v148; // rax
  __int64 v149; // rbx
  HANDLE v150; // rcx
  int v151; // edi
  int v152; // ebx
  int v153; // eax
  int v154; // esi
  int v155; // eax
  int v156; // edi
  int v157; // ebx
  unsigned int *v158; // r15
  int v159; // eax
  BOOL v160; // r9d
  int v161; // eax
  unsigned int v162; // eax
  unsigned int v163; // edi
  char *v164; // rbx
  HANDLE v165; // rax
  __int64 v166; // rdx
  BOOL v167; // r15d
  unsigned int *v168; // rbx
  unsigned int v169; // r14d
  __int64 v170; // rbx
  __int64 v171; // r13
  __int64 v172; // rdi
  unsigned __int64 v173; // rsi
  unsigned __int64 *v174; // rcx
  HANDLE *v175; // r10
  __int64 v176; // r14
  int v177; // r15d
  NTSTATUS Status; // ebx
  __int64 v179; // rbx
  __int64 v180; // r12
  unsigned __int64 v181; // rdx
  unsigned __int64 v182; // rcx
  char *v183; // rax
  char *v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rbx
  signed __int64 v187; // rax
  BOOL v188; // ecx
  NTSTATUS v189; // ebx
  __int64 v190; // rdx
  char v191; // al
  unsigned __int64 *v192; // r9
  HANDLE v193; // rdi
  __int64 v194; // rbx
  _DWORD *v195; // rbx
  signed __int64 v196; // rax
  __int64 v197; // rdx
  DWORD v198; // r12d
  int IsCopyCancelled; // eax
  int v200; // eax
  int v201; // eax
  unsigned __int64 v202; // rax
  int v203; // r15d
  _DWORD *v204; // rax
  _DWORD *v205; // rdi
  unsigned int v206; // edx
  int v207; // r12d
  int v208; // r14d
  BOOL v209; // esi
  BOOL OverlappedResult; // ebx
  unsigned __int64 *v211; // r10
  __int64 v212; // rcx
  unsigned int v213; // r9d
  __int64 v214; // rax
  int v215; // ecx
  __int64 v216; // r8
  __int64 v217; // rcx
  BOOL v218; // ecx
  int v219; // eax
  unsigned int v220; // r9d
  __int64 v221; // rdx
  HANDLE v222; // rsi
  __int64 v223; // rbx
  LPCVOID v224; // rax
  const void *v225; // rbx
  int v226; // eax
  __int64 *v227; // r13
  bool v228; // zf
  int v229; // r14d
  unsigned int v230; // esi
  int v231; // edi
  int *v232; // r12
  char *v233; // rbx
  int NextSparseRange; // eax
  __int64 v235; // rdx
  HANDLE *v236; // r14
  _TP_WAIT *v237; // rax
  DWORD v238; // eax
  char *v239; // rbx
  int v240; // r12d
  int v241; // r14d
  unsigned int v242; // r15d
  char *v243; // rsi
  ULONG *v244; // r14
  unsigned int v245; // ecx
  int v246; // eax
  unsigned int v247; // r15d
  __int64 *v248; // rbx
  char *v249; // rsi
  int *v250; // r13
  int v251; // ecx
  ULONG *v252; // r14
  __int64 v253; // rbx
  int v254; // r14d
  unsigned int v255; // esi
  char *v256; // rdi
  unsigned int v257; // eax
  __int64 v258; // rbx
  NTSTATUS v259; // eax
  int v260; // eax
  int v261; // r8d
  __int64 v262; // rax
  unsigned int v263; // eax
  int v264; // eax
  __int64 v265; // rbx
  NTSTATUS v266; // eax
  __int64 v267; // rbx
  DWORD v268; // r13d
  __int64 v269; // r14
  ULONG v270; // edi
  DWORD v271; // r12d
  HANDLE *v272; // rbx
  int v273; // eax
  NTSTATUS v274; // ebx
  __int64 v275; // rdx
  HANDLE v276; // rsi
  __int64 v277; // rbx
  LPCVOID v278; // rax
  const void *v279; // rbx
  _TP_WAIT *v280; // rbx
  NTSTATUS v281; // eax
  NTSTATUS v282; // ecx
  LPCVOID v283; // rbx
  HANDLE v284; // rcx
  unsigned int k; // ebx
  void *v286; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v288; // r14
  WCHAR *v289; // rcx
  _BYTE *v290; // rdx
  __int64 v291; // rax
  wchar_t *v292; // rbx
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v295; // eax
  int v296; // ecx
  DWORD v297; // eax
  unsigned __int64 v298; // rax
  const wchar_t *v299; // rdx
  ULONG EaListLength[2]; // [rsp+B8h] [rbp-21B8h]
  ULONG EaListLengtha[2]; // [rsp+B8h] [rbp-21B8h]
  NTSTATUS v302; // [rsp+118h] [rbp-2158h]
  NTSTATUS v303; // [rsp+118h] [rbp-2158h]
  NTSTATUS v304; // [rsp+118h] [rbp-2158h]
  NTSTATUS v305; // [rsp+118h] [rbp-2158h]
  __int64 v306; // [rsp+120h] [rbp-2150h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp-2148h] BYREF
  unsigned __int64 *v308; // [rsp+130h] [rbp-2140h] BYREF
  HANDLE *v309; // [rsp+138h] [rbp-2138h]
  HANDLE hFile; // [rsp+140h] [rbp-2130h]
  PCWSTR SourceString; // [rsp+148h] [rbp-2128h]
  HANDLE *v312; // [rsp+150h] [rbp-2120h]
  int v313; // [rsp+158h] [rbp-2118h]
  __int64 v314; // [rsp+160h] [rbp-2110h]
  unsigned int v315; // [rsp+168h] [rbp-2108h] BYREF
  unsigned int v316; // [rsp+16Ch] [rbp-2104h] BYREF
  int v317; // [rsp+170h] [rbp-2100h]
  ULONG ShareAccess; // [rsp+174h] [rbp-20FCh]
  unsigned int v319; // [rsp+178h] [rbp-20F8h] BYREF
  unsigned int v320; // [rsp+17Ch] [rbp-20F4h]
  ULONG CreateOptions; // [rsp+180h] [rbp-20F0h]
  int j; // [rsp+184h] [rbp-20ECh] BYREF
  int v323; // [rsp+188h] [rbp-20E8h]
  int v324; // [rsp+18Ch] [rbp-20E4h]
  BOOL v325; // [rsp+190h] [rbp-20E0h]
  unsigned int v326; // [rsp+194h] [rbp-20DCh] BYREF
  unsigned int v327; // [rsp+198h] [rbp-20D8h]
  _BYTE v328[4]; // [rsp+19Ch] [rbp-20D4h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+1A0h] [rbp-20D0h]
  unsigned int v330; // [rsp+1A8h] [rbp-20C8h]
  int v331; // [rsp+1ACh] [rbp-20C4h]
  int v332; // [rsp+1B0h] [rbp-20C0h]
  unsigned int *v333; // [rsp+1B8h] [rbp-20B8h]
  ACCESS_MASK DesiredAccess; // [rsp+1C0h] [rbp-20B0h]
  int v335; // [rsp+1C4h] [rbp-20ACh]
  ULONG CreateDisposition; // [rsp+1C8h] [rbp-20A8h]
  int v337; // [rsp+1CCh] [rbp-20A4h] BYREF
  int v338; // [rsp+1D0h] [rbp-20A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1D8h] [rbp-2098h] BYREF
  int v340; // [rsp+1E8h] [rbp-2088h]
  int v341; // [rsp+1ECh] [rbp-2084h] BYREF
  BOOL v342; // [rsp+1F0h] [rbp-2080h]
  int v343; // [rsp+1F4h] [rbp-207Ch]
  int v344; // [rsp+1F8h] [rbp-2078h] BYREF
  int v345; // [rsp+1FCh] [rbp-2074h] BYREF
  int v346; // [rsp+200h] [rbp-2070h]
  DWORD v347; // [rsp+204h] [rbp-206Ch] BYREF
  unsigned int v348; // [rsp+208h] [rbp-2068h]
  int v349; // [rsp+20Ch] [rbp-2064h]
  int v350; // [rsp+210h] [rbp-2060h]
  int v351; // [rsp+214h] [rbp-205Ch]
  unsigned int v352; // [rsp+218h] [rbp-2058h] BYREF
  WCHAR v353; // [rsp+21Ch] [rbp-2054h] BYREF
  LPCVOID lpBuffer; // [rsp+220h] [rbp-2050h]
  __int64 v355; // [rsp+228h] [rbp-2048h] BYREF
  unsigned int v356; // [rsp+230h] [rbp-2040h]
  int v357; // [rsp+234h] [rbp-203Ch] BYREF
  int v358; // [rsp+238h] [rbp-2038h] BYREF
  int v359; // [rsp+23Ch] [rbp-2034h] BYREF
  int v360; // [rsp+240h] [rbp-2030h]
  ULONG Length; // [rsp+244h] [rbp-202Ch]
  int v362; // [rsp+248h] [rbp-2028h]
  int v363; // [rsp+24Ch] [rbp-2024h]
  DWORD v364; // [rsp+250h] [rbp-2020h] BYREF
  PVOID v365; // [rsp+258h] [rbp-2018h]
  __int64 v366; // [rsp+260h] [rbp-2010h] BYREF
  int v367; // [rsp+268h] [rbp-2008h]
  ULONG TickCount; // [rsp+26Ch] [rbp-2004h]
  int v369; // [rsp+270h] [rbp-2000h]
  int Information; // [rsp+274h] [rbp-1FFCh]
  unsigned int *v371; // [rsp+278h] [rbp-1FF8h]
  int v372; // [rsp+280h] [rbp-1FF0h]
  int v373; // [rsp+284h] [rbp-1FECh]
  LPVOID lpMem; // [rsp+288h] [rbp-1FE8h] BYREF
  int v375; // [rsp+290h] [rbp-1FE0h]
  wchar_t *Str; // [rsp+298h] [rbp-1FD8h]
  LONG lDistanceToMove[2]; // [rsp+2A0h] [rbp-1FD0h] BYREF
  _IO_STATUS_BLOCK v378; // [rsp+2A8h] [rbp-1FC8h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+2B8h] [rbp-1FB8h] BYREF
  int v380; // [rsp+2BCh] [rbp-1FB4h] BYREF
  int v381; // [rsp+2C0h] [rbp-1FB0h]
  DWORD v382; // [rsp+2C4h] [rbp-1FACh] BYREF
  ULONG v383; // [rsp+2C8h] [rbp-1FA8h]
  DWORD v384; // [rsp+2CCh] [rbp-1FA4h]
  __int64 EaBuffer; // [rsp+2D0h] [rbp-1FA0h] BYREF
  PVOID v386; // [rsp+2D8h] [rbp-1F98h]
  int v387; // [rsp+2E0h] [rbp-1F90h]
  int v388; // [rsp+2E4h] [rbp-1F8Ch]
  PVOID v389; // [rsp+2E8h] [rbp-1F88h]
  PVOID P; // [rsp+2F0h] [rbp-1F80h]
  int v391; // [rsp+2F8h] [rbp-1F78h]
  int v392; // [rsp+2FCh] [rbp-1F74h]
  int v393; // [rsp+300h] [rbp-1F70h]
  DWORD BytesReturned; // [rsp+304h] [rbp-1F6Ch] BYREF
  int v395; // [rsp+308h] [rbp-1F68h]
  int v396; // [rsp+30Ch] [rbp-1F64h]
  int v397; // [rsp+310h] [rbp-1F60h]
  int v398; // [rsp+314h] [rbp-1F5Ch]
  int v399; // [rsp+318h] [rbp-1F58h]
  int v400; // [rsp+31Ch] [rbp-1F54h]
  unsigned int v401; // [rsp+320h] [rbp-1F50h] BYREF
  BOOL v402; // [rsp+324h] [rbp-1F4Ch]
  int v403; // [rsp+328h] [rbp-1F48h]
  BOOL v404; // [rsp+32Ch] [rbp-1F44h]
  PTP_WAIT Wait; // [rsp+330h] [rbp-1F40h]
  PVOID Buffer; // [rsp+338h] [rbp-1F38h]
  LONG v407[2]; // [rsp+340h] [rbp-1F30h] BYREF
  _UNICODE_STRING v408; // [rsp+348h] [rbp-1F28h] BYREF
  int v409; // [rsp+358h] [rbp-1F18h]
  int v410; // [rsp+35Ch] [rbp-1F14h]
  unsigned int v411; // [rsp+360h] [rbp-1F10h]
  int v412; // [rsp+364h] [rbp-1F0Ch]
  PVOID v413; // [rsp+368h] [rbp-1F08h]
  PVOID v414; // [rsp+370h] [rbp-1F00h]
  HANDLE Handle; // [rsp+378h] [rbp-1EF8h] BYREF
  int v416; // [rsp+380h] [rbp-1EF0h]
  BOOL v417; // [rsp+384h] [rbp-1EECh]
  _DWORD *v418; // [rsp+388h] [rbp-1EE8h] BYREF
  ULONG v419; // [rsp+390h] [rbp-1EE0h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+398h] [rbp-1ED8h] BYREF
  HANDLE *v421; // [rsp+3C0h] [rbp-1EB0h]
  __int64 v422; // [rsp+3C8h] [rbp-1EA8h]
  HANDLE v423; // [rsp+3D0h] [rbp-1EA0h]
  struct _OVERLAPPED ApcContext; // [rsp+3D8h] [rbp-1E98h] BYREF
  PVOID v425; // [rsp+3F8h] [rbp-1E78h]
  LONG DistanceToMoveHigh[2]; // [rsp+400h] [rbp-1E70h] BYREF
  void *v427; // [rsp+408h] [rbp-1E68h]
  PVOID v428; // [rsp+410h] [rbp-1E60h]
  wchar_t *v429; // [rsp+418h] [rbp-1E58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+420h] [rbp-1E50h] BYREF
  _IO_STATUS_BLOCK v431; // [rsp+450h] [rbp-1E20h] BYREF
  LARGE_INTEGER DestOffset; // [rsp+460h] [rbp-1E10h] BYREF
  unsigned __int64 *v433; // [rsp+468h] [rbp-1E08h]
  HANDLE *v434; // [rsp+470h] [rbp-1E00h]
  const void *v435; // [rsp+478h] [rbp-1DF8h]
  __int64 v436; // [rsp+480h] [rbp-1DF0h]
  __int64 v437; // [rsp+488h] [rbp-1DE8h]
  __int64 v438; // [rsp+490h] [rbp-1DE0h]
  __int64 v439; // [rsp+498h] [rbp-1DD8h]
  unsigned int *i; // [rsp+4A0h] [rbp-1DD0h]
  _UNICODE_STRING NtFileName; // [rsp+4A8h] [rbp-1DC8h] BYREF
  char FsInformation[4]; // [rsp+4B8h] [rbp-1DB8h] BYREF
  int v443; // [rsp+4BCh] [rbp-1DB4h]
  LARGE_INTEGER SourceOffset; // [rsp+4C0h] [rbp-1DB0h] BYREF
  _OBJECT_ATTRIBUTES v445; // [rsp+4C8h] [rbp-1DA8h] BYREF
  _OBJECT_ATTRIBUTES v446; // [rsp+4F8h] [rbp-1D78h] BYREF
  _OWORD FileInformation[2]; // [rsp+528h] [rbp-1D48h] BYREF
  __int64 v448; // [rsp+548h] [rbp-1D28h]
  _DWORD v449[2]; // [rsp+550h] [rbp-1D20h] BYREF
  __int16 v450; // [rsp+558h] [rbp-1D18h]
  __int64 OutBuffer; // [rsp+560h] [rbp-1D10h] BYREF
  int v452; // [rsp+568h] [rbp-1D08h]
  char v453[8]; // [rsp+570h] [rbp-1D00h] BYREF
  __int64 v454; // [rsp+578h] [rbp-1CF8h]
  GUID ActivityId; // [rsp+580h] [rbp-1CF0h] BYREF
  int v456[4]; // [rsp+590h] [rbp-1CE0h] BYREF
  int v457; // [rsp+5A0h] [rbp-1CD0h]
  _UNICODE_STRING DestinationString; // [rsp+5A8h] [rbp-1CC8h] BYREF
  _QWORD InputBuffer[4]; // [rsp+5B8h] [rbp-1CB8h] BYREF
  _OWORD v460[2]; // [rsp+5D8h] [rbp-1C98h] BYREF
  __int64 v461; // [rsp+5F8h] [rbp-1C78h]
  _BYTE v462[20]; // [rsp+600h] [rbp-1C70h] BYREF
  unsigned int v463; // [rsp+614h] [rbp-1C5Ch]
  BOOL bAlertable[4]; // [rsp+618h] [rbp-1C58h] BYREF
  __int128 v465; // [rsp+628h] [rbp-1C48h]
  _BYTE v466[32]; // [rsp+638h] [rbp-1C38h] BYREF
  int v467; // [rsp+658h] [rbp-1C18h]
  _BYTE v468[32]; // [rsp+660h] [rbp-1C10h] BYREF
  int v469; // [rsp+680h] [rbp-1BF0h]
  char v470[32]; // [rsp+688h] [rbp-1BE8h] BYREF
  int v471; // [rsp+6A8h] [rbp-1BC8h]
  ULONG InputBufferLength[2]; // [rsp+6B8h] [rbp-1BB8h] BYREF
  __int64 v473; // [rsp+6C0h] [rbp-1BB0h]
  unsigned __int64 v474; // [rsp+6C8h] [rbp-1BA8h]
  __int64 v475; // [rsp+6D0h] [rbp-1BA0h]
  char v476; // [rsp+6D8h] [rbp-1B98h] BYREF
  int OutputBuffer; // [rsp+8D8h] [rbp-1998h] BYREF
  unsigned __int64 v478; // [rsp+8E0h] [rbp-1990h]
  char v479; // [rsp+8E8h] [rbp-1988h] BYREF
  _BYTE v480[12]; // [rsp+AE8h] [rbp-1788h] BYREF
  char v481[532]; // [rsp+AF4h] [rbp-177Ch] BYREF
  _DWORD v482[3]; // [rsp+D08h] [rbp-1568h] BYREF
  char v483[532]; // [rsp+D14h] [rbp-155Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR v484; // [rsp+F28h] [rbp-1348h] BYREF
  DWORD *v485; // [rsp+F48h] [rbp-1328h]
  __int64 v486; // [rsp+F50h] [rbp-1320h]
  _DWORD **v487; // [rsp+F58h] [rbp-1318h]
  __int64 v488; // [rsp+F60h] [rbp-1310h]
  _BYTE *v489; // [rsp+F68h] [rbp-1308h]
  __int64 v490; // [rsp+F70h] [rbp-1300h]
  WCHAR *v491; // [rsp+F78h] [rbp-12F8h]
  __int64 v492; // [rsp+F80h] [rbp-12F0h]
  DWORD *v493; // [rsp+F88h] [rbp-12E8h]
  __int64 v494; // [rsp+F90h] [rbp-12E0h]
  unsigned int *v495; // [rsp+F98h] [rbp-12D8h]
  __int64 v496; // [rsp+FA0h] [rbp-12D0h]
  char v497[16]; // [rsp+FA8h] [rbp-12C8h] BYREF
  char v498[16]; // [rsp+FB8h] [rbp-12B8h] BYREF
  int *v499; // [rsp+FC8h] [rbp-12A8h]
  __int64 v500; // [rsp+FD0h] [rbp-12A0h]
  unsigned __int64 **v501; // [rsp+FD8h] [rbp-1298h]
  __int64 v502; // [rsp+FE0h] [rbp-1290h]
  char v503[16]; // [rsp+FE8h] [rbp-1288h] BYREF
  _BYTE v504[4096]; // [rsp+FF8h] [rbp-1278h] BYREF
  WCHAR FileSystemNameBuffer[8]; // [rsp+1FF8h] [rbp-278h] BYREF
  int v506; // [rsp+2008h] [rbp-268h]
  _BYTE v507[464]; // [rsp+2018h] [rbp-258h] BYREF

  SourceString = a4;
  NumberOfBytesWritten = a3;
  v309 = a2;
  Str = a1;
  v429 = a1;
  v434 = a2;
  hFile = a5;
  v427 = a5;
  v308 = a7;
  v433 = a7;
  v333 = a8;
  v312 = a9;
  v436 = (__int64)a9;
  v418 = a10;
  v437 = (__int64)a10;
  v371 = a11;
  lpBuffer = a13;
  v435 = a13;
  *(_QWORD *)lDistanceToMove = a17;
  FileHandle = (HANDLE)-1LL;
  v367 = 0;
  v314 = 0LL;
  v316 = 0;
  v315 = 0;
  v348 = 0;
  v306 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v323 = 0;
  Wait = 0LL;
  v313 = 0;
  v320 = 0;
  v363 = 0;
  v357 = 0;
  v358 = 0;
  j = 0;
  NtFileName = 0LL;
  Buffer = 0LL;
  P = 0LL;
  v400 = 0;
  memset_0(v507, 0, 0x20AuLL);
  v350 = 0;
  v335 = 0;
  v341 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v395 = 0;
  BytesReturned = 0;
  *(_OWORD *)bAlertable = 0LL;
  v465 = 0LL;
  v413 = 0LL;
  OutBuffer = 0LL;
  v452 = 0;
  AllocationSize = 0LL;
  v404 = 0;
  v391 = 0;
  v345 = 0;
  v21 = *a8;
  v326 = *a8 & 0x11000;
  v399 = 0;
  v366 = 0LL;
  ActivityId = 0LL;
  *(_OWORD *)v456 = 0LL;
  v457 = 0;
  v359 = 0;
  v380 = 0;
  v402 = 0;
  v401 = 0;
  v369 = 0;
  v383 = 0;
  v372 = 1;
  v22 = v21 & 0x4000000;
  v23 = (v21 & 0x4000000) != 0;
  v352 = v23;
  v344 = v21 & 0x8000000;
  lpMem = 0LL;
  v338 = 0;
  memset_0(v504, 0, sizeof(v504));
  v375 = 0;
  v397 = 0;
  v396 = 0;
  v388 = 0;
  v428 = 0LL;
  v414 = 0LL;
  v438 = 0LL;
  v365 = 0LL;
  v331 = 0;
  Feature_UseNtCopyFileChunk__private_ReportDeviceUsage();
  v349 = 1;
  if ( (*a8 & 0x40000) != 0 )
  {
    v24 = 0LL;
    v351 = 0;
  }
  else
  {
    v351 = (__int64)*a7 >= 0x40000;
    v24 = 0LL;
  }
  if ( !v22 && a7 )
  {
    if ( (__int64)*a7 >= 4096 )
      v24 = (LARGE_INTEGER *)a7;
    AllocationSize = v24;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v26 = v507;
    v27 = 4LL;
    do
    {
      *(_OWORD *)v26 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v26 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v26 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v26 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v26 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v26 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v26 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v26 += 128;
      *((_OWORD *)v26 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v27;
    }
    while ( v27 );
    *(_QWORD *)v26 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v26 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v507;
    v429 = (wchar_t *)v507;
  }
  v28 = 0LL;
  v29 = v309;
  if ( v306 )
  {
    *(_DWORD *)(v306 + 48) = 2;
    *(_QWORD *)(v306 + 56) = *a7;
    *(_QWORD *)(v306 + 64) = 0LL;
    ++*(_DWORD *)(v306 + 16);
    *(_DWORD *)(v306 + 20) = 1;
    *(_DWORD *)(v306 + 24) = 1235;
    *(_QWORD *)(v306 + 32) = *v29;
    *(_QWORD *)(v306 + 40) = FileHandle;
    *(_QWORD *)(v306 + 80) = 0LL;
    *(_QWORD *)(v306 + 96) = 0LL;
  }
  v30 = NtQueryInformationFile(*v29, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v31 = 0;
  if ( v30 >= 0 )
    v31 = v448;
  v324 = v31;
  v356 = v31;
  v32 = hFile;
  if ( (v31 & 0x4010) == 0x4000 )
  {
    if ( hFile )
    {
LABEL_23:
      LODWORD(v448) = 0;
      goto LABEL_24;
    }
    BasepBaseCopyStreamStartActivity((int)&ActivityId);
  }
  if ( hFile )
    goto LABEL_23;
  if ( v30 < 0 )
  {
    BaseSetLastNTError(v30);
    return 0LL;
  }
LABEL_24:
  v34 = *v333;
  v35 = (*v333 & 2) != 0;
  v325 = v35;
  v342 = v325;
  if ( (v34 & 2) != 0 )
  {
    v325 = v35;
    v342 = v35;
    if ( (v31 & 0x10) != 0 )
    {
      v35 = 0;
      v325 = 0;
      v342 = 0;
      *v333 = v34 & 0xFFFFFFFD;
      *(_WORD *)lpBuffer = 19139;
    }
  }
  v386 = 0LL;
  v387 = 0;
  EaBuffer = 2LL;
  RtlInitializeCriticalSection(&CriticalSection);
  v36 = v333;
  v37 = *v333;
  if ( (*v333 & 0x20000000) != 0 && (v31 & 0x400200) == 0x200 )
  {
    v338 = 1;
    v35 = 0;
    v325 = 0;
    v342 = 0;
    v37 &= ~2u;
    *v333 = v37;
    AllocationSize = 0LL;
  }
  else
  {
    v28 = AllocationSize;
  }
  if ( v32 )
  {
    if ( v306 )
      *(_DWORD *)(v306 + 48) = 2;
    v122 = SourceString;
    inited = RtlInitUnicodeStringEx(&v408, SourceString);
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      v40 = v309;
      v96 = v312;
      goto LABEL_899;
    }
    v445.Length = 48;
    v445.RootDirectory = v32;
    v445.Attributes = 0;
    v445.ObjectName = &v408;
    *(_OWORD *)&v445.SecurityDescriptor = 0LL;
    v386 = 0LL;
    v387 = 0;
    v124 = *v333 & 1;
    v125 = v124 != 0 ? 2 : 5;
    v393 = v125;
    if ( v325 || (*v333 & 0x4000) != 0 )
    {
      v126 = lpBuffer;
      v125 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v393 = v125;
    }
    else
    {
      v126 = lpBuffer;
    }
    v127 = 268435460;
    v381 = 268435460;
    if ( v325 )
      v127 = 268435492;
    v381 = v127;
    v128 = 1074790400;
    DesiredAccess = 1074790400;
    if ( (*v333 & 0x180) != 0 )
    {
      v127 |= 0x4000u;
      v381 = v127;
    }
    if ( a14 )
    {
      if ( (v127 |= 0x200000u, v381 = v127, v128 = -1072693248, DesiredAccess = -1072693248, !v124)
        || !v325 && (*v333 & 0x4000) == 0
        || !v126[5] )
      {
        v125 = 3;
        v393 = 3;
      }
    }
    if ( v128 < 0 )
      v335 = 1;
    if ( v335
      || (v129 = v128 | 1,
          v130 = NtCreateFile(&FileHandle, v128 | 1, &v445, &IoStatusBlock, v28, 0, 7u, v125, v127, &EaBuffer, 0x18u),
          v130 < 0) )
    {
      v130 = NtCreateFile(&FileHandle, v128, &v445, &IoStatusBlock, v28, 0, 7u, v125, v127, &EaBuffer, 0x18u);
    }
    else
    {
      v335 = 1;
      v128 |= 1u;
      DesiredAccess = v129;
    }
    if ( v130 < 0 )
    {
      BaseSetLastNTError(v130);
      if ( v130 == -1073741773 && (unsigned __int16)(v408.Buffer[1] - 1) <= 0x1Eu )
      {
        v51 = NtQueryVolumeInformationFile(hFile, &v431, &DestinationString, 0x10u, FileFsAttributeInformation);
        if ( ((v51 + 0x80000000) & 0x80000000) == 0 && v51 != -2147483643 )
        {
LABEL_71:
          v52 = v51;
LABEL_72:
          BaseSetLastNTError(v52);
          goto LABEL_896;
        }
        if ( (*(_DWORD *)&DestinationString.Length & 0x10000) == 0 )
        {
          v320 = 1;
          goto LABEL_896;
        }
      }
      if ( v130 != -1073741790 )
      {
        v52 = v130;
        goto LABEL_72;
      }
      v131 = hFile;
      v132 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      if ( v132 < 0 )
      {
        BaseSetLastNTError(v132);
LABEL_398:
        v133 = v131;
        v40 = v309;
        v122 = SourceString;
        v96 = v312;
        goto LABEL_900;
      }
      v134 = v448;
      if ( (v448 & 1) == 0 )
        goto LABEL_398;
      memset(FileInformation, 0, sizeof(FileInformation));
      v448 = 128LL;
      NtSetInformationFile(v131, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      if ( v335
        || (v135 = NtCreateFile(&FileHandle, v128 | 1, &v445, &IoStatusBlock, v28, 0, 7u, v125, v127, &EaBuffer, 0x18u),
            v135 < 0) )
      {
        v135 = NtCreateFile(&FileHandle, v128, &v445, &IoStatusBlock, v28, 0, 7u, v125, v127, &EaBuffer, 0x18u);
      }
      else
      {
        v335 = 1;
        DesiredAccess = v128 | 1;
      }
      LODWORD(v448) = v134;
      v133 = hFile;
      NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      if ( v135 < 0 )
      {
        v136 = v135;
        goto LABEL_406;
      }
    }
    v326 = 0;
    v343 = v352;
    v119 = 0x2000000;
    v360 = 0x1000000;
    v31 = v324;
    v113 = 7;
    v120 = v333;
    goto LABEL_409;
  }
  v332 = 0;
  v425 = 0LL;
  v403 = 0;
  if ( v35 || (v37 & 0x4000) != 0 )
  {
    v38 = v309;
    v39 = BasepOpenRestartableFile(
            (unsigned int)*v309,
            (_DWORD)SourceString,
            (unsigned int)&FileHandle,
            (unsigned int)&v326,
            v37,
            (__int64)lpBuffer,
            (__int64)v308,
            (__int64)a12,
            v448,
            a14,
            (__int64)&v345);
    v313 = v39;
    if ( v39 == 2 )
    {
      v40 = v38;
      if ( (unsigned int)BasepRemoteFile(*v38) )
        *v371 = 61440;
      v320 = 2;
      goto LABEL_897;
    }
    if ( !v39 )
    {
      v40 = v38;
      goto LABEL_897;
    }
    v36 = v333;
  }
  else
  {
    v38 = v309;
  }
  v343 = v23;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v360 = 0x1000000;
    v113 = 7;
    goto LABEL_352;
  }
  v41 = *v36;
  v42 = *v36 & 0xFFFFBFFF;
  *v36 = v42;
  v43 = dword_180378540;
  if ( v35 )
    v43 = 32;
  dword_180378540 = v43;
  v332 = 0x10000000;
  v44 = v31 & 0x10;
  if ( (v31 & 0x10) != 0 )
  {
    v45 = 268451873;
  }
  else
  {
    v45 = v43 | 0x10000044;
    CreateOptions = v45;
    v332 = v45;
    if ( (v42 & 0x11000) == 0 )
      goto LABEL_49;
    v45 |= 8u;
  }
  v332 = v45;
  CreateOptions = v45;
LABEL_49:
  if ( (v41 & 0x140) != 0 )
  {
    v45 |= 0x4000u;
    CreateOptions = v45;
    v332 = v45;
  }
  if ( (v31 & 0x10) != 0 )
    v46 = !(v41 & 1) + 2;
  else
    v46 = (v41 & 1) != 0 ? 2 : 5;
  CreateDisposition = v46;
  v47 = -1072627584;
  DesiredAccess = -1072627584;
  if ( (v41 & 0x2000000) == 0 )
    v47 = -1072365440;
  DesiredAccess = v47;
  if ( v44 )
  {
    v47 = v47 & 0xBFFFFEEC | 0x113;
    DesiredAccess = v47;
  }
  v48 = v335;
  if ( (v41 & 0x2010) != 0 )
    v48 = 1;
  v335 = v48;
  if ( (v41 & 0x2040) != 0 )
  {
    v47 |= 0x80000u;
    DesiredAccess = v47;
  }
  if ( (v41 & 0x2020) != 0 )
  {
    v360 = 0x1000000;
    if ( (a3 & 0x1000000) != 0 )
    {
      v47 |= 0x1000000u;
      DesiredAccess = v47;
    }
  }
  else
  {
    v360 = 0x1000000;
  }
  v346 = -1;
  v49 = -1;
  if ( (v41 & 0x800000) != 0 )
    v49 = -16385;
  v317 = v49;
  v346 = v49;
  if ( a14 )
  {
    v45 |= 0x200000u;
    CreateOptions = v45;
    v332 = v45;
    v47 = v47 & 0x7FFEFFFF | 0x80000000;
    DesiredAccess = v47;
    v46 = !(v41 & 1) + 2;
    CreateDisposition = v46;
    v335 = 1;
    v49 = v317;
  }
  v340 = v45;
  TickCount = v46;
  v50 = SourceString;
  v51 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( v51 < 0 )
    goto LABEL_71;
  v353 = v50[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v53 = RtlDosPathNameToNtPathName_U_WithStatus(v50, &NtFileName, 0LL, 0LL);
  if ( v53 < 0 )
  {
    if ( v53 != -1073741801 && v53 != -1073741670 )
    {
      v54 = 3;
      goto LABEL_78;
    }
    goto LABEL_79;
  }
  *(_QWORD *)&v408.Length = NtFileName.Buffer;
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v450 = 257;
  v449[1] = 2;
  v449[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v449;
  v389 = 0LL;
  P = 0LL;
  Information = 0;
  Length = 0;
  if ( NtQueryInformationFile(*v38, &v378, &v419, 4u, FileEaInformation) >= 0 && (v55 = v419) != 0 )
  {
    Length = v419;
    v40 = v309;
    do
    {
      Length = 2 * v55;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v55);
      v389 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        goto LABEL_897;
      }
      v55 = Length;
      v57 = NtQueryEaFile(*v40, &v378, Heap, Length, 0, 0LL, 0, 0LL, 1u);
      v302 = v57;
      if ( v57 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v389 = 0LL;
        P = 0LL;
        v378.Information = 0LL;
        v55 = Length;
        v57 = v302;
      }
    }
    while ( v57 == -2147483643 || v57 == -1073741789 );
    Information = v378.Information;
    Length = v378.Information;
    *(_QWORD *)&v408.Length = Buffer;
    v58 = v356;
    v325 = v342;
    v46 = CreateDisposition;
    v47 = DesiredAccess;
    v49 = v346;
    v317 = v346;
  }
  else
  {
    v58 = v324;
  }
  v59 = v47;
  v330 = v47;
  v60 = 0;
  ShareAccess = 0;
  v425 = v389;
  v403 = Information;
  v324 = v58 & 0xFFFFEFFF;
  v356 = v58 & 0xFFFFEFFF;
  v352 = v58 & 0xFFFFEFFF;
  if ( (v58 & 0x4010) == 0x4000 && (v49 & 0x4000) != 0 && (v46 == 2 || v46 == 5) )
  {
    v61 = BasepCreateDispositionToWin32(v46, &v319);
    if ( v61 < 0 )
    {
      BaseSetLastNTError(v61);
      goto LABEL_104;
    }
    v49 &= ~1u;
    v317 = v49;
    v346 = v49;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v62 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v319, v324 & v49 & 0x5AFFB7, 0LL);
      v63 = v62;
      if ( v62 == 6007 )
      {
        if ( (*v333 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v324, j, 0);
        else
          v359 = 1;
        goto LABEL_102;
      }
      v66 = 6023;
      if ( v62 == 6023 )
        goto LABEL_111;
    }
    else
    {
      v63 = 50;
    }
    if ( v63 )
    {
      v337 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v337, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v337 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v49 &= ~0x4000u;
          v317 = v49;
          v346 = v49;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v64 = EncryptedFileVersion;
      else
        v64 = v63;
      goto LABEL_103;
    }
LABEL_102:
    v46 = 1;
    CreateDisposition = 1;
    v64 = 0;
LABEL_103:
    RtlSetLastWin32Error(v64);
    v60 = ShareAccess;
  }
LABEL_104:
  if ( !v359 )
  {
    v65 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && EdpGetEdpEnforcementLevel(&v401) >= 0 && v401;
    v402 = v65;
    if ( v65 )
    {
      if ( v46 == 5 )
      {
        v369 = 1;
        v383 = 5;
        v46 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v68 = v372;
        if ( v46 == 2 )
          v68 = 0;
        v372 = v68;
      }
    }
  }
  v343 = v23;
  v69 = v404;
  v319 = v404;
  v337 = v391;
LABEL_132:
  v70 = AllocationSize;
  while ( 1 )
  {
    if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v31 = v324;
      goto LABEL_274;
    }
    v386 = v389;
    v387 = Information;
    v326 = (v45 >> 3) & 1;
    v71 = v324 & v49;
    v72 = v71 & 0x5AFFB7;
    v73 = v59 | 1;
    v74 = NtCreateFile(
            &FileHandle,
            v59 | 1,
            &ObjectAttributes,
            &v378,
            v70,
            v71 & 0x5AFFB7,
            v60,
            v46,
            CreateOptions,
            &EaBuffer,
            0x18u);
    v75 = v74;
    if ( v74 == -1073741697 && v344 && AllocationSize )
    {
      AllocationSize = 0LL;
      v343 = 1;
      v70 = 0LL;
      goto LABEL_138;
    }
    if ( v369 && v74 == -1073741772 )
    {
      v372 = 0;
      v369 = 0;
      v46 = v383;
      CreateDisposition = v383;
      v45 = CreateOptions;
      v49 = v317;
LABEL_145:
      v60 = ShareAccess;
      goto LABEL_146;
    }
    if ( v74 >= 0 )
      goto LABEL_150;
    if ( !v335 )
    {
      v59 &= ~0x80000000;
      v330 = v59;
      v73 = v59 | 1;
      v76 = NtCreateFile(
              &FileHandle,
              v59 | 1,
              &ObjectAttributes,
              &v378,
              AllocationSize,
              v71 & 0x5AFFB7,
              ShareAccess,
              v46,
              CreateOptions,
              &EaBuffer,
              0x18u);
      v75 = v76;
      if ( v76 < 0 )
      {
        if ( v76 == -1073741697 && v344 && AllocationSize )
        {
          v70 = 0LL;
          AllocationSize = 0LL;
          v343 = 1;
LABEL_138:
          v45 = CreateOptions;
LABEL_139:
          v60 = ShareAccess;
LABEL_140:
          v49 = v317;
          goto LABEL_141;
        }
        v45 = CreateOptions;
        v75 = NtCreateFile(
                &FileHandle,
                v59,
                &ObjectAttributes,
                &v378,
                AllocationSize,
                v71 & 0x5AFFB7,
                ShareAccess,
                v46,
                CreateOptions,
                &EaBuffer,
                0x18u);
        if ( v75 == -1073741697 && v344 && AllocationSize )
        {
          v70 = 0LL;
          AllocationSize = 0LL;
          v343 = 1;
          goto LABEL_139;
        }
        goto LABEL_152;
      }
LABEL_150:
      v335 = 1;
      v59 = v73;
      v330 = v73;
    }
    v45 = CreateOptions;
LABEL_152:
    if ( v75 >= 0 )
    {
      if ( v402 )
      {
        BasepGetEdpFileCopyAction(
          (unsigned int)*v309,
          (_DWORD)Str,
          v324,
          (_DWORD)FileHandle,
          *(__int64 *)&v408.Length,
          *v333,
          (__int64)&lpMem,
          (__int64)&v359,
          (__int64)&v380,
          (unsigned int)&ActivityId);
        if ( v359 == 2 )
        {
          if ( !v372 )
          {
            if ( (v59 & 0x10000) == 0 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v386 = 0LL;
              v387 = 0;
              if ( NtCreateFile(
                     &FileHandle,
                     v59 | 0x10000,
                     &ObjectAttributes,
                     &v378,
                     0LL,
                     v71 & 0x5AFFB7,
                     ShareAccess,
                     1u,
                     v45,
                     &EaBuffer,
                     0x18u) < 0 )
              {
                RtlSetLastWin32Error(0x164u);
                goto LABEL_896;
              }
            }
            BaseMarkFileForDelete(FileHandle);
          }
          v66 = 356;
LABEL_111:
          RtlSetLastWin32Error(v66);
          goto LABEL_896;
        }
        if ( v369 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v46 = v383;
          CreateDisposition = v383;
          v75 = NtCreateFile(
                  &FileHandle,
                  v59,
                  &ObjectAttributes,
                  &v378,
                  AllocationSize,
                  v71 & 0x5AFFB7,
                  ShareAccess,
                  v383,
                  v45,
                  &EaBuffer,
                  0x18u);
        }
      }
      if ( v75 >= 0 )
        break;
    }
    BaseSetLastNTError(v75);
    if ( (*v333 & 1) != 0 && v75 == -1073741771 )
    {
      v54 = 80;
      goto LABEL_78;
    }
    if ( v75 == -1073741638 )
    {
      v54 = 3;
      if ( v353 != 92 )
        v54 = 5;
LABEL_78:
      RtlSetLastWin32Error(v54);
LABEL_80:
      FileHandle = (HANDLE)-1LL;
      goto LABEL_896;
    }
    if ( *(char *)v333 < 0 && v75 == -1073741565 && (*v333 & 1) == 0 )
    {
      v53 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v378, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
      if ( v53 >= 0 )
      {
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_235:
        v60 = ShareAccess;
        goto LABEL_236;
      }
LABEL_79:
      BaseSetLastNTError(v53);
      goto LABEL_80;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v60 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v60 = 3;
        ShareAccess = 3;
        goto LABEL_236;
      }
      if ( (v59 & 0x10000) != 0 )
      {
        v59 &= ~0x10000u;
        goto LABEL_189;
      }
    }
    else
    {
      v60 = ShareAccess;
    }
    if ( v389 && GetLastError() == 282 )
    {
      v400 = 1;
      v389 = 0LL;
      v425 = 0LL;
      Information = 0;
      v403 = 0;
      v59 = v47;
      v330 = v47;
      v60 = 0;
      ShareAccess = 0;
      v70 = AllocationSize;
      goto LABEL_140;
    }
    if ( (GetLastError() == 1314 || GetLastError() == 5) && (v59 & 0x1000000) != 0 )
    {
      v59 &= ~0x1000000u;
LABEL_189:
      v330 = v59;
LABEL_236:
      v49 = v317;
      v69 = v319;
      goto LABEL_132;
    }
    if ( GetLastError() == 5 && (v59 & 0xC0000) != 0 )
    {
      if ( (v59 & 0x40000) != 0 )
      {
        v59 &= ~0x40000u;
        goto LABEL_204;
      }
      if ( (v59 & 0x80000) != 0 )
      {
        v330 = v59 & 0xFFF7FFFF;
        v59 = v47 & 0x40000 | v59 & 0xFFF7FFFF;
LABEL_204:
        v330 = v59;
      }
      v60 = 0;
      ShareAccess = 0;
      v49 = v317;
      goto LABEL_146;
    }
    v77 = (v71 & 0x4000) != 0;
    v49 = v317;
    if ( v77 )
    {
      v49 = v317 & 0xFFFFBFFF;
LABEL_208:
      v317 = v49;
      v346 = v49;
      v45 = v340;
      v330 = v47;
      goto LABEL_209;
    }
    v78 = v324;
    if ( (v324 & 0x110) == 0x110 && (v317 & 0x100) != 0 )
    {
      v49 = v317 & 0xFFFFFEFF;
      goto LABEL_208;
    }
    if ( GetLastError() != 87 && GetLastError() != 183 )
      goto LABEL_219;
    if ( (v78 & 0x10) == 0 )
      goto LABEL_80;
    if ( v46 != 3 )
    {
LABEL_219:
      if ( (v78 & 0x10) == 0 || ((unsigned __int8)v47 & (unsigned __int8)v59 & 2) == 0 )
        goto LABEL_80;
      v47 &= ~2u;
      DesiredAccess = v47;
      v330 = v47;
      v46 = TickCount;
      CreateDisposition = TickCount;
      v45 = v340;
LABEL_209:
      v59 = v47;
      v332 = v45;
      CreateOptions = v45;
      v60 = 0;
      ShareAccess = 0;
LABEL_146:
      v69 = v319;
      goto LABEL_132;
    }
    v46 = 1;
    CreateDisposition = 1;
    v49 = -1;
    v317 = -1;
    v346 = -1;
    v45 = v340;
    CreateOptions = v340;
    v332 = v340;
    v59 = v47;
    v330 = v47;
    v60 = 0;
    ShareAccess = 0;
    v70 = AllocationSize;
LABEL_141:
    v69 = v319;
  }
  v79 = v324;
  v80 = v324 & 0x10;
  if ( (v324 & 0x10) == 0 || v46 != 1 || (v59 & 2) == 0 || (v45 & 1) == 0 )
  {
    if ( (v324 & 0x10) == 0 || v46 != 3 )
      goto LABEL_238;
    v83 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v466, 0x28u, FileBasicInformation);
    if ( v83 >= 0 )
    {
      if ( (v467 & 0x10) == 0 )
      {
        BaseMarkFileForDelete(FileHandle);
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v46 = 2;
        CreateDisposition = 2;
        v59 &= ~2u;
        v330 = v59;
        goto LABEL_235;
      }
      goto LABEL_238;
    }
    goto LABEL_231;
  }
  v45 &= ~1u;
  CreateOptions = v45;
  v332 = v45;
  NtClose(FileHandle);
  v81 = ShareAccess;
  v82 = AllocationSize;
  if ( NtCreateFile(
         &FileHandle,
         v59,
         &ObjectAttributes,
         &v378,
         AllocationSize,
         v72,
         ShareAccess,
         1u,
         v45,
         &EaBuffer,
         0x18u) < 0 )
  {
    v45 |= 1u;
    CreateOptions = v45;
    v332 = v45;
    v51 = NtCreateFile(&FileHandle, v59, &ObjectAttributes, &v378, v82, v72, v81, 1u, v45, &EaBuffer, 0x18u);
    if ( v51 < 0 )
    {
      FileHandle = (HANDLE)-1LL;
      goto LABEL_71;
    }
  }
  v79 = v324;
LABEL_238:
  v83 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  if ( v83 < 0 )
    goto LABEL_231;
  v86 = (v443 & 0x10) != 0 && (v443 & 0x1000) == 0;
  v319 = v86;
  v404 = v86;
  v87 = v443 & 0x10000;
  v88 = v308;
  if ( v86 && (__int64)*v308 > 0x800000 )
    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle, v85, 0LL);
  else
    IsCopyOverSMBCAWithLargeMTU = 0;
  v345 = IsCopyOverSMBCAWithLargeMTU;
  if ( v87 )
  {
    v90 = BasepAllowProduceDirtyPagesOnCsvFs(*v88, v85, 0LL);
    v91 = v337;
    if ( !v90 )
      v91 = 1;
    v337 = v91;
    v391 = v91;
    IsCopyOverSMBCAWithLargeMTU = v345;
  }
  else
  {
    v91 = v337;
  }
  if ( v325 || (v45 & 8) != 0 )
  {
    v69 = v319;
    goto LABEL_268;
  }
  if ( IsCopyOverSMBCAWithLargeMTU || v91 )
  {
    v228 = (v79 & 1) == 0;
    v49 = v317;
    if ( !v228 && (v317 & 1) != 0 )
    {
      v83 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v466, 0x28u, FileBasicInformation);
      if ( v83 < 0 )
        goto LABEL_231;
      v467 &= ~1u;
      v467 |= 0x80u;
      v83 = NtSetInformationFile(FileHandle, &IoStatusBlock, v466, 0x28u, FileBasicInformation);
      if ( v83 < 0 )
        goto LABEL_231;
      v49 &= ~1u;
      v317 = v49;
      v346 = v49;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( v345 || v91 )
    {
      v45 |= 8u;
      CreateOptions = v45;
      v332 = v45;
    }
    v46 = v80 != 0 ? 1 : 3;
    CreateDisposition = v46;
    goto LABEL_145;
  }
  v69 = v319;
  if ( v319 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_268:
  v31 = v324;
  v49 = v317;
  if ( (v324 & 1) == 0 || (v317 & 1) != 0 )
    goto LABEL_274;
  v83 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v468, 0x28u, FileBasicInformation);
  v84 = FileHandle;
  if ( v83 < 0 )
    goto LABEL_232;
  v469 |= 1u;
  v83 = NtSetInformationFile(FileHandle, &IoStatusBlock, v468, 0x28u, FileBasicInformation);
  if ( v83 < 0 )
    goto LABEL_231;
LABEL_274:
  if ( v400 && (*(_BYTE *)v333 & 0x10) != 0 )
  {
    v92 = v306;
    if ( v306 )
    {
      *(_DWORD *)(v306 + 20) = 1;
      *(_DWORD *)(v306 + 24) = 282;
      *(_QWORD *)(v306 + 64) = 0LL;
      *(_QWORD *)(v306 + 32) = *v309;
      *(_QWORD *)(v306 + 40) = -1LL;
      v92 = v306;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v92) )
    {
      if ( (unsigned int)BasepIsCopyCancelled(v306) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_896;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v94 = EventW;
    if ( !EventW )
      goto LABEL_896;
    v95 = CopyReparsePoint(*v309, FileHandle, EventW);
    CloseHandle(v94);
    if ( !v95 )
    {
      if ( (*(_BYTE *)v333 & 1) != 0 )
      {
        v328[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v328, 1u, FileDispositionInformation);
      }
      v96 = v312;
      *v312 = FileHandle;
      v40 = v309;
      goto LABEL_898;
    }
  }
  v97 = *(int **)lDistanceToMove;
  **(_DWORD **)lDistanceToMove = 0;
  j = 0;
  memset_0(v480, 0, 0x218uLL);
  memset_0(v482, 0, 0x218uLL);
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v482, 0x218u, FileFsAttributeInformation) >= 0 )
    *v97 = v482[0];
  v303 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v460, 0x28u, FileBasicInformation);
  v98 = j;
  if ( v303 >= 0 )
    v98 = v461;
  j = v98;
  v83 = NtQueryVolumeInformationFile(*v309, &IoStatusBlock, v480, 0x218u, FileFsAttributeInformation);
  if ( v83 < 0 )
  {
LABEL_231:
    v84 = FileHandle;
LABEL_232:
    BaseMarkFileForDelete(v84);
    v52 = v83;
    goto LABEL_72;
  }
  v399 = 1;
  v99 = (__int64 *)v309;
  if ( (v480[0] & 8) != 0 )
  {
    if ( SecurityInfo )
    {
      v347 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v309,
                            NumberOfBytesWritten,
                            (__int64)SourceString,
                            FileHandle,
                            v59,
                            SecurityInfo,
                            v306,
                            *v97,
                            &v347,
                            0) )
      {
        if ( v347 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v306 )
          {
            v100 = *(_DWORD **)(v306 + 112);
            if ( v100 )
              *v100 = 1;
          }
        }
        v40 = (HANDLE *)v99;
        goto LABEL_897;
      }
    }
  }
  if ( (*v333 & 0x10) != 0 )
  {
    v392 = 0;
    v101 = (j & 0x800) != 0;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v103 = 0;
    v392 = 0;
    while ( v103 < 2 )
    {
      v104 = *v333;
      v105 = **(_DWORD **)lDistanceToMove;
      if ( v101 )
      {
        v101 = 0;
        v106 = BasepCopyCompression(*v309, FileHandle, v31, (unsigned int)j, v105, v104, EventA, &v306);
      }
      else
      {
        v101 = 1;
        v106 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v309,
                 (__int64)SourceString,
                 &FileHandle,
                 &ObjectAttributes,
                 v59,
                 ShareAccess,
                 CreateOptions & 0xEFFFFFFF,
                 v31,
                 v49,
                 &j,
                 v105,
                 v104,
                 v359,
                 (__int64)lpMem,
                 v380,
                 &v306,
                 v69,
                 (__int64)&ActivityId);
      }
      v313 = v106;
      if ( !v106 )
      {
        CloseHandle(EventA);
        goto LABEL_896;
      }
      v392 = ++v103;
    }
    CloseHandle(EventA);
    v97 = *(int **)lDistanceToMove;
  }
  else
  {
    v313 = BasepCopyEncryptionIfNeeded(
             *v99,
             (__int64)SourceString,
             &FileHandle,
             &ObjectAttributes,
             v59,
             ShareAccess,
             v45 & 0xEFFFFFFF,
             v31,
             v49,
             &j,
             *v97,
             *v333,
             v359,
             (__int64)lpMem,
             v380,
             &v306,
             v69,
             (__int64)&ActivityId);
    if ( !v313 )
      goto LABEL_896;
  }
  v107 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v309, FileHandle, v31, j, *v97, v107);
  CloseHandle(v107);
  v108 = v31 & 0x10;
  if ( (v31 & 0x10) == 0 || (*v333 & 0x200) == 0 )
  {
    v113 = 7;
    goto LABEL_335;
  }
  v109 = 4096;
  v416 = 4096;
  while ( 2 )
  {
    v110 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v109);
    v111 = v110;
    if ( !v110 )
      goto LABEL_333;
    v112 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v110, v109, FileStreamInformation);
    v304 = v112;
    if ( v112 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
      v109 *= 2;
      v416 = v109;
      goto LABEL_321;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
LABEL_321:
      v112 = v304;
      v111 = 0LL;
    }
    if ( v112 == -2147483643 || v112 == -1073741789 )
      continue;
    break;
  }
  v113 = 7;
  if ( !v111 )
    goto LABEL_331;
  v114 = v111;
  for ( i = v111; ; i = v114 )
  {
    LOWORD(v431.Status) = *((_WORD *)v114 + 2);
    WORD1(v431.Pointer) = v431.Status;
    v431.Information = (ULONG_PTR)(v114 + 6);
    v446.Length = 48;
    v446.RootDirectory = FileHandle;
    v446.Attributes = 64;
    v446.ObjectName = (PUNICODE_STRING)&v431;
    *(_OWORD *)&v446.SecurityDescriptor = 0LL;
    v305 = NtCreateFile(&Handle, 0x110000u, &v446, &v378, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v305 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
      BaseMarkFileForDelete(FileHandle);
      v115 = v305;
      goto LABEL_328;
    }
    NtClose(Handle);
    if ( !*v114 )
      break;
    v114 = (unsigned int *)((char *)v114 + *v114);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
LABEL_331:
  v31 = v356;
  v325 = v342;
LABEL_335:
  if ( v31 != j && v108 )
  {
    v116 = v352 & 0xFFFF0000;
    goto LABEL_340;
  }
  v116 = v31 & 0xFFFF0000;
  if ( (v31 & 0xFFFF0000) != 0 && v116 != (j & 0xFFFF0000) )
  {
LABEL_340:
    if ( v108 )
      v117 = v31 | j;
    else
      v117 = v116 | j;
    for ( j = v117; ; j &= ~0x100u )
    {
      memset(v460, 0, sizeof(v460));
      v461 = v117;
      v118 = NtSetInformationFile(FileHandle, &IoStatusBlock, v460, 0x28u, FileBasicInformation);
      if ( v118 >= 0 )
        break;
      if ( (j & 0x100) == 0 || !v108 )
        goto LABEL_348;
      v117 = j & 0xFFFFFEFF;
    }
    j = 0;
    v118 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v460, 0x28u, FileBasicInformation);
    if ( v118 >= 0 )
    {
      j = v461;
      goto LABEL_352;
    }
LABEL_348:
    BaseMarkFileForDelete(FileHandle);
    v115 = v118;
LABEL_328:
    BaseSetLastNTError(v115);
LABEL_896:
    v40 = v309;
LABEL_897:
    v96 = v312;
LABEL_898:
    v122 = SourceString;
LABEL_899:
    v133 = hFile;
LABEL_900:
    v147 = v308;
    goto LABEL_901;
  }
LABEL_352:
  v119 = 0x2000000;
  if ( (v31 & 0x10) != 0 || (v120 = v333, (*v333 & 0x100000) != 0) )
  {
    v367 = 1;
    v121 = v306;
    if ( v306 )
    {
      *(_DWORD *)(v306 + 48) = 4;
      *(_DWORD *)(v306 + 20) = 1;
      *(_DWORD *)(v306 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v306 + 64) = 0LL;
      v40 = v309;
      *(_QWORD *)(v306 + 32) = *v309;
      *(_QWORD *)(v306 + 40) = FileHandle;
      v121 = v306;
    }
    else
    {
      v40 = v309;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v121) || (unsigned int)BasepIsCopyCancelled(v306) )
    {
      v320 = 0;
      if ( (unsigned int)BasepIsCopyCancelled(v306) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
      v320 = 1;
    }
    goto LABEL_897;
  }
LABEL_409:
  v137 = v325;
  v138 = v309;
  if ( v325 && !(unsigned int)BasepRemoteFile(*v309) && !(unsigned int)BasepRemoteFile(FileHandle) )
  {
    *v120 &= ~2u;
    v137 = 0;
    v325 = 0;
    v342 = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  v133 = hFile;
  if ( hFile || v326 )
  {
    v139 = NtQueryVolumeInformationFile(*v138, &IoStatusBlock, v462, 0x18u, FileFsSizeInformation);
    if ( v139 < 0
      || (v348 = v463,
          v139 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v462, 0x18u, FileFsSizeInformation),
          v139 < 0) )
    {
      if ( !v133 && !v137 && (*v333 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v136 = v139;
      goto LABEL_406;
    }
    v140 = v348;
    if ( v463 > v348 )
      v140 = v463;
    v348 = v140;
  }
  v141 = 1;
  if ( v326 )
    v141 = v348;
  v324 = v141;
  v337 = v141;
  v142 = BasepQueryDeviceCharacteristics(FileHandle, &v358);
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*v138, &v357) )
  {
    v143 = v357;
    if ( (v357 & 0x10) != 0 || (v357 & 0x10000) != 0 )
    {
      if ( v142 )
      {
        v144 = v358;
        if ( (v358 & 0x10) != 0 || (v358 & 0x10000) != 0 )
        {
          if ( ((unsigned __int8)v357 & (unsigned __int8)v358 & 0x10) != 0 )
          {
            v350 = BasepCheckCopyChunkFile(*v138, FileHandle, (BOOL)bAlertable);
            v143 = v357;
            v144 = v358;
          }
          if ( !v350 && (v143 & v144 & 0x10000) != 0 )
          {
            v350 = BasepCsvCheckCopyChunkFile(*v138, FileHandle, bAlertable);
            v145 = v341;
            if ( v350 )
              v145 = 1;
            v341 = v145;
          }
        }
      }
    }
  }
  if ( v338 )
  {
    v146 = 0;
    v417 = 0;
    if ( (v31 & 0x400200) == 0x200 )
    {
      v146 = DeviceIoControl(FileHandle, 0x900C4u, 0LL, 0, 0LL, 0, 0LL, 0LL);
      v417 = v146;
    }
    v338 = v146;
    if ( v146 )
    {
      v350 = 0;
      v351 = 0;
    }
  }
  if ( v343 || v137 && *((_QWORD *)lpBuffer + 5) )
  {
    v147 = v308;
  }
  else
  {
    v147 = v308;
    if ( *v308 )
    {
      v355 = v326 ? (*v308 + v348 - 1LL) & ~(v348 - 1LL) : *v308;
      if ( NtSetInformationFile(FileHandle, &IoStatusBlock, &v355, 8u, FileEndOfFileInformation) == -1073741697 )
      {
        if ( !v344 )
        {
          BaseSetLastNTError(-1073741697);
          if ( (*v333 & 0x4000) == 0 )
            BaseMarkFileForDelete(FileHandle);
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_458;
        }
        v343 = 1;
      }
    }
  }
  v148 = v333;
  if ( (*v333 & 0x4000) != 0 )
    v149 = *((_QWORD *)lpBuffer + 5);
  else
    v149 = 0LL;
  v314 = v149;
  v367 = 1;
  if ( v306 )
  {
    *(_DWORD *)(v306 + 20) = 1;
    *(_DWORD *)(v306 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v306 + 56) = *v147;
    *(_QWORD *)(v306 + 64) = v149;
    v40 = v309;
    *(_QWORD *)(v306 + 32) = *v309;
    *(_QWORD *)(v306 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v306) || (unsigned int)BasepIsCopyCancelled(v306) )
    {
      if ( (unsigned int)BasepIsCopyCancelled(v306) )
      {
        v150 = FileHandle;
        if ( v133 )
          v150 = v133;
        BaseMarkFileForDelete(v150);
      }
      BaseSetLastNTError(-1073741248);
      goto LABEL_472;
    }
    v148 = v333;
  }
  else
  {
    v40 = v309;
  }
  if ( !*v147 )
  {
    v320 = 1;
    goto LABEL_459;
  }
  if ( v137 || (*v148 & 0x4000) != 0 )
    v314 = *((_QWORD *)lpBuffer + 5);
  v151 = v351;
  if ( v351 )
  {
    v152 = BasepRemoteFile(FileHandle);
    v153 = BasepRemoteFile(*v40);
    v351 = (unsigned int)PrivCopyOffloadCapable(*v40, FileHandle, v153, v152, &v366) != 0 ? v151 : 0;
  }
  if ( v344 && v343 )
  {
    v351 = 0;
    v350 = 0;
  }
  v154 = BasepRemoteFile(*v40);
  v155 = BasepRemoteFile(FileHandle);
  v156 = v155;
  if ( v154 || v155 )
    a19 = 0;
  if ( v137 )
  {
    if ( !(unsigned int)BasepRemoteFile(*v40) )
    {
      v167 = v325;
      goto LABEL_547;
    }
    v168 = v371;
    *v371 = 61440;
    if ( !v326 || !(unsigned int)BasepCopyIsServerSku() )
      v119 = 0x100000;
    v169 = a20;
    BasepCopyTuneThrottlingParams(a19, v324, a20, 1, v119, (__int64)v168);
    v167 = v325;
  }
  else
  {
    v157 = 0;
    v412 = 0;
    if ( v154 && (unsigned int)BasepRemoteIsSMBv1(*v40) || v156 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v157 = 1;
      v412 = 1;
    }
    v158 = v371;
    if ( v345 )
      BasepCopyGetSMBCAChunkInfo(v371, &v315);
    else
      BasepCopyGetChunkInfo(v371, &v315);
    if ( !*v158 )
    {
      BasepCopyAdjustChunkSize(v157, v345, v326, *v308, (int *)&v316);
      *v158 = v316;
    }
    if ( a19 || a20 )
    {
      if ( !v326 || (v228 = (unsigned int)BasepCopyIsServerSku() == 0, v159 = 0x2000000, v228) )
        v159 = 0x100000;
      v160 = v154 || v156;
      BasepCopyTuneThrottlingParams(a19, v324, a20, v160, v159, (__int64)v158);
      v161 = v315;
      if ( a20 )
        v161 = 1;
      v315 = v161;
    }
    if ( v315 )
    {
LABEL_514:
      v147 = v308;
    }
    else
    {
      *(_OWORD *)FileSystemNameBuffer = 0LL;
      v506 = 0;
      GetVolumeInformationByHandleW(FileHandle, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0xAu);
      if ( v157 )
      {
        v315 = 16;
        goto LABEL_514;
      }
      v162 = *v158;
      if ( v345 && v162 >= 0x800000 || v162 >= 0x2000000 )
      {
        v315 = 2;
        goto LABEL_514;
      }
      if ( !_wcsicmp(FileSystemNameBuffer, L"FAT") )
      {
        v315 = 1;
        goto LABEL_514;
      }
      if ( (v326 || v154 || v156) && (!v344 || !v343) )
      {
        v315 = 8;
      }
      else
      {
        v315 = 3;
        v113 = 2;
      }
      v147 = v308;
      if ( (__int64)*v308 <= v113 * *v158 )
        v315 = (__int64)(*v158 + *v308 - 1) / *v158;
    }
    *v158 = -v324 & (v324 + *v158 - 1);
    v365 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, (unsigned __int64)v315 << 6);
    if ( !v365 )
    {
LABEL_516:
      v133 = hFile;
      if ( !hFile && (*v333 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      goto LABEL_520;
    }
    v163 = 0;
    v327 = 0;
    while ( v163 < v315 )
    {
      v164 = (char *)v365 + 64 * (unsigned __int64)v163;
      v165 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v164 + 4) = v165;
      if ( !v165 )
        goto LABEL_516;
      v166 = v314 + *v158 * v163;
      *(_QWORD *)v164 = v166;
      *((_QWORD *)v164 + 1) = v166;
      *((_DWORD *)v164 + 6) = *v158;
      v327 = ++v163;
    }
    v167 = v342;
    v325 = v342;
LABEL_547:
    v168 = v371;
    v169 = a20;
  }
  if ( v306 )
    *(_QWORD *)(v306 + 96) = v314 / *v168;
  if ( !v350 && !v351 )
    goto LABEL_657;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    v133 = hFile;
    if ( !hFile && !v167 && (*v333 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v136 = -1073741801;
    goto LABEL_406;
  }
  if ( !v351 )
    goto LABEL_657;
  v170 = v314;
  if ( (__int64)*v308 < v314 )
    goto LABEL_657;
  v171 = v314;
  v373 = 0;
  TickCount = GetTickCount();
  v172 = v170;
  *(_QWORD *)&v408.Length = v170;
  v173 = 0LL;
  v174 = v308;
  if ( *v308 == v170 )
  {
    v147 = v308;
LABEL_562:
    v320 = 1;
    goto LABEL_563;
  }
  if ( v306 )
  {
    *(_DWORD *)(v306 + 20) = 1;
    *(_DWORD *)(v306 + 24) = RtlNtStatusToDosError(-1073741248);
    v175 = v309;
    *(_QWORD *)(v306 + 32) = *v309;
    *(_QWORD *)(v306 + 40) = FileHandle;
    v174 = v308;
  }
  else
  {
    v175 = v309;
  }
  if ( v169 )
    v173 = (((unsigned __int64)v169 << 10 >> 2) + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  v176 = v170;
  v177 = v349;
  while ( 2 )
  {
    InputBuffer[0] = 32LL;
    InputBuffer[1] = 0LL;
    InputBuffer[2] = v314;
    InputBuffer[3] = (*v174 - v176 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    Status = NtFsControlFile(
               *v175,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v378,
               0x94264u,
               InputBuffer,
               0x20u,
               &OutputBuffer,
               0x210u);
    if ( Status == 259 )
      WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
    if ( Status >= 0 )
      Status = v378.Status;
    PrivCopyOffloadStatus(1, Status, v366);
    if ( Status < 0 || OutputBuffer != 528 )
    {
      v373 = 1;
      goto LABEL_652;
    }
    if ( !v478 )
    {
      v320 = 1;
      goto LABEL_896;
    }
    v347 = 1;
    while ( 2 )
    {
      v179 = v314;
      v180 = v314;
      v352 = GetTickCount();
      *(_QWORD *)InputBufferLength = 544LL;
      v473 = v179;
      v181 = v171 + v478 - v179;
      v474 = v181;
      v182 = v181;
      if ( v173 && v181 > v173 )
      {
        v181 = v173;
        v474 = v173;
        v182 = v173;
      }
      if ( v182 > 0x10000000 )
        v181 = 0x10000000LL;
      v474 = v181;
      v475 = v180 - v176;
      v183 = &v476;
      v184 = &v479;
      v185 = 4LL;
      do
      {
        *(_OWORD *)v183 = *(_OWORD *)v184;
        *((_OWORD *)v183 + 1) = *((_OWORD *)v184 + 1);
        *((_OWORD *)v183 + 2) = *((_OWORD *)v184 + 2);
        *((_OWORD *)v183 + 3) = *((_OWORD *)v184 + 3);
        *((_OWORD *)v183 + 4) = *((_OWORD *)v184 + 4);
        *((_OWORD *)v183 + 5) = *((_OWORD *)v184 + 5);
        *((_OWORD *)v183 + 6) = *((_OWORD *)v184 + 6);
        v183 += 128;
        *((_OWORD *)v183 - 1) = *((_OWORD *)v184 + 7);
        v184 += 128;
        --v185;
      }
      while ( v185 );
      if ( v306 )
      {
        *(_DWORD *)(v306 + 48) = 3;
        v186 = v314;
        *(_QWORD *)(v306 + 64) = v314;
        *(_QWORD *)(v306 + 72) = v474;
        *(_QWORD *)(v306 + 80) = *(_QWORD *)(v306 + 96);
        *(_DWORD *)(v306 + 88) |= 1u;
        v187 = *v308 - v186;
        if ( *(_QWORD *)(v306 + 72) > v187 )
          *(_QWORD *)(v306 + 72) = v187;
        if ( v177 )
          v188 = BasepCopyFileCallback(1u, v306) == 0;
        else
          v188 = 0;
        if ( v188 || (unsigned int)BasepIsCopyCancelled(v306) )
        {
LABEL_628:
          IsCopyCancelled = BasepIsCopyCancelled(v306);
          v133 = hFile;
          if ( IsCopyCancelled && !hFile )
            BaseMarkFileForDelete(FileHandle);
          goto LABEL_631;
        }
        v177 = 0;
        v349 = 0;
      }
      v189 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v378,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v453,
               0x10u);
      if ( v189 == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( v189 >= 0 )
        v189 = v378.Status;
      PrivCopyOffloadStatus(2, v189, v366);
      if ( v189 >= 0 )
      {
        v347 = 0;
        v190 = v314 + v454;
        v314 += v454;
        v191 = ++v363;
        if ( !v325 )
          goto LABEL_612;
        if ( (v191 & 3) == 0 && v190 || (v192 = v308, v190 == *v308) )
        {
          v193 = FileHandle;
          if ( hFile )
            v193 = hFile;
          v51 = NtFlushBuffersFile(v193, &IoStatusBlock);
          if ( v51 < 0 )
            goto LABEL_71;
          v194 = v314;
          *(_QWORD *)lDistanceToMove = v314;
          if ( v314 > (__int64)*v308 )
            v194 = *v308;
          *(_QWORD *)lDistanceToMove = v194;
          SetFilePointer(v193, 0, 0LL, 0);
          v195 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
          v195[13] = BasepChecksum(v195, 26LL);
          v313 = WriteFile(v193, v195, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !v313 || NumberOfBytesWritten != 56 )
          {
            v147 = v308;
            goto LABEL_649;
          }
          v51 = NtFlushBuffersFile(v193, &IoStatusBlock);
          if ( v51 < 0 )
            goto LABEL_71;
          SetFilePointer(v193, lDistanceToMove[0], &lDistanceToMove[1], 0);
          v172 = *(_QWORD *)&v408.Length;
LABEL_612:
          v192 = v308;
        }
        if ( v306 )
        {
          *(_DWORD *)(v306 + 48) = 4;
          *(_QWORD *)(v306 + 8) += v454;
          *(_QWORD *)(v306 + 64) = v314;
          *(_QWORD *)(v306 + 72) = v454;
          v196 = *v192 - v180;
          v197 = v306;
          if ( *(_QWORD *)(v306 + 72) > v196 )
          {
            *(_QWORD *)(v306 + 72) = v196;
            v197 = v306;
          }
          if ( !(unsigned int)BasepCopyFileCallback(2u, v197) || (unsigned int)BasepIsCopyCancelled(v306) )
          {
            v200 = BasepIsCopyCancelled(v306);
            v133 = hFile;
            if ( v200 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            BaseSetLastNTError(-1073741248);
            v147 = v308;
            if ( v314 > (__int64)*v308 )
            {
              v314 = *v308;
LABEL_520:
              v40 = v309;
              goto LABEL_472;
            }
LABEL_649:
            v133 = hFile;
            goto LABEL_520;
          }
          ++*(_QWORD *)(v306 + 96);
          v177 = 1;
          v349 = 1;
        }
        if ( a20 && v314 < (__int64)*v308 && v314 > v172 )
          BasepCopyThrottlingDelay(v314 - v172, v454, TickCount, v352, a20);
        if ( v314 - v171 >= v478 )
        {
          v198 = v373;
          goto LABEL_625;
        }
        continue;
      }
      break;
    }
    v198 = v347;
    v373 = v347;
    if ( v347 && v189 == -1073740699 && !v314 )
      PrivCopyOffloadStatus(2, -1073740700, v366);
LABEL_625:
    if ( v198 )
    {
LABEL_652:
      if ( v306 )
        *(_DWORD *)(v306 + 88) &= ~1u;
      goto LABEL_654;
    }
    v171 = v314;
    v176 = v314;
    v174 = v308;
    if ( v314 < *v308 )
    {
      v172 = *(_QWORD *)&v408.Length;
      v175 = v309;
      continue;
    }
    break;
  }
  if ( v314 < (__int64)*v308
    || !v326
    || (v355 = *v308,
        v201 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v355, 8u, FileEndOfFileInformation),
        v201 >= 0) )
  {
    v202 = v314;
    v147 = v308;
    if ( v176 > (__int64)*v308 )
      v202 = *v308;
    v314 = v202;
    v320 = 1;
    goto LABEL_649;
  }
  BaseSetLastNTError(v201);
  v320 = 0;
LABEL_654:
  if ( v366 )
  {
    PrivCopyOffloadStatus(3, 0, v366);
    v366 = 0LL;
  }
  v363 = 0;
  v320 = 0;
LABEL_657:
  v203 = 0;
  if ( !v350 )
  {
    v209 = v325;
    goto LABEL_721;
  }
  v204 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v205 = v204;
  v413 = v204;
  if ( !v204 )
  {
LABEL_333:
    v115 = -1073741801;
    goto LABEL_328;
  }
  memset_0(v204, 0, 0x1B8uLL);
  *(_OWORD *)v205 = *(_OWORD *)bAlertable;
  *((_QWORD *)v205 + 2) = v465;
  v206 = 0x1000000;
  v362 = 0x1000000;
  v207 = v395;
  v208 = v349;
  v209 = v342;
  v325 = v342;
  OverlappedResult = v313;
  while ( 2 )
  {
    while ( 2 )
    {
      v211 = v308;
LABEL_661:
      v212 = *v211 - v314;
      if ( v212 <= v206 )
      {
        v316 = *(_DWORD *)v211 - v314;
        if ( v326 )
        {
          LODWORD(v212) = v212 & -v337;
          v316 = v212;
        }
      }
      else
      {
        LODWORD(v212) = v206;
        v316 = v206;
      }
      if ( !(_DWORD)v212 )
        goto LABEL_707;
      v205[6] = 0;
      v213 = v316;
      v411 = v316;
      v214 = 0LL;
      while ( v213 )
      {
        v215 = 0x100000;
        if ( v213 < 0x100000 )
          v215 = v213;
        v205[6 * v214 + 12] = v215;
        v216 = v314 + (unsigned int)(v205[6] << 20);
        *(_QWORD *)&v205[6 * v205[6] + 8] = v216;
        *(_QWORD *)&v205[6 * v205[6] + 10] = v216;
        v217 = (unsigned int)v205[6];
        v213 -= v205[6 * v217 + 12];
        v411 = v213;
        v214 = (unsigned int)(v217 + 1);
        v205[6] = v214;
      }
      if ( v306 )
      {
        *(_DWORD *)(v306 + 48) = 5;
        *(_QWORD *)(v306 + 56) = *v211;
        *(_QWORD *)(v306 + 64) = v314;
        *(_DWORD *)(v306 + 20) = 1;
        *(_DWORD *)(v306 + 24) = 1235;
        *(_QWORD *)(v306 + 32) = *v309;
        *(_QWORD *)(v306 + 40) = FileHandle;
        *(_QWORD *)(v306 + 72) = v316;
        *(_QWORD *)(v306 + 80) = *(_QWORD *)(v306 + 96);
        if ( v208 )
          v218 = BasepCopyFileCallback(1u, v306) == 0;
        else
          v218 = 0;
        if ( v218 || (unsigned int)BasepIsCopyCancelled(v306) )
        {
          v219 = BasepIsCopyCancelled(v306);
          v133 = hFile;
          if ( v219 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v313 = 0;
LABEL_631:
          v136 = -1073741248;
LABEL_406:
          BaseSetLastNTError(v136);
          goto LABEL_407;
        }
        v208 = 0;
        v349 = 0;
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v335 != 0 ? 1328152 : 1344540,
                           v205,
                           24 * v205[6] + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      v313 = OverlappedResult;
      if ( !OverlappedResult && GetLastError() == 997 )
      {
        OverlappedResult = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, OverlappedResult + 1);
        v313 = OverlappedResult;
      }
      if ( OverlappedResult )
      {
        v220 = v316;
        v221 = v314 + v316;
        v314 = v221;
        v363 = ++v203;
        if ( v209 )
        {
          if ( (v203 & 3) != 0 || !v221 )
          {
            v211 = v308;
            if ( v221 != *v308 )
            {
LABEL_703:
              v206 = v360;
              if ( v306 )
              {
                *(_QWORD *)(v306 + 8) += v220;
                *(_QWORD *)(v306 + 56) = *v211;
                *(_QWORD *)(v306 + 64) = v314;
                *(_DWORD *)(v306 + 20) = 1;
                *(_DWORD *)(v306 + 24) = 1235;
                *(_QWORD *)(v306 + 32) = *v309;
                *(_QWORD *)(v306 + 40) = FileHandle;
                *(_QWORD *)(v306 + 72) = v316;
                if ( !(unsigned int)BasepCopyFileCallback(2u, v306) || (unsigned int)BasepIsCopyCancelled(v306) )
                  goto LABEL_628;
                ++*(_QWORD *)(v306 + 96);
                v208 = 1;
                v349 = 1;
                v206 = v360;
                continue;
              }
              goto LABEL_661;
            }
          }
          v222 = FileHandle;
          if ( hFile )
            v222 = hFile;
          v51 = NtFlushBuffersFile(v222, &IoStatusBlock);
          if ( v51 < 0 )
            goto LABEL_71;
          v223 = v314;
          *(_QWORD *)DistanceToMoveHigh = v314;
          SetFilePointer(v222, 0, 0LL, 0);
          v224 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = v223;
          v225 = v224;
          *((_DWORD *)v224 + 13) = BasepChecksum(v224, 26LL);
          OverlappedResult = WriteFile(v222, v225, 0x38u, &v364, 0LL);
          v313 = OverlappedResult;
          if ( !OverlappedResult || v364 != 56 )
            goto LABEL_896;
          v51 = NtFlushBuffersFile(v222, &IoStatusBlock);
          if ( v51 < 0 )
            goto LABEL_71;
          SetFilePointer(v222, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
          v220 = v316;
          v209 = v325;
        }
        v211 = v308;
        goto LABEL_703;
      }
      break;
    }
    if ( GetLastError() == 87 && !v207 && (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
    {
      v206 = HIDWORD(OutBuffer);
      v360 = HIDWORD(OutBuffer);
      v362 = HIDWORD(OutBuffer);
      v207 = 1;
      v395 = 1;
      continue;
    }
    break;
  }
LABEL_707:
  v226 = v341;
  if ( v341 )
  {
    BasepCsvEnableDirectIO(*v309, FileHandle);
    v226 = v341;
  }
  if ( !OverlappedResult )
  {
    if ( v203 && !v226 )
    {
      v133 = hFile;
      if ( !hFile && GetLastError() != 1112 )
      {
        v228 = !v209;
        goto LABEL_717;
      }
LABEL_407:
      v40 = v309;
      v122 = SourceString;
      v96 = v312;
      goto LABEL_900;
    }
LABEL_721:
    v227 = (__int64 *)v308;
    goto LABEL_722;
  }
  v227 = (__int64 *)v308;
  if ( *v308 == v314 )
  {
    v147 = v308;
    goto LABEL_562;
  }
LABEL_722:
  if ( !v209 )
  {
    v229 = 0;
    v409 = 0;
    v230 = 0;
    v327 = 0;
    v231 = v331;
    v232 = (int *)v371;
    while ( 1 )
    {
      if ( v230 >= v315 )
      {
        v209 = v325;
        goto LABEL_737;
      }
      v233 = (char *)v365 + 64 * (unsigned __int64)v230;
      if ( v338 )
      {
        if ( v229 )
          goto LABEL_731;
        NextSparseRange = BasepGetNextSparseRange(
                            v504,
                            *v232,
                            *v309,
                            *v227,
                            (__int64)v365 + 64 * (unsigned __int64)v230,
                            (__int64)(v233 + 24));
        v313 = NextSparseRange;
        *((_QWORD *)v233 + 1) = *(_QWORD *)v233;
        if ( !NextSparseRange )
        {
          v133 = hFile;
          v228 = hFile == 0LL;
LABEL_717:
          if ( v228 && (*v333 & 0x4000) == 0 )
            BaseMarkFileForDelete(FileHandle);
          goto LABEL_407;
        }
        if ( !v375 )
        {
          v229 = 1;
          v409 = 1;
LABEL_731:
          *((_DWORD *)v233 + 14) = 1;
          v331 = ++v231;
        }
      }
      else
      {
        v235 = v314 + *v232 * v230;
        *(_QWORD *)v233 = v235;
        *((_QWORD *)v233 + 1) = v235;
        *((_DWORD *)v233 + 6) = *v232;
        if ( v235 >= *v227 )
        {
          *((_DWORD *)v233 + 14) = 1;
          v331 = ++v231;
        }
      }
      v327 = ++v230;
    }
  }
  v231 = v331;
  v232 = (int *)v371;
LABEL_737:
  v236 = v309;
  if ( v306 && *(_QWORD *)(v306 + 128) )
  {
    v421 = v309;
    v422 = *(_QWORD *)(v306 + 136);
    v423 = FileHandle;
    v237 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v237;
    if ( !v237 )
    {
      v40 = v236;
      goto LABEL_897;
    }
    TpSetWait(v237, *(HANDLE *)(v306 + 128), 0LL);
  }
  if ( (*v333 & 0x10000000) != 0 )
  {
    if ( (v357 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v236) )
      BasepRequestCompressedTrafficForFile(*v236);
    if ( (v358 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  v238 = GetTickCount();
  if ( v209 )
  {
    v268 = v238;
    v269 = v314;
    v270 = *v232;
    v362 = *v232;
    v147 = v308;
    while ( 1 )
    {
      v271 = GetTickCount();
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 11884;
      SourceOffset.QuadPart = v314;
      DestOffset.QuadPart = v314;
      if ( v270 > (__int64)(*v147 - v314) )
      {
        v270 = *(_DWORD *)v147 - v314;
        v362 = v270;
      }
      v272 = v309;
      if ( v306 )
      {
        *(_DWORD *)(v306 + 48) = 4;
        EaListLength[0] = v270;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v306,
                             FileInformation,
                             *v272,
                             FileHandle,
                             *v147,
                             v314,
                             *(_QWORD *)EaListLength,
                             hFile,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v306 + 104) )
            *(_DWORD *)(v306 + 104) = 0;
          v313 = 0;
          BaseSetLastNTError(-1073741248);
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          v133 = hFile;
          v40 = v272;
          goto LABEL_472;
        }
      }
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( v314 == *v147 )
      {
        v241 = v313;
        goto LABEL_845;
      }
      while ( 1 )
      {
        LODWORD(v371) = 0;
        v273 = NtCopyFileChunk(*v272, FileHandle, 0LL, &IoStatusBlock, v270, &SourceOffset, &DestOffset, 0LL, 0LL, 0);
        v274 = v273;
        if ( v273 >= 0 )
          break;
        BaseSetLastNTError(v273);
        if ( RtlNtStatusToDosError(v274) != 112
          || !v344
          || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v306, 4, 112, *v147, v314, v270) )
        {
          goto LABEL_563;
        }
        v272 = v309;
      }
      v270 = IoStatusBlock.Information;
      v362 = IoStatusBlock.Information;
      v275 = v314 + LODWORD(IoStatusBlock.Information);
      v314 = v275;
      v363 = ++v203;
      if ( (v203 & 3) == 0 && v275 || v275 == *v147 )
      {
        v276 = FileHandle;
        if ( hFile )
          v276 = hFile;
        v51 = NtFlushBuffersFile(v276, &IoStatusBlock);
        if ( v51 < 0 )
          goto LABEL_71;
        v277 = v314;
        *(_QWORD *)v407 = v314;
        SetFilePointer(v276, 0, 0LL, 0);
        v278 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = v277;
        v279 = v278;
        *((_DWORD *)v278 + 13) = BasepChecksum(v278, 26LL);
        v313 = WriteFile(v276, v279, 0x38u, &v382, 0LL);
        if ( !v313 || v382 != 56 )
        {
          v147 = v308;
LABEL_563:
          v133 = hFile;
LABEL_458:
          v40 = v309;
LABEL_459:
          v122 = SourceString;
          v96 = v312;
          goto LABEL_901;
        }
        v51 = NtFlushBuffersFile(v276, &IoStatusBlock);
        if ( v51 < 0 )
          goto LABEL_71;
        SetFilePointer(v276, v407[0], &v407[1], 0);
        v147 = v308;
      }
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 12145;
      if ( v306 )
      {
        v316 = v270;
        *(_QWORD *)(v306 + 8) += v270;
        EaListLength[0] = v316;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v306,
                             FileInformation,
                             *v309,
                             FileHandle,
                             *v147,
                             v314,
                             *(_QWORD *)EaListLength,
                             hFile,
                             2) == -1073741248 )
        {
          if ( *(_DWORD *)(v306 + 104) )
            *(_DWORD *)(v306 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_649;
        }
        ++*(_QWORD *)(v306 + 80);
      }
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( a20 && v314 < (__int64)*v147 && v314 > v269 )
        BasepCopyThrottlingDelay(v314 - v269, v316, v268, v271, a20);
    }
  }
  v364 = v238;
  v384 = v238;
  v239 = (char *)v314;
  *(_QWORD *)v407 = v314;
  Handle = (HANDLE)v314;
  v340 = *v232;
  v362 = v340;
  v316 = 0;
  v240 = 0;
  v398 = 0;
  v241 = 1;
  v313 = 1;
  v349 = 1;
  v242 = 0;
  v327 = 0;
  while ( v242 < v315 )
  {
    v243 = (char *)v365 + 64 * (unsigned __int64)v242;
    if ( !*((_DWORD *)v243 + 14) )
    {
      v244 = (ULONG *)(v243 + 24);
      if ( v326 )
        *v244 = -v337 & (*v244 + v324 - 1);
      v384 = GetTickCount();
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 10812;
      if ( v306 )
      {
        v245 = *v244;
        if ( v338 )
          v245 = *(_DWORD *)v243 + v245 - (_DWORD)v239;
        v316 = v245;
        if ( v338 )
        {
          v239 += v245;
          Handle = v239;
        }
        *(_DWORD *)(v306 + 48) = 4;
        *((_QWORD *)v243 + 2) = (*(_QWORD *)(v306 + 96))++;
        *(_QWORD *)(v306 + 80) = *((_QWORD *)v243 + 2);
        EaListLength[0] = v316;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v306,
                             FileInformation,
                             *v309,
                             FileHandle,
                             *v227,
                             v314,
                             *(_QWORD *)EaListLength,
                             hFile,
                             1) == -1073741248 )
        {
          v241 = 0;
          v313 = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v243 + 14) = 1;
          v331 = ++v231;
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          break;
        }
      }
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      *((_DWORD *)v243 + 10) = 259;
      v246 = NtCopyFileChunk(
               *v309,
               FileHandle,
               *((HANDLE *)v243 + 4),
               (PIO_STATUS_BLOCK)(v243 + 40),
               *v244,
               (PLARGE_INTEGER)v243,
               (PLARGE_INTEGER)v243 + 1,
               0LL,
               0LL,
               0);
      if ( v246 == -1073741807 )
      {
        *((_DWORD *)v243 + 10) = -1073741807;
      }
      else if ( v246 < 0 )
      {
        v241 = 0;
        v313 = 0;
        BaseSetLastNTError(v246);
        *((_DWORD *)v243 + 14) = 1;
        v331 = ++v231;
        break;
      }
      v241 = v313;
    }
    v327 = ++v242;
    v227 = (__int64 *)v308;
  }
  v247 = 0;
  v327 = 0;
  v248 = (__int64 *)v308;
  while ( 2 )
  {
    if ( v241 )
    {
      v249 = (char *)v365 + 64 * (unsigned __int64)v247;
      if ( v231 != v315 )
      {
        if ( *((_DWORD *)v249 + 14) )
        {
          v247 = (v247 + 1) % v315;
          v327 = v247;
          continue;
        }
        v250 = (int *)(v249 + 40);
        v251 = *((_DWORD *)v249 + 10);
        if ( v251 == 259 )
        {
          v251 = NtWaitForSingleObject(*((HANDLE *)v249 + 4), 0, 0LL);
          v252 = (ULONG *)(v249 + 24);
          if ( v251 >= 0 )
          {
            v251 = *v250;
            goto LABEL_778;
          }
        }
        else
        {
          v252 = (ULONG *)(v249 + 24);
LABEL_778:
          *v252 = *((_DWORD *)v249 + 12);
        }
        if ( v251 == -1073741807 )
        {
          v241 = v313;
          break;
        }
        if ( v251 < 0 )
          goto LABEL_787;
        v257 = *v252;
        if ( v338 )
          v257 = *(_DWORD *)v249 + v257 - v314;
        v316 = v257;
        v314 += v257;
        v258 = *v248;
        if ( v314 > v258 )
        {
          v314 = v258;
          v316 = v258 - *(_DWORD *)v249;
          v355 = v258;
          v259 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v355, 8u, FileEndOfFileInformation);
          if ( v259 < 0 )
          {
LABEL_792:
            v251 = v259;
LABEL_787:
            v313 = 0;
            v241 = 0;
            BaseSetLastNTError(v251);
            *((_DWORD *)v249 + 14) = 1;
            v331 = v231 + 1;
            break;
          }
        }
        RtlEnterCriticalSection(&CriticalSection);
        v323 = 11011;
        if ( v306 )
        {
          *(_QWORD *)(v306 + 8) += v316;
          *(_QWORD *)(v306 + 80) = *((_QWORD *)v249 + 2);
          EaListLength[0] = v316;
          v248 = (__int64 *)v308;
          if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                               v306,
                               FileInformation,
                               *v309,
                               FileHandle,
                               *v308,
                               v314,
                               *(_QWORD *)EaListLength,
                               hFile,
                               2) == -1073741248 )
            goto LABEL_795;
        }
        else
        {
          v248 = (__int64 *)v308;
        }
        v323 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        if ( !v338 || v240 )
        {
          v261 = v340;
          *(_QWORD *)v249 += v315 * v340;
          v262 = *(_QWORD *)v249;
          *((_QWORD *)v249 + 1) = *(_QWORD *)v249;
          *v252 = v261;
          if ( v262 >= *v248 )
            v240 = 1;
          v398 = v240;
        }
        else
        {
          v260 = BasepGetNextSparseRange(v504, v340, *v309, *v248, (__int64)v249, (__int64)v252);
          v313 = v260;
          *((_QWORD *)v249 + 1) = *(_QWORD *)v249;
          if ( !v260 )
          {
            *((_DWORD *)v249 + 14) = 1;
            v331 = v231 + 1;
            v241 = 0;
            break;
          }
          if ( !v375 )
          {
            v240 = 1;
            v398 = 1;
          }
          v261 = v340;
        }
        if ( v240 )
        {
          *((_DWORD *)v249 + 14) = 1;
          v331 = ++v231;
          v247 = (v247 + 1) % v315;
          v327 = v247;
          v241 = v313;
        }
        else
        {
          if ( v326 )
            *v252 = -v337 & (v324 - 1 + *v252);
          if ( a20 && v315 == 1 )
          {
            if ( v314 >= (__int64)*v308 )
            {
              v248 = (__int64 *)v308;
            }
            else
            {
              if ( v314 > *(__int64 *)v407 )
                BasepCopyThrottlingDelay(v314 - v407[0], v261, v364, v384, a20);
              v248 = (__int64 *)v308;
            }
          }
          v384 = GetTickCount();
          RtlEnterCriticalSection(&CriticalSection);
          v323 = 11131;
          if ( v306 )
          {
            v263 = *v252;
            if ( v338 )
              v263 = *(_DWORD *)v249 + v263 - v314;
            v316 = v263;
            *(_DWORD *)(v306 + 48) = 4;
            *((_QWORD *)v249 + 2) = (*(_QWORD *)(v306 + 96))++;
            *(_QWORD *)(v306 + 80) = *((_QWORD *)v249 + 2);
            EaListLength[0] = v316;
            if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                                 v306,
                                 FileInformation,
                                 *v309,
                                 FileHandle,
                                 *v248,
                                 v314,
                                 *(_QWORD *)EaListLength,
                                 hFile,
                                 1) == -1073741248 )
            {
LABEL_795:
              v241 = 0;
              v313 = 0;
              BaseSetLastNTError(-1073741248);
              *((_DWORD *)v249 + 14) = 1;
              v331 = v231 + 1;
              v323 = 0;
              RtlLeaveCriticalSection(&CriticalSection);
              break;
            }
          }
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *v250 = 259;
          v259 = NtCopyFileChunk(
                   *v309,
                   FileHandle,
                   *((HANDLE *)v249 + 4),
                   (PIO_STATUS_BLOCK)(v249 + 40),
                   *v252,
                   (PLARGE_INTEGER)v249,
                   (PLARGE_INTEGER)v249 + 1,
                   0LL,
                   0LL,
                   0);
          if ( v259 == -1073741807 )
          {
            *v250 = -1073741807;
          }
          else if ( v259 < 0 )
          {
            goto LABEL_792;
          }
          v247 = (v247 + 1) % v315;
          v327 = v247;
          v241 = v313;
        }
        continue;
      }
    }
    break;
  }
  if ( v241 )
    goto LABEL_840;
  v253 = 0LL;
  v439 = 0LL;
  v254 = 1;
  v410 = 1;
  v255 = 0;
  v327 = 0;
  while ( 2 )
  {
    if ( v255 < v315 )
    {
      v256 = (char *)v365 + 64 * (unsigned __int64)v255;
      if ( *((_DWORD *)v256 + 14) )
        goto LABEL_835;
      v264 = *((_DWORD *)v256 + 10);
      if ( v264 == 259 )
      {
        if ( NtWaitForSingleObject(*((HANDLE *)v256 + 4), 0, 0LL) >= 0 )
        {
          v264 = *((_DWORD *)v256 + 10);
          goto LABEL_829;
        }
LABEL_834:
        v254 = 0;
        v410 = 0;
      }
      else
      {
LABEL_829:
        if ( v264 < 0 || !v306 || !*(_DWORD *)(v306 + 104) || !v254 )
          goto LABEL_834;
        v253 += *((unsigned int *)v256 + 6);
        v439 = v253;
      }
LABEL_835:
      v327 = ++v255;
      continue;
    }
    break;
  }
  if ( v254 )
  {
    v314 += v253;
    if ( v306 )
      *(_QWORD *)(v306 + 8) += v253;
  }
  v241 = v313;
LABEL_840:
  if ( v306 && *(_DWORD *)(v306 + 104) )
    goto LABEL_896;
  if ( v241 )
    BaseSetLastNTError(0);
  v147 = v308;
LABEL_845:
  if ( v241 && v338 && (v265 = v314, v314 < (__int64)*v147) && (v316 = *v147 - v314, v306) )
  {
    RtlEnterCriticalSection(&CriticalSection);
    v323 = 12262;
    *(_DWORD *)(v306 + 48) = 4;
    *(_QWORD *)(v306 + 80) = (*(_QWORD *)(v306 + 96))++;
    v133 = hFile;
    EaListLength[0] = v316;
    v40 = v309;
    v266 = BasepCopySetContextAndCheckCallback(
             v306,
             FileInformation,
             *v309,
             FileHandle,
             *v147,
             v265,
             *(_QWORD *)EaListLength,
             hFile,
             1);
    if ( v266 < 0
      || (v314 = *v147,
          v267 = v314,
          *(_QWORD *)(v306 + 8) += v316,
          EaListLengtha[0] = v316,
          v266 = BasepCopySetContextAndCheckCallback(
                   v306,
                   FileInformation,
                   *v40,
                   FileHandle,
                   *v147,
                   v267,
                   *(_QWORD *)EaListLengtha,
                   v133,
                   2),
          v266 < 0) )
    {
      v241 = 0;
      v313 = 0;
      BaseSetLastNTError(v266);
    }
    v323 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
  }
  else
  {
    v40 = v309;
    v133 = hFile;
  }
  if ( v241 )
  {
    v320 = 1;
  }
  else if ( !v133 && !v325 && (*v333 & 0x4000) == 0 )
  {
    BaseMarkFileForDelete(FileHandle);
  }
LABEL_472:
  v122 = SourceString;
  v96 = v312;
LABEL_901:
  if ( v323 )
    RtlLeaveCriticalSection(&CriticalSection);
  v280 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v280);
  }
  if ( v306 )
  {
    if ( v367 )
    {
      *(_QWORD *)(v306 + 56) = *v147;
      *(_QWORD *)(v306 + 64) = v314;
      *(_DWORD *)(v306 + 20) = 1;
      *(_DWORD *)(v306 + 24) = 1235;
      *(_QWORD *)(v306 + 32) = *v40;
      *(_QWORD *)(v306 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v306) || (unsigned int)BasepIsCopyCancelled(v306) )
      {
        if ( v320 )
        {
          if ( (unsigned int)BasepIsCopyCancelled(v306) && !v133 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v320 = 0;
        }
      }
    }
  }
  if ( v306 && *(_DWORD *)(v306 + 104) )
  {
    v320 = 0;
    if ( *(_QWORD *)(v306 + 8) < *(_QWORD *)v306 || (unsigned int)BasepIsCopyCancelled(v306) )
    {
      v283 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = v314;
      *((_DWORD *)v283 + 13) = BasepChecksum(v283, 26LL);
      v355 = *((_QWORD *)v283 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v355, 8u, FileEndOfFileInformation);
      v284 = FileHandle;
      if ( v133 )
        v284 = v133;
      if ( (unsigned int)BasepWriteRestartState(v284, v283) )
      {
        v282 = -1073740711;
        goto LABEL_925;
      }
    }
    else
    {
      v355 = v314;
      v281 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v355, 8u, FileEndOfFileInformation);
      if ( v281 >= 0 )
      {
        v320 = 1;
        *(_DWORD *)(v306 + 104) = 0;
      }
      v282 = v281;
LABEL_925:
      BaseSetLastNTError(v282);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v96 = FileHandle;
  if ( v418 )
    *v418 = v326;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v365 )
  {
    for ( k = 0; k < v315; ++k )
    {
      v286 = (void *)*((_QWORD *)v365 + 8 * (unsigned __int64)k + 4);
      if ( v286 )
        CloseHandle(v286);
    }
  }
  if ( v366 )
  {
    PrivCopyOffloadStatus(3, 0, v366);
    v366 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v413);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v414);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v428);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v365);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree_0(ProcessHeap, 0, lpMem);
    lpMem = 0LL;
  }
  v288 = Str;
  if ( Str == (wchar_t *)v507 )
  {
    v289 = NtCurrentTeb()->StaticUnicodeBuffer;
    v290 = v507;
    v291 = 4LL;
    do
    {
      *(_OWORD *)v289 = *(_OWORD *)v290;
      *((_OWORD *)v289 + 1) = *((_OWORD *)v290 + 1);
      *((_OWORD *)v289 + 2) = *((_OWORD *)v290 + 2);
      *((_OWORD *)v289 + 3) = *((_OWORD *)v290 + 3);
      *((_OWORD *)v289 + 4) = *((_OWORD *)v290 + 4);
      *((_OWORD *)v289 + 5) = *((_OWORD *)v290 + 5);
      *((_OWORD *)v289 + 6) = *((_OWORD *)v290 + 6);
      v289 += 64;
      *((_OWORD *)v289 - 1) = *((_OWORD *)v290 + 7);
      v290 += 128;
      --v291;
    }
    while ( v291 );
    *(_QWORD *)v289 = *(_QWORD *)v290;
    v289[4] = *((_WORD *)v290 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v457 )
  {
    v347 = 0;
    v341 = 0;
    v292 = 0LL;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v288 )
      v292 = wcsrchr(v288, 0x2Eu);
    if ( !v399 )
    {
      memset_0(v480, 0, 0x218uLL);
      memset_0(v482, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v482, 0x218u, FileFsAttributeInformation);
        v295 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v470, 0x28u, FileBasicInformation);
        v296 = j;
        if ( v295 >= 0 )
          v296 = v471;
        j = v296;
      }
      if ( v40 && *v40 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v40, &IoStatusBlock, v480, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v288 && (v356 & 0x4000) != 0 && !v357 )
        EfsClientGetEncryptedFileVersion(v288, &v347, 0LL);
      if ( v122 && (j & 0x4000) != 0 && (v358 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(v122, &v341, 0LL);
    }
    if ( (unsigned int)dword_180375190 > 5 && tlgKeywordOn((__int64)&dword_180375190, 0x400000000000LL) )
    {
      v297 = LastWin32Error;
      if ( v320 )
        v297 = 0;
      v382 = v297;
      v485 = &v382;
      v486 = 4LL;
      if ( v308 )
        v298 = *v308;
      else
        v298 = 0LL;
      v418 = (_DWORD *)v298;
      v487 = &v418;
      v488 = 8LL;
      v328[0] = (v356 & 0x4000) != 0;
      v489 = v328;
      v490 = 1LL;
      LOBYTE(v353) = (j & 0x4000) != 0;
      v491 = &v353;
      v492 = 1LL;
      v364 = v347;
      v493 = &v364;
      v494 = 4LL;
      v352 = v341;
      v495 = &v352;
      v496 = 4LL;
      tlgCreate1Sz_wchar_t(v497, v481);
      tlgCreate1Sz_wchar_t(v498, v483);
      v344 = v357;
      v499 = &v344;
      v500 = 4LL;
      LODWORD(v308) = v358;
      v501 = &v308;
      v502 = 4LL;
      v299 = L"NA";
      if ( v292 )
        v299 = v292;
      tlgCreate1Sz_wchar_t(v503, v299);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_180375190,
        (unsigned __int8 *)dword_18033C414,
        (const GUID *)v456,
        &ActivityId,
        0xDu,
        &v484);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v320;
}
