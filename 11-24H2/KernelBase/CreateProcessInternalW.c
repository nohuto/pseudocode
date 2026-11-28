/*
 * XREFs of CreateProcessInternalW @ 0x18006B760
 * Callers:
 *     CreateProcessInternalA @ 0x18006B110 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x18006B670 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x18006B6F0 (CreateProcessAsUserW.c)
 *     WerpLaunchAeDebug @ 0x18008D64C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x180117BD8 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetPackageFullNameFromToken @ 0x180023BA0 (GetPackageFullNameFromToken.c)
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180066B50 (BaseFormatObjectAttributes.c)
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18008D314 (_tlgCreate1Sz_wchar_t.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18009C5B8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800CDA90 (GetModuleHandleA.c)
 *     RevertToSelf @ 0x1800DD220 (RevertToSelf.c)
 *     GetEnvironmentVariableW @ 0x1800DDC00 (GetEnvironmentVariableW.c)
 *     ImpersonateLoggedOnUser @ 0x1800DF7D0 (ImpersonateLoggedOnUser.c)
 *     BasepAdjustApplicationPath @ 0x1800E4AEC (BasepAdjustApplicationPath.c)
 *     SearchPathW @ 0x1800E56B0 (SearchPathW.c)
 *     IsProcessInJob @ 0x1800E66F0 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x1800EEA60 (BasepCreateProcessParameters.c)
 *     StringCbCatW @ 0x1800F49C8 (StringCbCatW.c)
 *     BasepCreateLowBox @ 0x1800F8C68 (BasepCreateLowBox.c)
 *     BasepFreeBnoIsolationParameter @ 0x1800FA620 (BasepFreeBnoIsolationParameter.c)
 *     BasepCsrCaptureSxsMessage @ 0x1800FB4C0 (BasepCsrCaptureSxsMessage.c)
 *     BasepUpdateProcessParametersField @ 0x180103D98 (BasepUpdateProcessParametersField.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1801062F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x1801075D0 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180107664 (AppModelPolicy_GetPolicy_Internal.c)
 *     BasepAddToOrUpdateAttributesList @ 0x180112F78 (BasepAddToOrUpdateAttributesList.c)
 *     RtlStringCchCatW @ 0x180114570 (RtlStringCchCatW.c)
 *     BuildSubSysCommandLine @ 0x180116DC8 (BuildSubSysCommandLine.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x180118114 (LoadAppExecutionAliasInfoForExecutable.c)
 *     QueryChpeConfiguration @ 0x18011DC9C (QueryChpeConfiguration.c)
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline @ 0x180120298 (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepGetConsoleHost @ 0x180124314 (BasepGetConsoleHost.c)
 *     StringCbCopyExW @ 0x180125B64 (StringCbCopyExW.c)
 *     DbgPrint_0 @ 0x180126DE0 (DbgPrint_0.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x180129A90 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18012A0AC (IsBasepProcessInvalidImagePresent.c)
 *     IsBasepBrokerSandboxedCreateProcessPresent @ 0x18012A100 (IsBasepBrokerSandboxedCreateProcessPresent.c)
 *     IsBasepCheckPplSupportPresent @ 0x18012A154 (IsBasepCheckPplSupportPresent.c)
 *     IsBasepGetPackagedAppInfoForFilePresent @ 0x18012A1A8 (IsBasepGetPackagedAppInfoForFilePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18012AEE0 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     BasepIsRealtimeAllowed @ 0x1801389F4 (BasepIsRealtimeAllowed.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018B8B8 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018B8FC (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018B940 (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018B984 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018B9C8 (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInlin.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018BA90 (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 *     AddToOrUpdateAttributesList @ 0x1801904B8 (AddToOrUpdateAttributesList.c)
 *     AssignProcessToJobList @ 0x1801904EC (AssignProcessToJobList.c)
 *     BasepIsCurrentProcessSandboxed @ 0x1801907CC (BasepIsCurrentProcessSandboxed.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18019087C (BuildAppExecutionAliasCommandLine.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x1801909E8 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     CurrentProcessFamilyNameMatches @ 0x180190A5C (CurrentProcessFamilyNameMatches.c)
 *     ExtractJobListAttribute @ 0x180190B7C (ExtractJobListAttribute.c)
 *     Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline @ 0x180190D54 (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInli.c)
 *     Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x180190DAC (Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline @ 0x180190DF0 (Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x180190E34 (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline @ 0x180190E78 (Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline @ 0x180190EBC (Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline @ 0x180190F00 (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline.c)
 *     GetEAAumidIfPresent @ 0x180190F44 (GetEAAumidIfPresent.c)
 *     ShouldAvoidInlineJobListAssignment @ 0x180191AC0 (ShouldAvoidInlineJobListAssignment.c)
 *     ShouldRelaunchWithWin32alacarteIdentity @ 0x180191B58 (ShouldRelaunchWithWin32alacarteIdentity.c)
 *     LUAIsShadowAdminEnabled @ 0x180199CCC (LUAIsShadowAdminEnabled.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x180199DAF (_local_unwind_1.c)
 *     memcmp_0 @ 0x180199DBB (memcmp_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        void *a8,
        WCHAR *a9,
        __int64 a10,
        __int64 a11)
{
  __int16 v14; // r14
  __int64 v15; // r12
  NTSTATUS v16; // ecx
  __int64 v17; // rbx
  PVOID ProcessHeap; // r12
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // al
  unsigned int v22; // ecx
  NTSTATUS v23; // eax
  HANDLE ThreadDebugObject; // rcx
  __int64 v25; // rax
  __int64 v26; // r15
  int v27; // eax
  __m128i v28; // xmm2
  NTSTATUS v29; // ecx
  int *v30; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v32; // ecx
  NTSTATUS ExePath; // eax
  ULONG ProcessAsUserInsideSecurityEnvironment; // eax
  ULONG v35; // ecx
  int v36; // ebx
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rcx
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE v41; // r15d
  void *v42; // rbx
  __int64 v43; // rdx
  __int64 *v44; // rax
  HANDLE v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  char v48; // r12
  char v49; // r13
  PVOID v50; // rbx
  ULONG LastErrorValue; // r14d
  const WCHAR *v52; // rax
  STRSAFE_LPCWSTR v53; // rbx
  char v54; // r15
  ULONG v55; // eax
  NTSTATUS v56; // ecx
  DWORD FileAttributesW; // eax
  const wchar_t *v58; // rcx
  SIZE_T v59; // r14
  PVOID v60; // r13
  PVOID Heap; // rax
  wchar_t *v62; // rbx
  const wchar_t *v63; // r8
  NTSTATUS v64; // ebx
  RTL_PATH_TYPE v65; // eax
  _WORD *v66; // rax
  _WORD *v67; // rbx
  int v68; // eax
  struct _PEB *v69; // r12
  int v70; // eax
  PRTL_USER_PROCESS_PARAMETERS v71; // rcx
  _WORD *v72; // rax
  _WORD *v73; // rbx
  int v74; // r14d
  __int64 v75; // rbx
  char v76; // al
  HANDLE v77; // r14
  __int64 v78; // rdx
  _WORD *v79; // rcx
  int v80; // eax
  char v81; // cl
  __int64 *v82; // rax
  __int64 v83; // rdx
  __int128 *v84; // rdx
  __int64 v85; // rbx
  __int128 *v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rcx
  WCHAR *v90; // rax
  HANDLE v91; // r12
  __int64 v92; // rdx
  __int64 v93; // rcx
  DWORD v94; // eax
  unsigned int v95; // eax
  _WORD *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rdx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  __int64 Length; // r15
  WCHAR *v103; // rax
  WCHAR *v104; // rbx
  int v105; // eax
  int v106; // eax
  int v107; // eax
  void *v108; // rcx
  HANDLE v109; // rcx
  int v110; // eax
  int v111; // eax
  ULONG v112; // eax
  BOOL v113; // eax
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rcx
  HANDLE FileHandle; // r14
  _WORD *v118; // rbx
  int v119; // eax
  void *v120; // rax
  __int64 v121; // rax
  WCHAR *v122; // r14
  WCHAR *v123; // rax
  WCHAR *v124; // rbx
  DWORD EnvironmentVariableW; // eax
  char v126; // r14
  __int64 v127; // rdx
  __int64 v128; // rcx
  unsigned int ProcessInternalW; // eax
  unsigned int v130; // eax
  int PackagedAppInfoForFile; // eax
  __int64 v132; // rdx
  const wchar_t *v133; // rcx
  int v134; // ebx
  SIZE_T v135; // r14
  wchar_t *v136; // rax
  wchar_t *v137; // rbx
  const wchar_t *v138; // r8
  int v139; // ebx
  int v140; // ebx
  wchar_t *v141; // rax
  SIZE_T v142; // r14
  wchar_t *v143; // rax
  int AppExecutionAliasInfoForExecutable; // r14d
  void *v145; // rax
  __int64 v147; // rdx
  __int64 v148; // rcx
  int v149; // eax
  __int64 v150; // rdx
  __int64 v151; // rcx
  unsigned int updated; // eax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int16 v155; // ax
  __int64 v156; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v158; // rax
  unsigned int v159; // eax
  __int64 ConsoleHost; // rcx
  __int64 v161; // rdx
  __int64 v162; // rcx
  bool v163; // zf
  __int64 v164; // rdx
  __int64 v165; // rcx
  HANDLE v166; // r14
  int v167; // ebx
  int EAAumidIfPresent; // eax
  const WCHAR *v169; // rdx
  int v170; // ebx
  __int16 *v171; // rax
  char v172; // al
  BOOL v173; // ebx
  LONG PackageActivationTokenForSxS3; // eax
  LONG PackageFullNameFromToken; // ebx
  char v176; // al
  HANDLE v177; // rcx
  char v178; // al
  WCHAR *v179; // rdx
  char *v180; // rax
  void *v181; // rdx
  char v182; // al
  HANDLE v183; // rcx
  char v184; // al
  WCHAR *v185; // rdx
  char v186; // al
  int v187; // eax
  int v188; // eax
  LONG v189; // ebx
  __int64 v190; // rdx
  __int64 v191; // rcx
  ULONG v192; // ecx
  int v193; // edx
  __int64 v194; // r8
  bool v195; // zf
  int v196; // edx
  __int64 v197; // r15
  __int64 v198; // r8
  ULONG v199; // r15d
  __int64 v200; // rdx
  __int64 v201; // rcx
  _QWORD *v202; // rbx
  char v203; // al
  const WCHAR *v204; // rax
  char *v205; // rax
  void *v206; // rdx
  char v207; // al
  const WCHAR *v208; // rax
  char v209; // al
  PVOID v210; // rbx
  HANDLE v211; // rcx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rbx
  char v215; // al
  const WCHAR *v216; // rax
  char *v217; // rax
  void *v218; // rdx
  char v219; // al
  const WCHAR *v220; // rax
  _QWORD *v221; // rdx
  unsigned int v222; // ebx
  unsigned int i; // r8d
  void *v224; // rcx
  __int64 v226; // [rsp+0h] [rbp-2458h] BYREF
  RTL_PATH_TYPE *InputPathType; // [rsp+20h] [rbp-2438h]
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-2428h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-2420h]
  PPS_CREATE_INFO CreateInfo; // [rsp+48h] [rbp-2410h]
  PPS_ATTRIBUTE_LIST AttributeList; // [rsp+50h] [rbp-2408h]
  __int128 *v232; // [rsp+C0h] [rbp-2398h]
  __int128 *v233; // [rsp+C8h] [rbp-2390h]
  _PS_ATTRIBUTE_LIST *v234; // [rsp+D0h] [rbp-2388h]
  unsigned int *v235; // [rsp+D8h] [rbp-2380h]
  int v236; // [rsp+E0h] [rbp-2378h]
  unsigned int v237; // [rsp+F0h] [rbp-2368h]
  NTSTATUS v238; // [rsp+F4h] [rbp-2364h]
  PVOID HeapHandle; // [rsp+F8h] [rbp-2360h]
  unsigned int v240; // [rsp+100h] [rbp-2358h] BYREF
  unsigned int v241; // [rsp+108h] [rbp-2350h] BYREF
  ULONG ProcessFlags; // [rsp+110h] [rbp-2348h] BYREF
  HANDLE Process; // [rsp+118h] [rbp-2340h] BYREF
  char v244; // [rsp+120h] [rbp-2338h]
  char v245; // [rsp+121h] [rbp-2337h]
  char v246; // [rsp+122h] [rbp-2336h]
  NTSTATUS ExitStatus; // [rsp+124h] [rbp-2334h]
  __int64 v248; // [rsp+128h] [rbp-2330h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+130h] [rbp-2328h] BYREF
  char v250; // [rsp+138h] [rbp-2320h]
  char v251; // [rsp+139h] [rbp-231Fh]
  RTL_PATH_TYPE v252; // [rsp+13Ch] [rbp-231Ch] BYREF
  PCWSTR DosPathName; // [rsp+140h] [rbp-2318h] BYREF
  bool v254; // [rsp+148h] [rbp-2310h] BYREF
  bool v255; // [rsp+149h] [rbp-230Fh] BYREF
  bool v256; // [rsp+14Ah] [rbp-230Eh] BYREF
  char v257; // [rsp+14Bh] [rbp-230Dh] BYREF
  char v258; // [rsp+14Ch] [rbp-230Ch] BYREF
  bool v259; // [rsp+14Dh] [rbp-230Bh] BYREF
  bool v260; // [rsp+14Eh] [rbp-230Ah] BYREF
  bool v261; // [rsp+14Fh] [rbp-2309h] BYREF
  bool v262; // [rsp+150h] [rbp-2308h] BYREF
  bool v263; // [rsp+151h] [rbp-2307h] BYREF
  bool v264; // [rsp+152h] [rbp-2306h] BYREF
  bool v265; // [rsp+153h] [rbp-2305h] BYREF
  bool v266; // [rsp+154h] [rbp-2304h] BYREF
  char v267; // [rsp+155h] [rbp-2303h] BYREF
  char v268; // [rsp+156h] [rbp-2302h] BYREF
  bool v269; // [rsp+157h] [rbp-2301h] BYREF
  bool v270; // [rsp+158h] [rbp-2300h] BYREF
  bool v271; // [rsp+159h] [rbp-22FFh] BYREF
  bool v272; // [rsp+15Ah] [rbp-22FEh] BYREF
  bool v273; // [rsp+15Bh] [rbp-22FDh] BYREF
  bool v274; // [rsp+15Ch] [rbp-22FCh] BYREF
  bool v275; // [rsp+15Dh] [rbp-22FBh] BYREF
  char v276; // [rsp+15Eh] [rbp-22FAh] BYREF
  char v277; // [rsp+15Fh] [rbp-22F9h] BYREF
  bool v278; // [rsp+160h] [rbp-22F8h] BYREF
  bool v279; // [rsp+161h] [rbp-22F7h] BYREF
  bool v280; // [rsp+162h] [rbp-22F6h] BYREF
  bool v281; // [rsp+163h] [rbp-22F5h] BYREF
  bool v282; // [rsp+164h] [rbp-22F4h] BYREF
  bool v283; // [rsp+165h] [rbp-22F3h] BYREF
  char v284; // [rsp+166h] [rbp-22F2h] BYREF
  char v285; // [rsp+167h] [rbp-22F1h]
  char v286; // [rsp+168h] [rbp-22F0h] BYREF
  char v287; // [rsp+169h] [rbp-22EFh]
  char v288; // [rsp+16Ah] [rbp-22EEh]
  char v289; // [rsp+16Bh] [rbp-22EDh] BYREF
  char v290; // [rsp+16Ch] [rbp-22ECh] BYREF
  bool v291; // [rsp+16Dh] [rbp-22EBh] BYREF
  bool v292; // [rsp+16Eh] [rbp-22EAh] BYREF
  bool v293; // [rsp+16Fh] [rbp-22E9h] BYREF
  bool v294; // [rsp+170h] [rbp-22E8h] BYREF
  bool v295; // [rsp+171h] [rbp-22E7h] BYREF
  unsigned int v296; // [rsp+174h] [rbp-22E4h] BYREF
  __int64 v297; // [rsp+178h] [rbp-22E0h] BYREF
  PVOID SourceEnvironment; // [rsp+180h] [rbp-22D8h] BYREF
  __int16 v299[2]; // [rsp+188h] [rbp-22D0h] BYREF
  unsigned int v300; // [rsp+18Ch] [rbp-22CCh] BYREF
  char v301; // [rsp+190h] [rbp-22C8h]
  char ProcessInformation; // [rsp+191h] [rbp-22C7h] BYREF
  char v303; // [rsp+192h] [rbp-22C6h]
  unsigned int NumberOfBytesToWrite; // [rsp+194h] [rbp-22C4h] BYREF
  wchar_t NumberOfBytesToWrite_4; // [rsp+198h] [rbp-22C0h]
  USHORT NativeMachine; // [rsp+19Ch] [rbp-22BCh] BYREF
  char v307; // [rsp+1A0h] [rbp-22B8h] BYREF
  __int64 *v308; // [rsp+1A8h] [rbp-22B0h] BYREF
  char v309; // [rsp+1B0h] [rbp-22A8h]
  char v310; // [rsp+1B1h] [rbp-22A7h]
  unsigned int v311; // [rsp+1B4h] [rbp-22A4h] BYREF
  HANDLE ThreadHandle; // [rsp+1B8h] [rbp-22A0h] BYREF
  HANDLE v313; // [rsp+1C0h] [rbp-2298h]
  ULONGLONG PebAddressNative; // [rsp+1C8h] [rbp-2290h]
  PWSTR FileName; // [rsp+1D0h] [rbp-2288h]
  HANDLE v316; // [rsp+1D8h] [rbp-2280h] BYREF
  bool v317; // [rsp+1E0h] [rbp-2278h] BYREF
  bool v318; // [rsp+1E1h] [rbp-2277h] BYREF
  int v319; // [rsp+1E4h] [rbp-2274h] BYREF
  int v320; // [rsp+1E8h] [rbp-2270h] BYREF
  int v321; // [rsp+1ECh] [rbp-226Ch] BYREF
  char v322; // [rsp+1F0h] [rbp-2268h]
  char v323; // [rsp+1F1h] [rbp-2267h]
  bool v324; // [rsp+1F2h] [rbp-2266h] BYREF
  bool v325; // [rsp+1F3h] [rbp-2265h] BYREF
  bool v326; // [rsp+1F4h] [rbp-2264h] BYREF
  bool v327; // [rsp+1F5h] [rbp-2263h] BYREF
  bool v328; // [rsp+1F6h] [rbp-2262h] BYREF
  bool v329; // [rsp+1F7h] [rbp-2261h] BYREF
  bool v330; // [rsp+1F8h] [rbp-2260h] BYREF
  bool v331; // [rsp+1F9h] [rbp-225Fh] BYREF
  bool v332; // [rsp+1FAh] [rbp-225Eh] BYREF
  bool v333; // [rsp+1FBh] [rbp-225Dh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+200h] [rbp-2258h] BYREF
  PVOID v335; // [rsp+210h] [rbp-2248h] BYREF
  int *v336; // [rsp+218h] [rbp-2240h]
  ULONG CurrentParameterFlags; // [rsp+220h] [rbp-2238h] BYREF
  unsigned int v338; // [rsp+224h] [rbp-2234h] BYREF
  HANDLE Handle; // [rsp+228h] [rbp-2230h]
  __int64 v340; // [rsp+230h] [rbp-2228h]
  __int128 *v341; // [rsp+238h] [rbp-2220h] BYREF
  int v342; // [rsp+240h] [rbp-2218h] BYREF
  int v343; // [rsp+244h] [rbp-2214h]
  int v344; // [rsp+248h] [rbp-2210h] BYREF
  _UNICODE_STRING v345; // [rsp+250h] [rbp-2208h] BYREF
  STRSAFE_LPCWSTR v346; // [rsp+260h] [rbp-21F8h]
  PWSTR v347; // [rsp+268h] [rbp-21F0h] BYREF
  int v348; // [rsp+270h] [rbp-21E8h]
  PVOID BaseAddress; // [rsp+278h] [rbp-21E0h] BYREF
  __int64 v350; // [rsp+280h] [rbp-21D8h] BYREF
  HANDLE v351; // [rsp+288h] [rbp-21D0h]
  __int64 v352; // [rsp+290h] [rbp-21C8h] BYREF
  int v353; // [rsp+298h] [rbp-21C0h] BYREF
  int v354; // [rsp+29Ch] [rbp-21BCh]
  int v355; // [rsp+2A0h] [rbp-21B8h] BYREF
  int v356; // [rsp+2A4h] [rbp-21B4h] BYREF
  int v357; // [rsp+2A8h] [rbp-21B0h] BYREF
  int v358; // [rsp+2ACh] [rbp-21ACh]
  void *Src; // [rsp+2B0h] [rbp-21A8h]
  PVOID P; // [rsp+2B8h] [rbp-21A0h]
  PWSTR Buffer; // [rsp+2C0h] [rbp-2198h]
  HANDLE v362; // [rsp+2C8h] [rbp-2190h] BYREF
  int v363; // [rsp+2D0h] [rbp-2188h] BYREF
  int v364; // [rsp+2D4h] [rbp-2184h] BYREF
  WCHAR *v365; // [rsp+2D8h] [rbp-2180h] BYREF
  struct _PEB *v366; // [rsp+2E0h] [rbp-2178h]
  PVOID v367; // [rsp+2E8h] [rbp-2170h]
  PVOID v368; // [rsp+2F0h] [rbp-2168h]
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+2F8h] [rbp-2160h] BYREF
  ULONG ReturnedLength; // [rsp+300h] [rbp-2158h] BYREF
  unsigned int v371; // [rsp+304h] [rbp-2154h]
  int v372; // [rsp+308h] [rbp-2150h]
  int v373; // [rsp+30Ch] [rbp-214Ch]
  ULONG v374; // [rsp+310h] [rbp-2148h] BYREF
  ULONG v375; // [rsp+314h] [rbp-2144h] BYREF
  unsigned int v376; // [rsp+318h] [rbp-2140h] BYREF
  int v377; // [rsp+31Ch] [rbp-213Ch]
  ULONG v378; // [rsp+320h] [rbp-2138h] BYREF
  int v379; // [rsp+324h] [rbp-2134h] BYREF
  ULONG v380; // [rsp+328h] [rbp-2130h] BYREF
  unsigned int v381; // [rsp+32Ch] [rbp-212Ch] BYREF
  ULONG v382; // [rsp+330h] [rbp-2128h] BYREF
  unsigned int v383; // [rsp+334h] [rbp-2124h] BYREF
  HANDLE v384; // [rsp+338h] [rbp-2120h]
  USHORT ProcessMachine[2]; // [rsp+340h] [rbp-2118h] BYREF
  unsigned int v386; // [rsp+344h] [rbp-2114h] BYREF
  HANDLE ProcessHandle; // [rsp+348h] [rbp-2110h] BYREF
  HANDLE TokenHandle; // [rsp+350h] [rbp-2108h] BYREF
  __int64 v389; // [rsp+358h] [rbp-2100h] BYREF
  __int64 v390; // [rsp+360h] [rbp-20F8h] BYREF
  __int64 v391; // [rsp+368h] [rbp-20F0h] BYREF
  int v392; // [rsp+370h] [rbp-20E8h] BYREF
  int v393; // [rsp+374h] [rbp-20E4h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+378h] [rbp-20E0h] BYREF
  HANDLE token[2]; // [rsp+388h] [rbp-20D0h] BYREF
  __int64 v396; // [rsp+398h] [rbp-20C0h]
  __int64 v397; // [rsp+3A0h] [rbp-20B8h]
  HANDLE SectionHandle; // [rsp+3A8h] [rbp-20B0h]
  PWSTR Path; // [rsp+3B0h] [rbp-20A8h] BYREF
  int v400; // [rsp+3B8h] [rbp-20A0h]
  ULONG ManifestSize; // [rsp+3BCh] [rbp-209Ch]
  int v402; // [rsp+3C0h] [rbp-2098h] BYREF
  ULONG ReturnLength; // [rsp+3C4h] [rbp-2094h] BYREF
  int TokenInformation; // [rsp+3C8h] [rbp-2090h] BYREF
  int v405; // [rsp+3CCh] [rbp-208Ch] BYREF
  int v406; // [rsp+3D0h] [rbp-2088h]
  int v407; // [rsp+3D4h] [rbp-2084h]
  int v408; // [rsp+3D8h] [rbp-2080h]
  int v409; // [rsp+3DCh] [rbp-207Ch] BYREF
  __int64 v410; // [rsp+3E0h] [rbp-2078h] BYREF
  RTL_PATH_TYPE v411; // [rsp+3E8h] [rbp-2070h]
  int v412; // [rsp+3ECh] [rbp-206Ch] BYREF
  int v413; // [rsp+3F0h] [rbp-2068h] BYREF
  BOOL Result; // [rsp+3F4h] [rbp-2064h] BYREF
  RTL_PATH_TYPE v415; // [rsp+3F8h] [rbp-2060h] BYREF
  int v416; // [rsp+3FCh] [rbp-205Ch] BYREF
  STRSAFE_LPCWSTR v417; // [rsp+400h] [rbp-2058h]
  __int64 v418; // [rsp+408h] [rbp-2050h] BYREF
  __int64 v419; // [rsp+410h] [rbp-2048h] BYREF
  PVOID v420; // [rsp+418h] [rbp-2040h]
  __int64 *v421; // [rsp+420h] [rbp-2038h]
  PVOID v422; // [rsp+428h] [rbp-2030h]
  HANDLE DebugObject; // [rsp+430h] [rbp-2028h]
  PVOID v424; // [rsp+438h] [rbp-2020h]
  int v425; // [rsp+440h] [rbp-2018h] BYREF
  int v426; // [rsp+444h] [rbp-2014h] BYREF
  int v427; // [rsp+448h] [rbp-2010h] BYREF
  ULONG Response; // [rsp+44Ch] [rbp-200Ch] BYREF
  ULONG_PTR RegionSize; // [rsp+450h] [rbp-2008h] BYREF
  PVOID Environment; // [rsp+458h] [rbp-2000h] BYREF
  PVOID v431; // [rsp+460h] [rbp-1FF8h]
  __int64 v432; // [rsp+468h] [rbp-1FF0h]
  __int64 v433; // [rsp+470h] [rbp-1FE8h]
  _UNICODE_STRING v434; // [rsp+478h] [rbp-1FE0h] BYREF
  __int128 v435; // [rsp+488h] [rbp-1FD0h]
  __int64 v436; // [rsp+498h] [rbp-1FC0h]
  __int128 v437; // [rsp+4A0h] [rbp-1FB8h] BYREF
  PVOID v438[2]; // [rsp+4B0h] [rbp-1FA8h]
  _PS_CREATE_INFO v439; // [rsp+4C0h] [rbp-1F98h] BYREF
  _UNICODE_STRING v440; // [rsp+520h] [rbp-1F38h] BYREF
  LONG v441; // [rsp+530h] [rbp-1F28h] BYREF
  UINT32 packageFullNameLength; // [rsp+534h] [rbp-1F24h] BYREF
  LONG v443; // [rsp+538h] [rbp-1F20h] BYREF
  BOOL v444; // [rsp+53Ch] [rbp-1F1Ch]
  unsigned int v445; // [rsp+540h] [rbp-1F18h] BYREF
  int v446; // [rsp+544h] [rbp-1F14h] BYREF
  int v447; // [rsp+548h] [rbp-1F10h] BYREF
  unsigned int v448; // [rsp+54Ch] [rbp-1F0Ch] BYREF
  int v449; // [rsp+550h] [rbp-1F08h] BYREF
  int v450; // [rsp+554h] [rbp-1F04h] BYREF
  int v451; // [rsp+558h] [rbp-1F00h] BYREF
  const WCHAR *v452; // [rsp+560h] [rbp-1EF8h]
  const wchar_t *v453; // [rsp+568h] [rbp-1EF0h]
  HANDLE v454; // [rsp+570h] [rbp-1EE8h] BYREF
  __int64 v455; // [rsp+578h] [rbp-1EE0h]
  PVOID v456; // [rsp+580h] [rbp-1ED8h]
  __int64 v457; // [rsp+588h] [rbp-1ED0h] BYREF
  __int64 v458; // [rsp+590h] [rbp-1EC8h] BYREF
  __int64 v459; // [rsp+598h] [rbp-1EC0h] BYREF
  LONG v460; // [rsp+5A0h] [rbp-1EB8h] BYREF
  UINT32 v461; // [rsp+5A4h] [rbp-1EB4h] BYREF
  unsigned int v462; // [rsp+5A8h] [rbp-1EB0h]
  ULONG v463; // [rsp+5ACh] [rbp-1EACh]
  int v464; // [rsp+5B0h] [rbp-1EA8h] BYREF
  UINT32 v465; // [rsp+5B4h] [rbp-1EA4h] BYREF
  LONG v466; // [rsp+5B8h] [rbp-1EA0h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+5BCh] [rbp-1E9Ch] BYREF
  _UNICODE_STRING DynamicString; // [rsp+5C0h] [rbp-1E98h] BYREF
  __int64 v469; // [rsp+5D0h] [rbp-1E88h] BYREF
  __int64 v470; // [rsp+5D8h] [rbp-1E80h]
  __int64 v471; // [rsp+5E0h] [rbp-1E78h] BYREF
  __int64 v472; // [rsp+5E8h] [rbp-1E70h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+5F0h] [rbp-1E68h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+5F8h] [rbp-1E60h] BYREF
  ULONGLONG ManifestAddress; // [rsp+600h] [rbp-1E58h]
  __int64 v476; // [rsp+608h] [rbp-1E50h]
  __int64 v477; // [rsp+610h] [rbp-1E48h] BYREF
  __m128i v478; // [rsp+618h] [rbp-1E40h] BYREF
  __int64 v479; // [rsp+628h] [rbp-1E30h] BYREF
  _QWORD v480[2]; // [rsp+630h] [rbp-1E28h] BYREF
  __m128i Buf1; // [rsp+640h] [rbp-1E18h] BYREF
  __int128 v482; // [rsp+650h] [rbp-1E08h]
  __int128 v483; // [rsp+660h] [rbp-1DF8h]
  __m128i v484; // [rsp+670h] [rbp-1DE8h]
  __int128 v485; // [rsp+680h] [rbp-1DD8h]
  __int128 v486; // [rsp+690h] [rbp-1DC8h]
  void *v487; // [rsp+6A0h] [rbp-1DB8h]
  _QWORD v488[2]; // [rsp+6B0h] [rbp-1DA8h] BYREF
  _QWORD v489[3]; // [rsp+6C0h] [rbp-1D98h] BYREF
  __int64 v490; // [rsp+6D8h] [rbp-1D80h]
  __int64 v491; // [rsp+6E0h] [rbp-1D78h]
  __int64 v492; // [rsp+6E8h] [rbp-1D70h]
  __int64 v493; // [rsp+6F0h] [rbp-1D68h]
  __int64 v494; // [rsp+6F8h] [rbp-1D60h]
  __int64 v495; // [rsp+700h] [rbp-1D58h]
  __int64 v496; // [rsp+708h] [rbp-1D50h] BYREF
  __int64 v497; // [rsp+710h] [rbp-1D48h] BYREF
  PVOID v498; // [rsp+718h] [rbp-1D40h]
  PWSTR FilePart; // [rsp+720h] [rbp-1D38h] BYREF
  __int64 v500; // [rsp+728h] [rbp-1D30h] BYREF
  __int64 v501; // [rsp+730h] [rbp-1D28h] BYREF
  __int64 v502; // [rsp+738h] [rbp-1D20h] BYREF
  __int64 v503; // [rsp+740h] [rbp-1D18h] BYREF
  __int64 v504; // [rsp+748h] [rbp-1D10h] BYREF
  __int128 v505; // [rsp+750h] [rbp-1D08h] BYREF
  __int64 v506; // [rsp+760h] [rbp-1CF8h] BYREF
  __int64 v507; // [rsp+768h] [rbp-1CF0h] BYREF
  __int64 v508; // [rsp+770h] [rbp-1CE8h] BYREF
  __int64 v509; // [rsp+778h] [rbp-1CE0h] BYREF
  _QWORD v510[7]; // [rsp+780h] [rbp-1CD8h] BYREF
  __int128 v511; // [rsp+7B8h] [rbp-1CA0h] BYREF
  __int128 v512; // [rsp+7C8h] [rbp-1C90h]
  __int128 v513; // [rsp+7D8h] [rbp-1C80h]
  __int64 v514; // [rsp+7E8h] [rbp-1C70h]
  __int128 v515; // [rsp+7F0h] [rbp-1C68h] BYREF
  __int128 v516; // [rsp+800h] [rbp-1C58h]
  __int128 v517; // [rsp+810h] [rbp-1C48h]
  __int64 v518; // [rsp+820h] [rbp-1C38h]
  __int128 v519; // [rsp+828h] [rbp-1C30h] BYREF
  __int128 v520; // [rsp+838h] [rbp-1C20h]
  __int128 v521; // [rsp+848h] [rbp-1C10h]
  _BYTE v522[32]; // [rsp+860h] [rbp-1BF8h] BYREF
  int v523; // [rsp+880h] [rbp-1BD8h]
  unsigned __int16 v524; // [rsp+884h] [rbp-1BD4h]
  unsigned __int16 v525; // [rsp+886h] [rbp-1BD2h]
  unsigned __int16 v526; // [rsp+88Eh] [rbp-1BCAh]
  unsigned __int16 v527; // [rsp+890h] [rbp-1BC8h]
  __int128 v528; // [rsp+8A0h] [rbp-1BB8h] BYREF
  __int128 v529; // [rsp+8B0h] [rbp-1BA8h] BYREF
  _OWORD v530[2]; // [rsp+8C0h] [rbp-1B98h] BYREF
  _OWORD v531[2]; // [rsp+8E0h] [rbp-1B78h] BYREF
  __int64 v532; // [rsp+900h] [rbp-1B58h]
  int v533; // [rsp+908h] [rbp-1B50h]
  _OWORD v534[3]; // [rsp+910h] [rbp-1B48h] BYREF
  __int64 v535; // [rsp+940h] [rbp-1B18h]
  _OWORD v536[2]; // [rsp+948h] [rbp-1B10h] BYREF
  __int64 v537; // [rsp+968h] [rbp-1AF0h]
  int v538; // [rsp+970h] [rbp-1AE8h]
  __int64 *v539; // [rsp+978h] [rbp-1AE0h]
  unsigned __int64 Parameters; // [rsp+980h] [rbp-1AD8h] BYREF
  _OWORD v541[3]; // [rsp+990h] [rbp-1AC8h] BYREF
  __m128i v542; // [rsp+9C0h] [rbp-1A98h]
  __int128 v543; // [rsp+9D0h] [rbp-1A88h]
  __int128 v544; // [rsp+9E0h] [rbp-1A78h]
  HANDLE StandardError; // [rsp+9F0h] [rbp-1A68h]
  int Buf2; // [rsp+A00h] [rbp-1A58h] BYREF
  char v547[108]; // [rsp+A04h] [rbp-1A54h] BYREF
  int v548; // [rsp+A70h] [rbp-19E8h] BYREF
  char v549[108]; // [rsp+A74h] [rbp-19E4h] BYREF
  _BYTE v550[96]; // [rsp+AE0h] [rbp-1978h] BYREF
  __int128 v551; // [rsp+B40h] [rbp-1918h] BYREF
  __int128 v552; // [rsp+B50h] [rbp-1908h]
  __int128 v553; // [rsp+B60h] [rbp-18F8h] BYREF
  __int64 v554; // [rsp+B70h] [rbp-18E8h]
  GUID v555; // [rsp+B78h] [rbp-18E0h] BYREF
  GUID v556; // [rsp+B88h] [rbp-18D0h] BYREF
  GUID ActivityId; // [rsp+B98h] [rbp-18C0h] BYREF
  GUID v558; // [rsp+BA8h] [rbp-18B0h] BYREF
  __int128 v559; // [rsp+BB8h] [rbp-18A0h] BYREF
  __int64 v560; // [rsp+BC8h] [rbp-1890h]
  __int128 v561; // [rsp+BD0h] [rbp-1888h] BYREF
  __int64 v562; // [rsp+BE0h] [rbp-1878h]
  _BYTE ApiMessage[52]; // [rsp+BF0h] [rbp-1868h] BYREF
  NTSTATUS v564; // [rsp+C24h] [rbp-1834h]
  unsigned __int64 v565; // [rsp+C30h] [rbp-1828h]
  unsigned __int64 v566; // [rsp+C38h] [rbp-1820h]
  __m128i v567; // [rsp+C40h] [rbp-1818h]
  unsigned int v568; // [rsp+C50h] [rbp-1808h]
  unsigned int v569; // [rsp+C54h] [rbp-1804h]
  unsigned int v570; // [rsp+C58h] [rbp-1800h]
  __int64 v571; // [rsp+C60h] [rbp-17F8h]
  _BYTE v572[4]; // [rsp+C68h] [rbp-17F0h] BYREF
  ULONG v573; // [rsp+C6Ch] [rbp-17ECh]
  _BYTE v574[12]; // [rsp+D00h] [rbp-1758h] BYREF
  _WORD v575[2]; // [rsp+D0Ch] [rbp-174Ch] BYREF
  _BYTE v576[16]; // [rsp+D10h] [rbp-1748h] BYREF
  __int64 v577; // [rsp+D20h] [rbp-1738h] BYREF
  __int16 v578; // [rsp+D28h] [rbp-1730h] BYREF
  int v579; // [rsp+E2Ch] [rbp-162Ch]
  ULONGLONG v580; // [rsp+E30h] [rbp-1628h]
  __int64 PebAddressWow64; // [rsp+E38h] [rbp-1620h]
  __int16 v582; // [rsp+E40h] [rbp-1618h]
  bool v583; // [rsp+E42h] [rbp-1616h]
  _PS_ATTRIBUTE_LIST v584; // [rsp+FB0h] [rbp-14A8h] BYREF
  __int64 v585; // [rsp+FD8h] [rbp-1480h]
  __int64 v586; // [rsp+FE0h] [rbp-1478h]
  __m128i *v587; // [rsp+FE8h] [rbp-1470h]
  __int64 v588; // [rsp+FF0h] [rbp-1468h]
  __int64 v589; // [rsp+FF8h] [rbp-1460h]
  __int64 v590; // [rsp+1000h] [rbp-1458h]
  _BYTE *v591; // [rsp+1008h] [rbp-1450h]
  __int64 v592; // [rsp+1010h] [rbp-1448h]
  __int64 v593; // [rsp+1018h] [rbp-1440h]
  __int64 v594; // [rsp+1020h] [rbp-1438h]
  HANDLE v595; // [rsp+1028h] [rbp-1430h]
  __int64 v596; // [rsp+1030h] [rbp-1428h]
  char v597[8]; // [rsp+1460h] [rbp-FF8h] BYREF
  __int64 v598; // [rsp+1468h] [rbp-FF0h]
  __int64 v599; // [rsp+1470h] [rbp-FE8h]
  int *v600; // [rsp+1478h] [rbp-FE0h]
  __int64 v601; // [rsp+1480h] [rbp-FD8h]
  __int64 v602; // [rsp+1488h] [rbp-FD0h]
  __int64 v603; // [rsp+1490h] [rbp-FC8h]
  __int64 *v604; // [rsp+1498h] [rbp-FC0h]
  __int64 v605; // [rsp+14A0h] [rbp-FB8h]
  char v606; // [rsp+1910h] [rbp-B48h] BYREF
  __int64 *v607; // [rsp+1930h] [rbp-B28h]
  __int64 v608; // [rsp+1938h] [rbp-B20h]
  char *v609; // [rsp+1940h] [rbp-B18h]
  __int64 v610; // [rsp+1948h] [rbp-B10h]
  ULONG *v611; // [rsp+1950h] [rbp-B08h]
  __int64 v612; // [rsp+1958h] [rbp-B00h]
  char *v613; // [rsp+1960h] [rbp-AF8h]
  __int64 v614; // [rsp+1968h] [rbp-AF0h]
  char v615[16]; // [rsp+1970h] [rbp-AE8h] BYREF
  char v616[16]; // [rsp+1980h] [rbp-AD8h] BYREF
  bool *v617; // [rsp+1990h] [rbp-AC8h]
  __int64 v618; // [rsp+1998h] [rbp-AC0h]
  bool *v619; // [rsp+19A0h] [rbp-AB8h]
  __int64 v620; // [rsp+19A8h] [rbp-AB0h]
  bool *v621; // [rsp+19B0h] [rbp-AA8h]
  __int64 v622; // [rsp+19B8h] [rbp-AA0h]
  bool *v623; // [rsp+19C0h] [rbp-A98h]
  __int64 v624; // [rsp+19C8h] [rbp-A90h]
  unsigned int *v625; // [rsp+19D0h] [rbp-A88h]
  __int64 v626; // [rsp+19D8h] [rbp-A80h]
  bool *v627; // [rsp+19E0h] [rbp-A78h]
  __int64 v628; // [rsp+19E8h] [rbp-A70h]
  bool *v629; // [rsp+19F0h] [rbp-A68h]
  __int64 v630; // [rsp+19F8h] [rbp-A60h]
  bool *v631; // [rsp+1A00h] [rbp-A58h]
  __int64 v632; // [rsp+1A08h] [rbp-A50h]
  char v633; // [rsp+1A10h] [rbp-A48h] BYREF
  __int64 *v634; // [rsp+1A30h] [rbp-A28h]
  __int64 v635; // [rsp+1A38h] [rbp-A20h]
  char *v636; // [rsp+1A40h] [rbp-A18h]
  __int64 v637; // [rsp+1A48h] [rbp-A10h]
  ULONG *v638; // [rsp+1A50h] [rbp-A08h]
  __int64 v639; // [rsp+1A58h] [rbp-A00h]
  char *v640; // [rsp+1A60h] [rbp-9F8h]
  __int64 v641; // [rsp+1A68h] [rbp-9F0h]
  char v642[16]; // [rsp+1A70h] [rbp-9E8h] BYREF
  char v643[16]; // [rsp+1A80h] [rbp-9D8h] BYREF
  bool *v644; // [rsp+1A90h] [rbp-9C8h]
  __int64 v645; // [rsp+1A98h] [rbp-9C0h]
  bool *v646; // [rsp+1AA0h] [rbp-9B8h]
  __int64 v647; // [rsp+1AA8h] [rbp-9B0h]
  bool *v648; // [rsp+1AB0h] [rbp-9A8h]
  __int64 v649; // [rsp+1AB8h] [rbp-9A0h]
  bool *v650; // [rsp+1AC0h] [rbp-998h]
  __int64 v651; // [rsp+1AC8h] [rbp-990h]
  unsigned int *v652; // [rsp+1AD0h] [rbp-988h]
  __int64 v653; // [rsp+1AD8h] [rbp-980h]
  bool *v654; // [rsp+1AE0h] [rbp-978h]
  __int64 v655; // [rsp+1AE8h] [rbp-970h]
  bool *v656; // [rsp+1AF0h] [rbp-968h]
  __int64 v657; // [rsp+1AF8h] [rbp-960h]
  bool *v658; // [rsp+1B00h] [rbp-958h]
  __int64 v659; // [rsp+1B08h] [rbp-950h]
  char v660; // [rsp+1B10h] [rbp-948h] BYREF
  char *v661; // [rsp+1B30h] [rbp-928h]
  __int64 v662; // [rsp+1B38h] [rbp-920h]
  ULONG *v663; // [rsp+1B40h] [rbp-918h]
  __int64 v664; // [rsp+1B48h] [rbp-910h]
  char *v665; // [rsp+1B50h] [rbp-908h]
  __int64 v666; // [rsp+1B58h] [rbp-900h]
  char v667[16]; // [rsp+1B60h] [rbp-8F8h] BYREF
  char v668[16]; // [rsp+1B70h] [rbp-8E8h] BYREF
  bool *v669; // [rsp+1B80h] [rbp-8D8h]
  __int64 v670; // [rsp+1B88h] [rbp-8D0h]
  bool *v671; // [rsp+1B90h] [rbp-8C8h]
  __int64 v672; // [rsp+1B98h] [rbp-8C0h]
  bool *v673; // [rsp+1BA0h] [rbp-8B8h]
  __int64 v674; // [rsp+1BA8h] [rbp-8B0h]
  bool *v675; // [rsp+1BB0h] [rbp-8A8h]
  __int64 v676; // [rsp+1BB8h] [rbp-8A0h]
  unsigned int *v677; // [rsp+1BC0h] [rbp-898h]
  __int64 v678; // [rsp+1BC8h] [rbp-890h]
  bool *v679; // [rsp+1BD0h] [rbp-888h]
  __int64 v680; // [rsp+1BD8h] [rbp-880h]
  bool *v681; // [rsp+1BE0h] [rbp-878h]
  __int64 v682; // [rsp+1BE8h] [rbp-870h]
  bool *v683; // [rsp+1BF0h] [rbp-868h]
  __int64 v684; // [rsp+1BF8h] [rbp-860h]
  char v685; // [rsp+1C00h] [rbp-858h] BYREF
  char *v686; // [rsp+1C20h] [rbp-838h]
  __int64 v687; // [rsp+1C28h] [rbp-830h]
  ULONG *v688; // [rsp+1C30h] [rbp-828h]
  __int64 v689; // [rsp+1C38h] [rbp-820h]
  char *v690; // [rsp+1C40h] [rbp-818h]
  __int64 v691; // [rsp+1C48h] [rbp-810h]
  char v692[16]; // [rsp+1C50h] [rbp-808h] BYREF
  char v693[16]; // [rsp+1C60h] [rbp-7F8h] BYREF
  bool *v694; // [rsp+1C70h] [rbp-7E8h]
  __int64 v695; // [rsp+1C78h] [rbp-7E0h]
  bool *v696; // [rsp+1C80h] [rbp-7D8h]
  __int64 v697; // [rsp+1C88h] [rbp-7D0h]
  bool *v698; // [rsp+1C90h] [rbp-7C8h]
  __int64 v699; // [rsp+1C98h] [rbp-7C0h]
  bool *v700; // [rsp+1CA0h] [rbp-7B8h]
  __int64 v701; // [rsp+1CA8h] [rbp-7B0h]
  unsigned int *v702; // [rsp+1CB0h] [rbp-7A8h]
  __int64 v703; // [rsp+1CB8h] [rbp-7A0h]
  bool *v704; // [rsp+1CC0h] [rbp-798h]
  __int64 v705; // [rsp+1CC8h] [rbp-790h]
  bool *v706; // [rsp+1CD0h] [rbp-788h]
  __int64 v707; // [rsp+1CD8h] [rbp-780h]
  bool *v708; // [rsp+1CE0h] [rbp-778h]
  __int64 v709; // [rsp+1CE8h] [rbp-770h]
  char v710[32]; // [rsp+1CF0h] [rbp-768h] BYREF
  __int64 *v711; // [rsp+1D10h] [rbp-748h]
  __int64 v712; // [rsp+1D18h] [rbp-740h]
  ULONG *v713; // [rsp+1D20h] [rbp-738h]
  __int64 v714; // [rsp+1D28h] [rbp-730h]
  char v715[16]; // [rsp+1D30h] [rbp-728h] BYREF
  bool *v716; // [rsp+1D40h] [rbp-718h]
  __int64 v717; // [rsp+1D48h] [rbp-710h]
  int *v718; // [rsp+1D50h] [rbp-708h]
  __int64 v719; // [rsp+1D58h] [rbp-700h]
  char v720[32]; // [rsp+1D60h] [rbp-6F8h] BYREF
  __int64 *v721; // [rsp+1D80h] [rbp-6D8h]
  __int64 v722; // [rsp+1D88h] [rbp-6D0h]
  char v723[16]; // [rsp+1D90h] [rbp-6C8h] BYREF
  bool *v724; // [rsp+1DA0h] [rbp-6B8h]
  __int64 v725; // [rsp+1DA8h] [rbp-6B0h]
  bool *v726; // [rsp+1DB0h] [rbp-6A8h]
  __int64 v727; // [rsp+1DB8h] [rbp-6A0h]
  bool *v728; // [rsp+1DC0h] [rbp-698h]
  __int64 v729; // [rsp+1DC8h] [rbp-690h]
  unsigned int *v730; // [rsp+1DD0h] [rbp-688h]
  __int64 v731; // [rsp+1DD8h] [rbp-680h]
  bool *v732; // [rsp+1DE0h] [rbp-678h]
  __int64 v733; // [rsp+1DE8h] [rbp-670h]
  bool *v734; // [rsp+1DF0h] [rbp-668h]
  __int64 v735; // [rsp+1DF8h] [rbp-660h]
  char v736[32]; // [rsp+1E00h] [rbp-658h] BYREF
  __int64 *v737; // [rsp+1E20h] [rbp-638h]
  __int64 v738; // [rsp+1E28h] [rbp-630h]
  char v739[16]; // [rsp+1E30h] [rbp-628h] BYREF
  bool *v740; // [rsp+1E40h] [rbp-618h]
  __int64 v741; // [rsp+1E48h] [rbp-610h]
  bool *v742; // [rsp+1E50h] [rbp-608h]
  __int64 v743; // [rsp+1E58h] [rbp-600h]
  bool *v744; // [rsp+1E60h] [rbp-5F8h]
  __int64 v745; // [rsp+1E68h] [rbp-5F0h]
  unsigned int *v746; // [rsp+1E70h] [rbp-5E8h]
  __int64 v747; // [rsp+1E78h] [rbp-5E0h]
  bool *v748; // [rsp+1E80h] [rbp-5D8h]
  __int64 v749; // [rsp+1E88h] [rbp-5D0h]
  bool *v750; // [rsp+1E90h] [rbp-5C8h]
  __int64 v751; // [rsp+1E98h] [rbp-5C0h]
  char v752[32]; // [rsp+1EA0h] [rbp-5B8h] BYREF
  __int64 *v753; // [rsp+1EC0h] [rbp-598h]
  __int64 v754; // [rsp+1EC8h] [rbp-590h]
  char v755[16]; // [rsp+1ED0h] [rbp-588h] BYREF
  int *v756; // [rsp+1EE0h] [rbp-578h]
  __int64 v757; // [rsp+1EE8h] [rbp-570h]
  __int64 *v758; // [rsp+1EF0h] [rbp-568h]
  __int64 v759; // [rsp+1EF8h] [rbp-560h]
  __int64 *v760; // [rsp+1F00h] [rbp-558h]
  __int64 v761; // [rsp+1F08h] [rbp-550h]
  int *v762; // [rsp+1F10h] [rbp-548h]
  __int64 v763; // [rsp+1F18h] [rbp-540h]
  int *v764; // [rsp+1F20h] [rbp-538h]
  __int64 v765; // [rsp+1F28h] [rbp-530h]
  char v766[32]; // [rsp+1F30h] [rbp-528h] BYREF
  __int64 *v767; // [rsp+1F50h] [rbp-508h]
  __int64 v768; // [rsp+1F58h] [rbp-500h]
  LONG *v769; // [rsp+1F60h] [rbp-4F8h]
  __int64 v770; // [rsp+1F68h] [rbp-4F0h]
  bool *v771; // [rsp+1F70h] [rbp-4E8h]
  __int64 v772; // [rsp+1F78h] [rbp-4E0h]
  char v773[32]; // [rsp+1F80h] [rbp-4D8h] BYREF
  __int64 *v774; // [rsp+1FA0h] [rbp-4B8h]
  __int64 v775; // [rsp+1FA8h] [rbp-4B0h]
  LONG *v776; // [rsp+1FB0h] [rbp-4A8h]
  __int64 v777; // [rsp+1FB8h] [rbp-4A0h]
  bool *v778; // [rsp+1FC0h] [rbp-498h]
  __int64 v779; // [rsp+1FC8h] [rbp-490h]
  char v780[32]; // [rsp+1FD0h] [rbp-488h] BYREF
  __int64 *v781; // [rsp+1FF0h] [rbp-468h]
  __int64 v782; // [rsp+1FF8h] [rbp-460h]
  int *v783; // [rsp+2000h] [rbp-458h]
  __int64 v784; // [rsp+2008h] [rbp-450h]
  char v785[16]; // [rsp+2010h] [rbp-448h] BYREF
  int *v786; // [rsp+2020h] [rbp-438h]
  __int64 v787; // [rsp+2028h] [rbp-430h]
  char v788; // [rsp+2030h] [rbp-428h] BYREF
  __int64 *v789; // [rsp+2050h] [rbp-408h]
  __int64 v790; // [rsp+2058h] [rbp-400h]
  LONG *v791; // [rsp+2060h] [rbp-3F8h]
  __int64 v792; // [rsp+2068h] [rbp-3F0h]
  char v793[16]; // [rsp+2070h] [rbp-3E8h] BYREF
  char v794[16]; // [rsp+2080h] [rbp-3D8h] BYREF
  char v795; // [rsp+2090h] [rbp-3C8h] BYREF
  _QWORD *v796; // [rsp+20B0h] [rbp-3A8h]
  __int64 v797; // [rsp+20B8h] [rbp-3A0h]
  LONG *v798; // [rsp+20C0h] [rbp-398h]
  __int64 v799; // [rsp+20C8h] [rbp-390h]
  char v800[16]; // [rsp+20D0h] [rbp-388h] BYREF
  char v801[16]; // [rsp+20E0h] [rbp-378h] BYREF
  WCHAR packageFullName[128]; // [rsp+20F0h] [rbp-368h] BYREF
  _WORD v803[136]; // [rsp+21F0h] [rbp-268h] BYREF
  WCHAR applicationUserModelId[48]; // [rsp+2300h] [rbp-158h] BYREF

  v539 = &v226;
  v396 = a4;
  v14 = a7;
  v313 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v432 = a4;
  v489[1] = a4;
  v494 = a4;
  v492 = a4;
  v490 = a4;
  v397 = a5;
  v433 = a5;
  v489[2] = a5;
  v495 = a5;
  v493 = a5;
  v491 = a5;
  v241 = a7;
  SourceEnvironment = a8;
  FileName = a9;
  v410 = a10;
  v15 = a11;
  v340 = a11;
  v480[1] = a11;
  ReturnLength = 0;
  v237 = 0;
  v346 = 0LL;
  NumberOfBytesToWrite_4 = 0;
  v338 = 0;
  v296 = 0;
  v300 = 0;
  v471 = 0LL;
  v469 = 0LL;
  Environment = 0LL;
  Buf1.m128i_i32[1] = 0;
  memset_0(&Buf1, 0, 0x64uLL);
  v420 = 0LL;
  Path = 0LL;
  memset_0(ApiMessage, 0, 0x3B8uLL);
  ReturnedLength = 0;
  memset(v531, 0, sizeof(v531));
  v532 = 0LL;
  v533 = 0;
  memset(v536, 0, sizeof(v536));
  v537 = 0LL;
  v538 = 0;
  ProcessObjectAttributes = 0LL;
  ThreadObjectAttributes = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v551 = 0LL;
  v552 = 0LL;
  v488[0] = 1310738LL;
  v488[1] = L"ntdll.dll";
  memset_0(&v439, 0, sizeof(v439));
  Result = 0;
  v412 = 0;
  v415 = RtlPathTypeUnknown;
  memset_0(v522, 0, 0x40uLL);
  DynamicString = 0LL;
  *(_QWORD *)&v440.Length = 0LL;
  Response = 0;
  CurrentParameterFlags = 0;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  memset_0(&v584, 0, 0x4A8uLL);
  memset_0(v597, 0, 0x4A8uLL);
  v350 = 0LL;
  v478 = 0LL;
  v336 = 0LL;
  v365 = 0LL;
  ProcessInformation = 0;
  v299[0] = 0;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  v426 = 0;
  v555 = 0LL;
  v556 = 0LL;
  ActivityId = 0LL;
  v558 = 0LL;
  v353 = 0;
  v476 = 0LL;
  v477 = 0LL;
  v455 = 0LL;
  v479 = 0LL;
  v437 = 0LL;
  *(_OWORD *)v438 = 0LL;
  v528 = 0LL;
  memset(v530, 0, sizeof(v530));
  v519 = 0LL;
  v520 = 0LL;
  v521 = 0LL;
  if ( !a2 && !a3 )
  {
    v16 = -1073741776;
LABEL_1031:
    BaseSetLastNTError(v16);
    return 0LL;
  }
  if ( !v15 || (v17 = v410) == 0 )
  {
    v16 = -1073741811;
    goto LABEL_1031;
  }
  v362 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  v367 = 0LL;
  v301 = 0;
  CaptureBuffer = 0LL;
  v449 = 0;
  Buffer = 0LL;
  FilePart = 0LL;
  v422 = 0LL;
  v440.Buffer = 0LL;
  v286 = 0;
  v251 = 0;
  v246 = 0;
  v285 = 0;
  ProcessHandle = 0LL;
  v368 = 0LL;
  v335 = 0LL;
  NumberOfBytesToWrite = 0;
  v391 = 0LL;
  v355 = 0;
  v352 = 0LL;
  v321 = 0;
  v311 = 0;
  v402 = 0;
  v389 = 0LL;
  v356 = 0;
  v390 = 0LL;
  v344 = 0;
  ExitStatus = 0;
  ProcessFlags = 0;
  v342 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v472 = 0LL;
  v470 = 0LL;
  v505 = 0LL;
  v553 = 0LL;
  v554 = 0LL;
  v561 = 0LL;
  v562 = 0LL;
  v419 = 0LL;
  v413 = 0;
  v393 = 0;
  v354 = 0;
  v343 = 0;
  v320 = 0;
  v357 = 0;
  v250 = 0;
  v559 = 0LL;
  v560 = 0LL;
  memset_0(v550, 0, 0x58uLL);
  v434 = 0LL;
  v435 = 0LL;
  v436 = 0LL;
  *(_OWORD *)token = 0LL;
  v366 = NtCurrentPeb();
  ProcessHeap = v366->ProcessHeap;
  HeapHandle = ProcessHeap;
  v456 = ProcessHeap;
  v287 = 0;
  v288 = 0;
  v303 = 0;
  v345 = 0LL;
  memset_0(packageFullName, 0, sizeof(packageFullName));
  v347 = 0LL;
  v316 = 0LL;
  v351 = 0LL;
  v341 = 0LL;
  v308 = 0LL;
  v421 = 0LL;
  v284 = 0;
  v319 = 0;
  v248 = 0LL;
  v297 = 0LL;
  v358 = 0;
  TokenHandle = 0LL;
  v244 = 0;
  v245 = 0;
  v431 = 0LL;
  v424 = 0LL;
  v400 = 0;
  v373 = 0;
  v418 = 0LL;
  memset(v534, 0, sizeof(v534));
  v535 = 0LL;
  v529 = 0LL;
  v480[0] = 0LL;
  v427 = 1;
  v377 = 0;
  v803[0] = 0;
  v407 = 0;
  Src = 0LL;
  v425 = 0;
  if ( (v14 & 0x18) == 0x18 )
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v19 = 2048LL;
  v20 = v241;
  if ( (v14 & 0x800) != 0 )
  {
    if ( (v241 & 0x1000) != 0 )
      goto LABEL_9;
  }
  else if ( (v241 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v20 = v241 | 0x800;
    v241 |= 0x800u;
  }
  if ( (v20 & 0x40) != 0 )
  {
    v21 = 1;
  }
  else if ( (v20 & 0x4000) != 0 )
  {
    v21 = 5;
  }
  else if ( (v20 & 0x20) != 0 )
  {
    v21 = 2;
  }
  else if ( (v20 & 0x8000) != 0 )
  {
    v21 = 6;
  }
  else if ( (v20 & 0x80u) == 0 )
  {
    if ( (v20 & 0x100) != 0 )
    {
      LOBYTE(v19) = a1 != 0LL;
      v21 = (BasepIsRealtimeAllowed(0LL, v19) != 0) + 3;
      v20 = v241;
    }
    else
    {
      v21 = 0;
    }
  }
  else
  {
    v21 = 3;
  }
  v307 = v21;
  v22 = v20 & 0xFFFF3E1F;
  v241 = v22;
  if ( (v22 & 0x40000) != 0 )
    ProcessFlags |= 0x40u;
  if ( (v22 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v22 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v241 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v241 & 3) != 0 )
  {
    v23 = DbgUiConnectToDbg();
    if ( v23 < 0 )
    {
      v16 = v23;
      goto LABEL_1031;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    if ( (v241 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  v584.Attributes[0].Attribute = 131077LL;
  v584.Attributes[0].ReturnLength = 0LL;
  v585 = 65539LL;
  v586 = 16LL;
  v588 = 0LL;
  v587 = &v478;
  v589 = 6LL;
  v590 = 64LL;
  v592 = 0LL;
  v591 = v522;
  v240 = 3;
  v25 = 3LL;
  if ( ThreadDebugObject )
  {
    v593 = 393217LL;
    v594 = 8LL;
    v596 = 0LL;
    v595 = ThreadDebugObject;
    v240 = 4;
    v25 = 4LL;
  }
  if ( v307 )
  {
    v584.Attributes[v25].Attribute = 131080LL;
    v584.Attributes[v240].Size = 1LL;
    v584.Attributes[v240].ReturnLength = 0LL;
    *(&v584.Attributes[0].Value + 4 * v240) = (ULONG_PTR)&v307;
    v25 = ++v240;
  }
  if ( (v241 & 0x4000000) != 0 )
  {
    v412 = 1;
    v584.Attributes[v25].Attribute = 131081LL;
    v584.Attributes[v240].Size = 4LL;
    v584.Attributes[v240].ReturnLength = 0LL;
    *(&v584.Attributes[0].Value + 4 * v240) = (ULONG_PTR)&v412;
    v25 = ++v240;
  }
  if ( (v241 & 0x400000) != 0 )
  {
    v584.Attributes[v25].Attribute = 131090LL;
    v584.Attributes[v240].Size = 8LL;
    v584.Attributes[v240].ReturnLength = 0LL;
    *(&v584.Attributes[0].Value + 4 * v240++) = (ULONG_PTR)&v559;
  }
  v26 = v340;
  *(_OWORD *)v340 = 0LL;
  *(_QWORD *)(v26 + 16) = 0LL;
  if ( SourceEnvironment && (v241 & 0x400) == 0 )
  {
    v27 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v238 = v27;
    if ( v27 < 0 )
    {
      BaseSetLastNTError(v27);
      local_unwind_1(v539, &loc_180072C5A);
    }
    SourceEnvironment = Environment;
    v241 |= 0x400u;
  }
  v28 = *(__m128i *)v17;
  Buf1 = *(__m128i *)v17;
  v482 = *(_OWORD *)(v17 + 16);
  v483 = *(_OWORD *)(v17 + 32);
  v484 = *(__m128i *)(v17 + 48);
  v485 = *(_OWORD *)(v17 + 64);
  v486 = *(_OWORD *)(v17 + 80);
  v487 = *(void **)(v17 + 96);
  if ( (v241 & 0x80000) == 0 )
    goto LABEL_91;
  if ( _mm_cvtsi128_si32(v28) != 112 )
  {
LABEL_55:
    v29 = -1073741811;
LABEL_56:
    BaseSetLastNTError(v29);
    goto LABEL_57;
  }
  v30 = *(int **)(v17 + 104);
  v336 = v30;
  if ( !v30 )
    goto LABEL_91;
  IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v236 = 32;
  v235 = &v240;
  v234 = &v584;
  v233 = &v528;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v232 = &v437;
    v32 = (int)v30;
  }
  else
  {
    v232 = 0LL;
    v32 = (int)v336;
  }
  ExePath = BasepConvertWin32AttributeList(
              v32,
              0,
              (unsigned int)&v342,
              (unsigned int)&v345,
              (__int64)&v341,
              (__int64)&v284,
              (__int64)&ProcessHandle,
              (__int64)&v418,
              (__int64)&v505,
              (__int64)&v553,
              (__int64)&v561,
              (__int64)&v419,
              (__int64)&v393,
              (__int64)&v413,
              (__int64)&v390,
              (__int64)&v434,
              (__int64)&v320,
              (__int64)&v357,
              (__int64)&v353,
              (__int64)v534,
              (__int64)&v529,
              (__int64)v480,
              (__int64)&v559,
              (__int64)&ProcessFlags,
              (__int64)v232,
              (__int64)v233,
              (__int64)v234,
              (__int64)v235);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline()
    && v418 )
  {
    v510[0] = DosPathName;
    v510[1] = pszSrc;
    v510[2] = v241;
    v510[3] = SourceEnvironment;
    v510[4] = FileName;
    v510[5] = &Buf1;
    v510[6] = v26;
    ProcessAsUserInsideSecurityEnvironment = BasepCreateProcessAsUserInsideSecurityEnvironment(v313, v418, v510);
    if ( !ProcessAsUserInsideSecurityEnvironment )
      goto LABEL_70;
    goto LABEL_68;
  }
  if ( (unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline()
    && v353
    && v357 == 1 )
  {
    v455 = ExtractJobListAttribute(&v584, &v240, &v479);
  }
  if ( (unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline()
    && v353 )
  {
    v36 = ShouldAvoidInlineJobListAssignment(v366);
    if ( (unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v36 && !v455 )
      {
LABEL_82:
        v476 = ExtractJobListAttribute(&v584, &v240, &v477);
        goto LABEL_83;
      }
      v36 = 0;
    }
    if ( !v36 )
      goto LABEL_83;
    goto LABEL_82;
  }
LABEL_83:
  v37 = *v336;
  if ( (*v336 & 0x100) != 0 )
  {
    v287 = 1;
    if ( v341 )
      goto LABEL_55;
  }
  v38 = v354;
  if ( (v37 & 0x80000) != 0 )
    v38 = 1;
  v354 = v38;
  if ( (v342 & 4) != 0 )
    ProcessFlags |= 0x400u;
  if ( (*v336 & 0x20000000) != 0 )
    v241 |= 0x400000u;
LABEL_91:
  if ( (v241 & 0x800) == 0 )
  {
    v39 = -1LL;
    if ( ProcessHandle )
      v39 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v39, 0LL, &Result) && Result )
      v241 = v241 & 0xFFFFE7FF | 0x800;
  }
  if ( (v484.m128i_i16[6] & 0x100) != 0 && (v484.m128i_i16[6] & 0x600) != 0 )
    v484.m128i_i32[3] &= ~0x100u;
  if ( FileName )
  {
    Buffer = (PWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !Buffer )
      goto LABEL_102;
    v252 = RtlPathTypeUnknown;
    FullPathName_UEx = RtlGetFullPathName_UEx(FileName, 0x206u, Buffer, &FilePart, &v252);
    if ( FullPathName_UEx < 0 )
      BaseSetLastNTError(FullPathName_UEx);
    if ( (unsigned int)v252 >> 1 >= 0x104 )
    {
LABEL_106:
      v35 = 267;
      goto LABEL_69;
    }
    if ( !((unsigned int)v252 >> 1) )
      goto LABEL_57;
    FileName = Buffer;
  }
  ExePath = BaseFormatObjectAttributes((__int64)v531, v396, 0LL, &ProcessObjectAttributes);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  ExePath = BaseFormatObjectAttributes((__int64)v536, v397, 0LL, &ThreadObjectAttributes);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  v462 = v240;
  v452 = DosPathName;
  v453 = pszSrc;
  v384 = v313;
  v498 = SourceEnvironment;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v240 = v462;
        if ( !a6 || (v252 = RtlPathTypeUncAbsolute, v284) )
          v252 = RtlPathTypeUnknown;
        v41 = v252;
        v411 = v252;
        PebAddressNative = (ULONGLONG)v384;
        v313 = v384;
        SourceEnvironment = v498;
        if ( v297 && *(_DWORD *)(v297 + 548) != 1 )
        {
          v42 = *(void **)(v297 + 552);
LABEL_121:
          PebAddressNative = (ULONGLONG)v42;
          v313 = v42;
          goto LABEL_124;
        }
        if ( v248 && *(_DWORD *)(v248 + 32) != 1 )
        {
          v42 = *(void **)(v248 + 16);
          goto LABEL_121;
        }
        if ( v351 )
        {
          DosPathName = v452;
          pszSrc = v453;
          PebAddressNative = (ULONGLONG)v351;
          v313 = v351;
        }
LABEL_124:
        if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline()
          && v303 )
        {
          DosPathName = v452;
          pszSrc = v453;
        }
        if ( P )
        {
          if ( DosPathName == P )
            DosPathName = v452;
          RtlFreeHeap(ProcessHeap, 0, P);
          P = 0LL;
        }
        if ( v420 )
        {
          RtlFreeHeap(ProcessHeap, 0, v420);
          v420 = 0LL;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v368 )
        {
          if ( pszSrc == v368 )
            pszSrc = v453;
          RtlFreeHeap(ProcessHeap, 0, v368);
          v368 = 0LL;
        }
        if ( Handle )
        {
          NtClose(Handle);
          Handle = 0LL;
        }
        if ( v316 )
        {
          NtClose(v316);
          v316 = 0LL;
        }
        if ( v347 )
        {
          RtlDestroyEnvironment(v347);
          v347 = 0LL;
        }
        v44 = v308;
        if ( v308 )
        {
          if ( v421 )
          {
            BasepReleaseAppXContext();
            v44 = v308;
          }
          v421 = v44;
          v308 = 0LL;
        }
        if ( SectionHandle )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
        if ( ThreadHandle )
        {
          if ( DebugObject )
            NtRemoveProcessDebug(Process, DebugObject);
          NtTerminateProcess(Process, -1073741267);
          NtWaitForSingleObject(Process, 0, 0LL);
          NtClose(ThreadHandle);
          ThreadHandle = 0LL;
        }
        v45 = Process;
        if ( Process )
        {
          NtClose(Process);
          Process = 0LL;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v45, v43) )
        {
          BasepFreeAppCompatData(v335, v391, v352);
          v335 = 0LL;
          NumberOfBytesToWrite = 0;
          v391 = 0LL;
          v355 = 0;
          v352 = 0LL;
          v321 = 0;
        }
        if ( !v300 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v47, v46) )
        {
          BasepReleaseSxsCreateProcessUtilityStruct(v550);
          memset_0(v550, 0, 0x58uLL);
        }
        if ( CaptureBuffer )
        {
          CsrFreeCaptureBuffer(CaptureBuffer);
          CaptureBuffer = 0LL;
        }
        BasepFreeBnoIsolationParameter(&v434);
        v48 = 0;
        v322 = 0;
        v49 = 0;
        v310 = 0;
        v371 = 1;
        if ( !DosPathName )
        {
          v50 = HeapHandle;
          P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
          if ( !P )
          {
            BaseSetLastNTError(-1073741801);
            v237 = 0;
            goto LABEL_911;
          }
          LastErrorValue = 0;
          v463 = 0;
          v52 = pszSrc;
          DosPathName = pszSrc;
          v346 = pszSrc;
          v53 = pszSrc;
          v417 = pszSrc;
          if ( *pszSrc == 34 )
          {
            v54 = 0;
            v309 = 0;
            v53 = pszSrc + 1;
            v417 = pszSrc + 1;
            DosPathName = pszSrc + 1;
            while ( 1 )
            {
              if ( !*v53 )
                goto LABEL_178;
              if ( *v53 == 34 )
                break;
              v417 = ++v53;
              v346 = v53;
            }
            v346 = v53;
            v371 = 0;
            goto LABEL_178;
          }
          v54 = 1;
          v309 = 1;
          while ( 1 )
          {
            DosPathName = v52;
            while ( *v53 )
            {
              if ( *v53 == 32 || *v53 == 9 )
              {
                v346 = v53;
                break;
              }
              v417 = ++v53;
              v346 = v53;
            }
LABEL_178:
            NumberOfBytesToWrite_4 = *v346;
            *v346 = 0;
            if ( Path )
            {
              RtlReleasePath(Path);
              Path = 0LL;
            }
            ExePath = RtlGetExePath(DosPathName, &Path);
            v238 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_63;
            v55 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
            ReturnLength = v55;
            if ( v55 )
            {
              if ( v55 >= 0x104 )
              {
                v56 = -1073741562;
LABEL_184:
                BaseSetLastNTError(v56);
                goto LABEL_185;
              }
              FileAttributesW = GetFileAttributesW((LPCWSTR)P);
              if ( FileAttributesW != -1 )
              {
                if ( (FileAttributesW & 0x10) == 0 )
                {
                  *v346 = NumberOfBytesToWrite_4;
                  DosPathName = (PCWSTR)P;
                  v58 = pszSrc;
                  v41 = v411;
                  goto LABEL_197;
                }
                v56 = -1073741638;
                goto LABEL_184;
              }
            }
LABEL_185:
            if ( !LastErrorValue )
            {
              LastErrorValue = NtCurrentTeb()->LastErrorValue;
              v463 = LastErrorValue;
              v53 = v417;
              v49 = v310;
              v54 = v309;
              PebAddressNative = (ULONGLONG)v313;
            }
            *v346 = NumberOfBytesToWrite_4;
            if ( !*v53 || !v54 )
              goto LABEL_219;
            v417 = ++v53;
            v346 = v53;
            v48 = 1;
            v322 = 1;
            v371 = 0;
            v52 = pszSrc;
          }
        }
        v58 = pszSrc;
        if ( !pszSrc || !*pszSrc )
        {
          v49 = 1;
          v310 = 1;
          v58 = DosPathName;
          pszSrc = DosPathName;
        }
LABEL_197:
        if ( v48 || v49 )
        {
          v59 = 2 * wcslen(v58) + 6;
          v60 = HeapHandle;
          Heap = RtlAllocateHeap(HeapHandle, 0, v59);
          v368 = Heap;
          if ( Heap )
          {
            StringCbCopyW((unsigned __int16 *)Heap, v59, L"\"");
            if ( v48 )
            {
              NumberOfBytesToWrite_4 = *v346;
              *v346 = 0;
            }
            v62 = (wchar_t *)v368;
            StringCbCatW((STRSAFE_LPWSTR)v368, v59, pszSrc);
            StringCbCatW(v62, v59, L"\"");
            if ( v48 )
            {
              v63 = v346;
              *v346 = NumberOfBytesToWrite_4;
              StringCbCatW(v62, v59, v63);
            }
            pszSrc = (STRSAFE_LPCWSTR)v368;
          }
        }
        else
        {
          v60 = HeapHandle;
        }
        if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
        {
          v35 = 3;
          goto LABEL_69;
        }
        ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
        v64 = ExePath;
        v238 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_63;
        v65 = RtlDetermineDosPathNameType_U(DosPathName);
        v415 = v65;
        if ( (unsigned int)(v65 - 1) > 1 && (unsigned int)(v65 - 6) > 1
          || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
        {
          *(_QWORD *)&DynamicString.Length = 0LL;
          DynamicString.Buffer = 0LL;
          ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v415, 0LL);
          v64 = ExePath;
          v238 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_63;
          DestinationString = DynamicString;
          v420 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
          DynamicString.Buffer = 0LL;
        }
        if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
          && (unsigned int)Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline()
          && v418 )
        {
          v511 = 0LL;
          v512 = 0LL;
          v513 = 0LL;
          v514 = 0LL;
          v66 = RtlAllocateHeap(v60, 0, DestinationString.Length + 2LL);
          v67 = v66;
          if ( v66 )
          {
            memcpy_0(v66, DestinationString.Buffer, DestinationString.Length);
            v67[(unsigned __int64)DestinationString.Length >> 1] = 0;
            *(_QWORD *)&v511 = v67;
            *((_QWORD *)&v511 + 1) = pszSrc;
            LODWORD(v512) = v241;
            *((_QWORD *)&v512 + 1) = SourceEnvironment;
            *(_QWORD *)&v513 = FileName;
            *((_QWORD *)&v513 + 1) = &Buf1;
            v514 = v340;
            LastErrorValue = BasepCreateProcessAsUserInsideSecurityEnvironment(PebAddressNative, v418, &v511);
            RtlFreeHeap(v60, 0, v67);
            if ( LastErrorValue )
            {
LABEL_219:
              v35 = LastErrorValue;
              goto LABEL_69;
            }
LABEL_70:
            v237 = 1;
LABEL_910:
            v50 = HeapHandle;
            goto LABEL_911;
          }
LABEL_102:
          v29 = -1073741801;
          goto LABEL_56;
        }
        v68 = Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline();
        v69 = v366;
        if ( v68 && !v301 && (v366->BitField & 0x10) != 0 )
        {
          if ( (NtCurrentPeb()->BitField & 0x20) != 0 && (unsigned __int8)BasepIsCurrentProcessSandboxed() )
          {
            v515 = 0LL;
            v516 = 0LL;
            v517 = 0LL;
            v518 = 0LL;
            v301 = 1;
            v541[0] = Buf1;
            v541[1] = v482;
            v541[2] = v483;
            v542 = v484;
            v543 = v485;
            v544 = v486;
            StandardError = v487;
            if ( a6 )
            {
              v70 = _mm_cvtsi128_si32(_mm_srli_si128(v484, 12));
              if ( (v70 & 0x700) == 0 )
              {
                v542.m128i_i32[3] = v70 | 0x100;
                v544 = 0LL;
                v71 = v69->ProcessParameters;
                if ( (v71->WindowFlags & 0x200) == 0 )
                  *(_QWORD *)&v544 = v71->StandardInput;
                if ( (v71->WindowFlags & 0x400) == 0 )
                  *((_QWORD *)&v544 + 1) = v71->StandardOutput;
                StandardError = v71->StandardError;
              }
            }
            v72 = RtlAllocateHeap(v60, 0, DestinationString.Length + 2LL);
            v73 = v72;
            if ( v72 )
            {
              memcpy_0(v72, DestinationString.Buffer, DestinationString.Length);
              v73[(unsigned __int64)DestinationString.Length >> 1] = 0;
              *(_QWORD *)&v515 = v73;
              *((_QWORD *)&v515 + 1) = pszSrc;
              LODWORD(v516) = v241;
              *((_QWORD *)&v516 + 1) = SourceEnvironment;
              *(_QWORD *)&v517 = FileName;
              *((_QWORD *)&v517 + 1) = v541;
              v518 = v340;
              if ( (unsigned __int8)IsBasepBrokerSandboxedCreateProcessPresent() )
                v74 = BasepBrokerSandboxedCreateProcess(&v515);
              else
                v74 = 120;
              RtlFreeHeap(v60, 0, v73);
              v75 = v340;
            }
            else
            {
              v74 = 8;
              v75 = v340;
              *(_OWORD *)v340 = 0LL;
              *(_QWORD *)(v75 + 16) = 0LL;
            }
            if ( (unsigned int)dword_1803AE058 > 5 )
            {
              if ( (qword_1803AE068 & 0x400000000000LL) == 0
                || (v76 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
              {
                v76 = 0;
              }
              if ( v76 )
              {
                v497 = 0x1000000LL;
                v753 = &v497;
                v754 = 8LL;
                tlgCreate1Sz_wchar_t(v755, DestinationString.Buffer);
                v464 = v74;
                v756 = &v464;
                v757 = 4LL;
                v496 = *(_QWORD *)v75;
                v758 = &v496;
                v759 = 8LL;
                v506 = *(_QWORD *)(v75 + 8);
                v760 = &v506;
                v761 = 8LL;
                v451 = *(_DWORD *)(v75 + 16);
                v762 = &v451;
                v763 = 4LL;
                v450 = *(_DWORD *)(v75 + 20);
                v764 = &v450;
                v765 = 4LL;
                LODWORD(InputPathType) = 9;
                tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, &unk_1803697A0, 0LL, 0LL, InputPathType, v752);
              }
            }
            if ( !v74 )
            {
              v237 = 1;
LABEL_246:
              v50 = HeapHandle;
              goto LABEL_911;
            }
          }
          v64 = v238;
          v77 = v313;
          PebAddressNative = (ULONGLONG)v313;
        }
        else
        {
          v77 = (HANDLE)PebAddressNative;
        }
        if ( (v320 & 3) == 3 )
          goto LABEL_55;
        if ( (v69->BitField & 0x10) != 0 && !v248 && !v297 )
        {
          v392 = 720897;
          if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6LL, &v392) >= 0
            && (v392 == 720896 && (v320 & 6) == 0 || v392 == 720898 && (v320 & 5) == 1) )
          {
            if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
            {
              v64 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v319);
              v238 = v64;
              if ( v64 < 0 )
                v319 = 0;
            }
            else
            {
              v64 = -1073741823;
              v238 = -1073741823;
            }
          }
          if ( v64 < 0 )
            goto LABEL_263;
          v416 = 2424832;
          v500 = 0LL;
          v501 = 0LL;
          if ( (int)AppModelPolicy_GetPolicy_Internal(-6, 37, (unsigned int)&v416, (unsigned int)&v501, (__int64)&v500) < 0 )
          {
            v64 = -1073741823;
            v238 = -1073741823;
          }
          else if ( v416 == 2424833 )
          {
            v373 = 1;
          }
          if ( v64 < 0 )
            goto LABEL_263;
        }
        if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v248 )
          {
            if ( !*(_DWORD *)(v248 + 32) )
            {
              v79 = *(_WORD **)(v248 + 56);
              if ( v79 )
              {
                if ( *v79 )
                {
                  v425 = 4;
                  v598 = 131097LL;
                  v599 = 4LL;
                  v601 = 0LL;
                  v600 = &v425;
                  BasepAddToOrUpdateAttributesList(v597, 1LL, &v584, &v240, 32);
                }
              }
            }
          }
        }
        if ( !v319 && (v345.Length || (v69->BitField & 0x10) != 0 && !v373) )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v79, v78) )
            ExePath = BasepAppXExtension(v77, &v345, v341, SourceEnvironment, &v308, &v347);
          else
            ExePath = -1073741823;
          v238 = ExePath;
          if ( ExePath < 0 )
          {
            v308 = 0LL;
            v347 = 0LL;
            goto LABEL_63;
          }
          v80 = Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline();
          v81 = v288;
          if ( v80 )
            v81 = 1;
          v288 = v81;
          if ( v347 )
            SourceEnvironment = v347;
          if ( v308 )
          {
            RtlInitUnicodeString(&v345, (PCWSTR)v308[3]);
            v82 = v308;
            if ( *v308 )
              v341 = (__int128 *)*v308;
            if ( v308[2] && !v248 && (!v297 || !*(_BYTE *)(v297 + 544)) )
            {
              if ( Buffer )
              {
                RtlFreeHeap(HeapHandle, 0, Buffer);
                Buffer = 0LL;
                v82 = v308;
              }
              FileName = (PWSTR)v82[2];
            }
          }
          else
          {
            *(_QWORD *)&v345.Length = 0LL;
            v345.Buffer = 0LL;
          }
        }
        ExePath = GetEmbeddedImageMitigationPolicy(v534, &v553, &v419, &v426);
        v238 = ExePath;
        if ( v426 )
        {
          if ( ExePath < 0 )
            goto LABEL_63;
          v598 = 131088LL;
          v599 = 24LL;
          v601 = 0LL;
          v600 = (int *)&v553;
          v83 = 1LL;
          v348 = 1;
          if ( HIDWORD(v419) )
          {
            v602 = 131094LL;
            v603 = 8LL;
            v605 = 0LL;
            v604 = &v419;
            v83 = 2LL;
            v348 = 2;
          }
          BasepAddToOrUpdateAttributesList(v597, v83, &v584, &v240, 32);
        }
        if ( v393 )
        {
          v554 &= 0xFFFFFFFFCFFFFFFFuLL;
          v554 |= 0x10000000uLL;
          v348 = 1;
          v598 = 131088LL;
          v599 = 24LL;
          v601 = 0LL;
          v600 = (int *)&v553;
          BasepAddToOrUpdateAttributesList(v597, 1LL, &v584, &v240, 32);
        }
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v341 )
          {
            if ( *((_QWORD *)&v437 + 1) )
            {
              v316 = 0LL;
              v29 = -1073741776;
              goto LABEL_56;
            }
            LODWORD(v519) = 48;
            *((_QWORD *)&v519 + 1) = v77;
            DWORD1(v519) |= 1u;
            v84 = v341;
            v520 = *v341;
            *(_QWORD *)&v521 = *((_QWORD *)v341 + 2);
            v85 = *(_QWORD *)v341;
            if ( !*(_QWORD *)v341 )
              goto LABEL_313;
            LODWORD(v530[0]) = 1;
            *((_QWORD *)&v530[0] + 1) = &v519;
            LOBYTE(v84) = 1;
            v86 = v530;
          }
          else
          {
            if ( !*((_QWORD *)&v437 + 1) )
              goto LABEL_330;
            v85 = *(_QWORD *)(*((_QWORD *)&v437 + 1) + 16LL);
            if ( !v85 )
            {
LABEL_313:
              v316 = 0LL;
              goto LABEL_55;
            }
            v84 = 0LL;
            v86 = &v437;
          }
          ExePath = BasepCreateAppContainer(v86, v84, &v316);
          v238 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_318;
          v365 = 0LL;
          if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v88, v87) )
            goto LABEL_322;
          v89 = v85;
        }
        else
        {
          if ( !v341 )
            goto LABEL_330;
          ExePath = BasepCreateLowBox(v77);
          v238 = ExePath;
          if ( ExePath < 0 )
          {
LABEL_318:
            v316 = 0LL;
            goto LABEL_63;
          }
          v365 = 0LL;
          if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v93, v92) )
          {
LABEL_322:
            ExePath = 0;
            goto LABEL_323;
          }
          v89 = *(_QWORD *)v341;
        }
        ExePath = BasepAppContainerEnvironmentExtension(v89, SourceEnvironment, &v365);
LABEL_323:
        v238 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_318;
        if ( v316 )
          v77 = v316;
        v313 = v77;
        v90 = v365;
        PebAddressNative = (ULONGLONG)v77;
        if ( v365 )
        {
          if ( v347 )
          {
            RtlDestroyEnvironment(v347);
            v90 = v365;
          }
          v347 = v90;
          SourceEnvironment = v90;
        }
LABEL_330:
        if ( v343 )
        {
          LODWORD(PathType) = 40;
          AddToOrUpdateAttributesList(
            (unsigned int)v597,
            (unsigned int)&v584,
            (unsigned int)&v240,
            32,
            131096,
            (__int64)&v434);
          v354 = 1;
        }
        if ( !v354 )
        {
          v91 = (HANDLE)PebAddressNative;
          goto LABEL_351;
        }
        if ( v341 || (NtCurrentPeb()->BitField & 0x20) != 0 )
        {
          v29 = -1073741637;
          goto LABEL_56;
        }
        if ( *((_QWORD *)&v435 + 1) )
        {
          ExePath = -1073741811;
          v238 = -1073741811;
          v91 = v313;
        }
        else
        {
          if ( !(_BYTE)v436 )
          {
            v238 = 0;
            v91 = v313;
            goto LABEL_351;
          }
          if ( !v434.Buffer )
          {
            ExePath = -1073741811;
            goto LABEL_344;
          }
          v91 = v313;
          ExePath = BasepCreateBnoIsolationObjectDirectories(v313);
          v238 = ExePath;
        }
        if ( ExePath < 0 )
          goto LABEL_63;
LABEL_351:
        if ( FileName )
        {
          v94 = GetFileAttributesW(FileName);
          if ( v94 == -1 || (v94 & 0x10) == 0 )
            goto LABEL_106;
        }
        if ( v91 )
        {
          v584.Attributes[v240].Attribute = 393218LL;
          v584.Attributes[v240].Size = 8LL;
          v584.Attributes[v240].ReturnLength = 0LL;
          *(&v584.Attributes[0].Value + 4 * v240++) = (ULONG_PTR)v91;
        }
        if ( v308 && (v308[10] & 1) != 0 )
        {
          if ( (unsigned __int8)IsBasepCheckPplSupportPresent() )
          {
            ExePath = BasepCheckPplSupport(DestinationString.Buffer, &v427);
            v238 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_63;
          }
          if ( v427 )
          {
            v584.Attributes[v240].Attribute = 393233LL;
            v584.Attributes[v240].Size = 1LL;
            v584.Attributes[v240].ReturnLength = 0LL;
            *(&v584.Attributes[0].Value + 4 * v240++) = 129LL;
            ProcessFlags |= 0x40u;
          }
        }
        if ( a6 )
          ProcessFlags |= 4u;
        else
          ProcessFlags &= ~4u;
        memset_0(&v439, 0, sizeof(v439));
        v439.Size = 88LL;
        v95 = v300;
        if ( !v300 )
        {
          if ( v41 == RtlPathTypeUnknown
            && (v484.m128i_i16[6] & 0x100) == 0
            && !ProcessHandle
            && (v241 & 0x8000018) == 0 )
          {
            HIDWORD(v350) = 3;
            LODWORD(v350) = v350 & 0xFFFFFFE0 | 1;
            v584.Attributes[v240].Attribute = 131082LL;
            v584.Attributes[v240].Size = 8LL;
            v584.Attributes[v240].ReturnLength = 0LL;
            *(&v584.Attributes[0].Value + 4 * v240++) = (ULONG_PTR)&v350;
            v95 = v300;
          }
          if ( !v95 && v41 == RtlPathTypeUnknown && (v484.m128i_i16[6] & 0x100) != 0 && ProcessHandle )
          {
            HIDWORD(v350) = 3;
            LODWORD(v350) = v350 & 0xFFFFFFE0 | 2;
            v584.Attributes[v240].Attribute = 131082LL;
            v584.Attributes[v240].Size = 8LL;
            v584.Attributes[v240].ReturnLength = 0LL;
            *(&v584.Attributes[0].Value + 4 * v240++) = (ULONG_PTR)&v350;
          }
        }
        if ( (v241 & 3) == 0 || v366->ReadImageFileExecOptions )
        {
          if ( v285 )
          {
            v285 = 0;
            *(_BYTE *)&v439.InitState.1 |= 4u;
          }
        }
        else
        {
          *(_BYTE *)&v439.InitState.1 |= 0xCu;
        }
        *(_BYTE *)&v439.InitState.1 |= 1u;
        *((_WORD *)&v439.InitState.1 + 1) = 0x2000;
        v439.InitState.AdditionalFileAccess = 129;
        if ( !(_QWORD)v482 )
          *(_QWORD *)&v482 = v366->ProcessParameters->DesktopInfo.Buffer;
        if ( !v308 || (v96 = (_WORD *)v308[3]) == 0LL || !*v96 || (v308[10] & 4) != 0 )
          *(_BYTE *)&v439.InitState.1 |= 2u;
        RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
        if ( NativeMachine == 0xAA64
          && (unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97)
          && !(unsigned int)BasepQueryModuleChpeSettings(
                              &v551,
                              32LL,
                              DestinationString.Buffer,
                              v488,
                              SourceEnvironment,
                              &v345,
                              &v352,
                              &v321,
                              &v391,
                              &v355,
                              &v389) )
        {
          if ( (v389 & 0x800000000LL) != 0 )
          {
            *(_QWORD *)&v553 = v553 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
            v598 = 131088LL;
            v599 = 24LL;
            v601 = 0LL;
            v600 = (int *)&v553;
            v348 = 1;
            BasepAddToOrUpdateAttributesList(v597, 1LL, &v584, &v240, 32);
          }
        }
        else
        {
          *(_QWORD *)&v551 = 0LL;
          *((_QWORD *)&v551 + 1) = 0x80000000LL;
          LODWORD(v552) = 0x2000000;
          BYTE4(v552) = 108;
          BYTE5(v552) = BYTE5(v552) & 0xF0 | 3;
          *((_QWORD *)&v552 + 1) = 0LL;
        }
        if ( v308 )
          v99 = v308[11];
        else
          v99 = 0LL;
        if ( v308 )
          v100 = v308[1];
        else
          v100 = 0LL;
        LODWORD(AttributeList) = v252;
        LODWORD(CreateInfo) = v241;
        LOBYTE(PathType) = v345.Length != 0;
        ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                              DosPathName,
                                                              &DestinationString,
                                                              FileName,
                                                              pszSrc,
                                                              v100,
                                                              v99,
                                                              PathType,
                                                              SourceEnvironment,
                                                              &Buf1,
                                                              CreateInfo,
                                                              AttributeList,
                                                              ProcessFlags | (v319 != 0 ? 0x10000 : 0),
                                                              &v505,
                                                              ProcessHandle);
        PebAddressNative = (ULONGLONG)ProcessParameters;
        if ( !ProcessParameters )
          goto LABEL_57;
        if ( v308 && (v308[10] & 2) != 0 )
          ProcessParameters->Flags |= 0x8000000u;
        if ( (v248 || v297 && *(_BYTE *)(v297 + 544)) && !FileName )
        {
          Length = ProcessParameters->CurrentDirectory.DosPath.Length;
          v103 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, Length + 2);
          Buffer = v103;
          if ( !v103 )
            goto LABEL_102;
          v104 = v103;
          StringCbCopyW(v103, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
          FileName = v104;
        }
        v584.Attributes[v240].Attribute = 393242LL;
        v584.Attributes[v240].Size = 1LL;
        v584.Attributes[v240].ReturnLength = 0LL;
        v105 = QueryChpeConfiguration(&UnicodeString);
        *(&v584.Attributes[0].Value + 4 * v240++) = v105;
        v584.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
        v584.Attributes[0].Size = UnicodeString.Length;
        v584.TotalLength = 32LL * v240 + 8;
        if ( !v297 || *(_DWORD *)(v297 + 548) == 1 )
        {
          if ( !v248 || *(_DWORD *)(v248 + 32) == 1 )
            goto LABEL_430;
          if ( NtCurrentTeb()->IsImpersonating )
          {
            v110 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
            if ( v110 >= 0 )
            {
              v111 = 1;
            }
            else
            {
              BaseSetLastNTError(v110);
              v111 = 0;
            }
            if ( !v111 )
              goto LABEL_57;
          }
          v108 = *(void **)(v248 + 16);
        }
        else
        {
          if ( NtCurrentTeb()->IsImpersonating )
          {
            v106 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
            if ( v106 >= 0 )
            {
              v107 = 1;
            }
            else
            {
              BaseSetLastNTError(v106);
              v107 = 0;
            }
            if ( !v107 )
              goto LABEL_57;
          }
          v108 = *(void **)(v297 + 552);
        }
        if ( !ImpersonateLoggedOnUser(v108) )
        {
          v109 = TokenHandle;
          if ( !TokenHandle )
            goto LABEL_57;
          goto LABEL_420;
        }
        v358 = 1;
        v91 = v313;
        ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)PebAddressNative;
LABEL_430:
        v112 = ProcessFlags;
        if ( (ProcessFlags & 0x80000) != 0 )
        {
          ProcessParameters->Flags |= 0x2000000u;
          v112 = ProcessFlags;
        }
        v64 = NtCreateUserProcess(
                &Process,
                &ThreadHandle,
                0x2000000u,
                0x2000000u,
                ProcessObjectAttributes,
                ThreadObjectAttributes,
                v112,
                1u,
                ProcessParameters,
                &v439,
                &v584);
        v238 = v64;
        if ( v358 == 1 )
        {
          v358 = 0;
          if ( TokenHandle )
          {
            v113 = ImpersonateLoggedOnUser(TokenHandle);
            v109 = TokenHandle;
            if ( !v113 )
              goto LABEL_420;
            NtClose(TokenHandle);
          }
          else
          {
            RevertToSelf();
          }
        }
        RtlDestroyProcessParameters(ProcessParameters);
        if ( v64 >= 0 )
          goto LABEL_573;
        Process = 0LL;
        ThreadHandle = 0LL;
        if ( v439.State == PsCreateInitialState )
          goto LABEL_263;
        if ( v439.State != PsCreateFailOnFileOpen )
          break;
        if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
          && v64 == -1073741191
          && (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
          && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                             1LL,
                             DestinationString.Buffer,
                             0LL,
                             0LL,
                             0LL) )
        {
          v29 = -1073741191;
          goto LABEL_56;
        }
        if ( !v400
          && (unsigned __int8)IsBasepGetPackagedAppInfoForFilePresent()
          && (!(unsigned int)Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline()
           || v64 != -1073741191
            ? (PackagedAppInfoForFile = BasepGetPackagedAppInfoForFile(DosPathName, v91, 1LL, &v297))
            : (PackagedAppInfoForFile = -1073283070),
              (v400 = 1, PackagedAppInfoForFile >= 0) && v297) )
        {
          if ( !(unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline() )
            goto LABEL_534;
          v132 = v297;
          if ( *(_DWORD *)(v297 + 548) == 4 )
          {
            if ( (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
              && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                                 1LL,
                                 0LL,
                                 *(_QWORD *)(v297 + 520),
                                 v297 + 2,
                                 v297 + 262) )
            {
              goto LABEL_263;
            }
LABEL_534:
            v132 = v297;
          }
          DosPathName = *(PCWSTR *)(v132 + 520);
          if ( *(_DWORD *)(v132 + 548) == 1 )
          {
            v133 = (const wchar_t *)(v132 + 2);
            if ( *(_BYTE *)(v132 + 544) )
            {
              v134 = wcslen(v133);
              v135 = (int)(2 * (wcslen(pszSrc) + v134) + 4);
              ProcessHeap = HeapHandle;
              v136 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v135);
              v137 = v136;
              v424 = v136;
              if ( v136 )
              {
                StringCbCopyW(v136, v135, (const unsigned __int16 *)(v297 + 2));
                v138 = L" ";
LABEL_539:
                StringCbCatW(v137, v135, v138);
                StringCbCatW(v137, v135, pszSrc);
                goto LABEL_544;
              }
            }
            else
            {
              v139 = wcslen(v133);
              v140 = wcslen(pszSrc) + v139;
              v135 = (int)(2 * (v140 + wcslen(L" PackagedDataInfo: ")) + 2);
              ProcessHeap = HeapHandle;
              v141 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v135);
              v137 = v141;
              v424 = v141;
              if ( v141 )
              {
                StringCbCopyW(v141, v135, (const unsigned __int16 *)(v297 + 2));
                v138 = L" PackagedDataInfo: ";
                goto LABEL_539;
              }
            }
          }
          else
          {
            v313 = *(HANDLE *)(v132 + 552);
            RtlInitUnicodeString(&v345, (PCWSTR)(v132 + 262));
            v319 = 0;
            v142 = (int)(2 * wcslen(pszSrc) + 2);
            ProcessHeap = HeapHandle;
            v143 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v142);
            v137 = v143;
            v424 = v143;
            if ( v143 )
            {
              StringCbCopyExW(v143, v142, pszSrc, 0LL, 0LL, 0x900u);
LABEL_544:
              pszSrc = v137;
            }
          }
        }
        else
        {
          if ( v248 || v64 != -1073741191 && v64 != -1073741790 )
            goto LABEL_571;
          AppExecutionAliasInfoForExecutable = -1073741822;
          v372 = -1073741822;
          if ( v64 == -1073741790 )
          {
            ProcessHeap = HeapHandle;
            AppExecutionAliasInfoForExecutable = LoadAppExecutionAliasInfoForExecutable(0LL, (__int64)&v248);
            v372 = AppExecutionAliasInfoForExecutable;
            if ( AppExecutionAliasInfoForExecutable >= 0 && v248 )
            {
              AppExecutionAliasInfoForExecutable = ValidateAppXAliasFallback(DestinationString.Buffer);
              v372 = AppExecutionAliasInfoForExecutable;
            }
          }
          else
          {
            if ( (unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
            {
              AppExecutionAliasInfoForExecutable = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v384, &v248);
              v372 = AppExecutionAliasInfoForExecutable;
            }
            ProcessHeap = HeapHandle;
          }
          if ( AppExecutionAliasInfoForExecutable < 0 || !v248 )
          {
            if ( AppExecutionAliasInfoForExecutable == -1073267456 )
              v64 = -1073267456;
            v238 = v64;
LABEL_571:
            if ( !RtlIsDosDeviceName_U(DosPathName) )
            {
LABEL_263:
              v29 = v64;
              goto LABEL_56;
            }
            v35 = 1200;
LABEL_69:
            RtlSetLastWin32Error(v35);
            goto LABEL_57;
          }
          if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
            && !*(_DWORD *)(v248 + 32)
            && (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
            && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                               1LL,
                               0LL,
                               *(_QWORD *)(v248 + 8),
                               *(_QWORD *)(v248 + 24),
                               *(_QWORD *)v248) )
          {
            goto LABEL_263;
          }
          DosPathName = *(PCWSTR *)(v248 + 8);
          v313 = *(HANDLE *)(v248 + 16);
          v145 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
          v431 = v145;
          if ( v145 )
            pszSrc = (STRSAFE_LPCWSTR)v145;
          if ( *(_DWORD *)(v248 + 32) != 1 )
          {
            RtlInitUnicodeString(&v345, *(PCWSTR *)v248);
            v319 = 0;
          }
          if ( *(_QWORD *)(v248 + 48) )
          {
            BasepFreeBnoIsolationParameter(&v434);
            RtlInitUnicodeString(&v434, *(PCWSTR *)(v248 + 48));
            LOBYTE(v436) = 1;
            v343 = 1;
          }
        }
      }
      v116 = (unsigned int)(v439.State - 2);
      if ( v439.State == PsCreateFailOnSectionCreate )
      {
        Handle = v439.FailSection.FileHandle;
        if ( v64 == -1073741790 )
        {
          v35 = 5;
          goto LABEL_69;
        }
        if ( v246 )
          goto LABEL_263;
        if ( v64 == -1073741521 && UnicodeString.Length >= 8u )
        {
          v122 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
          if ( !_wcsnicmp(v122 - 4, L".bat", 4uLL) || !_wcsnicmp(v122 - 4, L".cmd", 4uLL) )
          {
            v251 = 1;
            v123 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
            v124 = v123;
            v422 = v123;
            if ( !v123 )
              goto LABEL_102;
            EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v123, 0x104u);
            if ( EnvironmentVariableW >= 0x104 )
            {
              v29 = -1073741809;
              goto LABEL_56;
            }
            if ( !EnvironmentVariableW )
            {
              if ( GetEnvironmentVariableW(L"SystemRoot", v124, 0xF3u) - 1 > 0xF1 )
              {
                v29 = -1073741565;
                goto LABEL_56;
              }
              RtlStringCchCatW(v124, 260LL, L"\\system32\\cmd.exe");
            }
            RtlStringCchCatW(v124, 263LL, L" /c");
            if ( !(unsigned int)BuildSubSysCommandLine(v371, v124, 0LL, pszSrc, &v440) )
              goto LABEL_57;
            pszSrc = v440.Buffer;
            DosPathName = 0LL;
LABEL_486:
            v246 = 1;
            goto LABEL_487;
          }
        }
        if ( (v241 & 0x2000000) != 0 )
        {
LABEL_503:
          if ( v64 == -1073741519 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v114) )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v91,
                                   DosPathName,
                                   pszSrc,
                                   v396,
                                   v397,
                                   a6,
                                   v241,
                                   SourceEnvironment,
                                   FileName,
                                   v410,
                                   v340,
                                   0LL);
            else
              ProcessInternalW = 0;
            v237 = ProcessInternalW;
            if ( !ProcessInternalW
              && NtCurrentTeb()->LastErrorValue == 216
              && (unsigned __int8)IsBasepProcessInvalidImagePresent(v128, v127) )
            {
              RaiseInvalid16BitExeError(&UnicodeString);
            }
            goto LABEL_910;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v114) )
            v130 = BasepProcessInvalidImage(
                     (unsigned int)v64,
                     v91,
                     DestinationString.Buffer,
                     &DosPathName,
                     &pszSrc,
                     FileName,
                     &v241,
                     &a6,
                     &UnicodeString,
                     &v286,
                     &SourceEnvironment,
                     &Buf1,
                     ApiMessage,
                     &v338,
                     &v440,
                     &v471,
                     &v469,
                     &v296,
                     &v300,
                     &v449,
                     &v362);
          else
            v130 = 0;
          v237 = v130;
          if ( !v130 )
            goto LABEL_910;
          if ( v362 )
            goto LABEL_893;
          goto LABEL_486;
        }
        v126 = 1;
        v323 = 1;
        if ( v64 != -1073741541 )
        {
          if ( v64 == -1073741521 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v114)
              && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
            {
              goto LABEL_498;
            }
          }
          else if ( (unsigned int)(v64 + 1073741520) <= 1 || v64 == -1073741209 )
          {
            goto LABEL_498;
          }
          v126 = 0;
          v323 = 0;
        }
LABEL_498:
        if ( v126 )
        {
          ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v114)
                  ? BasepCheckWinSaferRestrictions(v91, DosPathName, Handle, &v345)
                  : 0;
          if ( ExePath < 0 )
            goto LABEL_63;
        }
        goto LABEL_503;
      }
      if ( v439.State == PsCreateFailExeFormat )
        goto LABEL_470;
      v115 = (unsigned int)(v439.State - 4);
      if ( v439.State == PsCreateFailMachineMismatch )
      {
        if ( NativeMachine != 0xAA64 )
        {
          Response = 6;
          Parameters = (unsigned __int64)&UnicodeString;
          NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        }
        v35 = 193;
        if ( v366->ImageSubsystemMajorVersion > 3 )
          v35 = 216;
        goto LABEL_69;
      }
      if ( v439.State != PsCreateFailExeName )
        break;
      FileHandle = v439.FailSection.FileHandle;
      ProcessHeap = HeapHandle;
      if ( !v367 )
      {
        v367 = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
        if ( !v367 )
        {
          NtClose(FileHandle);
          v35 = 8;
          goto LABEL_69;
        }
      }
      v238 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, v367, 0x208u, &ReturnedLength);
      if ( v238 < 0 )
        goto LABEL_454;
      if ( v308 )
        ReturnedLength = 0;
      if ( ReturnedLength >= 2 && (v118 = v367, *(_WORD *)v367) )
      {
        NtClose(FileHandle);
        v118[260] = 0;
        if ( !(unsigned int)BuildSubSysCommandLine(3LL, v118, 0LL, pszSrc, &v440) )
          goto LABEL_57;
        pszSrc = v440.Buffer;
        DosPathName = 0LL;
      }
      else
      {
LABEL_454:
        RtlFreeHeap(ProcessHeap, 0, v367);
        v367 = 0LL;
        if ( !v248 )
        {
          v119 = LoadAppExecutionAliasInfoForExecutable(FileHandle, (__int64)&v248);
          v238 = v119;
          if ( v119 >= 0 && v248 )
          {
            DosPathName = *(PCWSTR *)(v248 + 8);
            v313 = *(HANDLE *)(v248 + 16);
            v120 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
            v431 = v120;
            if ( v120 )
              pszSrc = (STRSAFE_LPCWSTR)v120;
            v121 = v248;
            if ( *(_DWORD *)(v248 + 32) != 1 )
            {
              RtlInitUnicodeString(&v345, *(PCWSTR *)v248);
              v319 = 0;
              v121 = v248;
            }
            if ( *(_QWORD *)(v121 + 48) )
            {
              BasepFreeBnoIsolationParameter(&v434);
              RtlInitUnicodeString(&v434, *(PCWSTR *)(v248 + 48));
              LOBYTE(v436) = 1;
              v343 = 1;
            }
          }
          else if ( v119 == -1073267456 )
          {
            v109 = FileHandle;
LABEL_420:
            NtClose(v109);
            goto LABEL_57;
          }
        }
        NtClose(FileHandle);
        v285 = 1;
      }
    }
LABEL_573:
    SectionHandle = v439.SuccessState.SectionHandle;
    Handle = v439.SuccessState.FileHandle;
    if ( (unsigned int)(v523 - 2) > 1 )
    {
      v35 = 129;
      goto LABEL_69;
    }
    if ( v525 < 3u
      || v525 == 3 && v524 < 0xAu
      || (v115 = MEMORY[0x7FFE026C], (unsigned int)v525 > MEMORY[0x7FFE026C])
      || v525 == MEMORY[0x7FFE026C] && (unsigned int)v524 > MEMORY[0x7FFE0270] )
    {
LABEL_470:
      v35 = 193;
      goto LABEL_69;
    }
    if ( (*(_BYTE *)&v439.InitState.1 & 8) != 0 )
    {
      ManifestAddress = v439.SuccessState.ManifestAddress;
      ManifestSize = v439.SuccessState.ManifestSize;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v115, v524) )
      v149 = BasepCheckWebBladeHashes(Handle);
    else
      v149 = 0;
    if ( v149 == -1073741790 )
    {
      v35 = 1277;
      goto LABEL_69;
    }
    if ( v149 < 0 )
    {
      v35 = 1278;
      goto LABEL_69;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v148, v147) )
      ExePath = BasepIsProcessAllowed(DosPathName);
    else
      ExePath = 0;
    v238 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_63;
    if ( !v286 && (v241 & 0x800) != 0 )
      v241 &= ~0x800u;
    if ( v300 )
    {
      v362 = Process;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
        updated = BaseUpdateVDMEntry(1LL, &v362, v338, v300);
      else
        updated = 0;
      v237 = updated;
      if ( !updated )
      {
        v362 = 0LL;
        goto LABEL_910;
      }
      v296 |= 2u;
    }
    PebAddressNative = v439.SuccessState.PebAddressNative;
    if ( !v246 && (v241 & 0x2000000) == 0 )
    {
      ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150)
              ? BasepCheckWinSaferRestrictions(v91, DosPathName, Handle, &v345)
              : 0;
      if ( ExePath < 0 )
        goto LABEL_63;
    }
    memset_0(v572, 0, 0x1C8uLL);
    v153 = v527;
    v154 = (unsigned int)v527 - 332;
    if ( v527 == 332 )
    {
      if ( (*(_BYTE *)&v439.InitState.1 & 2) != 0 )
      {
        v155 = MEMORY[0x7FFE026A];
        goto LABEL_619;
      }
LABEL_625:
      LOWORD(v252) = 10;
      goto LABEL_626;
    }
    v154 = (unsigned int)v527 - 452;
    if ( v527 == 452 )
    {
      v155 = 5;
      goto LABEL_619;
    }
    v154 = (unsigned int)v527 - 14948;
    if ( v527 == 14948 )
      goto LABEL_625;
    v154 = (unsigned int)v527 - 34404;
    if ( v527 == 34404 )
    {
      v155 = 9;
      goto LABEL_619;
    }
    if ( v527 != 43620 )
    {
      DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v527);
      v155 = -1;
LABEL_619:
      LOWORD(v252) = v155;
      goto LABEL_626;
    }
    LOWORD(v252) = 12;
LABEL_626:
    if ( (v241 & 0x400000) != 0 )
      goto LABEL_891;
    if ( (*(_BYTE *)&v439.InitState.1 & 0x10) != 0 && v308 )
    {
      v238 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
      if ( v238 < 0 )
      {
        v238 = 0;
      }
      else if ( ProcessInformation == -127 )
      {
        v250 = 1;
      }
    }
    v299[0] = 0;
    if ( (*(_BYTE *)&v439.InitState.1 & 1) == 0 || v250 )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v154, v153) )
      {
        BasepQueryAppCompat(
          v522,
          (LOBYTE(v439.InitState.InitFlags) >> 1) & 1,
          (unsigned __int16)v252,
          Handle,
          Process,
          DestinationString.Buffer,
          SourceEnvironment,
          &v345,
          &v352,
          &v321,
          &v391,
          &v355,
          &v402,
          &v389,
          &v356,
          v299,
          &v390,
          &v344);
        v154 = 0x80000LL;
        if ( (ProcessFlags & 0x80000) == 0 && (v389 & 0x1000000000LL) != 0 )
        {
          ProcessFlags |= 0x80000u;
          goto LABEL_487;
        }
      }
    }
    if ( (*(_BYTE *)&v439.InitState.1 & 1) == 0 || (*(_BYTE *)&v439.InitState.1 & 0x10) != 0 )
    {
      CurrentParameterFlags = v439.SuccessState.CurrentParameterFlags;
      v573 = v439.SuccessState.CurrentParameterFlags;
      v575[0] = 0;
      v577 = 0LL;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v154, v153) )
      {
        v156 = !v308 || (v308[10] & 4) != 0 ? 0LL : v308[2];
        ExePath = BasepConstructSxsCreateProcessMessage(
                    &UnicodeString,
                    &DestinationString,
                    Handle,
                    Process,
                    SectionHandle,
                    v91,
                    (LOBYTE(v439.InitState.InitFlags) >> 2) & 1,
                    v402,
                    v391,
                    v355,
                    (v526 >> 9) & 1,
                    v156,
                    PebAddressNative,
                    ManifestAddress,
                    ManifestSize,
                    &CurrentParameterFlags,
                    v572,
                    v550);
      }
      else
      {
        ExePath = 0;
      }
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
    }
    PebAddressWow64 = v439.SuccessState.PebAddressWow64;
    v580 = v439.SuccessState.PebAddressNative;
    v565 = (unsigned __int64)Process;
    v566 = (unsigned __int64)ThreadHandle;
    v567 = _mm_loadu_si128(&v478);
    v582 = v252;
    v568 = v241 & 0xFFFFFFFC;
    if ( v523 == 2 || v286 )
    {
      v565 = (unsigned __int64)Process | 2;
      ModuleHandleA = GetModuleHandleA(0LL);
      v158 = RtlImageNtHeader(ModuleHandleA);
      if ( v158 )
      {
        if ( v158->OptionalHeader.Subsystem == 2 )
          v565 |= 1uLL;
      }
    }
    if ( v91 )
    {
      TokenInformation = 0;
      ExePath = NtQueryInformationToken(v91, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
      if ( TokenInformation != NtCurrentPeb()->SessionId )
        v566 |= 1uLL;
      v91 = v313;
    }
    if ( (v484.m128i_i8[12] & 0x40) != 0 )
      v565 |= 1uLL;
    if ( v484.m128i_i8[12] < 0 )
      v565 &= ~1uLL;
    if ( (v484.m128i_i32[3] & 0x10000) != 0 )
      v565 &= 0xFFFFFFFFFFFFFFFCuLL;
    v569 = v300;
    if ( v300 )
    {
      v159 = v338;
      if ( v338 )
      {
        ConsoleHost = 0LL;
      }
      else
      {
        ConsoleHost = BasepGetConsoleHost();
        v159 = v338;
      }
      v571 = ConsoleHost;
      v570 = v159;
    }
    if ( (*(_BYTE *)&v439.InitState.1 & 1) != 0 && (*(_BYTE *)&v439.InitState.1 & 0x10) == 0 )
      v566 |= 2uLL;
    v583 = (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && (*(_BYTE *)&v439.InitState.1 & 0x20) != 0;
    ExePath = BasepCsrCaptureSxsMessage(v572, &CaptureBuffer);
    v238 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_63;
    CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
    if ( v564 < 0 )
    {
      BaseSetLastNTError(v564);
      ExitStatus = v564;
      goto LABEL_57;
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*(_BYTE *)&v439.InitState.1 & 1) != 0 )
        goto LABEL_685;
      v163 = (*(_BYTE *)&v439.InitState.1 & 0x20) == 0;
    }
    else
    {
      v163 = (*(_BYTE *)&v439.InitState.1 & 1) == 0;
    }
    if ( v163 )
    {
      CurrentParameterFlags = v573;
      if ( v573 != v439.SuccessState.CurrentParameterFlags )
      {
        ExePath = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&v439);
        v238 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_63;
      }
    }
LABEL_685:
    if ( !v251 && (v342 & 2) == 0 && !v341 )
    {
      v311 |= 1u;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v162, v161) )
      {
        if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
        {
          v405 = 0;
          v166 = Handle;
          v167 = BaseCheckElevation(
                   Process,
                   Handle,
                   DestinationString.Buffer,
                   &v311,
                   v389,
                   v574,
                   v576,
                   v356,
                   v91,
                   0LL,
                   &v405);
          v238 = v167;
          if ( (unsigned int)LUAIsShadowAdminEnabled() )
          {
            if ( v167 < 0 )
              goto LABEL_698;
            if ( (unsigned __int8)IsBasepBrokerSandboxedCreateProcessPresent() )
              BaseMarkProcessTokenForInstallers(Process, v166, DosPathName, v576, v356, HIDWORD(v389), v405);
          }
        }
        else
        {
          v167 = BaseCheckElevation(
                   Process,
                   Handle,
                   DestinationString.Buffer,
                   &v311,
                   v389,
                   v574,
                   v576,
                   v356,
                   v91,
                   0LL,
                   0LL);
          v238 = v167;
        }
      }
      else
      {
        v167 = 0;
        v238 = 0;
      }
      if ( v167 < 0 )
      {
LABEL_698:
        if ( v167 == -1073740756 && (v342 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v165, v164) )
          BaseWriteErrorElevationRequiredEvent();
LABEL_702:
        BaseSetLastNTError(v167);
        ExitStatus = v167;
LABEL_57:
        v237 = 0;
        goto LABEL_910;
      }
    }
    if ( (unsigned int)Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline()
      && !v578
      && !v287
      && !v248
      && !v351 )
    {
      EtwEventActivityIdControl(1u, &ActivityId);
      EtwEventActivityIdControl(5u, &v558);
      if ( (unsigned int)dword_1803AE058 > 5 )
      {
        v502 = 0x1000000LL;
        v721 = &v502;
        v722 = 8LL;
        tlgCreate1Sz_wchar_t(v723, DosPathName);
        v324 = v396 != 0;
        v724 = &v324;
        v725 = 1LL;
        v325 = v397 != 0;
        v726 = &v325;
        v727 = 1LL;
        v326 = a6 == 1;
        v728 = &v326;
        v729 = 1LL;
        v448 = v241;
        v730 = &v448;
        v731 = 4LL;
        v327 = SourceEnvironment != 0LL;
        v732 = &v327;
        v733 = 1LL;
        v328 = v336 != 0LL;
        v734 = &v328;
        v735 = 1LL;
        LODWORD(InputPathType) = 10;
        tlgWriteTransfer_EtwEventWriteTransfer(
          &dword_1803AE058,
          &unk_180368FF7,
          &ActivityId,
          &v558,
          InputPathType,
          v720);
      }
      v803[0] = 0;
      EAAumidIfPresent = GetEAAumidIfPresent(DosPathName, v803, 130LL);
      v407 = EAAumidIfPresent;
      if ( (unsigned int)dword_1803AE058 > 5 )
      {
        v503 = 0x1000000LL;
        v781 = &v503;
        v782 = 8LL;
        v447 = EAAumidIfPresent;
        v783 = &v447;
        v784 = 4LL;
        v169 = v803;
        if ( !v803[0] )
          v169 = &word_1802A37D8;
        tlgCreate1Sz_wchar_t(v785, v169);
        v446 = *(_DWORD *)(v340 + 16);
        v786 = &v446;
        v787 = 4LL;
        LODWORD(InputPathType) = 6;
        tlgWriteTransfer_EtwEventWriteTransfer(
          &dword_1803AE058,
          &unk_18036974B,
          &ActivityId,
          &v558,
          InputPathType,
          v780);
      }
    }
    v170 = 0;
    v406 = 0;
    if ( !(unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline() )
      goto LABEL_725;
    if ( v357 && !v579 )
    {
      ExitStatus = -1073741823;
      v35 = 87;
      goto LABEL_69;
    }
    if ( v579 == 3 )
      goto LABEL_725;
    if ( !v357 )
    {
      if ( v579 == 2 )
        v170 = 1;
      goto LABEL_724;
    }
    if ( v357 == 2 )
    {
      v170 = 1;
LABEL_724:
      v406 = v170;
    }
LABEL_725:
    if ( !v578 && (v407 < 0 || !v803[0]) || v287 || v248 || v351 || v170 )
      break;
    v171 = &v578;
    if ( !v578 )
      v171 = v803;
    Src = v171;
    EtwEventActivityIdControl(5u, &v556);
    EtwEventActivityIdControl(1u, &v555);
    v377 = 1;
    if ( (unsigned int)dword_1803AE058 > 5 )
    {
      if ( (qword_1803AE068 & 0x400000000000LL) == 0
        || (v172 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
      {
        v172 = 0;
      }
      if ( v172 )
      {
        v504 = 0x1000000LL;
        v737 = &v504;
        v738 = 8LL;
        tlgCreate1Sz_wchar_t(v739, Src);
        v329 = v396 != 0;
        v740 = &v329;
        v741 = 1LL;
        v318 = v397 != 0;
        v742 = &v318;
        v743 = 1LL;
        v330 = a6 == 1;
        v744 = &v330;
        v745 = 1LL;
        v445 = v241;
        v746 = &v445;
        v747 = 4LL;
        v331 = SourceEnvironment != 0LL;
        v748 = &v331;
        v749 = 1LL;
        v332 = v336 == 0LL;
        v750 = &v332;
        v751 = 1LL;
        LODWORD(InputPathType) = 10;
        tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, &unk_1803695BB, &v555, &v556, InputPathType, v736);
      }
    }
    if ( (unsigned int)Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline() )
    {
      v173 = 0;
      v444 = 0;
      if ( (v320 & 2) != 0 )
      {
        v408 = 0;
        v238 = CurrentProcessFamilyNameMatches(Src);
        if ( v238 < 0 )
        {
          ExitStatus = -1073741823;
LABEL_744:
          v237 = 0;
          goto LABEL_246;
        }
        v173 = v408 != 0;
        v444 = v173;
      }
      PackageActivationTokenForSxS3 = BasepGetPackageActivationTokenForSxS3(Src, v384, v173, token);
    }
    else
    {
      PackageActivationTokenForSxS3 = BasepGetPackageActivationTokenForSxS2(Src, v384, token);
    }
    PackageFullNameFromToken = PackageActivationTokenForSxS3;
    if ( (unsigned int)dword_1803AE058 > 5 )
    {
      if ( (qword_1803AE068 & 0x400000000000LL) == 0
        || (v176 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
      {
        v176 = 0;
      }
      if ( v176 )
      {
        v507 = 0x1000000LL;
        v767 = &v507;
        v768 = 8LL;
        v443 = PackageFullNameFromToken;
        v769 = &v443;
        v770 = 4LL;
        v333 = token[0] != 0LL;
        v771 = &v333;
        v772 = 1LL;
        LODWORD(InputPathType) = 5;
        tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, &unk_18036967E, &v555, &v556, InputPathType, v766);
      }
    }
    if ( PackageFullNameFromToken )
    {
LABEL_755:
      ExitStatus = -1073741823;
      RtlSetLastWin32Error(PackageFullNameFromToken);
      goto LABEL_744;
    }
    v177 = token[0];
    if ( !token[0] )
      break;
    v351 = token[0];
    token[0] = 0LL;
    packageFullNameLength = 128;
    PackageFullNameFromToken = GetPackageFullNameFromToken(v177, &packageFullNameLength, packageFullName);
    if ( (unsigned int)dword_1803AE058 <= 5 )
      goto LABEL_766;
    if ( (qword_1803AE068 & 0x400000000000LL) == 0
      || (v178 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
    {
      v178 = 0;
    }
    if ( !v178 )
      goto LABEL_766;
    v508 = 0x1000000LL;
    v789 = &v508;
    v790 = 8LL;
    v441 = PackageFullNameFromToken;
    v791 = &v441;
    v792 = 4LL;
    tlgCreate1Sz_wchar_t(v793, Src);
    v179 = packageFullName;
    if ( PackageFullNameFromToken )
      v179 = L"NULL";
    tlgCreate1Sz_wchar_t(v794, v179);
    v180 = &v788;
    v181 = &unk_1803696D6;
LABEL_765:
    LODWORD(InputPathType) = 6;
    tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, v181, &v555, &v556, InputPathType, v180);
LABEL_766:
    if ( PackageFullNameFromToken )
      goto LABEL_755;
    RtlInitUnicodeString(&v345, packageFullName);
    if ( token[1] )
    {
      BasepFreeBnoIsolationParameter(&v434);
      RtlInitUnicodeString(&v434, (PCWSTR)token[1]);
      LOBYTE(v436) = 1;
      v343 = 1;
    }
LABEL_487:
    ProcessHeap = HeapHandle;
  }
  if ( (unsigned int)Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v351 && (v320 & 2) != 0 )
    {
      applicationUserModelIdLength = 130;
      if ( (unsigned int)ShouldRelaunchWithWin32alacarteIdentity(
                           Process,
                           applicationUserModelId,
                           &applicationUserModelIdLength) )
      {
        PackageFullNameFromToken = BasepGetPackageActivationTokenForSxS3(applicationUserModelId, v384, 1LL, token);
        if ( (unsigned int)dword_1803AE058 > 5 )
        {
          if ( (qword_1803AE068 & 0x400000000000LL) == 0
            || (v182 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
          {
            v182 = 0;
          }
          if ( v182 )
          {
            v509 = 0x1000000LL;
            v774 = &v509;
            v775 = 8LL;
            v466 = PackageFullNameFromToken;
            v776 = &v466;
            v777 = 4LL;
            v317 = token[0] != 0LL;
            v778 = &v317;
            v779 = 1LL;
            LODWORD(InputPathType) = 5;
            tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, &unk_1803694EE, &v555, &v556, InputPathType, v773);
          }
        }
        if ( PackageFullNameFromToken )
          goto LABEL_755;
        v183 = token[0];
        if ( token[0] )
        {
          v351 = token[0];
          token[0] = 0LL;
          v465 = 128;
          PackageFullNameFromToken = GetPackageFullNameFromToken(v183, &v465, packageFullName);
          if ( (unsigned int)dword_1803AE058 <= 5 )
            goto LABEL_766;
          if ( (qword_1803AE068 & 0x400000000000LL) == 0
            || (v184 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
          {
            v184 = 0;
          }
          if ( !v184 )
            goto LABEL_766;
          v489[0] = 0x1000000LL;
          v796 = v489;
          v797 = 8LL;
          v460 = PackageFullNameFromToken;
          v798 = &v460;
          v799 = 4LL;
          tlgCreate1Sz_wchar_t(v800, Src);
          v185 = packageFullName;
          if ( PackageFullNameFromToken )
            v185 = L"NULL";
          tlgCreate1Sz_wchar_t(v801, v185);
          v180 = &v795;
          v181 = &unk_180369546;
          goto LABEL_765;
        }
      }
    }
  }
  if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (v366->BitField & 0x10) != 0 || (v186 = 0, v91) )
      v186 = 1;
    if ( !v288 && v186 && !v373 )
    {
      v454 = 0LL;
      v187 = NtOpenProcessToken(Process, 8u, &v454);
      if ( v187 >= 0 )
      {
        v188 = 1;
      }
      else
      {
        BaseSetLastNTError(v187);
        v188 = 0;
      }
      if ( v188 )
      {
        v461 = 128;
        v189 = GetPackageFullNameFromToken(v454, &v461, packageFullName);
        NtClose(v454);
        if ( !v189 )
        {
          v303 = 1;
          RtlInitUnicodeString(&v345, packageFullName);
          goto LABEL_487;
        }
      }
    }
  }
  if ( (unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v476 )
    {
      ExePath = AssignProcessToJobList(Process);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
    }
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v191) = *(_BYTE *)&v439.InitState.1 & 1;
    if ( (*(_BYTE *)&v439.InitState.1 & 1) == 0 && (*(_BYTE *)&v439.InitState.1 & 0x20) == 0 )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
      {
        LODWORD(CreateInfo) = v344;
        LOWORD(LengthNeeded) = v299[0];
        BasepGetAppCompatData(
          DestinationString.Buffer,
          v345.Buffer,
          &v311,
          v574,
          v575,
          &v577,
          v522,
          (_DWORD)LengthNeeded,
          v390,
          CreateInfo,
          &v352,
          &v321,
          &v335,
          &NumberOfBytesToWrite);
      }
      if ( !v335 )
        goto LABEL_821;
      if ( NativeMachine == 0xAA64 )
      {
        v192 = ProcessFlags;
        if ( (ProcessFlags & 0x800000) == 0 && *((char *)v335 + 4520) < 0 )
        {
LABEL_814:
          ProcessFlags = v192 | 0x800000;
          goto LABEL_487;
        }
      }
      BaseAddress = 0LL;
      RegionSize = NumberOfBytesToWrite;
      ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
      ExePath = NtWriteVirtualMemory(Process, BaseAddress, v335, NumberOfBytesToWrite, 0LL);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
      ExePath = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_63;
      v191 = v439.SuccessState.PebAddressWow64;
      if ( v439.SuccessState.PebAddressWow64 )
      {
        v409 = (int)BaseAddress;
        ExePath = NtWriteVirtualMemory(Process, (PVOID)(v439.SuccessState.PebAddressWow64 + 488), &v409, 4uLL, 0LL);
        v238 = ExePath;
      }
      if ( ExePath < 0 )
        goto LABEL_63;
LABEL_821:
      if ( !v251 && (*(_BYTE *)&v439.InitState.1 & 1) == 0 && (*(_BYTE *)&v439.InitState.1 & 0x20) == 0 )
      {
        ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190)
                ? BaseElevationPostProcessing(v311, (unsigned __int16)v252, Process)
                : 0;
        v238 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_835;
      }
      if ( !v308 )
        goto LABEL_888;
      ExePath = BasepPostSuccessAppXExtension(Process);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_835;
      if ( v308[9] )
      {
        ExePath = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&v439);
        v238 = ExePath;
      }
      if ( ExePath < 0 )
        goto LABEL_835;
      v363 = 0;
      if ( v297 )
      {
        v193 = *(_DWORD *)(v297 + 548);
        if ( v193 != 1 )
        {
          v244 = 1;
          ProcessAsUserInsideSecurityEnvironment = CompletePackagedProcessCreationEx(
                                                     Process,
                                                     ThreadHandle,
                                                     v193 == 3,
                                                     v193 == 2,
                                                     FileName,
                                                     pszSrc,
                                                     *(_BYTE *)(v297 + 544) != 0,
                                                     v91,
                                                     &v363);
          goto LABEL_844;
        }
      }
      if ( v248 )
      {
        v194 = *(unsigned int *)(v248 + 32);
        if ( (_DWORD)v194 != 1 )
        {
          v245 = 1;
          ExePath = CompleteAppExecutionAliasProcessCreationEx(
                      Process,
                      ThreadHandle,
                      v194,
                      FileName,
                      pszSrc,
                      v91,
                      &v363);
          v238 = ExePath;
          if ( ExePath >= 0 )
            goto LABEL_849;
LABEL_835:
          ExitStatus = ExePath;
          goto LABEL_63;
        }
      }
      if ( !v351 )
        goto LABEL_849;
      ProcessAsUserInsideSecurityEnvironment = BasepFinishPackageActivationForSxS(
                                                 Process,
                                                 ThreadHandle,
                                                 FileName,
                                                 pszSrc,
                                                 v91,
                                                 &v363);
LABEL_844:
      if ( !ProcessAsUserInsideSecurityEnvironment )
      {
LABEL_849:
        v195 = (v363 & 1) == 0;
        goto LABEL_886;
      }
LABEL_845:
      ExitStatus = -1073741823;
LABEL_68:
      v35 = ProcessAsUserInsideSecurityEnvironment;
      goto LABEL_69;
    }
    if ( (!(_BYTE)v191 || !v250) && (*(_BYTE *)&v439.InitState.1 & 0x20) == 0 )
      goto LABEL_821;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
      goto LABEL_821;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
      goto LABEL_821;
    LODWORD(CreateInfo) = v344;
    LOWORD(LengthNeeded) = v299[0];
    BasepGetAppCompatData(
      DestinationString.Buffer,
      v345.Buffer,
      &v311,
      v574,
      v575,
      &v577,
      v522,
      (_DWORD)LengthNeeded,
      v390,
      CreateInfo,
      &v352,
      &v321,
      &v335,
      &NumberOfBytesToWrite);
    if ( (unsigned int)BasepInitAppCompatData(Process, v335, NumberOfBytesToWrite) )
      goto LABEL_821;
LABEL_832:
    ExePath = -1073741790;
LABEL_344:
    v238 = ExePath;
    goto LABEL_63;
  }
  if ( (*(_BYTE *)&v439.InitState.1 & 1) != 0 )
  {
    if ( !v250 )
      goto LABEL_870;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
      goto LABEL_870;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
      goto LABEL_870;
    LODWORD(CreateInfo) = v344;
    LOWORD(LengthNeeded) = v299[0];
    BasepGetAppCompatData(
      DestinationString.Buffer,
      v345.Buffer,
      &v311,
      v574,
      v575,
      &v577,
      v522,
      (_DWORD)LengthNeeded,
      v390,
      CreateInfo,
      &v352,
      &v321,
      &v335,
      &NumberOfBytesToWrite);
    if ( (unsigned int)BasepInitAppCompatData(Process, v335, NumberOfBytesToWrite) )
      goto LABEL_870;
    goto LABEL_832;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190) )
  {
    LODWORD(CreateInfo) = v344;
    LOWORD(LengthNeeded) = v299[0];
    BasepGetAppCompatData(
      DestinationString.Buffer,
      v345.Buffer,
      &v311,
      v574,
      v575,
      &v577,
      v522,
      (_DWORD)LengthNeeded,
      v390,
      CreateInfo,
      &v352,
      &v321,
      &v335,
      &NumberOfBytesToWrite);
  }
  if ( !v335 )
    goto LABEL_870;
  if ( NativeMachine == 0xAA64 )
  {
    v192 = ProcessFlags;
    if ( (ProcessFlags & 0x800000) == 0 && *((char *)v335 + 4520) < 0 )
      goto LABEL_814;
  }
  BaseAddress = 0LL;
  RegionSize = NumberOfBytesToWrite;
  ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  ExePath = NtWriteVirtualMemory(Process, BaseAddress, v335, NumberOfBytesToWrite, 0LL);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  ExePath = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_63;
  v191 = v439.SuccessState.PebAddressWow64;
  if ( v439.SuccessState.PebAddressWow64 )
  {
    LODWORD(v410) = (_DWORD)BaseAddress;
    ExePath = NtWriteVirtualMemory(Process, (PVOID)(v439.SuccessState.PebAddressWow64 + 488), &v410, 4uLL, 0LL);
    v238 = ExePath;
  }
  if ( ExePath < 0 )
  {
LABEL_63:
    v29 = ExePath;
    goto LABEL_56;
  }
LABEL_870:
  if ( !v251 && (*(_BYTE *)&v439.InitState.1 & 1) == 0 )
  {
    ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v191, v190)
            ? BaseElevationPostProcessing(v311, (unsigned __int16)v252, Process)
            : 0;
    v238 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_835;
  }
  if ( !v308 )
    goto LABEL_888;
  ExePath = BasepPostSuccessAppXExtension(Process);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_835;
  if ( v308[9] )
  {
    ExePath = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&v439);
    v238 = ExePath;
  }
  if ( ExePath < 0 )
    goto LABEL_835;
  v364 = 0;
  if ( v297 )
  {
    v196 = *(_DWORD *)(v297 + 548);
    if ( v196 != 1 )
    {
      v244 = 1;
      ProcessAsUserInsideSecurityEnvironment = CompletePackagedProcessCreationEx(
                                                 Process,
                                                 ThreadHandle,
                                                 v196 == 3,
                                                 v196 == 2,
                                                 FileName,
                                                 pszSrc,
                                                 *(_BYTE *)(v297 + 544) != 0,
                                                 v91,
                                                 &v364);
      goto LABEL_884;
    }
  }
  if ( !v248 || (v198 = *(unsigned int *)(v248 + 32), (_DWORD)v198 == 1) )
  {
    if ( !v351 )
      goto LABEL_885;
    ProcessAsUserInsideSecurityEnvironment = BasepFinishPackageActivationForSxS(
                                               Process,
                                               ThreadHandle,
                                               FileName,
                                               pszSrc,
                                               v91,
                                               &v364);
LABEL_884:
    if ( !ProcessAsUserInsideSecurityEnvironment )
      goto LABEL_885;
    goto LABEL_845;
  }
  v245 = 1;
  ExePath = CompleteAppExecutionAliasProcessCreationEx(Process, ThreadHandle, v198, FileName, pszSrc, v91, &v364);
  v238 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_835;
LABEL_885:
  v195 = (v364 & 1) == 0;
LABEL_886:
  if ( !v195 )
    v241 |= 4u;
LABEL_888:
  if ( (unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v455 )
    {
      ExePath = AssignProcessToJobList(Process);
      v238 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_835;
    }
  }
LABEL_891:
  if ( (v241 & 4) == 0 )
  {
    v167 = NtResumeThread(ThreadHandle, 0LL);
    v238 = v167;
    if ( v167 < 0 )
      goto LABEL_702;
  }
LABEL_893:
  v237 = 1;
  if ( v296 )
    v296 |= 8u;
  v197 = v340;
  if ( v362 )
  {
    if ( v300 == 32 )
    {
      *(_QWORD *)v340 = (unsigned __int64)v362 | 2;
      if ( (v296 & 4) != 0 )
        v478 = 0LL;
    }
    else
    {
      *(_QWORD *)v340 = (unsigned __int64)v362 | 1;
    }
    if ( Process )
      NtClose(Process);
  }
  else
  {
    *(_QWORD *)v340 = Process;
  }
  *(_QWORD *)(v197 + 8) = ThreadHandle;
  *(_DWORD *)(v197 + 16) = v478.m128i_i32[0];
  *(_DWORD *)(v197 + 20) = v478.m128i_i32[2];
  Process = 0LL;
  ThreadHandle = 0LL;
  v50 = HeapHandle;
LABEL_911:
  v199 = NtCurrentTeb()->LastErrorValue;
  if ( v367 )
    RtlFreeHeap(v50, 0, v367);
  if ( v420 )
    RtlFreeHeap(v50, 0, v420);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v300 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v201, v200) )
    BasepReleaseSxsCreateProcessUtilityStruct(v550);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v202 = (_QWORD *)v248;
  if ( v248 )
  {
    memset_0(v547, 0, 0x64uLL);
    Buf2 = 104;
    if ( *((_DWORD *)v202 + 8) )
    {
      if ( (unsigned int)dword_1803AE058 > 5 )
      {
        if ( (qword_1803AE068 & 0x400000000000LL) == 0
          || (v207 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
        {
          v207 = 0;
        }
        if ( v207 )
        {
          v257 = 1;
          v686 = &v257;
          v687 = 1LL;
          v375 = v199;
          v688 = &v375;
          v689 = 4LL;
          v258 = v245;
          v690 = &v258;
          v691 = 1LL;
          tlgCreate1Sz_wchar_t(v692, *v202);
          if ( *(_QWORD *)(v248 + 8) )
            v208 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
          else
            v208 = &word_1802A37D8;
          tlgCreate1Sz_wchar_t(v693, v208);
          v259 = v237 == 1;
          v694 = &v259;
          v695 = 1LL;
          v260 = v492 != 0;
          v696 = &v260;
          v697 = 1LL;
          v261 = v493 != 0;
          v698 = &v261;
          v699 = 1LL;
          v262 = a6 == 1;
          v700 = &v262;
          v701 = 1LL;
          v376 = v241;
          v702 = &v376;
          v703 = 4LL;
          v263 = SourceEnvironment != 0LL;
          v704 = &v263;
          v705 = 1LL;
          v264 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
          v706 = &v264;
          v707 = 1LL;
          v265 = v336 == 0LL;
          v708 = &v265;
          v709 = 1LL;
          v205 = &v685;
          v206 = &unk_180369203;
LABEL_940:
          LODWORD(InputPathType) = 15;
          tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, v206, 0LL, 0LL, InputPathType, v205);
          v202 = (_QWORD *)v248;
        }
      }
    }
    else if ( (unsigned int)dword_1803AE058 > 5 )
    {
      if ( (qword_1803AE068 & 0x400000000000LL) == 0
        || (v203 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
      {
        v203 = 0;
      }
      if ( v203 )
      {
        v277 = 1;
        v661 = &v277;
        v662 = 1LL;
        v374 = v199;
        v663 = &v374;
        v664 = 4LL;
        v290 = v245;
        v665 = &v290;
        v666 = 1LL;
        tlgCreate1Sz_wchar_t(v667, *v202);
        if ( *(_QWORD *)(v248 + 8) )
          v204 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
        else
          v204 = &word_1802A37D8;
        tlgCreate1Sz_wchar_t(v668, v204);
        v291 = v237 == 1;
        v669 = &v291;
        v670 = 1LL;
        v292 = v490 != 0;
        v671 = &v292;
        v672 = 1LL;
        v294 = v491 != 0;
        v673 = &v294;
        v674 = 1LL;
        v295 = a6 == 1;
        v675 = &v295;
        v676 = 1LL;
        v386 = v241;
        v677 = &v386;
        v678 = 4LL;
        v254 = SourceEnvironment != 0LL;
        v679 = &v254;
        v680 = 1LL;
        v255 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
        v681 = &v255;
        v682 = 1LL;
        v256 = v336 == 0LL;
        v683 = &v256;
        v684 = 1LL;
        v205 = &v660;
        v206 = &unk_1803690CA;
        goto LABEL_940;
      }
    }
    if ( !v237 )
    {
      PerformAppxLicenseRundownEx(*v202, v202[2]);
      v202 = (_QWORD *)v248;
    }
    FreeAppExecutionAliasInfoEx(v202);
    v248 = 0LL;
  }
  if ( v308 )
  {
    BasepReleaseAppXContext();
    v308 = 0LL;
  }
  if ( v421 )
    BasepReleaseAppXContext();
  if ( v316 )
    NtClose(v316);
  if ( v351 )
    NtClose(v351);
  if ( v377 == 1 && (unsigned int)dword_1803AE058 > 5 )
  {
    if ( (qword_1803AE068 & 0x400000000000LL) == 0
      || (v209 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
    {
      v209 = 0;
    }
    if ( v209 )
    {
      v457 = 0x1000000LL;
      v711 = &v457;
      v712 = 8LL;
      v378 = v199;
      v713 = &v378;
      v714 = 4LL;
      tlgCreate1Sz_wchar_t(v715, Src);
      v266 = v237 == 1;
      v716 = &v266;
      v717 = 1LL;
      v379 = *(_DWORD *)(v340 + 16);
      v718 = &v379;
      v719 = 4LL;
      LODWORD(InputPathType) = 7;
      tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, &unk_180369338, &v555, &v556, InputPathType, v710);
    }
  }
  if ( v347 )
    RtlDestroyEnvironment(v347);
  v210 = HeapHandle;
  if ( v368 )
    RtlFreeHeap(HeapHandle, 0, v368);
  if ( P )
    RtlFreeHeap(v210, 0, P);
  if ( v422 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v422);
  if ( Buffer )
    RtlFreeHeap(v210, 0, Buffer);
  if ( Handle )
    NtClose(Handle);
  if ( SectionHandle )
    NtClose(SectionHandle);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v211 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v211, v200) )
    BasepFreeAppCompatData(v335, v391, v352);
  RtlFreeUnicodeString(&v440);
  if ( (v472 || v470) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v213, v212) )
    BaseDestroyVDMEnvironment(&v471, &v469);
  if ( v296 && (v296 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v213, v212) )
      BaseUpdateVDMEntry(0LL, &v338, v296, v300);
    if ( v362 )
      NtClose(v362);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v431 )
    RtlFreeHeap(v210, 0, v431);
  if ( v424 )
    RtlFreeHeap(v210, 0, v424);
  v214 = v297;
  if ( v297 )
  {
    memset_0(v549, 0, 0x64uLL);
    v548 = 104;
    if ( *(_DWORD *)(v214 + 548) == 4 )
    {
      if ( (unsigned int)dword_1803AE058 > 5 )
      {
        if ( (qword_1803AE068 & 0x400000000000LL) == 0
          || (v215 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
        {
          v215 = 0;
        }
        if ( v215 )
        {
          v458 = 0x1000000LL;
          v607 = &v458;
          v608 = 8LL;
          v267 = 1;
          v609 = &v267;
          v610 = 1LL;
          v380 = v199;
          v611 = &v380;
          v612 = 4LL;
          v268 = v244;
          v613 = &v268;
          v614 = 1LL;
          tlgCreate1Sz_wchar_t(v615, v214 + 262);
          if ( *(_QWORD *)(v297 + 520) )
            v216 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
          else
            v216 = &word_1802A37D8;
          tlgCreate1Sz_wchar_t(v616, v216);
          v269 = v237 == 1;
          v617 = &v269;
          v618 = 1LL;
          v270 = v494 != 0;
          v619 = &v270;
          v620 = 1LL;
          v271 = v495 != 0;
          v621 = &v271;
          v622 = 1LL;
          v272 = a6 == 1;
          v623 = &v272;
          v624 = 1LL;
          v381 = v241;
          v625 = &v381;
          v626 = 4LL;
          v273 = SourceEnvironment != 0LL;
          v627 = &v273;
          v628 = 1LL;
          v274 = memcmp_0(&Buf1, &v548, 0x68uLL) == 0;
          v629 = &v274;
          v630 = 1LL;
          v275 = v336 == 0LL;
          v631 = &v275;
          v632 = 1LL;
          v217 = &v606;
          v218 = &unk_180369395;
          goto LABEL_1019;
        }
      }
    }
    else if ( (unsigned int)dword_1803AE058 > 5 )
    {
      if ( (qword_1803AE068 & 0x400000000000LL) == 0
        || (v219 = 1, (qword_1803AE070 & 0x400000000000LL) != qword_1803AE070) )
      {
        v219 = 0;
      }
      if ( v219 )
      {
        v459 = 0x1000000LL;
        v634 = &v459;
        v635 = 8LL;
        v289 = 1;
        v636 = &v289;
        v637 = 1LL;
        v382 = v199;
        v638 = &v382;
        v639 = 4LL;
        v276 = v244;
        v640 = &v276;
        v641 = 1LL;
        tlgCreate1Sz_wchar_t(v642, v214 + 262);
        if ( *(_QWORD *)(v297 + 520) )
          v220 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
        else
          v220 = &word_1802A37D8;
        tlgCreate1Sz_wchar_t(v643, v220);
        v293 = v237 == 1;
        v644 = &v293;
        v645 = 1LL;
        v278 = v396 != 0;
        v646 = &v278;
        v647 = 1LL;
        v279 = v397 != 0;
        v648 = &v279;
        v649 = 1LL;
        v280 = a6 == 1;
        v650 = &v280;
        v651 = 1LL;
        v383 = v241;
        v652 = &v383;
        v653 = 4LL;
        v281 = SourceEnvironment != 0LL;
        v654 = &v281;
        v655 = 1LL;
        v282 = memcmp_0(&Buf1, &v548, 0x68uLL) == 0;
        v656 = &v282;
        v657 = 1LL;
        v283 = v336 == 0LL;
        v658 = &v283;
        v659 = 1LL;
        v217 = &v633;
        v218 = &unk_180368EA2;
LABEL_1019:
        LODWORD(InputPathType) = 16;
        tlgWriteTransfer_EtwEventWriteTransfer(&dword_1803AE058, v218, 0LL, 0LL, InputPathType, v217);
        v214 = v297;
      }
    }
    BasepReleasePackagedAppInfo(v214);
    v297 = 0LL;
  }
  BasepFreeBnoIsolationParameter(&v434);
  BasepFreeActivationTokenInfo(token);
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_QWORD *)&v437 + 1) )
    {
      v221 = v438[0];
      if ( v438[0] )
      {
        v222 = 0;
        for ( i = (unsigned int)v438[1]; v222 < i; ++v222 )
        {
          v224 = (void *)v221[v222];
          if ( v224 )
          {
            NtClose(v224);
            i = (unsigned int)v438[1];
            v221 = v438[0];
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v438[0]);
      }
    }
  }
  NtCurrentTeb()->LastErrorValue = v199;
  return v237;
}
