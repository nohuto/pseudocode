/*
 * XREFs of CreateProcessInternalW @ 0x1800450D0
 * Callers:
 *     CreateProcessW @ 0x18007F4C0 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x1800825E0 (CreateProcessAsUserW.c)
 *     CreateProcessInternalA @ 0x180084F60 (CreateProcessInternalA.c)
 * Callees:
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180004920 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BuildAppExecutionAliasCommandLine @ 0x1800049D0 (BuildAppExecutionAliasCommandLine.c)
 *     StringCbCopyExW @ 0x180004A68 (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x180004B20 (ValidateAppXAliasFallback.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x1800051B0 (LoadAppExecutionAliasInfoForExecutable.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180005510 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180005850 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetEnvironmentVariableW @ 0x18002B7D0 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x18002BD70 (OpenThreadToken.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180044DC0 (BaseFormatObjectAttributes.c)
 *     BasepFreeBnoIsolationParameter @ 0x18004507C (BasepFreeBnoIsolationParameter.c)
 *     RevertToSelf @ 0x1800630B0 (RevertToSelf.c)
 *     GetFullPathNameW @ 0x180064210 (GetFullPathNameW.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800652B4 (_tlgCreate1Sz_wchar_t.c)
 *     BasepAdjustApplicationPath @ 0x180068D5C (BasepAdjustApplicationPath.c)
 *     ImpersonateLoggedOnUser @ 0x180069920 (ImpersonateLoggedOnUser.c)
 *     BasepCreateProcessParameters @ 0x180070424 (BasepCreateProcessParameters.c)
 *     SearchPathW @ 0x180070920 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x180070B0C (BasepConvertWin32AttributeList.c)
 *     StringCbCatW @ 0x180072F74 (StringCbCatW.c)
 *     StringCbCopyW @ 0x180072FEC (StringCbCopyW.c)
 *     QueryChpeConfiguration @ 0x18007A3B4 (QueryChpeConfiguration.c)
 *     IsProcessInJob @ 0x18007E800 (IsProcessInJob.c)
 *     BasepCheckImageVersion @ 0x18007F7E8 (BasepCheckImageVersion.c)
 *     GetPackageFullNameFromToken @ 0x180081270 (GetPackageFullNameFromToken.c)
 *     BasepUpdateProcessParametersField @ 0x1800887EC (BasepUpdateProcessParametersField.c)
 *     BuildSubSysCommandLine @ 0x1800AFDFC (BuildSubSysCommandLine.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x1800B2130 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x1800B4AD8 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x1800B5058 (IsBasepProcessInvalidImagePresent.c)
 *     IsBasepGetPackagedAppInfoForFilePresent @ 0x1800B50AC (IsBasepGetPackagedAppInfoForFilePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x1800B5AAC (IsLoadAppExecutionAliasInfoExPresent.c)
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting @ 0x1800EABD8 (Feature_FsctlProcessMitigation__private_IsEnabledNoReporting.c)
 *     GetCurrentThread @ 0x1800EAC20 (GetCurrentThread.c)
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage @ 0x1800EAC30 (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage.c)
 *     Feature_PackagedCreateProcess__private_ReportDeviceUsage @ 0x1800EAC6C (Feature_PackagedCreateProcess__private_ReportDeviceUsage.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x1800EBBEF (_local_unwind_1.c)
 *     memcmp_0 @ 0x1800EBBFB (memcmp_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     AppModelPolicy_GetPolicy @ 0x1800F7906 (AppModelPolicy_GetPolicy.c)
 *     BasepCsrCaptureSxsMessage2 @ 0x1800F8038 (BasepCsrCaptureSxsMessage2.c)
 *     BasepIsRealtimeAllowed @ 0x180144448 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x18017087C (BasepAddToOrUpdateAttributesList.c)
 *     BasepProcessBnoIsolationParameter @ 0x180171340 (BasepProcessBnoIsolationParameter.c)
 *     BasepGetConsoleHost @ 0x180176824 (BasepGetConsoleHost.c)
 *     ValidateAppExecutionAliasRedirectPackageIdentity @ 0x18017741C (ValidateAppExecutionAliasRedirectPackageIdentity.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _OWORD *a11)
{
  __int16 v12; // bx
  __int64 v13; // r12
  NTSTATUS v14; // ecx
  PVOID ProcessHeap; // r14
  __int64 v16; // rdx
  int v17; // ecx
  char v18; // al
  unsigned int v19; // ecx
  NTSTATUS v20; // eax
  HANDLE ThreadDebugObject; // rcx
  __int64 v22; // rax
  _OWORD *v23; // rax
  int v24; // eax
  NTSTATUS v25; // ecx
  _DWORD *v26; // rbx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  DWORD FullPathNameW; // eax
  int v31; // r15d
  wchar_t *v32; // rbx
  __int64 v33; // rax
  char v34; // r12
  char v35; // r13
  DWORD LastError; // r14d
  const WCHAR *v37; // rax
  STRSAFE_LPCWSTR v38; // rbx
  char v39; // r15
  NTSTATUS ExePath; // eax
  NTSTATUS v41; // ecx
  ULONG v42; // eax
  NTSTATUS v43; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v45; // rax
  ULONG v46; // ecx
  __int64 v47; // r14
  SIZE_T v48; // r14
  PVOID v49; // r13
  PVOID Heap; // rax
  wchar_t *v51; // rbx
  const wchar_t *v52; // r8
  int v53; // ebx
  RTL_PATH_TYPE v54; // eax
  struct _PEB *v55; // rax
  BOOL v56; // ecx
  char v57; // al
  void *v58; // rax
  __int64 v59; // rcx
  _QWORD *v60; // rax
  HANDLE v61; // r12
  __int64 v62; // rdx
  int v63; // eax
  WCHAR *v64; // rax
  DWORD v65; // eax
  __int64 v66; // rbx
  unsigned int v67; // eax
  _WORD *v68; // rax
  const WCHAR *v69; // r8
  const WCHAR *v70; // rdx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  __int64 Length; // r15
  const WCHAR *v73; // rbx
  int v74; // eax
  HANDLE v75; // rax
  wchar_t *v76; // rcx
  HANDLE v77; // rcx
  HANDLE CurrentThread; // rax
  NTSTATUS v79; // ebx
  BOOL v80; // eax
  NTSTATUS v81; // ecx
  HANDLE FileHandle; // rbx
  ULONG v83; // ecx
  ULONG v84; // ecx
  _WORD *v85; // r14
  int v86; // eax
  wchar_t *v87; // rax
  const wchar_t *v88; // rcx
  WCHAR *v89; // r14
  WCHAR *v90; // rax
  WCHAR *v91; // rbx
  DWORD EnvironmentVariableW; // eax
  char v93; // r14
  int IsProcessAllowed; // eax
  unsigned int ProcessInternalW; // eax
  unsigned int v96; // eax
  int PackagedAppInfoForFile; // eax
  __int64 v98; // rax
  __int64 v99; // rcx
  SIZE_T v100; // r14
  wchar_t *v101; // rax
  wchar_t *v102; // rbx
  const wchar_t *v103; // r8
  __int64 v104; // rcx
  wchar_t *v105; // rax
  __int64 v106; // rax
  SIZE_T v107; // r14
  wchar_t *v108; // rax
  int AppExecutionAliasInfoForExecutable; // r14d
  int v110; // eax
  wchar_t *v111; // rax
  const wchar_t *v112; // rcx
  int v113; // eax
  unsigned int updated; // eax
  __int16 v115; // ax
  __int64 v116; // r8
  int v117; // eax
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v119; // rax
  unsigned int v120; // eax
  __int64 ConsoleHost; // rcx
  int v122; // ebx
  LONG PackageActivationTokenForSxS; // eax
  char v124; // al
  LONG PackageFullNameFromToken; // ebx
  int v126; // edx
  _OWORD *v127; // rbx
  __int64 v128; // r8
  ULONG LastErrorValue; // r12d
  const wchar_t **v130; // r14
  const wchar_t *v131; // rcx
  wchar_t *v132; // rax
  wchar_t *v133; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v134; // rax
  unsigned __int8 *v135; // rdx
  const wchar_t *v136; // rcx
  wchar_t *v137; // rax
  PVOID v138; // r14
  __int64 v139; // r14
  const wchar_t *v140; // rcx
  struct _EVENT_DATA_DESCRIPTOR *v141; // rax
  unsigned __int8 *v142; // rdx
  const wchar_t *v143; // rcx
  __int64 v145; // [rsp+0h] [rbp-19A8h] BYREF
  LPWSTR v146; // [rsp+20h] [rbp-1988h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-1970h]
  int v148; // [rsp+B8h] [rbp-18F0h]
  unsigned int v149; // [rsp+C0h] [rbp-18E8h]
  unsigned int v150; // [rsp+C4h] [rbp-18E4h] BYREF
  NTSTATUS v151; // [rsp+C8h] [rbp-18E0h]
  PVOID HeapHandle; // [rsp+D0h] [rbp-18D8h]
  int v153; // [rsp+D8h] [rbp-18D0h] BYREF
  char v154; // [rsp+E0h] [rbp-18C8h]
  char v155; // [rsp+E1h] [rbp-18C7h]
  char v156; // [rsp+E2h] [rbp-18C6h]
  ULONG ProcessFlags; // [rsp+E4h] [rbp-18C4h] BYREF
  char v158; // [rsp+E8h] [rbp-18C0h]
  HANDLE Process; // [rsp+F0h] [rbp-18B8h] BYREF
  const wchar_t **v160; // [rsp+F8h] [rbp-18B0h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+100h] [rbp-18A8h] BYREF
  bool v162; // [rsp+108h] [rbp-18A0h] BYREF
  bool v163; // [rsp+109h] [rbp-189Fh] BYREF
  bool v164; // [rsp+10Ah] [rbp-189Eh] BYREF
  bool v165; // [rsp+10Bh] [rbp-189Dh] BYREF
  char v166; // [rsp+10Ch] [rbp-189Ch] BYREF
  char v167; // [rsp+10Dh] [rbp-189Bh] BYREF
  bool v168; // [rsp+10Eh] [rbp-189Ah] BYREF
  bool v169; // [rsp+10Fh] [rbp-1899h] BYREF
  bool v170; // [rsp+110h] [rbp-1898h] BYREF
  bool v171; // [rsp+111h] [rbp-1897h] BYREF
  bool v172; // [rsp+112h] [rbp-1896h] BYREF
  bool v173; // [rsp+113h] [rbp-1895h] BYREF
  bool v174; // [rsp+114h] [rbp-1894h] BYREF
  char v175; // [rsp+115h] [rbp-1893h] BYREF
  char v176; // [rsp+116h] [rbp-1892h] BYREF
  char v177; // [rsp+117h] [rbp-1891h]
  bool v178; // [rsp+118h] [rbp-1890h] BYREF
  bool v179; // [rsp+119h] [rbp-188Fh] BYREF
  bool v180; // [rsp+11Ah] [rbp-188Eh] BYREF
  bool v181; // [rsp+11Bh] [rbp-188Dh] BYREF
  bool v182; // [rsp+11Ch] [rbp-188Ch] BYREF
  bool v183; // [rsp+11Dh] [rbp-188Bh] BYREF
  char v184; // [rsp+11Eh] [rbp-188Ah] BYREF
  char v185; // [rsp+11Fh] [rbp-1889h] BYREF
  bool v186; // [rsp+120h] [rbp-1888h] BYREF
  bool v187; // [rsp+121h] [rbp-1887h] BYREF
  bool v188; // [rsp+122h] [rbp-1886h] BYREF
  bool v189; // [rsp+123h] [rbp-1885h] BYREF
  char v190; // [rsp+124h] [rbp-1884h] BYREF
  bool v191; // [rsp+125h] [rbp-1883h] BYREF
  bool v192; // [rsp+126h] [rbp-1882h] BYREF
  char v193; // [rsp+127h] [rbp-1881h]
  char v194; // [rsp+128h] [rbp-1880h]
  char v195; // [rsp+129h] [rbp-187Fh] BYREF
  bool v196; // [rsp+12Ah] [rbp-187Eh] BYREF
  char v197; // [rsp+12Bh] [rbp-187Dh] BYREF
  bool v198; // [rsp+12Ch] [rbp-187Ch] BYREF
  bool v199; // [rsp+12Dh] [rbp-187Bh] BYREF
  bool v200; // [rsp+12Eh] [rbp-187Ah] BYREF
  bool v201; // [rsp+12Fh] [rbp-1879h] BYREF
  unsigned int v202; // [rsp+130h] [rbp-1878h] BYREF
  int v203; // [rsp+134h] [rbp-1874h]
  PCWSTR DosPathName; // [rsp+138h] [rbp-1870h] BYREF
  NTSTATUS ExitStatus; // [rsp+140h] [rbp-1868h]
  __int64 v206; // [rsp+148h] [rbp-1860h] BYREF
  unsigned int v207; // [rsp+150h] [rbp-1858h] BYREF
  char v208; // [rsp+154h] [rbp-1854h]
  char v209; // [rsp+155h] [rbp-1853h]
  char v210[2]; // [rsp+156h] [rbp-1852h] BYREF
  wchar_t v211; // [rsp+158h] [rbp-1850h]
  char v212; // [rsp+15Ch] [rbp-184Ch] BYREF
  __int64 v213; // [rsp+160h] [rbp-1848h] BYREF
  PVOID SourceEnvironment; // [rsp+168h] [rbp-1840h] BYREF
  HANDLE ThreadHandle; // [rsp+170h] [rbp-1838h] BYREF
  char v216; // [rsp+178h] [rbp-1830h]
  char v217; // [rsp+179h] [rbp-182Fh]
  char v218; // [rsp+17Ah] [rbp-182Eh]
  char ProcessInformation; // [rsp+17Bh] [rbp-182Dh] BYREF
  int v220; // [rsp+17Ch] [rbp-182Ch] BYREF
  __int16 v221[2]; // [rsp+180h] [rbp-1828h] BYREF
  USHORT NativeMachine; // [rsp+184h] [rbp-1824h] BYREF
  char v223; // [rsp+188h] [rbp-1820h]
  HANDLE v224; // [rsp+190h] [rbp-1818h]
  SIZE_T NumberOfBytesToWrite; // [rsp+198h] [rbp-1810h] BYREF
  unsigned int v226; // [rsp+1A0h] [rbp-1808h] BYREF
  LPCWSTR lpFileName; // [rsp+1A8h] [rbp-1800h]
  HANDLE Handle; // [rsp+1B0h] [rbp-17F8h]
  int v229; // [rsp+1B8h] [rbp-17F0h] BYREF
  STRSAFE_LPCWSTR v230; // [rsp+1C0h] [rbp-17E8h]
  _RTL_USER_PROCESS_PARAMETERS *PebAddressNative; // [rsp+1C8h] [rbp-17E0h]
  PWSTR v232; // [rsp+1D0h] [rbp-17D8h] BYREF
  int v233; // [rsp+1D8h] [rbp-17D0h] BYREF
  int v234; // [rsp+1DCh] [rbp-17CCh]
  int v235; // [rsp+1E0h] [rbp-17C8h]
  unsigned int v236; // [rsp+1E8h] [rbp-17C0h] BYREF
  int v237; // [rsp+1ECh] [rbp-17BCh]
  int v238; // [rsp+1F0h] [rbp-17B8h] BYREF
  int v239; // [rsp+1F4h] [rbp-17B4h] BYREF
  _QWORD *v240; // [rsp+1F8h] [rbp-17B0h] BYREF
  int v241; // [rsp+200h] [rbp-17A8h] BYREF
  PVOID v242; // [rsp+208h] [rbp-17A0h] BYREF
  LPWSTR lpBuffer; // [rsp+210h] [rbp-1798h]
  HANDLE v244; // [rsp+218h] [rbp-1790h] BYREF
  HANDLE v245; // [rsp+220h] [rbp-1788h] BYREF
  _DWORD *v246; // [rsp+228h] [rbp-1780h]
  _UNICODE_STRING v247; // [rsp+230h] [rbp-1778h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+240h] [rbp-1768h] BYREF
  PVOID Buffer; // [rsp+248h] [rbp-1760h]
  HANDLE token; // [rsp+250h] [rbp-1758h] BYREF
  PVOID P; // [rsp+258h] [rbp-1750h]
  _QWORD v252[2]; // [rsp+260h] [rbp-1748h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+270h] [rbp-1738h] BYREF
  int v254; // [rsp+280h] [rbp-1728h] BYREF
  ULONG v255; // [rsp+284h] [rbp-1724h] BYREF
  int v256; // [rsp+288h] [rbp-1720h] BYREF
  ULONG v257; // [rsp+28Ch] [rbp-171Ch] BYREF
  int v258; // [rsp+290h] [rbp-1718h] BYREF
  ULONG v259; // [rsp+294h] [rbp-1714h] BYREF
  int v260; // [rsp+298h] [rbp-1710h] BYREF
  int v261; // [rsp+29Ch] [rbp-170Ch] BYREF
  USHORT ProcessMachine[2]; // [rsp+2A0h] [rbp-1708h] BYREF
  int v263; // [rsp+2A4h] [rbp-1704h] BYREF
  int v264; // [rsp+2A8h] [rbp-1700h]
  ULONG ReturnedLength; // [rsp+2ACh] [rbp-16FCh] BYREF
  unsigned int v266; // [rsp+2B0h] [rbp-16F8h]
  int v267; // [rsp+2B4h] [rbp-16F4h]
  HANDLE TokenHandle; // [rsp+2B8h] [rbp-16F0h] BYREF
  PVOID v269; // [rsp+2C0h] [rbp-16E8h]
  __int64 v270; // [rsp+2C8h] [rbp-16E0h] BYREF
  ULONG CurrentParameterFlags; // [rsp+2D0h] [rbp-16D8h] BYREF
  int v272; // [rsp+2D4h] [rbp-16D4h]
  ULONG v273; // [rsp+2D8h] [rbp-16D0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+2E0h] [rbp-16C8h] BYREF
  HANDLE SectionHandle; // [rsp+2F0h] [rbp-16B8h]
  PWSTR Path; // [rsp+2F8h] [rbp-16B0h] BYREF
  HANDLE ProcessHandle; // [rsp+300h] [rbp-16A8h] BYREF
  struct _PEB *v278; // [rsp+308h] [rbp-16A0h]
  _OWORD *v279; // [rsp+310h] [rbp-1698h]
  int v280; // [rsp+318h] [rbp-1690h] BYREF
  int v281; // [rsp+31Ch] [rbp-168Ch] BYREF
  ULONG ManifestSize; // [rsp+320h] [rbp-1688h]
  int v283; // [rsp+324h] [rbp-1684h]
  int v284; // [rsp+328h] [rbp-1680h] BYREF
  int v285; // [rsp+32Ch] [rbp-167Ch] BYREF
  int v286; // [rsp+330h] [rbp-1678h] BYREF
  __int64 v287; // [rsp+338h] [rbp-1670h]
  PVOID v288; // [rsp+340h] [rbp-1668h]
  HANDLE DebugObject; // [rsp+348h] [rbp-1660h]
  int v290; // [rsp+350h] [rbp-1658h]
  _RTL_USER_PROCESS_PARAMETERS *v291; // [rsp+358h] [rbp-1650h]
  PVOID v292; // [rsp+360h] [rbp-1648h]
  PVOID v293; // [rsp+368h] [rbp-1640h]
  ULONG_PTR v294; // [rsp+370h] [rbp-1638h]
  PVOID Environment; // [rsp+378h] [rbp-1630h] BYREF
  PVOID v296; // [rsp+380h] [rbp-1628h]
  STRSAFE_LPCWSTR v297; // [rsp+388h] [rbp-1620h]
  __int64 v298; // [rsp+390h] [rbp-1618h] BYREF
  PVOID BaseAddress; // [rsp+398h] [rbp-1610h] BYREF
  __int64 v300; // [rsp+3A0h] [rbp-1608h] BYREF
  ULONG_PTR v301; // [rsp+3A8h] [rbp-1600h]
  ULONG_PTR v302; // [rsp+3B0h] [rbp-15F8h]
  ULONG_PTR v303; // [rsp+3B8h] [rbp-15F0h]
  int TokenInformation; // [rsp+3C0h] [rbp-15E8h] BYREF
  ULONG ReturnLength; // [rsp+3C4h] [rbp-15E4h] BYREF
  int v306; // [rsp+3C8h] [rbp-15E0h] BYREF
  ULONG Response; // [rsp+3CCh] [rbp-15DCh] BYREF
  UINT32 packageFullNameLength; // [rsp+3D0h] [rbp-15D8h] BYREF
  int v309; // [rsp+3D4h] [rbp-15D4h] BYREF
  RTL_PATH_TYPE PathType; // [rsp+3D8h] [rbp-15D0h] BYREF
  DWORD v311; // [rsp+3DCh] [rbp-15CCh]
  int v312; // [rsp+3E0h] [rbp-15C8h] BYREF
  UINT32 v313; // [rsp+3E4h] [rbp-15C4h] BYREF
  __int64 v314; // [rsp+3E8h] [rbp-15C0h] BYREF
  WCHAR *v315; // [rsp+3F0h] [rbp-15B8h] BYREF
  HANDLE v316[2]; // [rsp+3F8h] [rbp-15B0h] BYREF
  __int64 v317; // [rsp+408h] [rbp-15A0h] BYREF
  __int64 v318; // [rsp+410h] [rbp-1598h] BYREF
  unsigned int v319; // [rsp+418h] [rbp-1590h]
  BOOL Result; // [rsp+41Ch] [rbp-158Ch] BYREF
  int v321; // [rsp+420h] [rbp-1588h] BYREF
  _UNICODE_STRING v322; // [rsp+428h] [rbp-1580h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+440h] [rbp-1568h] BYREF
  const WCHAR *v324; // [rsp+4A0h] [rbp-1508h]
  const wchar_t *v325; // [rsp+4A8h] [rbp-1500h]
  ULONGLONG ManifestAddress; // [rsp+4B0h] [rbp-14F8h]
  __int64 v327; // [rsp+4B8h] [rbp-14F0h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+4C0h] [rbp-14E8h] BYREF
  char v329[8]; // [rsp+4D0h] [rbp-14D8h] BYREF
  __int64 v330; // [rsp+4D8h] [rbp-14D0h]
  char v331[8]; // [rsp+4E0h] [rbp-14C8h] BYREF
  __int64 v332; // [rsp+4E8h] [rbp-14C0h]
  __m128i v333; // [rsp+4F0h] [rbp-14B8h] BYREF
  ULONG_PTR v334; // [rsp+500h] [rbp-14A8h]
  ULONG_PTR v335; // [rsp+508h] [rbp-14A0h]
  ULONG_PTR v336; // [rsp+510h] [rbp-1498h]
  ULONG_PTR v337; // [rsp+518h] [rbp-1490h]
  ULONG_PTR v338; // [rsp+520h] [rbp-1488h]
  __int64 v339; // [rsp+528h] [rbp-1480h] BYREF
  LPWSTR FilePart; // [rsp+530h] [rbp-1478h] BYREF
  PVOID v341; // [rsp+538h] [rbp-1470h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+540h] [rbp-1468h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+548h] [rbp-1460h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+550h] [rbp-1458h] BYREF
  int v345; // [rsp+568h] [rbp-1440h] BYREF
  const WCHAR *v346; // [rsp+570h] [rbp-1438h]
  ULONG_PTR v347; // [rsp+578h] [rbp-1430h]
  __int128 Buf1; // [rsp+580h] [rbp-1428h] BYREF
  __int128 v349; // [rsp+590h] [rbp-1418h]
  __int128 v350; // [rsp+5A0h] [rbp-1408h]
  __int128 v351; // [rsp+5B0h] [rbp-13F8h]
  __int128 v352; // [rsp+5C0h] [rbp-13E8h]
  __int128 v353; // [rsp+5D0h] [rbp-13D8h]
  __int64 v354; // [rsp+5E0h] [rbp-13C8h]
  _OWORD v355[2]; // [rsp+5F0h] [rbp-13B8h] BYREF
  __int64 v356; // [rsp+610h] [rbp-1398h]
  __int64 v357[2]; // [rsp+618h] [rbp-1390h] BYREF
  _BYTE v358[32]; // [rsp+630h] [rbp-1378h] BYREF
  int v359; // [rsp+650h] [rbp-1358h]
  unsigned __int16 v360; // [rsp+654h] [rbp-1354h]
  unsigned __int16 v361; // [rsp+656h] [rbp-1352h]
  unsigned __int16 v362; // [rsp+65Eh] [rbp-134Ah]
  unsigned __int16 v363; // [rsp+660h] [rbp-1348h]
  __int64 *v364; // [rsp+670h] [rbp-1338h]
  __int128 v365; // [rsp+678h] [rbp-1330h] BYREF
  unsigned __int64 Parameters; // [rsp+688h] [rbp-1320h] BYREF
  _OWORD v367[3]; // [rsp+698h] [rbp-1310h] BYREF
  __int64 v368; // [rsp+6C8h] [rbp-12E0h]
  int Buf2; // [rsp+6D0h] [rbp-12D8h] BYREF
  char v370[108]; // [rsp+6D4h] [rbp-12D4h] BYREF
  int v371; // [rsp+740h] [rbp-1268h] BYREF
  char v372[108]; // [rsp+744h] [rbp-1264h] BYREF
  _BYTE v373[96]; // [rsp+7B0h] [rbp-11F8h] BYREF
  char v374[48]; // [rsp+810h] [rbp-1198h] BYREF
  char v375[48]; // [rsp+840h] [rbp-1168h] BYREF
  __int64 v376; // [rsp+870h] [rbp-1138h] BYREF
  unsigned int v377; // [rsp+878h] [rbp-1130h]
  int v378; // [rsp+87Ch] [rbp-112Ch]
  __int16 v379; // [rsp+880h] [rbp-1128h]
  char v380; // [rsp+882h] [rbp-1126h]
  char v381; // [rsp+883h] [rbp-1125h]
  char v382; // [rsp+884h] [rbp-1124h]
  char v383; // [rsp+885h] [rbp-1123h]
  __int64 v384; // [rsp+888h] [rbp-1120h]
  __int128 v385; // [rsp+890h] [rbp-1118h] BYREF
  __int64 v386; // [rsp+8A0h] [rbp-1108h]
  __int128 v387; // [rsp+8A8h] [rbp-1100h] BYREF
  __int64 v388; // [rsp+8B8h] [rbp-10F0h]
  __int128 v389; // [rsp+8C0h] [rbp-10E8h] BYREF
  __int64 v390; // [rsp+8D0h] [rbp-10D8h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+8E0h] [rbp-10C8h] BYREF
  __int64 v392; // [rsp+908h] [rbp-10A0h]
  __int64 v393; // [rsp+910h] [rbp-1098h]
  __m128i *v394; // [rsp+918h] [rbp-1090h]
  __int64 v395; // [rsp+920h] [rbp-1088h]
  __int64 v396; // [rsp+928h] [rbp-1080h]
  __int64 v397; // [rsp+930h] [rbp-1078h]
  _BYTE *v398; // [rsp+938h] [rbp-1070h]
  __int64 v399; // [rsp+940h] [rbp-1068h]
  __int64 v400; // [rsp+948h] [rbp-1060h]
  __int64 v401; // [rsp+950h] [rbp-1058h]
  HANDLE v402; // [rsp+958h] [rbp-1050h]
  __int64 v403; // [rsp+960h] [rbp-1048h]
  _BYTE ApiMessage[52]; // [rsp+CD0h] [rbp-CD8h] BYREF
  NTSTATUS v405; // [rsp+D04h] [rbp-CA4h]
  unsigned __int64 v406; // [rsp+D10h] [rbp-C98h]
  unsigned __int64 v407; // [rsp+D18h] [rbp-C90h]
  __m128i v408; // [rsp+D20h] [rbp-C88h]
  unsigned int v409; // [rsp+D30h] [rbp-C78h]
  unsigned int v410; // [rsp+D34h] [rbp-C74h]
  unsigned int v411; // [rsp+D38h] [rbp-C70h]
  __int64 v412; // [rsp+D40h] [rbp-C68h]
  _BYTE v413[4]; // [rsp+D48h] [rbp-C60h] BYREF
  ULONG v414; // [rsp+D4Ch] [rbp-C5Ch]
  _BYTE v415[12]; // [rsp+DE0h] [rbp-BC8h] BYREF
  _WORD v416[2]; // [rsp+DECh] [rbp-BBCh] BYREF
  char v417[16]; // [rsp+DF0h] [rbp-BB8h] BYREF
  __int64 v418; // [rsp+E00h] [rbp-BA8h] BYREF
  __int16 v419[132]; // [rsp+E08h] [rbp-BA0h] BYREF
  ULONGLONG v420; // [rsp+F10h] [rbp-A98h]
  __int64 PebAddressWow64; // [rsp+F18h] [rbp-A90h]
  __int16 v422; // [rsp+F20h] [rbp-A88h]
  char v423[8]; // [rsp+1090h] [rbp-918h] BYREF
  __int64 v424; // [rsp+1098h] [rbp-910h]
  __int64 v425; // [rsp+10A0h] [rbp-908h]
  __int128 *v426; // [rsp+10A8h] [rbp-900h]
  __int64 v427; // [rsp+10B0h] [rbp-8F8h]
  __int64 v428; // [rsp+10B8h] [rbp-8F0h]
  __int64 v429; // [rsp+10C0h] [rbp-8E8h]
  __int64 *v430; // [rsp+10C8h] [rbp-8E0h]
  __int64 v431; // [rsp+10D0h] [rbp-8D8h]
  struct _EVENT_DATA_DESCRIPTOR v432; // [rsp+1480h] [rbp-528h] BYREF
  __int64 *v433; // [rsp+14A0h] [rbp-508h]
  __int64 v434; // [rsp+14A8h] [rbp-500h]
  char *v435; // [rsp+14B0h] [rbp-4F8h]
  __int64 v436; // [rsp+14B8h] [rbp-4F0h]
  ULONG *v437; // [rsp+14C0h] [rbp-4E8h]
  __int64 v438; // [rsp+14C8h] [rbp-4E0h]
  char *v439; // [rsp+14D0h] [rbp-4D8h]
  __int64 v440; // [rsp+14D8h] [rbp-4D0h]
  char v441[16]; // [rsp+14E0h] [rbp-4C8h] BYREF
  char v442[16]; // [rsp+14F0h] [rbp-4B8h] BYREF
  bool *v443; // [rsp+1500h] [rbp-4A8h]
  __int64 v444; // [rsp+1508h] [rbp-4A0h]
  bool *v445; // [rsp+1510h] [rbp-498h]
  __int64 v446; // [rsp+1518h] [rbp-490h]
  bool *v447; // [rsp+1520h] [rbp-488h]
  __int64 v448; // [rsp+1528h] [rbp-480h]
  bool *v449; // [rsp+1530h] [rbp-478h]
  __int64 v450; // [rsp+1538h] [rbp-470h]
  int *v451; // [rsp+1540h] [rbp-468h]
  __int64 v452; // [rsp+1548h] [rbp-460h]
  bool *v453; // [rsp+1550h] [rbp-458h]
  __int64 v454; // [rsp+1558h] [rbp-450h]
  bool *v455; // [rsp+1560h] [rbp-448h]
  __int64 v456; // [rsp+1568h] [rbp-440h]
  bool *v457; // [rsp+1570h] [rbp-438h]
  __int64 v458; // [rsp+1578h] [rbp-430h]
  char v459; // [rsp+1580h] [rbp-428h] BYREF
  __int64 *v460; // [rsp+15A0h] [rbp-408h]
  __int64 v461; // [rsp+15A8h] [rbp-400h]
  char *v462; // [rsp+15B0h] [rbp-3F8h]
  __int64 v463; // [rsp+15B8h] [rbp-3F0h]
  ULONG *v464; // [rsp+15C0h] [rbp-3E8h]
  __int64 v465; // [rsp+15C8h] [rbp-3E0h]
  char *v466; // [rsp+15D0h] [rbp-3D8h]
  __int64 v467; // [rsp+15D8h] [rbp-3D0h]
  char v468[16]; // [rsp+15E0h] [rbp-3C8h] BYREF
  char v469[16]; // [rsp+15F0h] [rbp-3B8h] BYREF
  bool *v470; // [rsp+1600h] [rbp-3A8h]
  __int64 v471; // [rsp+1608h] [rbp-3A0h]
  bool *v472; // [rsp+1610h] [rbp-398h]
  __int64 v473; // [rsp+1618h] [rbp-390h]
  bool *v474; // [rsp+1620h] [rbp-388h]
  __int64 v475; // [rsp+1628h] [rbp-380h]
  bool *v476; // [rsp+1630h] [rbp-378h]
  __int64 v477; // [rsp+1638h] [rbp-370h]
  int *v478; // [rsp+1640h] [rbp-368h]
  __int64 v479; // [rsp+1648h] [rbp-360h]
  bool *v480; // [rsp+1650h] [rbp-358h]
  __int64 v481; // [rsp+1658h] [rbp-350h]
  bool *v482; // [rsp+1660h] [rbp-348h]
  __int64 v483; // [rsp+1668h] [rbp-340h]
  bool *v484; // [rsp+1670h] [rbp-338h]
  __int64 v485; // [rsp+1678h] [rbp-330h]
  struct _EVENT_DATA_DESCRIPTOR v486; // [rsp+1680h] [rbp-328h] BYREF
  char *v487; // [rsp+16A0h] [rbp-308h]
  __int64 v488; // [rsp+16A8h] [rbp-300h]
  ULONG *v489; // [rsp+16B0h] [rbp-2F8h]
  __int64 v490; // [rsp+16B8h] [rbp-2F0h]
  char *v491; // [rsp+16C0h] [rbp-2E8h]
  __int64 v492; // [rsp+16C8h] [rbp-2E0h]
  char v493[16]; // [rsp+16D0h] [rbp-2D8h] BYREF
  char v494[16]; // [rsp+16E0h] [rbp-2C8h] BYREF
  bool *v495; // [rsp+16F0h] [rbp-2B8h]
  __int64 v496; // [rsp+16F8h] [rbp-2B0h]
  bool *v497; // [rsp+1700h] [rbp-2A8h]
  __int64 v498; // [rsp+1708h] [rbp-2A0h]
  bool *v499; // [rsp+1710h] [rbp-298h]
  __int64 v500; // [rsp+1718h] [rbp-290h]
  bool *v501; // [rsp+1720h] [rbp-288h]
  __int64 v502; // [rsp+1728h] [rbp-280h]
  int *v503; // [rsp+1730h] [rbp-278h]
  __int64 v504; // [rsp+1738h] [rbp-270h]
  bool *v505; // [rsp+1740h] [rbp-268h]
  __int64 v506; // [rsp+1748h] [rbp-260h]
  bool *v507; // [rsp+1750h] [rbp-258h]
  __int64 v508; // [rsp+1758h] [rbp-250h]
  bool *v509; // [rsp+1760h] [rbp-248h]
  __int64 v510; // [rsp+1768h] [rbp-240h]
  char v511; // [rsp+1770h] [rbp-238h] BYREF
  char *v512; // [rsp+1790h] [rbp-218h]
  __int64 v513; // [rsp+1798h] [rbp-210h]
  ULONG *v514; // [rsp+17A0h] [rbp-208h]
  __int64 v515; // [rsp+17A8h] [rbp-200h]
  char *v516; // [rsp+17B0h] [rbp-1F8h]
  __int64 v517; // [rsp+17B8h] [rbp-1F0h]
  char v518[16]; // [rsp+17C0h] [rbp-1E8h] BYREF
  char v519[16]; // [rsp+17D0h] [rbp-1D8h] BYREF
  bool *v520; // [rsp+17E0h] [rbp-1C8h]
  __int64 v521; // [rsp+17E8h] [rbp-1C0h]
  bool *v522; // [rsp+17F0h] [rbp-1B8h]
  __int64 v523; // [rsp+17F8h] [rbp-1B0h]
  bool *v524; // [rsp+1800h] [rbp-1A8h]
  __int64 v525; // [rsp+1808h] [rbp-1A0h]
  bool *v526; // [rsp+1810h] [rbp-198h]
  __int64 v527; // [rsp+1818h] [rbp-190h]
  int *v528; // [rsp+1820h] [rbp-188h]
  __int64 v529; // [rsp+1828h] [rbp-180h]
  bool *v530; // [rsp+1830h] [rbp-178h]
  __int64 v531; // [rsp+1838h] [rbp-170h]
  bool *v532; // [rsp+1840h] [rbp-168h]
  __int64 v533; // [rsp+1848h] [rbp-160h]
  bool *v534; // [rsp+1850h] [rbp-158h]
  __int64 v535; // [rsp+1858h] [rbp-150h]
  WCHAR packageFullName[64]; // [rsp+1860h] [rbp-148h] BYREF

  v364 = &v145;
  v301 = a4;
  v12 = a7;
  v224 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v294 = a4;
  RegionSize[1] = a4;
  v337 = a4;
  v335 = a4;
  v347 = a4;
  v302 = a5;
  v303 = a5;
  RegionSize[2] = a5;
  v338 = a5;
  v336 = a5;
  v334 = a5;
  v153 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v13 = a10;
  v314 = a10;
  v279 = a11;
  v149 = 0;
  v230 = 0LL;
  v211 = 0;
  v226 = 0;
  v202 = 0;
  v207 = 0;
  Environment = 0LL;
  v293 = 0LL;
  Path = 0LL;
  UnicodeString = 0LL;
  v345 = 1310738;
  v346 = L"ntdll.dll";
  v246 = 0LL;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v14 = -1073741776;
LABEL_750:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v14 = -1073741811;
    goto LABEL_750;
  }
  v245 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v312 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v288 = 0LL;
  v322.Buffer = 0LL;
  v190 = 0;
  v177 = 0;
  v154 = 0;
  v158 = 0;
  ProcessHandle = 0LL;
  v269 = 0LL;
  v242 = 0LL;
  NumberOfBytesToWrite = 0LL;
  v270 = 0LL;
  v241 = 0;
  v252[0] = 0LL;
  v229 = 0;
  v281 = 0;
  v327 = 0LL;
  v280 = 0;
  v300 = 0LL;
  v261 = 0;
  ExitStatus = 0;
  ProcessFlags = 0;
  v239 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v332 = 0LL;
  v330 = 0LL;
  *(_OWORD *)v357 = 0LL;
  v385 = 0LL;
  v386 = 0LL;
  v389 = 0LL;
  v390 = 0LL;
  v298 = 0LL;
  v321 = 0;
  v285 = 0;
  v234 = 0;
  v233 = 0;
  v194 = 0;
  v387 = 0LL;
  v388 = 0LL;
  memset_0(v373, 0, 0x58uLL);
  memset(v355, 0, sizeof(v355));
  v356 = 0LL;
  v278 = NtCurrentPeb();
  ProcessHeap = v278->ProcessHeap;
  HeapHandle = ProcessHeap;
  v316[1] = ProcessHeap;
  v209 = 0;
  v193 = 0;
  v208 = 0;
  v247 = 0LL;
  memset_0(packageFullName, 0, 0x100uLL);
  v232 = 0LL;
  v244 = 0LL;
  token = 0LL;
  v240 = 0LL;
  v213 = 0LL;
  v287 = 0LL;
  v210[0] = 0;
  v220 = 0;
  v160 = 0LL;
  v206 = 0LL;
  v235 = 0;
  TokenHandle = 0LL;
  v156 = 0;
  v155 = 0;
  v296 = 0LL;
  v292 = 0LL;
  v283 = 0;
  v272 = 0;
  memset(v367, 0, sizeof(v367));
  v368 = 0LL;
  v365 = 0LL;
  v339 = 0LL;
  if ( (v12 & 0x18) == 0x18 )
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v16 = 2048LL;
  v17 = v153;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v153 & 0x1000) != 0 )
      goto LABEL_9;
  }
  else if ( (v153 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v17 = v153 | 0x800;
    v153 |= 0x800u;
  }
  if ( (v17 & 0x40) != 0 )
  {
    v18 = 1;
  }
  else if ( (v17 & 0x4000) != 0 )
  {
    v18 = 5;
  }
  else if ( (v17 & 0x20) != 0 )
  {
    v18 = 2;
  }
  else if ( (v17 & 0x8000) != 0 )
  {
    v18 = 6;
  }
  else if ( (v17 & 0x80u) == 0 )
  {
    if ( (v17 & 0x100) != 0 )
    {
      LOBYTE(v16) = a1 != 0LL;
      v18 = (BasepIsRealtimeAllowed(0LL, v16) != 0) + 3;
      v17 = v153;
    }
    else
    {
      v18 = 0;
    }
  }
  else
  {
    v18 = 3;
  }
  v212 = v18;
  v19 = v17 & 0xFFFF3E1F;
  v153 = v19;
  if ( (v19 & 0x40000) != 0 )
    ProcessFlags |= 0x40u;
  if ( (v19 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v19 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v153 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v153 & 3) != 0 )
  {
    v20 = DbgUiConnectToDbg();
    if ( v20 < 0 )
    {
      v14 = v20;
      goto LABEL_750;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    if ( (v153 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v392 = 65539LL;
  v393 = 16LL;
  v395 = 0LL;
  v394 = &v333;
  v396 = 6LL;
  v397 = 64LL;
  v399 = 0LL;
  v398 = v358;
  v150 = 3;
  v22 = 3LL;
  if ( ThreadDebugObject )
  {
    v400 = 393217LL;
    v401 = 8LL;
    v403 = 0LL;
    v402 = ThreadDebugObject;
    v150 = 4;
    v22 = 4LL;
  }
  if ( v212 )
  {
    AttributeList.Attributes[v22].Attribute = 131080LL;
    AttributeList.Attributes[v150].Size = 1LL;
    AttributeList.Attributes[v150].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v150) = (ULONG_PTR)&v212;
    v22 = ++v150;
  }
  if ( (v153 & 0x4000000) != 0 )
  {
    v306 = 1;
    AttributeList.Attributes[v22].Attribute = 131081LL;
    AttributeList.Attributes[v150].Size = 4LL;
    AttributeList.Attributes[v150].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v150) = (ULONG_PTR)&v306;
    v22 = ++v150;
  }
  if ( (v153 & 0x400000) != 0 )
  {
    AttributeList.Attributes[v22].Attribute = 131090LL;
    AttributeList.Attributes[v150].Size = 8LL;
    AttributeList.Attributes[v150].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v150++) = (ULONG_PTR)&v387;
  }
  v23 = v279;
  *v279 = 0LL;
  *((_QWORD *)v23 + 2) = 0LL;
  if ( SourceEnvironment && (v153 & 0x400) == 0 )
  {
    v24 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v151 = v24;
    if ( v24 < 0 )
    {
      BaseSetLastNTError(v24);
      local_unwind_1(v364, &loc_18004A215);
    }
    SourceEnvironment = Environment;
    v153 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v13;
  v349 = *(_OWORD *)(v13 + 16);
  v350 = *(_OWORD *)(v13 + 32);
  v351 = *(_OWORD *)(v13 + 48);
  v352 = *(_OWORD *)(v13 + 64);
  v353 = *(_OWORD *)(v13 + 80);
  v354 = *(_QWORD *)(v13 + 96);
  if ( (v153 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_55:
      v25 = -1073741811;
LABEL_56:
      BaseSetLastNTError(v25);
LABEL_57:
      v149 = 0;
      goto LABEL_657;
    }
    v26 = *(_DWORD **)(v13 + 104);
    v246 = v26;
    if ( v26 )
    {
      v148 = 26;
      v27 = BasepConvertWin32AttributeList(
              (_DWORD)v26,
              0,
              (unsigned int)&v239,
              (unsigned int)&v247,
              (__int64)&v240,
              (__int64)v210,
              (__int64)&ProcessHandle,
              (__int64)v357,
              (__int64)&v385,
              (__int64)&v389,
              (__int64)&v298,
              (__int64)&v285,
              (__int64)&v321,
              (__int64)&v300,
              (__int64)v355,
              (__int64)&v233,
              (__int64)v367,
              (__int64)&v365,
              (__int64)&v339,
              (__int64)&v387,
              (__int64)&ProcessFlags,
              (__int64)&AttributeList,
              (__int64)&v150);
      v151 = v27;
      if ( v27 < 0 )
      {
LABEL_60:
        v25 = v27;
        goto LABEL_56;
      }
      if ( (*v26 & 0x100) != 0 )
      {
        v209 = 1;
        if ( v240 )
          goto LABEL_55;
      }
      v28 = v234;
      if ( (*v26 & 0x80000) != 0 )
        v28 = 1;
      v234 = v28;
      if ( (v239 & 4) != 0 )
        ProcessFlags |= 0x400u;
      if ( (*v26 & 0x20000000) != 0 )
        v153 |= 0x400000u;
    }
  }
  if ( (v153 & 0x800) == 0 )
  {
    v29 = -1LL;
    if ( ProcessHandle )
      v29 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v29, 0LL, &Result) && Result )
      v153 = v153 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v351) & 0x100) != 0 && (WORD6(v351) & 0x600) != 0 )
    HIDWORD(v351) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
LABEL_80:
      v25 = -1073741801;
      goto LABEL_56;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      RtlSetLastWin32Error(0x10Bu);
      goto LABEL_57;
    }
    if ( !FullPathNameW )
      goto LABEL_57;
    lpFileName = lpBuffer;
  }
  v27 = BaseFormatObjectAttributes((__int64)v374, v301, 0LL, &ProcessObjectAttributes);
  v151 = v27;
  if ( v27 < 0 )
    goto LABEL_60;
  v27 = BaseFormatObjectAttributes((__int64)v375, v302, 0LL, &ThreadObjectAttributes);
  v151 = v27;
  if ( v27 < 0 )
    goto LABEL_60;
  v319 = v150;
  v324 = DosPathName;
  v325 = pszSrc;
  v291 = (_RTL_USER_PROCESS_PARAMETERS *)v224;
  v341 = SourceEnvironment;
  while ( 1 )
  {
    while ( 1 )
    {
      v150 = v319;
      if ( !a6 || (v203 = 1, v210[0]) )
        v203 = 0;
      v31 = v203;
      v290 = v203;
      PebAddressNative = v291;
      v224 = v291;
      SourceEnvironment = v341;
      if ( v206 && *(_DWORD *)(v206 + 548) != 1 )
      {
        v32 = *(wchar_t **)(v206 + 552);
LABEL_97:
        PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)v32;
        v224 = v32;
        goto LABEL_100;
      }
      if ( v160 && *((_DWORD *)v160 + 8) != 1 )
      {
        v32 = (wchar_t *)v160[2];
        goto LABEL_97;
      }
      if ( token )
      {
        DosPathName = v324;
        pszSrc = v325;
        PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)token;
        v224 = token;
      }
LABEL_100:
      if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage() && v208 )
      {
        DosPathName = v324;
        pszSrc = v325;
      }
      if ( P )
      {
        RtlFreeHeap(ProcessHeap, 0, P);
        P = 0LL;
      }
      if ( v293 )
      {
        RtlFreeHeap(ProcessHeap, 0, v293);
        v293 = 0LL;
      }
      RtlFreeUnicodeString(&UnicodeString);
      if ( v269 )
      {
        RtlFreeHeap(ProcessHeap, 0, v269);
        v269 = 0LL;
      }
      if ( Handle )
      {
        NtClose(Handle);
        Handle = 0LL;
      }
      if ( v244 )
      {
        NtClose(v244);
        v244 = 0LL;
      }
      if ( v232 )
      {
        RtlDestroyEnvironment(v232);
        v232 = 0LL;
      }
      v33 = v213;
      if ( v213 )
      {
        if ( v287 )
        {
          BasepReleaseAppXContext();
          v33 = v213;
        }
        v287 = v33;
        v213 = 0LL;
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
      if ( Process )
      {
        NtClose(Process);
        Process = 0LL;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        BasepFreeAppCompatData(v242, v270, v252[0]);
        v242 = 0LL;
        LODWORD(NumberOfBytesToWrite) = 0;
        v270 = 0LL;
        v241 = 0;
        v252[0] = 0LL;
        v229 = 0;
      }
      if ( !v207 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        BasepReleaseSxsCreateProcessUtilityStruct(v373);
        memset_0(v373, 0, 0x58uLL);
      }
      if ( CaptureBuffer )
      {
        CsrFreeCaptureBuffer(CaptureBuffer);
        CaptureBuffer = 0LL;
      }
      BasepFreeBnoIsolationParameter((__int64)v355);
      v34 = 0;
      v216 = 0;
      v35 = 0;
      v223 = 0;
      v266 = 1;
      if ( !DosPathName )
      {
        P = RtlAllocateHeap(ProcessHeap, 0, 0x208uLL);
        if ( !P )
          goto LABEL_80;
        LastError = 0;
        v311 = 0;
        v37 = pszSrc;
        DosPathName = pszSrc;
        v230 = pszSrc;
        v38 = pszSrc;
        v297 = pszSrc;
        if ( *pszSrc == 34 )
        {
          v39 = 0;
          v217 = 0;
          v38 = pszSrc + 1;
          v297 = pszSrc + 1;
          DosPathName = pszSrc + 1;
          while ( 1 )
          {
            if ( !*v38 )
              goto LABEL_149;
            if ( *v38 == 34 )
              break;
            v297 = ++v38;
            v230 = v38;
          }
          v230 = v38;
          v266 = 0;
          goto LABEL_149;
        }
        v39 = 1;
        v217 = 1;
        while ( 1 )
        {
          DosPathName = v37;
          while ( *v38 )
          {
            if ( *v38 == 32 || *v38 == 9 )
            {
              v230 = v38;
              break;
            }
            v297 = ++v38;
            v230 = v38;
          }
LABEL_149:
          v211 = *v230;
          *v230 = 0;
          if ( Path )
          {
            RtlReleasePath(Path);
            Path = 0LL;
          }
          ExePath = RtlGetExePath(DosPathName, &Path);
          v151 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_152;
          v42 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
          ReturnLength = v42;
          if ( v42 )
          {
            if ( v42 >= 0x104 )
            {
              v43 = -1073741562;
LABEL_158:
              BaseSetLastNTError(v43);
              goto LABEL_159;
            }
            FileAttributesW = GetFileAttributesW((LPCWSTR)P);
            if ( FileAttributesW != -1 )
            {
              if ( (FileAttributesW & 0x10) == 0 )
              {
                *v230 = v211;
                DosPathName = (PCWSTR)P;
                v45 = pszSrc;
                v31 = v290;
                goto LABEL_173;
              }
              v43 = -1073741638;
              goto LABEL_158;
            }
          }
LABEL_159:
          if ( !LastError )
          {
            LastError = GetLastError();
            v311 = LastError;
          }
          *v230 = v211;
          if ( !*v38 || !v39 )
          {
            v46 = LastError;
            goto LABEL_169;
          }
          v297 = ++v38;
          v230 = v38;
          v34 = 1;
          v216 = 1;
          v266 = 0;
          v37 = pszSrc;
        }
      }
      v45 = pszSrc;
      if ( !pszSrc || !*pszSrc )
      {
        v35 = 1;
        v223 = 1;
        v45 = DosPathName;
        pszSrc = DosPathName;
      }
LABEL_173:
      if ( v34 || v35 )
      {
        v47 = -1LL;
        do
          ++v47;
        while ( v45[v47] );
        v48 = 2 * v47 + 6;
        v49 = HeapHandle;
        Heap = RtlAllocateHeap(HeapHandle, 0, v48);
        v269 = Heap;
        if ( Heap )
        {
          StringCbCopyW((STRSAFE_LPWSTR)Heap, v48, L"\"");
          if ( v34 )
          {
            v211 = *v230;
            *v230 = 0;
          }
          v51 = (wchar_t *)v269;
          StringCbCatW((STRSAFE_LPWSTR)v269, v48, pszSrc);
          StringCbCatW(v51, v48, L"\"");
          if ( v34 )
          {
            v52 = v230;
            *v230 = v211;
            StringCbCatW(v51, v48, v52);
          }
          pszSrc = (STRSAFE_LPCWSTR)v269;
        }
      }
      else
      {
        v49 = HeapHandle;
      }
      if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
      {
        v46 = 3;
LABEL_169:
        RtlSetLastWin32Error(v46);
        goto LABEL_154;
      }
      ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
      v53 = ExePath;
      v151 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_152;
      v54 = RtlDetermineDosPathNameType_U(DosPathName);
      PathType = v54;
      if ( (unsigned int)(v54 - 1) > 1 && (unsigned int)(v54 - 6) > 1
        || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
      {
        *(_QWORD *)&DynamicString.Length = 0LL;
        DynamicString.Buffer = 0LL;
        ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
        v53 = ExePath;
        v151 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_152;
        DestinationString = DynamicString;
        v293 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
        DynamicString.Buffer = 0LL;
      }
      if ( (v233 & 3) == 3 )
      {
        v41 = -1073741811;
LABEL_153:
        BaseSetLastNTError(v41);
LABEL_154:
        v149 = 0;
        goto LABEL_656;
      }
      v55 = v278;
      if ( (v278->BitField & 0x10) != 0 && !v160 && !v206 )
      {
        v263 = 720897;
        if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6, &v263) >= 0
          && (v263 == 720896 && (v233 & 6) == 0 || v263 == 720898 && (v233 & 5) == 1) )
        {
          if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
          {
            v53 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v220);
            v151 = v53;
            if ( v53 < 0 )
              v220 = 0;
          }
          else
          {
            v53 = -1073741823;
            v151 = -1073741823;
          }
        }
        if ( v53 < 0 )
          goto LABEL_207;
        v286 = 2424832;
        if ( (int)AppModelPolicy_GetPolicy(-6LL, 37LL, &v286) < 0 )
        {
          v53 = -1073741823;
          v151 = -1073741823;
        }
        else if ( v286 == 2424833 )
        {
          v272 = 1;
        }
        if ( v53 < 0 )
        {
LABEL_207:
          v41 = v53;
          goto LABEL_153;
        }
        v55 = v278;
      }
      if ( !v220 && (v247.Length || (v55->BitField & 0x10) != 0 && !v272) )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
          ExePath = BasepAppXExtension(PebAddressNative, &v247, v240, SourceEnvironment, &v213, &v232);
        else
          ExePath = -1073741823;
        v151 = ExePath;
        if ( ExePath < 0 )
        {
          v213 = 0LL;
          v232 = 0LL;
LABEL_152:
          v41 = ExePath;
          goto LABEL_153;
        }
        v56 = Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage() != 0;
        v57 = v193;
        if ( v56 )
          v57 = 1;
        v193 = v57;
        v58 = SourceEnvironment;
        if ( v232 )
          v58 = v232;
        SourceEnvironment = v58;
        if ( v213 )
        {
          RtlInitUnicodeString(&v247, *(PCWSTR *)(v213 + 24));
          v59 = v213;
          v60 = v240;
          if ( *(_QWORD *)v213 )
            v60 = *(_QWORD **)v213;
          v240 = v60;
          if ( *(_QWORD *)(v213 + 16) && !v160 && (!v206 || !*(_BYTE *)(v206 + 544)) )
          {
            if ( lpBuffer )
            {
              RtlFreeHeap(v49, 0, lpBuffer);
              lpBuffer = 0LL;
              v59 = v213;
            }
            lpFileName = *(LPCWSTR *)(v59 + 16);
          }
        }
        else
        {
          *(_QWORD *)&v247.Length = 0LL;
          v247.Buffer = 0LL;
        }
      }
      if ( v234 )
      {
        if ( v240 || (NtCurrentPeb()->BitField & 0x20) != 0 )
        {
          v41 = -1073741637;
          goto LABEL_153;
        }
        v61 = v224;
      }
      else
      {
        v61 = PebAddressNative;
      }
      ExePath = GetEmbeddedImageMitigationPolicy(v367, &v385, &v298, &v309);
      v151 = ExePath;
      if ( v309 )
      {
        if ( ExePath < 0 )
          goto LABEL_152;
        v424 = 131088LL;
        v425 = 24LL;
        v427 = 0LL;
        v426 = &v385;
        v62 = 1LL;
        v264 = 1;
        if ( HIDWORD(v298) )
        {
          v428 = 131094LL;
          v429 = 8LL;
          v431 = 0LL;
          v430 = &v298;
          v62 = 2LL;
          v264 = 2;
        }
        LODWORD(v146) = 26;
        BasepAddToOrUpdateAttributesList(v423, v62, &AttributeList, &v150, v146);
      }
      if ( (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() && v285 )
      {
        v386 &= 0xFFFFFFFFCFFFFFFFuLL;
        v386 |= 0x10000000uLL;
        v264 = 1;
        v424 = 131088LL;
        v425 = 24LL;
        v427 = 0LL;
        v426 = &v385;
        LODWORD(v146) = 26;
        BasepAddToOrUpdateAttributesList(v423, 1LL, &AttributeList, &v150, v146);
      }
      if ( v240 )
      {
        v63 = BasepCreateLowBox(v61, (__int64)v240, &v244);
        v151 = v63;
        if ( v63 < 0
          || ((v315 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent())
            ? (v63 = 0)
            : (v63 = BasepAppContainerEnvironmentExtension(*v240, SourceEnvironment, &v315)),
              v151 = v63,
              v63 < 0) )
        {
          v244 = 0LL;
LABEL_255:
          BaseSetLastNTError(v63);
LABEL_256:
          v149 = 0;
          goto LABEL_656;
        }
        if ( v244 )
          v61 = v244;
        v224 = v61;
        v64 = v315;
        if ( v315 )
        {
          if ( v232 )
          {
            RtlDestroyEnvironment(v232);
            v64 = v315;
          }
          v232 = v64;
          SourceEnvironment = v64;
        }
      }
      if ( v234 )
      {
        v63 = BasepProcessBnoIsolationParameter(v61, v355);
        v151 = v63;
        if ( v63 < 0 )
          goto LABEL_255;
      }
      if ( lpFileName )
      {
        v65 = GetFileAttributesW(lpFileName);
        if ( v65 == -1 || (v65 & 0x10) == 0 )
        {
          RtlSetLastWin32Error(0x10Bu);
          goto LABEL_256;
        }
      }
      if ( v61 )
      {
        AttributeList.Attributes[v150].Attribute = 393218LL;
        AttributeList.Attributes[v150].Size = 8LL;
        AttributeList.Attributes[v150].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v150++) = (ULONG_PTR)v61;
      }
      v66 = v213;
      if ( v213 && (*(_BYTE *)(v213 + 80) & 1) != 0 )
      {
        AttributeList.Attributes[v150].Attribute = 393233LL;
        AttributeList.Attributes[v150].Size = 1LL;
        AttributeList.Attributes[v150].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v150++) = 129LL;
        ProcessFlags |= 0x40u;
        v66 = v213;
      }
      if ( a6 )
        ProcessFlags |= 4u;
      else
        ProcessFlags &= ~4u;
      memset_0(&CreateInfo, 0, sizeof(CreateInfo));
      CreateInfo.Size = 88LL;
      v67 = v207;
      if ( !v207 )
      {
        if ( !v31 && (WORD6(v351) & 0x100) == 0 && !ProcessHandle && (v153 & 0x8000018) == 0 )
        {
          v237 = 3;
          v236 = v236 & 0xFFFFFFE0 | 1;
          AttributeList.Attributes[v150].Attribute = 131082LL;
          AttributeList.Attributes[v150].Size = 8LL;
          AttributeList.Attributes[v150].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v150++) = (ULONG_PTR)&v236;
          v67 = v207;
          v66 = v213;
        }
        if ( !v67 && !v31 && (WORD6(v351) & 0x100) != 0 && ProcessHandle )
        {
          v237 = 3;
          v236 = v236 & 0xFFFFFFE0 | 2;
          AttributeList.Attributes[v150].Attribute = 131082LL;
          AttributeList.Attributes[v150].Size = 8LL;
          AttributeList.Attributes[v150].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v150++) = (ULONG_PTR)&v236;
          v66 = v213;
        }
      }
      if ( (v153 & 3) == 0 || v278->ReadImageFileExecOptions )
      {
        if ( v158 )
        {
          v158 = 0;
          *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
        }
      }
      else
      {
        *(_BYTE *)&CreateInfo.InitState.1 |= 0xCu;
      }
      *(_BYTE *)&CreateInfo.InitState.1 |= 1u;
      *((_WORD *)&CreateInfo.InitState.1 + 1) = 0x2000;
      CreateInfo.InitState.AdditionalFileAccess = 129;
      if ( !(_QWORD)v349 )
        *(_QWORD *)&v349 = v278->ProcessParameters->DesktopInfo.Buffer;
      if ( !v66 || (v68 = *(_WORD **)(v66 + 24)) == 0LL || !*v68 || (*(_BYTE *)(v66 + 80) & 4) != 0 )
        *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
      RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
      if ( NativeMachine != 0xAA64
        || !(unsigned __int8)IsBasepProcessInvalidImagePresent()
        || (unsigned int)BasepQueryModuleChpeSettings(
                           &v376,
                           32LL,
                           DestinationString.Buffer,
                           &v345,
                           SourceEnvironment,
                           &v247,
                           v252,
                           &v229,
                           &v270,
                           &v241) )
      {
        v376 = 0LL;
        v377 = 0x80000000;
        v378 = 0;
        v379 = 0;
        v380 = 0;
        v381 = 2;
        v382 = v382 & 0xE0 | 0xC;
        v382 = v382 & 0x1F | 0x60;
        v383 = v383 & 0xF0 | 3;
        v384 = 0LL;
      }
      if ( v213 )
        v69 = *(const WCHAR **)(v213 + 88);
      else
        v69 = 0LL;
      if ( v213 )
        v70 = *(const WCHAR **)(v213 + 8);
      else
        v70 = 0LL;
      ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                            DosPathName,
                                                            v70,
                                                            v69,
                                                            v247.Length != 0,
                                                            (__int64)SourceEnvironment,
                                                            (__int64)&Buf1,
                                                            v153,
                                                            v203,
                                                            ProcessFlags | (v220 != 0 ? 0x10000 : 0),
                                                            (__int64)v357,
                                                            (__int64)ProcessHandle);
      PebAddressNative = ProcessParameters;
      if ( !ProcessParameters )
        goto LABEL_154;
      if ( v213 && (*(_BYTE *)(v213 + 80) & 2) != 0 )
        ProcessParameters->Flags |= 0x8000000u;
      if ( (v160 || v206 && *(_BYTE *)(v206 + 544)) && !lpFileName )
      {
        Length = ProcessParameters->CurrentDirectory.DosPath.Length;
        lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, Length + 2);
        if ( !lpBuffer )
        {
          v41 = -1073741801;
          goto LABEL_153;
        }
        v73 = lpBuffer;
        StringCbCopyW(lpBuffer, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
        lpFileName = v73;
      }
      AttributeList.Attributes[v150].Attribute = 393242LL;
      AttributeList.Attributes[v150].Size = 1LL;
      AttributeList.Attributes[v150].ReturnLength = 0LL;
      v74 = QueryChpeConfiguration(&UnicodeString, v383 & 1);
      *(&AttributeList.Attributes[0].Value + 4 * v150++) = v74;
      AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
      AttributeList.Attributes[0].Size = UnicodeString.Length;
      AttributeList.TotalLength = 32LL * v150 + 8;
      if ( !v206 || *(_DWORD *)(v206 + 548) == 1 )
      {
        if ( !v160 || *((_DWORD *)v160 + 8) == 1 )
          goto LABEL_340;
        if ( NtCurrentTeb()->IsImpersonating )
        {
          CurrentThread = GetCurrentThread();
          if ( !OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle) )
            goto LABEL_329;
        }
        v76 = (wchar_t *)v160[2];
      }
      else
      {
        if ( NtCurrentTeb()->IsImpersonating )
        {
          v75 = GetCurrentThread();
          if ( !OpenThreadToken(v75, 0xCu, 1, &TokenHandle) )
            goto LABEL_329;
        }
        v76 = *(wchar_t **)(v206 + 552);
      }
      if ( !ImpersonateLoggedOnUser(v76) )
      {
        v77 = TokenHandle;
        if ( TokenHandle )
LABEL_333:
          NtClose(v77);
        goto LABEL_329;
      }
      v235 = 1;
      v61 = v224;
      ProcessParameters = PebAddressNative;
LABEL_340:
      v79 = NtCreateUserProcess(
              &Process,
              &ThreadHandle,
              0x2000000u,
              0x2000000u,
              ProcessObjectAttributes,
              ThreadObjectAttributes,
              ProcessFlags,
              1u,
              ProcessParameters,
              &CreateInfo,
              &AttributeList);
      v151 = v79;
      if ( v235 == 1 )
      {
        v235 = 0;
        if ( TokenHandle )
        {
          v80 = ImpersonateLoggedOnUser(TokenHandle);
          v77 = TokenHandle;
          if ( !v80 )
            goto LABEL_333;
          NtClose(TokenHandle);
        }
        else
        {
          RevertToSelf();
        }
      }
      RtlDestroyProcessParameters(ProcessParameters);
      if ( v79 >= 0 )
        goto LABEL_476;
      Process = 0LL;
      ThreadHandle = 0LL;
      if ( CreateInfo.State == PsCreateInitialState )
        goto LABEL_347;
      if ( CreateInfo.State != PsCreateFailOnFileOpen )
        break;
      Feature_PackagedCreateProcess__private_ReportDeviceUsage();
      if ( !v283 )
      {
        if ( (unsigned __int8)IsBasepGetPackagedAppInfoForFilePresent() )
        {
          PackagedAppInfoForFile = BasepGetPackagedAppInfoForFile(DosPathName, v61, 1LL, &v206);
          v283 = 1;
          if ( PackagedAppInfoForFile >= 0 )
          {
            if ( v206 )
            {
              DosPathName = *(PCWSTR *)(v206 + 520);
              if ( *(_DWORD *)(v206 + 548) == 1 )
              {
                v98 = -1LL;
                if ( *(_BYTE *)(v206 + 544) )
                {
                  do
                    ++v98;
                  while ( *(_WORD *)(v206 + 2 * v98 + 2) );
                  v99 = -1LL;
                  do
                    ++v99;
                  while ( pszSrc[v99] );
                  v100 = 2 * ((int)v99 + (int)v98) + 4;
                  v101 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v100);
                  v102 = v101;
                  v292 = v101;
                  if ( !v101 )
                    goto LABEL_453;
                  StringCbCopyW(v101, v100, (STRSAFE_LPCWSTR)(v206 + 2));
                  v103 = L" ";
                }
                else
                {
                  do
                    ++v98;
                  while ( *(_WORD *)(v206 + 2 * v98 + 2) );
                  v104 = -1LL;
                  do
                    ++v104;
                  while ( pszSrc[v104] );
                  v100 = 2 * ((int)v104 + (int)v98) + 40;
                  v105 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v100);
                  v102 = v105;
                  v292 = v105;
                  if ( !v105 )
                    goto LABEL_453;
                  StringCbCopyW(v105, v100, (STRSAFE_LPCWSTR)(v206 + 2));
                  v103 = L" PackagedDataInfo: ";
                }
                StringCbCatW(v102, v100, v103);
                StringCbCatW(v102, v100, pszSrc);
              }
              else
              {
                v224 = *(HANDLE *)(v206 + 552);
                RtlInitUnicodeString(&v247, (PCWSTR)(v206 + 262));
                v220 = 0;
                v106 = -1LL;
                do
                  ++v106;
                while ( pszSrc[v106] );
                v107 = 2 * (int)v106 + 2;
                v108 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v107);
                v102 = v108;
                v292 = v108;
                if ( !v108 )
                  goto LABEL_453;
                StringCbCopyExW(v108, v107, pszSrc, 0LL, 0LL, 0x900u);
              }
              pszSrc = v102;
              goto LABEL_453;
            }
          }
        }
      }
      if ( v160 || v79 != -1073741191 && v79 != -1073741790 )
        goto LABEL_474;
      AppExecutionAliasInfoForExecutable = -1073741822;
      v267 = -1073741822;
      if ( v79 == -1073741790 )
      {
        AppExecutionAliasInfoForExecutable = LoadAppExecutionAliasInfoForExecutable(
                                               (__int64)DestinationString.Buffer,
                                               (__int64)v291,
                                               HeapHandle,
                                               (__int64)&v160);
        v267 = AppExecutionAliasInfoForExecutable;
        if ( AppExecutionAliasInfoForExecutable >= 0 && v160 )
        {
          v110 = ValidateAppXAliasFallback(DestinationString.Buffer, v160);
LABEL_463:
          v267 = v110;
          AppExecutionAliasInfoForExecutable = v110;
        }
      }
      else if ( (unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
      {
        v110 = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v291, &v160);
        goto LABEL_463;
      }
      if ( AppExecutionAliasInfoForExecutable < 0 || !v160 )
      {
        if ( AppExecutionAliasInfoForExecutable == -1073267456 )
          v79 = -1073267456;
        v151 = v79;
LABEL_474:
        if ( RtlIsDosDeviceName_U(DosPathName) )
        {
          v83 = 1200;
          goto LABEL_357;
        }
LABEL_347:
        v81 = v79;
LABEL_348:
        BaseSetLastNTError(v81);
        goto LABEL_329;
      }
      DosPathName = v160[1];
      v224 = (HANDLE)v160[2];
      ProcessHeap = HeapHandle;
      v111 = BuildAppExecutionAliasCommandLine(pszSrc, (__int64)v160, HeapHandle);
      v296 = v111;
      v112 = pszSrc;
      if ( v111 )
        v112 = v111;
      pszSrc = v112;
      if ( *((_DWORD *)v160 + 8) != 1 )
      {
        RtlInitUnicodeString(&v247, *v160);
        v220 = 0;
      }
    }
    switch ( CreateInfo.State )
    {
      case PsCreateFailOnSectionCreate:
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v79 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
LABEL_385:
          v149 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_657;
        }
        if ( v154 )
          goto LABEL_347;
        if ( v79 == -1073741521 && UnicodeString.Length >= 8u )
        {
          v89 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
          if ( !_wcsnicmp(v89 - 4, L".bat", 4uLL) || !_wcsnicmp(v89 - 4, L".cmd", 4uLL) )
          {
            v177 = 1;
            v90 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
            v91 = v90;
            v288 = v90;
            if ( !v90 )
            {
              v81 = -1073741801;
              goto LABEL_348;
            }
            EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v90, 0x104u);
            if ( EnvironmentVariableW >= 0x104 )
            {
              v81 = -1073741809;
              goto LABEL_348;
            }
            if ( !EnvironmentVariableW )
            {
              if ( GetEnvironmentVariableW(L"SystemRoot", v91, 0xF3u) - 1 > 0xF1 )
              {
                v81 = -1073741565;
                goto LABEL_348;
              }
              RtlStringCchCatW(v91, 260LL, (char *)L"\\system32\\cmd.exe");
            }
            RtlStringCchCatW(v91, 263LL, (char *)L" /c");
            if ( !(unsigned int)BuildSubSysCommandLine(v266, v91, 0LL, pszSrc, &v322) )
              goto LABEL_329;
            pszSrc = v322.Buffer;
            DosPathName = 0LL;
LABEL_400:
            v154 = 1;
            goto LABEL_453;
          }
        }
        if ( (v153 & 0x2000000) != 0 )
        {
LABEL_417:
          if ( v79 == -1073741519 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v61,
                                   DosPathName,
                                   pszSrc,
                                   v301,
                                   v302,
                                   a6,
                                   v153,
                                   SourceEnvironment,
                                   lpFileName,
                                   v314,
                                   v279,
                                   0LL);
            else
              ProcessInternalW = 0;
            v149 = ProcessInternalW;
            if ( !ProcessInternalW && GetLastError() == 216 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              RaiseInvalid16BitExeError(&UnicodeString);
            goto LABEL_656;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            v96 = BasepProcessInvalidImage(
                    (unsigned int)v79,
                    v61,
                    DestinationString.Buffer,
                    &DosPathName,
                    &pszSrc,
                    lpFileName,
                    &v153,
                    &a6,
                    &UnicodeString,
                    &v190,
                    &SourceEnvironment,
                    &Buf1,
                    ApiMessage,
                    &v226,
                    &v322,
                    v331,
                    v329,
                    &v202,
                    &v207,
                    &v312,
                    &v245);
          else
            v96 = 0;
          v149 = v96;
          if ( !v96 )
            goto LABEL_656;
          if ( v245 )
            goto LABEL_639;
          goto LABEL_400;
        }
        v93 = 1;
        v218 = 1;
        if ( v79 != -1073741541 )
        {
          if ( v79 == -1073741521 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent()
              && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
            {
              goto LABEL_411;
            }
          }
          else if ( (unsigned int)(v79 + 1073741520) <= 1 || v79 == -1073741209 )
          {
            goto LABEL_411;
          }
          v93 = 0;
          v218 = 0;
        }
LABEL_411:
        if ( v93 )
        {
          IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                           ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v247)
                           : 0;
          if ( IsProcessAllowed < 0 )
            goto LABEL_416;
        }
        goto LABEL_417;
      case PsCreateFailExeFormat:
        goto LABEL_382;
      case PsCreateFailMachineMismatch:
        if ( NativeMachine != 0xAA64 )
        {
          Response = 6;
          Parameters = (unsigned __int64)&UnicodeString;
          NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        }
        v83 = 193;
        if ( v278->ImageSubsystemMajorVersion > 3 )
          v83 = 216;
        goto LABEL_357;
    }
    if ( CreateInfo.State != PsCreateFailExeName )
      break;
    FileHandle = CreateInfo.FailSection.FileHandle;
    if ( !Buffer )
    {
      Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
      if ( !Buffer )
      {
        NtClose(FileHandle);
        v83 = 8;
LABEL_357:
        RtlSetLastWin32Error(v83);
        goto LABEL_329;
      }
    }
    v151 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
    if ( v151 < 0 )
      goto LABEL_365;
    v84 = ReturnedLength;
    if ( v213 )
      v84 = 0;
    ReturnedLength = v84;
    if ( v84 >= 2 && (v85 = Buffer, *(_WORD *)Buffer) )
    {
      NtClose(FileHandle);
      v85[260] = 0;
      if ( !(unsigned int)BuildSubSysCommandLine(3LL, v85, 0LL, pszSrc, &v322) )
        goto LABEL_329;
      pszSrc = v322.Buffer;
      DosPathName = 0LL;
LABEL_453:
      ProcessHeap = HeapHandle;
    }
    else
    {
LABEL_365:
      ProcessHeap = HeapHandle;
      RtlFreeHeap(HeapHandle, 0, Buffer);
      Buffer = 0LL;
      if ( !v160 )
      {
        v284 = 0;
        v151 = LdrQueryImageFileKeyOption(FileHandle, L"AppExecutionAliasRedirect", 4u, &v284, 4u, 0LL);
        if ( v151 >= 0 && v284 == 1 )
        {
          v86 = LoadAppExecutionAliasInfoForExecutable(
                  (__int64)DestinationString.Buffer,
                  (__int64)v291,
                  ProcessHeap,
                  (__int64)&v160);
          v151 = v86;
          if ( v86 >= 0 && v160 )
          {
            v151 = ValidateAppExecutionAliasRedirectPackageIdentity(FileHandle);
            if ( v151 >= 0 )
            {
              DosPathName = v160[1];
              v224 = (HANDLE)v160[2];
              v87 = BuildAppExecutionAliasCommandLine(pszSrc, (__int64)v160, ProcessHeap);
              v296 = v87;
              v88 = pszSrc;
              if ( v87 )
                v88 = v87;
              pszSrc = v88;
              if ( *((_DWORD *)v160 + 8) != 1 )
              {
                RtlInitUnicodeString(&v247, *v160);
                v220 = 0;
              }
            }
          }
          else if ( v86 == -1073267456 )
          {
            NtClose(FileHandle);
            v149 = 0;
            goto LABEL_657;
          }
        }
      }
      NtClose(FileHandle);
      v158 = 1;
    }
  }
LABEL_476:
  SectionHandle = CreateInfo.SuccessState.SectionHandle;
  Handle = CreateInfo.SuccessState.FileHandle;
  if ( (unsigned int)(v359 - 2) > 1 )
  {
    v83 = 129;
    goto LABEL_357;
  }
  if ( !(unsigned int)BasepCheckImageVersion(v361, v360) )
  {
LABEL_382:
    v83 = 193;
    goto LABEL_357;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
  {
    ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
    ManifestSize = CreateInfo.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    v113 = BasepCheckWebBladeHashes(Handle);
  else
    v113 = 0;
  if ( v113 == -1073741790 )
  {
    v83 = 1277;
    goto LABEL_357;
  }
  if ( v113 < 0 )
  {
    v83 = 1278;
    goto LABEL_357;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
  else
    IsProcessAllowed = 0;
  v151 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_416;
  if ( !v190 && (v153 & 0x800) != 0 )
    v153 &= ~0x800u;
  if ( v207 )
  {
    v245 = Process;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      updated = BaseUpdateVDMEntry(1LL, &v245, v226, v207);
    else
      updated = 0;
    v149 = updated;
    if ( !updated )
    {
      v245 = 0LL;
      goto LABEL_656;
    }
    v202 |= 2u;
  }
  PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)CreateInfo.SuccessState.PebAddressNative;
  if ( !v154 && (v153 & 0x2000000) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                     ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v247)
                     : 0;
    if ( IsProcessAllowed < 0 )
      goto LABEL_416;
  }
  memset_0(v413, 0, 0x1C8uLL);
  switch ( v363 )
  {
    case 0x14Cu:
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
      {
        v115 = MEMORY[0x7FFE026A];
        break;
      }
      goto LABEL_519;
    case 0x1C4u:
      LOWORD(v203) = 5;
      goto LABEL_521;
    case 0x3A64u:
LABEL_519:
      v115 = 10;
      break;
    case 0x8664u:
      v115 = 9;
      break;
    case 0xAA64u:
      v115 = 12;
      break;
    default:
      DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v363);
      v115 = -1;
      break;
  }
  LOWORD(v203) = v115;
LABEL_521:
  if ( (v153 & 0x400000) != 0 )
    goto LABEL_637;
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v213 )
  {
    v151 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
    if ( v151 < 0 )
    {
      v151 = 0;
    }
    else if ( ProcessInformation == -127 )
    {
      v194 = 1;
    }
  }
  v221[0] = 0;
  if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v194) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepQueryAppCompat(
      v358,
      (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
      (unsigned __int16)v203,
      Handle,
      Process,
      DestinationString.Buffer,
      SourceEnvironment,
      &v247,
      v252,
      &v229,
      &v270,
      &v241,
      &v281,
      &v327,
      &v280,
      v221,
      &v300,
      &v261);
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
  {
    CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
    v414 = CreateInfo.SuccessState.CurrentParameterFlags;
    v416[0] = 0;
    v418 = 0LL;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    {
      v116 = !v213 || (*(_BYTE *)(v213 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v213 + 16);
      v117 = BasepConstructSxsCreateProcessMessage(
               &UnicodeString,
               &DestinationString,
               Handle,
               Process,
               SectionHandle,
               v61,
               (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
               v281,
               v270,
               v241,
               (v362 >> 9) & 1,
               v116,
               PebAddressNative,
               ManifestAddress,
               ManifestSize,
               &CurrentParameterFlags,
               v413,
               v373);
    }
    else
    {
      v117 = 0;
    }
    v151 = v117;
    if ( v117 < 0 )
      goto LABEL_542;
  }
  PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
  v420 = CreateInfo.SuccessState.PebAddressNative;
  v406 = (unsigned __int64)Process;
  v407 = (unsigned __int64)ThreadHandle;
  v408 = _mm_loadu_si128(&v333);
  v422 = v203;
  v409 = v153 & 0xFFFFFFFC;
  if ( v359 == 2 || v190 )
  {
    v406 = (unsigned __int64)Process | 2;
    ModuleHandleA = GetModuleHandleA(0LL);
    v119 = RtlImageNtHeader(ModuleHandleA);
    if ( v119 )
    {
      if ( v119->OptionalHeader.Subsystem == 2 )
        v406 |= 1uLL;
    }
  }
  if ( v61 )
  {
    v117 = NtQueryInformationToken(v61, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    v151 = v117;
    if ( v117 < 0 )
      goto LABEL_542;
    if ( TokenInformation != NtCurrentPeb()->SessionId )
      v407 |= 1uLL;
    v61 = v224;
  }
  if ( (BYTE12(v351) & 0x40) != 0 )
    v406 |= 1uLL;
  if ( SBYTE12(v351) < 0 )
    v406 &= ~1uLL;
  if ( (HIDWORD(v351) & 0x10000) != 0 )
    v406 &= 0xFFFFFFFFFFFFFFFCuLL;
  v410 = v207;
  if ( v207 )
  {
    v120 = v226;
    if ( v226 )
    {
      ConsoleHost = 0LL;
    }
    else
    {
      ConsoleHost = BasepGetConsoleHost();
      v120 = v226;
    }
    v412 = ConsoleHost;
    v411 = v120;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
    v407 |= 2uLL;
  v117 = BasepCsrCaptureSxsMessage2(v413, &CaptureBuffer);
  v151 = v117;
  if ( v117 < 0 )
  {
LABEL_542:
    BaseSetLastNTError(v117);
    goto LABEL_385;
  }
  CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
  if ( v405 < 0 )
  {
    BaseSetLastNTError(v405);
    ExitStatus = v405;
    goto LABEL_385;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
  {
    CurrentParameterFlags = v414;
    if ( v414 != CreateInfo.SuccessState.CurrentParameterFlags )
    {
      v117 = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
      v151 = v117;
      if ( v117 < 0 )
        goto LABEL_542;
    }
  }
  if ( v177
    || (v239 & 2) != 0
    || v240
    || ((HIDWORD(NumberOfBytesToWrite) |= 1u, !(unsigned __int8)IsBasepProcessInvalidImagePresent())
      ? (v122 = 0, v151 = 0)
      : (v122 = BaseCheckElevation(
                  Process,
                  Handle,
                  DestinationString.Buffer,
                  (char *)&NumberOfBytesToWrite + 4,
                  v327,
                  v415,
                  v417,
                  v280,
                  v61,
                  0LL,
                  0LL),
         v151 = v122),
        v122 >= 0) )
  {
    if ( v419[0] && !v209 && !v160 && !token )
    {
      PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(v419, v291, &token);
      if ( PackageActivationTokenForSxS )
        goto LABEL_590;
      if ( token )
      {
        packageFullNameLength = 128;
        PackageActivationTokenForSxS = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
        if ( PackageActivationTokenForSxS )
          goto LABEL_590;
        goto LABEL_593;
      }
    }
    if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage() )
    {
      if ( (v278->BitField & 0x10) != 0 || (v124 = 0, v61) )
        v124 = 1;
      if ( !v193 )
      {
        if ( v124 )
        {
          if ( !v272 )
          {
            v316[0] = 0LL;
            if ( OpenProcessToken(Process, 8u, v316) )
            {
              v313 = 128;
              PackageFullNameFromToken = GetPackageFullNameFromToken(v316[0], &v313, packageFullName);
              NtClose(v316[0]);
              if ( !PackageFullNameFromToken )
              {
                v208 = 1;
LABEL_593:
                RtlInitUnicodeString(&v247, packageFullName);
                goto LABEL_453;
              }
            }
          }
        }
      }
    }
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
    {
      if ( v194 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
          {
            LOWORD(LengthNeeded) = v221[0];
            BasepGetAppCompatData(
              DestinationString.Buffer,
              v247.Buffer,
              (char *)&NumberOfBytesToWrite + 4,
              v415,
              v416,
              &v418,
              v358,
              (_DWORD)LengthNeeded,
              v300,
              v261,
              v252,
              &v229,
              &v242,
              &NumberOfBytesToWrite);
            if ( !(unsigned int)BasepInitAppCompatData(Process, v242, (unsigned int)NumberOfBytesToWrite) )
            {
              v151 = -1073741790;
              v81 = -1073741790;
              goto LABEL_348;
            }
          }
        }
      }
    }
    else
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        LOWORD(LengthNeeded) = v221[0];
        BasepGetAppCompatData(
          DestinationString.Buffer,
          v247.Buffer,
          (char *)&NumberOfBytesToWrite + 4,
          v415,
          v416,
          &v418,
          v358,
          (_DWORD)LengthNeeded,
          v300,
          v261,
          v252,
          &v229,
          &v242,
          &NumberOfBytesToWrite);
      }
      if ( v242 )
      {
        BaseAddress = 0LL;
        RegionSize[0] = (unsigned int)NumberOfBytesToWrite;
        IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
        v151 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        IsProcessAllowed = NtWriteVirtualMemory(Process, BaseAddress, v242, (unsigned int)NumberOfBytesToWrite, 0LL);
        v151 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        IsProcessAllowed = NtWriteVirtualMemory(
                             Process,
                             &PebAddressNative->CurrentDirectories[20].DosPath,
                             &BaseAddress,
                             8uLL,
                             0LL);
        v151 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        if ( CreateInfo.SuccessState.PebAddressWow64 )
        {
          LODWORD(v314) = (_DWORD)BaseAddress;
          IsProcessAllowed = NtWriteVirtualMemory(
                               Process,
                               (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                               &v314,
                               4uLL,
                               0LL);
          v151 = IsProcessAllowed;
        }
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
      }
    }
    if ( !v177 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
    {
      IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                       ? BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), (unsigned __int16)v203, Process)
                       : 0;
      v151 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
      {
LABEL_625:
        ExitStatus = IsProcessAllowed;
LABEL_416:
        v81 = IsProcessAllowed;
        goto LABEL_348;
      }
    }
    if ( !v213 )
    {
LABEL_637:
      if ( (v153 & 4) == 0 )
      {
        v122 = NtResumeThread(ThreadHandle, 0LL);
        v151 = v122;
        if ( v122 < 0 )
          goto LABEL_584;
      }
LABEL_639:
      v149 = 1;
      if ( v202 )
        v202 |= 8u;
      v127 = v279;
      if ( v245 )
      {
        if ( v207 == 32 )
        {
          *(_QWORD *)v279 = (unsigned __int64)v245 | 2;
          if ( (v202 & 4) != 0 )
            v333 = 0LL;
        }
        else
        {
          *(_QWORD *)v279 = (unsigned __int64)v245 | 1;
        }
        if ( Process )
          NtClose(Process);
      }
      else
      {
        *(_QWORD *)v279 = Process;
      }
      *((_QWORD *)v127 + 1) = ThreadHandle;
      *((_DWORD *)v127 + 4) = v333.m128i_i32[0];
      *((_DWORD *)v127 + 5) = v333.m128i_i32[2];
      Process = 0LL;
      ThreadHandle = 0LL;
      ProcessHeap = HeapHandle;
      goto LABEL_657;
    }
    IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
    v151 = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_625;
    if ( *(_QWORD *)(v213 + 72) )
    {
      IsProcessAllowed = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
      v151 = IsProcessAllowed;
    }
    if ( IsProcessAllowed < 0 )
      goto LABEL_625;
    v238 = 0;
    if ( !v206 || (v126 = *(_DWORD *)(v206 + 548), v126 == 1) )
    {
      if ( v160 )
      {
        v128 = *((unsigned int *)v160 + 8);
        if ( (_DWORD)v128 != 1 )
        {
          v155 = 1;
          IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(
                               Process,
                               ThreadHandle,
                               v128,
                               lpFileName,
                               pszSrc,
                               v61,
                               &v238);
          v151 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_625;
          goto LABEL_635;
        }
      }
      if ( !token )
      {
LABEL_635:
        if ( (v238 & 1) != 0 )
          v153 |= 4u;
        goto LABEL_637;
      }
      PackageActivationTokenForSxS = BasepFinishPackageActivationForSxS(
                                       Process,
                                       ThreadHandle,
                                       lpFileName,
                                       pszSrc,
                                       v61,
                                       &v238);
    }
    else
    {
      v156 = 1;
      PackageActivationTokenForSxS = CompletePackagedProcessCreationEx(
                                       Process,
                                       ThreadHandle,
                                       v126 == 3,
                                       v126 == 2,
                                       lpFileName,
                                       pszSrc,
                                       *(_BYTE *)(v206 + 544) != 0,
                                       v61,
                                       &v238);
    }
    if ( PackageActivationTokenForSxS )
    {
LABEL_590:
      ExitStatus = -1073741823;
      v83 = PackageActivationTokenForSxS;
      goto LABEL_357;
    }
    goto LABEL_635;
  }
  if ( v122 == -1073740756 && (v239 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseWriteErrorElevationRequiredEvent();
LABEL_584:
  BaseSetLastNTError(v122);
  ExitStatus = v122;
LABEL_329:
  v149 = 0;
LABEL_656:
  ProcessHeap = HeapHandle;
LABEL_657:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v293 )
    RtlFreeHeap(ProcessHeap, 0, v293);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v207 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepReleaseSxsCreateProcessUtilityStruct(v373);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v130 = v160;
  if ( v160 )
  {
    memset_0(v370, 0, 0x64uLL);
    Buf2 = 104;
    if ( *((_DWORD *)v130 + 8) )
    {
      if ( (unsigned int)dword_1803753A0 <= 5 || !tlgKeywordOn((__int64)&dword_1803753A0, 0x400000000000LL) )
        goto LABEL_681;
      v166 = 1;
      v512 = &v166;
      v513 = 1LL;
      v255 = LastErrorValue;
      v514 = &v255;
      v515 = 4LL;
      v167 = v155;
      v516 = &v167;
      v517 = 1LL;
      tlgCreate1Sz_wchar_t(v518, *v160);
      v136 = v160[1];
      if ( v136 )
      {
        v137 = CentennialActivationRemovePIIfromFilePath_Kernel(v136);
        v133 = (wchar_t *)&pszBase;
      }
      else
      {
        v133 = (wchar_t *)&pszBase;
        v137 = (wchar_t *)&pszBase;
      }
      tlgCreate1Sz_wchar_t(v519, v137);
      v168 = v149 == 1;
      v520 = &v168;
      v521 = 1LL;
      v169 = v335 != 0;
      v522 = &v169;
      v523 = 1LL;
      v170 = v336 != 0;
      v524 = &v170;
      v525 = 1LL;
      v171 = a6 == 1;
      v526 = &v171;
      v527 = 1LL;
      v256 = v153;
      v528 = &v256;
      v529 = 4LL;
      v172 = SourceEnvironment != 0LL;
      v530 = &v172;
      v531 = 1LL;
      v173 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
      v532 = &v173;
      v533 = 1LL;
      v174 = v246 == 0LL;
      v534 = &v174;
      v535 = 1LL;
      v134 = (struct _EVENT_DATA_DESCRIPTOR *)&v511;
      v135 = (unsigned __int8 *)&dword_18033C9B9;
LABEL_680:
      tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1803753A0, v135, 0LL, 0LL, 0xFu, v134);
    }
    else
    {
      if ( (unsigned int)dword_1803753A0 > 5 && tlgKeywordOn((__int64)&dword_1803753A0, 0x400000000000LL) )
      {
        v195 = 1;
        v487 = &v195;
        v488 = 1LL;
        v273 = LastErrorValue;
        v489 = &v273;
        v490 = 4LL;
        v197 = v155;
        v491 = &v197;
        v492 = 1LL;
        tlgCreate1Sz_wchar_t(v493, *v160);
        v131 = v160[1];
        if ( v131 )
        {
          v132 = CentennialActivationRemovePIIfromFilePath_Kernel(v131);
          v133 = (wchar_t *)&pszBase;
        }
        else
        {
          v133 = (wchar_t *)&pszBase;
          v132 = (wchar_t *)&pszBase;
        }
        tlgCreate1Sz_wchar_t(v494, v132);
        v198 = v149 == 1;
        v495 = &v198;
        v496 = 1LL;
        v199 = v347 != 0;
        v497 = &v199;
        v498 = 1LL;
        v200 = v334 != 0;
        v499 = &v200;
        v500 = 1LL;
        v162 = a6 == 1;
        v501 = &v162;
        v502 = 1LL;
        v254 = v153;
        v503 = &v254;
        v504 = 4LL;
        v163 = SourceEnvironment != 0LL;
        v505 = &v163;
        v506 = 1LL;
        v164 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
        v507 = &v164;
        v508 = 1LL;
        v165 = v246 == 0LL;
        v509 = &v165;
        v510 = 1LL;
        v134 = &v486;
        v135 = (unsigned __int8 *)&unk_18033C880;
        goto LABEL_680;
      }
LABEL_681:
      v133 = (wchar_t *)&pszBase;
    }
    if ( !v149 )
      PerformAppxLicenseRundownEx(*v160, v160[2]);
    FreeAppExecutionAliasInfoEx(v160);
    v160 = 0LL;
  }
  else
  {
    v133 = (wchar_t *)&pszBase;
  }
  if ( v213 )
  {
    BasepReleaseAppXContext();
    v213 = 0LL;
  }
  if ( v287 )
    BasepReleaseAppXContext();
  if ( v244 )
    NtClose(v244);
  if ( token )
    NtClose(token);
  if ( v232 )
    RtlDestroyEnvironment(v232);
  v138 = HeapHandle;
  if ( v269 )
    RtlFreeHeap(HeapHandle, 0, v269);
  if ( P )
    RtlFreeHeap(v138, 0, P);
  if ( v288 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v288);
  if ( lpBuffer )
    RtlFreeHeap(v138, 0, lpBuffer);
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
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepFreeAppCompatData(v242, v270, v252[0]);
  RtlFreeUnicodeString(&v322);
  if ( (v332 || v330) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseDestroyVDMEnvironment(v331, v329);
  if ( v202 && (v202 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      BaseUpdateVDMEntry(0LL, &v226, v202, v207);
    if ( v245 )
      NtClose(v245);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v296 )
    RtlFreeHeap(v138, 0, v296);
  if ( v292 )
    RtlFreeHeap(v138, 0, v292);
  v139 = v206;
  if ( v206 )
  {
    memset_0(v372, 0, 0x64uLL);
    v371 = 104;
    if ( *(_DWORD *)(v139 + 548) == 4 )
    {
      if ( (unsigned int)dword_1803753A0 > 5 && tlgKeywordOn((__int64)&dword_1803753A0, 0x400000000000LL) )
      {
        v317 = 0x1000000LL;
        v433 = &v317;
        v434 = 8LL;
        v175 = 1;
        v435 = &v175;
        v436 = 1LL;
        v257 = LastErrorValue;
        v437 = &v257;
        v438 = 4LL;
        v176 = v156;
        v439 = &v176;
        v440 = 1LL;
        tlgCreate1Sz_wchar_t(v441, v206 + 262);
        v140 = *(const wchar_t **)(v206 + 520);
        if ( v140 )
          v133 = CentennialActivationRemovePIIfromFilePath_Kernel(v140);
        tlgCreate1Sz_wchar_t(v442, v133);
        v196 = v149 == 1;
        v443 = &v196;
        v444 = 1LL;
        v178 = v337 != 0;
        v445 = &v178;
        v446 = 1LL;
        v179 = v338 != 0;
        v447 = &v179;
        v448 = 1LL;
        v180 = a6 == 1;
        v449 = &v180;
        v450 = 1LL;
        v258 = v153;
        v451 = &v258;
        v452 = 4LL;
        v181 = SourceEnvironment != 0LL;
        v453 = &v181;
        v454 = 1LL;
        v182 = memcmp_0(&Buf1, &v371, 0x68uLL) == 0;
        v455 = &v182;
        v456 = 1LL;
        v183 = v246 == 0LL;
        v457 = &v183;
        v458 = 1LL;
        v141 = &v432;
        v142 = (unsigned __int8 *)&unk_18033C727;
        goto LABEL_746;
      }
    }
    else if ( (unsigned int)dword_1803753A0 > 5 && tlgKeywordOn((__int64)&dword_1803753A0, 0x400000000000LL) )
    {
      v318 = 0x1000000LL;
      v460 = &v318;
      v461 = 8LL;
      v184 = 1;
      v462 = &v184;
      v463 = 1LL;
      v259 = LastErrorValue;
      v464 = &v259;
      v465 = 4LL;
      v185 = v156;
      v466 = &v185;
      v467 = 1LL;
      tlgCreate1Sz_wchar_t(v468, v206 + 262);
      v143 = *(const wchar_t **)(v206 + 520);
      if ( v143 )
        v133 = CentennialActivationRemovePIIfromFilePath_Kernel(v143);
      tlgCreate1Sz_wchar_t(v469, v133);
      v186 = v149 == 1;
      v470 = &v186;
      v471 = 1LL;
      v187 = v301 != 0;
      v472 = &v187;
      v473 = 1LL;
      v188 = v302 != 0;
      v474 = &v188;
      v475 = 1LL;
      v189 = a6 == 1;
      v476 = &v189;
      v477 = 1LL;
      v260 = v153;
      v478 = &v260;
      v479 = 4LL;
      v201 = SourceEnvironment != 0LL;
      v480 = &v201;
      v481 = 1LL;
      v191 = memcmp_0(&Buf1, &v371, 0x68uLL) == 0;
      v482 = &v191;
      v483 = 1LL;
      v192 = v246 == 0LL;
      v484 = &v192;
      v485 = 1LL;
      v141 = (struct _EVENT_DATA_DESCRIPTOR *)&v459;
      v142 = (unsigned __int8 *)&dword_18033C5D2;
LABEL_746:
      tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1803753A0, v142, 0LL, 0LL, 0x10u, v141);
    }
    BasepReleasePackagedAppInfo(v206);
    v206 = 0LL;
  }
  BasepFreeBnoIsolationParameter((__int64)v355);
  NtCurrentTeb()->LastErrorValue = LastErrorValue;
  return v149;
}
