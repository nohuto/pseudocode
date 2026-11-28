/*
 * XREFs of CreateProcessInternalW @ 0x180054AE0
 * Callers:
 *     CreateProcessW @ 0x18007CB60 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x18007F770 (CreateProcessAsUserW.c)
 *     CreateProcessInternalA @ 0x18008B2F0 (CreateProcessInternalA.c)
 * Callees:
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180007254 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPackageFullNameFromToken @ 0x1800193C0 (GetPackageFullNameFromToken.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18002AF38 (_tlgCreate1Sz_wchar_t.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     BasepCreateLowBox @ 0x18002DFA8 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x1800312A0 (StringCbCopyW.c)
 *     GetFullPathNameW @ 0x18003B150 (GetFullPathNameW.c)
 *     GetEnvironmentVariableW @ 0x1800432A0 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x180043B90 (OpenThreadToken.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180052B20 (BaseFormatObjectAttributes.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     BasepFreeBnoIsolationParameter @ 0x180054A98 (BasepFreeBnoIsolationParameter.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180066C10 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_MapReportingKind @ 0x180066DB0 (wil_details_MapReportingKind.c)
 *     RevertToSelf @ 0x1800685E0 (RevertToSelf.c)
 *     BasepAdjustApplicationPath @ 0x1800692D4 (BasepAdjustApplicationPath.c)
 *     SearchPathW @ 0x180069940 (SearchPathW.c)
 *     BasepCreateProcessParameters @ 0x18006D24C (BasepCreateProcessParameters.c)
 *     ImpersonateLoggedOnUser @ 0x18006E1B0 (ImpersonateLoggedOnUser.c)
 *     QueryChpeConfiguration @ 0x180075DB0 (QueryChpeConfiguration.c)
 *     BasepConvertWin32AttributeList @ 0x180077740 (BasepConvertWin32AttributeList.c)
 *     IsProcessInJob @ 0x18007A830 (IsProcessInJob.c)
 *     BasepCheckImageVersion @ 0x18007BF54 (BasepCheckImageVersion.c)
 *     StringCbCatW @ 0x18008208C (StringCbCatW.c)
 *     BasepUpdateProcessParametersField @ 0x180083F20 (BasepUpdateProcessParametersField.c)
 *     BuildSubSysCommandLine @ 0x180085A04 (BuildSubSysCommandLine.c)
 *     GetModuleHandleA @ 0x18008B7E0 (GetModuleHandleA.c)
 *     ?MFPlatformLittleEndian@@YAHXZ @ 0x180094040 (-MFPlatformLittleEndian@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x1800B73B0 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x1800B9C68 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x1800BA1E8 (IsBasepProcessInvalidImagePresent.c)
 *     IsBasepGetPackagedAppInfoForFilePresent @ 0x1800BA23C (IsBasepGetPackagedAppInfoForFilePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x1800BAC28 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34 (Feature_Servicing_FsctlProcessMitigation__private_IsEnabled.c)
 *     GetCurrentThread @ 0x1800C2EC0 (GetCurrentThread.c)
 *     __chkstk_1 @ 0x1800C6033 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x1800C603F (_local_unwind_1.c)
 *     memcmp_0 @ 0x1800C604B (memcmp_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     BasepIsRealtimeAllowed @ 0x180111778 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x1801444AC (BasepAddToOrUpdateAttributesList.c)
 *     BasepProcessBnoIsolationParameter @ 0x180144E70 (BasepProcessBnoIsolationParameter.c)
 *     AppModelPolicy_GetPolicy @ 0x180149CA8 (AppModelPolicy_GetPolicy.c)
 *     BasepGetConsoleHost @ 0x18014A524 (BasepGetConsoleHost.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18014A574 (BuildAppExecutionAliasCommandLine.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x18014A6FC (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x18014AE3C (LoadAppExecutionAliasInfoForExecutable.c)
 *     StringCbCopyExW @ 0x18014B31C (StringCbCopyExW.c)
 *     ValidateAppExecutionAliasRedirectPackageIdentity @ 0x18014B3CC (ValidateAppExecutionAliasRedirectPackageIdentity.c)
 *     ValidateAppXAliasFallback @ 0x18014B4D4 (ValidateAppXAliasFallback.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18014B6F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     BasepCsrCaptureSxsMessage2 @ 0x18014E64C (BasepCsrCaptureSxsMessage2.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        const WCHAR *a9,
        __int64 a10,
        _QWORD *a11)
{
  int v12; // edi
  __int64 v13; // r12
  __int64 v14; // r15
  NTSTATUS v15; // ecx
  PVOID ProcessHeap; // r14
  __int64 v17; // rdx
  __int16 v18; // cx
  char v19; // al
  NTSTATUS v20; // eax
  HANDLE ThreadDebugObject; // rsi
  int v22; // ecx
  int v23; // eax
  NTSTATUS v24; // ecx
  _DWORD *v25; // rsi
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  DWORD FullPathNameW; // eax
  int v30; // r15d
  void *v31; // rcx
  __int64 v32; // rax
  char v33; // r12
  char v34; // r13
  DWORD LastError; // r14d
  const WCHAR *v36; // rax
  STRSAFE_LPCWSTR v37; // rsi
  char v38; // r15
  int ExePath; // eax
  ULONG v40; // eax
  NTSTATUS v41; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v43; // rax
  ULONG v44; // ecx
  NTSTATUS v45; // ecx
  __int64 v46; // r14
  SIZE_T v47; // r14
  PVOID v48; // r13
  PVOID Heap; // rax
  wchar_t *v50; // rsi
  const wchar_t *v51; // r8
  NTSTATUS v52; // esi
  RTL_PATH_TYPE v53; // eax
  struct _PEB *v54; // rax
  PWSTR v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  HANDLE v58; // r12
  __int64 v59; // rdx
  WCHAR *v60; // rax
  DWORD v61; // eax
  __int64 v62; // rsi
  unsigned int v63; // eax
  _WORD *v64; // rax
  const WCHAR *v65; // r8
  const WCHAR *v66; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  __int64 Length; // r15
  const WCHAR *v69; // rsi
  int v70; // eax
  HANDLE v71; // rax
  void *v72; // rcx
  HANDLE v73; // rcx
  HANDLE CurrentThread; // rax
  BOOL v75; // eax
  HANDLE FileHandle; // rsi
  ULONG v77; // ecx
  _WORD *v78; // r14
  int v79; // eax
  void *v80; // rax
  const wchar_t *v81; // rcx
  WCHAR *v82; // r14
  WCHAR *v83; // rax
  WCHAR *v84; // rsi
  DWORD EnvironmentVariableW; // eax
  char v86; // r14
  unsigned int ProcessInternalW; // eax
  unsigned int v88; // eax
  int v89; // eax
  int PackagedAppInfoForFile; // eax
  __int64 v91; // rax
  __int64 v92; // rcx
  SIZE_T v93; // r14
  wchar_t *v94; // rax
  wchar_t *v95; // rsi
  const wchar_t *v96; // r8
  __int64 v97; // rcx
  wchar_t *v98; // rax
  __int64 v99; // rax
  SIZE_T v100; // r14
  wchar_t *v101; // rax
  int v102; // r14d
  int v103; // eax
  void *v104; // rax
  const wchar_t *v105; // rcx
  int v106; // eax
  unsigned int updated; // eax
  __int16 v108; // ax
  __int64 v109; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v111; // rax
  unsigned int v112; // eax
  __int64 ConsoleHost; // rcx
  int v114; // esi
  LONG PackageActivationTokenForSxS; // eax
  int v116; // edx
  _QWORD *v117; // rsi
  __int64 v118; // r8
  ULONG LastErrorValue; // r12d
  _QWORD *v120; // r14
  const WCHAR *v121; // rax
  const WCHAR *v122; // rsi
  struct _EVENT_DATA_DESCRIPTOR *v123; // rax
  const int *v124; // rdx
  const WCHAR *v125; // rax
  PVOID v126; // r14
  __int64 v127; // r14
  struct _EVENT_DATA_DESCRIPTOR *v128; // rax
  const int *v129; // rdx
  __int64 v131; // [rsp+0h] [rbp-1948h] BYREF
  LPWSTR v132; // [rsp+20h] [rbp-1928h]
  LPWSTR *lpFilePart; // [rsp+28h] [rbp-1920h]
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-1918h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-1910h]
  unsigned int v136; // [rsp+C0h] [rbp-1888h]
  unsigned int v137; // [rsp+C4h] [rbp-1884h] BYREF
  NTSTATUS v138; // [rsp+C8h] [rbp-1880h]
  PVOID HeapHandle; // [rsp+D0h] [rbp-1878h]
  int v140; // [rsp+D8h] [rbp-1870h] BYREF
  char v141; // [rsp+E0h] [rbp-1868h]
  char v142; // [rsp+E1h] [rbp-1867h]
  char v143; // [rsp+E2h] [rbp-1866h]
  ULONG ProcessFlags; // [rsp+E4h] [rbp-1864h] BYREF
  char v145; // [rsp+E8h] [rbp-1860h]
  HANDLE Process; // [rsp+F0h] [rbp-1858h] BYREF
  _QWORD *v147; // [rsp+F8h] [rbp-1850h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+100h] [rbp-1848h] BYREF
  bool v149; // [rsp+108h] [rbp-1840h] BYREF
  bool v150; // [rsp+109h] [rbp-183Fh] BYREF
  bool v151; // [rsp+10Ah] [rbp-183Eh] BYREF
  char v152; // [rsp+10Bh] [rbp-183Dh] BYREF
  char v153; // [rsp+10Ch] [rbp-183Ch] BYREF
  bool v154; // [rsp+10Dh] [rbp-183Bh] BYREF
  bool v155; // [rsp+10Eh] [rbp-183Ah] BYREF
  bool v156; // [rsp+10Fh] [rbp-1839h] BYREF
  bool v157; // [rsp+110h] [rbp-1838h] BYREF
  bool v158; // [rsp+111h] [rbp-1837h] BYREF
  bool v159; // [rsp+112h] [rbp-1836h] BYREF
  bool v160; // [rsp+113h] [rbp-1835h] BYREF
  char v161; // [rsp+114h] [rbp-1834h] BYREF
  char v162; // [rsp+115h] [rbp-1833h]
  bool v163; // [rsp+116h] [rbp-1832h] BYREF
  bool v164; // [rsp+117h] [rbp-1831h] BYREF
  bool v165; // [rsp+118h] [rbp-1830h] BYREF
  bool v166; // [rsp+119h] [rbp-182Fh] BYREF
  bool v167; // [rsp+11Ah] [rbp-182Eh] BYREF
  bool v168; // [rsp+11Bh] [rbp-182Dh] BYREF
  bool v169; // [rsp+11Ch] [rbp-182Ch] BYREF
  char v170; // [rsp+11Dh] [rbp-182Bh] BYREF
  char v171; // [rsp+11Eh] [rbp-182Ah] BYREF
  bool v172; // [rsp+11Fh] [rbp-1829h] BYREF
  bool v173; // [rsp+120h] [rbp-1828h] BYREF
  bool v174; // [rsp+121h] [rbp-1827h] BYREF
  bool v175; // [rsp+122h] [rbp-1826h] BYREF
  char v176; // [rsp+123h] [rbp-1825h] BYREF
  bool v177; // [rsp+124h] [rbp-1824h] BYREF
  bool v178; // [rsp+125h] [rbp-1823h] BYREF
  char v179; // [rsp+126h] [rbp-1822h]
  char v180; // [rsp+127h] [rbp-1821h] BYREF
  char v181; // [rsp+128h] [rbp-1820h] BYREF
  char v182; // [rsp+129h] [rbp-181Fh] BYREF
  bool v183; // [rsp+12Ah] [rbp-181Eh] BYREF
  bool v184; // [rsp+12Bh] [rbp-181Dh] BYREF
  bool v185; // [rsp+12Ch] [rbp-181Ch] BYREF
  bool v186; // [rsp+12Dh] [rbp-181Bh] BYREF
  bool v187; // [rsp+12Eh] [rbp-181Ah] BYREF
  unsigned int v188; // [rsp+130h] [rbp-1818h] BYREF
  int v189; // [rsp+134h] [rbp-1814h]
  PCWSTR DosPathName; // [rsp+138h] [rbp-1810h] BYREF
  NTSTATUS ExitStatus; // [rsp+140h] [rbp-1808h]
  unsigned int v192; // [rsp+144h] [rbp-1804h] BYREF
  __int64 v193; // [rsp+148h] [rbp-1800h] BYREF
  __int64 v194; // [rsp+150h] [rbp-17F8h] BYREF
  char v195; // [rsp+158h] [rbp-17F0h]
  wchar_t v196; // [rsp+15Ch] [rbp-17ECh]
  char v197; // [rsp+160h] [rbp-17E8h] BYREF
  _BYTE v198[15]; // [rsp+161h] [rbp-17E7h] BYREF
  HANDLE ThreadHandle; // [rsp+170h] [rbp-17D8h] BYREF
  __int16 v200[2]; // [rsp+178h] [rbp-17D0h] BYREF
  char ProcessInformation; // [rsp+17Ch] [rbp-17CCh] BYREF
  char v202; // [rsp+17Dh] [rbp-17CBh]
  char v203; // [rsp+17Eh] [rbp-17CAh]
  char v204; // [rsp+17Fh] [rbp-17C9h]
  char v205; // [rsp+180h] [rbp-17C8h]
  int v206; // [rsp+184h] [rbp-17C4h] BYREF
  USHORT NativeMachine; // [rsp+188h] [rbp-17C0h] BYREF
  HANDLE v208; // [rsp+190h] [rbp-17B8h]
  LPCWSTR lpFileName; // [rsp+198h] [rbp-17B0h]
  SIZE_T NumberOfBytesToWrite; // [rsp+1A0h] [rbp-17A8h] BYREF
  unsigned int v211; // [rsp+1A8h] [rbp-17A0h] BYREF
  HANDLE Handle; // [rsp+1B0h] [rbp-1798h]
  STRSAFE_LPCWSTR v213; // [rsp+1B8h] [rbp-1790h]
  int v214; // [rsp+1C0h] [rbp-1788h] BYREF
  ULONGLONG PebAddressNative; // [rsp+1C8h] [rbp-1780h]
  PWSTR v216; // [rsp+1D0h] [rbp-1778h] BYREF
  unsigned int v217; // [rsp+1D8h] [rbp-1770h] BYREF
  int v218; // [rsp+1DCh] [rbp-176Ch]
  int v219; // [rsp+1E0h] [rbp-1768h] BYREF
  int v220; // [rsp+1E4h] [rbp-1764h] BYREF
  int v221; // [rsp+1E8h] [rbp-1760h] BYREF
  int v222; // [rsp+1ECh] [rbp-175Ch]
  int v223; // [rsp+1F0h] [rbp-1758h]
  _DWORD v224[3]; // [rsp+1F4h] [rbp-1754h] BYREF
  LPWSTR lpBuffer; // [rsp+200h] [rbp-1748h]
  HANDLE v226; // [rsp+208h] [rbp-1740h] BYREF
  __int64 v227; // [rsp+210h] [rbp-1738h] BYREF
  HANDLE v228; // [rsp+218h] [rbp-1730h] BYREF
  _DWORD *v229; // [rsp+220h] [rbp-1728h]
  _UNICODE_STRING v230; // [rsp+228h] [rbp-1720h] BYREF
  PVOID P; // [rsp+238h] [rbp-1710h]
  PVOID Buffer; // [rsp+240h] [rbp-1708h]
  HANDLE token; // [rsp+248h] [rbp-1700h] BYREF
  __int64 v234; // [rsp+250h] [rbp-16F8h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+258h] [rbp-16F0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+260h] [rbp-16E8h] BYREF
  ULONG v237; // [rsp+270h] [rbp-16D8h] BYREF
  int v238; // [rsp+274h] [rbp-16D4h] BYREF
  ULONG v239; // [rsp+278h] [rbp-16D0h] BYREF
  int v240; // [rsp+27Ch] [rbp-16CCh] BYREF
  ULONG v241; // [rsp+280h] [rbp-16C8h] BYREF
  int v242; // [rsp+284h] [rbp-16C4h] BYREF
  ULONG v243; // [rsp+288h] [rbp-16C0h] BYREF
  USHORT ProcessMachine; // [rsp+28Ch] [rbp-16BCh] BYREF
  int v245; // [rsp+290h] [rbp-16B8h] BYREF
  int v246; // [rsp+294h] [rbp-16B4h]
  ULONG ReturnedLength; // [rsp+298h] [rbp-16B0h] BYREF
  unsigned int v248; // [rsp+29Ch] [rbp-16ACh]
  int v249; // [rsp+2A0h] [rbp-16A8h]
  HANDLE TokenHandle; // [rsp+2A8h] [rbp-16A0h] BYREF
  PVOID v251; // [rsp+2B0h] [rbp-1698h]
  __int64 v252; // [rsp+2B8h] [rbp-1690h] BYREF
  ULONG CurrentParameterFlags; // [rsp+2C0h] [rbp-1688h] BYREF
  int v254; // [rsp+2C4h] [rbp-1684h] BYREF
  int v255; // [rsp+2C8h] [rbp-1680h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+2D0h] [rbp-1678h] BYREF
  PWSTR Path; // [rsp+2E0h] [rbp-1668h] BYREF
  HANDLE ProcessHandle; // [rsp+2E8h] [rbp-1660h] BYREF
  HANDLE SectionHandle; // [rsp+2F0h] [rbp-1658h]
  HANDLE v260; // [rsp+2F8h] [rbp-1650h]
  int v261; // [rsp+300h] [rbp-1648h] BYREF
  int v262; // [rsp+304h] [rbp-1644h] BYREF
  ULONG ManifestSize; // [rsp+308h] [rbp-1640h]
  int v264; // [rsp+30Ch] [rbp-163Ch]
  int v265; // [rsp+310h] [rbp-1638h] BYREF
  int v266; // [rsp+314h] [rbp-1634h] BYREF
  int v267; // [rsp+318h] [rbp-1630h]
  int v268; // [rsp+31Ch] [rbp-162Ch] BYREF
  PVOID v269; // [rsp+320h] [rbp-1628h]
  PVOID v270; // [rsp+328h] [rbp-1620h]
  __int64 v271; // [rsp+330h] [rbp-1618h]
  PVOID v272; // [rsp+338h] [rbp-1610h]
  HANDLE DebugObject; // [rsp+340h] [rbp-1608h]
  struct _PEB *v274; // [rsp+348h] [rbp-1600h]
  __int64 v275; // [rsp+350h] [rbp-15F8h]
  __int64 v276; // [rsp+358h] [rbp-15F0h] BYREF
  PVOID BaseAddress; // [rsp+360h] [rbp-15E8h] BYREF
  __int64 v278; // [rsp+368h] [rbp-15E0h] BYREF
  _QWORD *v279; // [rsp+370h] [rbp-15D8h]
  __int64 v280; // [rsp+378h] [rbp-15D0h]
  STRSAFE_LPCWSTR v281; // [rsp+380h] [rbp-15C8h]
  PVOID Environment; // [rsp+388h] [rbp-15C0h] BYREF
  PVOID v283; // [rsp+390h] [rbp-15B8h]
  __int64 v284; // [rsp+398h] [rbp-15B0h]
  __int64 v285; // [rsp+3A0h] [rbp-15A8h]
  int v286; // [rsp+3A8h] [rbp-15A0h] BYREF
  ULONG Response; // [rsp+3ACh] [rbp-159Ch] BYREF
  int v288; // [rsp+3B0h] [rbp-1598h] BYREF
  RTL_PATH_TYPE v289; // [rsp+3B4h] [rbp-1594h] BYREF
  DWORD v290; // [rsp+3B8h] [rbp-1590h]
  int v291; // [rsp+3BCh] [rbp-158Ch]
  int v292; // [rsp+3C0h] [rbp-1588h] BYREF
  int TokenInformation; // [rsp+3C8h] [rbp-1580h] BYREF
  UINT32 packageFullNameLength; // [rsp+3CCh] [rbp-157Ch] BYREF
  __int64 v295; // [rsp+3D0h] [rbp-1578h] BYREF
  int v296; // [rsp+3D8h] [rbp-1570h] BYREF
  ULONG ReturnLength; // [rsp+3DCh] [rbp-156Ch] BYREF
  _QWORD v298[2]; // [rsp+3E0h] [rbp-1568h] BYREF
  unsigned int v299; // [rsp+3F0h] [rbp-1558h]
  BOOL Result; // [rsp+3F4h] [rbp-1554h] BYREF
  __int64 v301; // [rsp+3F8h] [rbp-1550h] BYREF
  _UNICODE_STRING v302; // [rsp+400h] [rbp-1548h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+410h] [rbp-1538h] BYREF
  ULONGLONG ManifestAddress; // [rsp+470h] [rbp-14D8h]
  __int64 v305; // [rsp+478h] [rbp-14D0h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+480h] [rbp-14C8h] BYREF
  char v307[8]; // [rsp+490h] [rbp-14B8h] BYREF
  __int64 v308; // [rsp+498h] [rbp-14B0h]
  char v309[8]; // [rsp+4A0h] [rbp-14A8h] BYREF
  __int64 v310; // [rsp+4A8h] [rbp-14A0h]
  __m128i v311; // [rsp+4B0h] [rbp-1498h] BYREF
  __int64 v312; // [rsp+4C0h] [rbp-1488h]
  __int64 v313; // [rsp+4C8h] [rbp-1480h]
  __int64 v314; // [rsp+4D0h] [rbp-1478h]
  __int64 v315; // [rsp+4D8h] [rbp-1470h]
  __int64 v316; // [rsp+4E0h] [rbp-1468h]
  __int64 v317; // [rsp+4E8h] [rbp-1460h]
  __int64 v318; // [rsp+4F0h] [rbp-1458h]
  __int64 v319; // [rsp+4F8h] [rbp-1450h]
  __int64 v320; // [rsp+500h] [rbp-1448h] BYREF
  __int64 v321; // [rsp+508h] [rbp-1440h] BYREF
  LPWSTR FilePart; // [rsp+510h] [rbp-1438h] BYREF
  __int64 v323; // [rsp+518h] [rbp-1430h]
  const WCHAR *v324; // [rsp+520h] [rbp-1428h]
  const wchar_t *v325; // [rsp+528h] [rbp-1420h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+530h] [rbp-1418h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+538h] [rbp-1410h] BYREF
  ULONG_PTR RegionSize; // [rsp+540h] [rbp-1408h] BYREF
  int v329; // [rsp+548h] [rbp-1400h] BYREF
  const WCHAR *v330; // [rsp+550h] [rbp-13F8h]
  __int128 Buf1; // [rsp+560h] [rbp-13E8h] BYREF
  __int128 v332; // [rsp+570h] [rbp-13D8h]
  __int128 v333; // [rsp+580h] [rbp-13C8h]
  __int128 v334; // [rsp+590h] [rbp-13B8h]
  __int128 v335; // [rsp+5A0h] [rbp-13A8h]
  __int128 v336; // [rsp+5B0h] [rbp-1398h]
  __int64 v337; // [rsp+5C0h] [rbp-1388h]
  __int64 v338[2]; // [rsp+5D0h] [rbp-1378h] BYREF
  __int128 v339; // [rsp+5E0h] [rbp-1368h]
  __int64 v340; // [rsp+5F0h] [rbp-1358h]
  __int64 v341[2]; // [rsp+5F8h] [rbp-1350h] BYREF
  _BYTE v342[32]; // [rsp+610h] [rbp-1338h] BYREF
  int v343; // [rsp+630h] [rbp-1318h]
  unsigned __int16 v344; // [rsp+634h] [rbp-1314h]
  unsigned __int16 v345; // [rsp+636h] [rbp-1312h]
  unsigned __int16 v346; // [rsp+63Eh] [rbp-130Ah]
  unsigned __int16 v347; // [rsp+640h] [rbp-1308h]
  __int64 v348[2]; // [rsp+650h] [rbp-12F8h] BYREF
  unsigned __int64 Parameters; // [rsp+660h] [rbp-12E8h] BYREF
  __int64 *v350; // [rsp+670h] [rbp-12D8h]
  __int64 v351[2]; // [rsp+678h] [rbp-12D0h] BYREF
  __int128 v352; // [rsp+688h] [rbp-12C0h]
  __int128 v353; // [rsp+698h] [rbp-12B0h]
  __int64 v354; // [rsp+6A8h] [rbp-12A0h]
  int Buf2; // [rsp+6B0h] [rbp-1298h] BYREF
  char v356[108]; // [rsp+6B4h] [rbp-1294h] BYREF
  int v357; // [rsp+720h] [rbp-1228h] BYREF
  char v358[108]; // [rsp+724h] [rbp-1224h] BYREF
  _BYTE v359[96]; // [rsp+790h] [rbp-11B8h] BYREF
  char v360[48]; // [rsp+7F0h] [rbp-1158h] BYREF
  char v361[48]; // [rsp+820h] [rbp-1128h] BYREF
  __int64 v362; // [rsp+850h] [rbp-10F8h] BYREF
  unsigned int v363; // [rsp+858h] [rbp-10F0h]
  int v364; // [rsp+85Ch] [rbp-10ECh]
  __int16 v365; // [rsp+860h] [rbp-10E8h]
  char v366; // [rsp+862h] [rbp-10E6h]
  char v367; // [rsp+863h] [rbp-10E5h]
  unsigned __int8 v368; // [rsp+864h] [rbp-10E4h]
  char v369; // [rsp+865h] [rbp-10E3h]
  __int64 v370; // [rsp+868h] [rbp-10E0h]
  __int64 v371[2]; // [rsp+870h] [rbp-10D8h] BYREF
  __int64 v372; // [rsp+880h] [rbp-10C8h]
  __int64 v373[2]; // [rsp+888h] [rbp-10C0h] BYREF
  __int64 v374; // [rsp+898h] [rbp-10B0h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+8A0h] [rbp-10A8h] BYREF
  __int64 v376; // [rsp+8C8h] [rbp-1080h]
  __int64 v377; // [rsp+8D0h] [rbp-1078h]
  __m128i *v378; // [rsp+8D8h] [rbp-1070h]
  __int64 v379; // [rsp+8E0h] [rbp-1068h]
  __int64 v380; // [rsp+8E8h] [rbp-1060h]
  __int64 v381; // [rsp+8F0h] [rbp-1058h]
  _BYTE *v382; // [rsp+8F8h] [rbp-1050h]
  __int64 v383; // [rsp+900h] [rbp-1048h]
  __int64 v384; // [rsp+908h] [rbp-1040h]
  __int64 v385; // [rsp+910h] [rbp-1038h]
  HANDLE v386; // [rsp+918h] [rbp-1030h]
  __int64 v387; // [rsp+920h] [rbp-1028h]
  _BYTE ApiMessage[52]; // [rsp+C90h] [rbp-CB8h] BYREF
  NTSTATUS v389; // [rsp+CC4h] [rbp-C84h]
  unsigned __int64 v390; // [rsp+CD0h] [rbp-C78h]
  unsigned __int64 v391; // [rsp+CD8h] [rbp-C70h]
  __m128i v392; // [rsp+CE0h] [rbp-C68h]
  unsigned int v393; // [rsp+CF0h] [rbp-C58h]
  unsigned int v394; // [rsp+CF4h] [rbp-C54h]
  unsigned int v395; // [rsp+CF8h] [rbp-C50h]
  __int64 v396; // [rsp+D00h] [rbp-C48h]
  _BYTE v397[4]; // [rsp+D08h] [rbp-C40h] BYREF
  ULONG v398; // [rsp+D0Ch] [rbp-C3Ch]
  _BYTE v399[12]; // [rsp+DA0h] [rbp-BA8h] BYREF
  _WORD v400[2]; // [rsp+DACh] [rbp-B9Ch] BYREF
  char v401[16]; // [rsp+DB0h] [rbp-B98h] BYREF
  __int64 v402; // [rsp+DC0h] [rbp-B88h] BYREF
  __int16 v403[132]; // [rsp+DC8h] [rbp-B80h] BYREF
  ULONGLONG v404; // [rsp+ED0h] [rbp-A78h]
  __int64 PebAddressWow64; // [rsp+ED8h] [rbp-A70h]
  __int16 v406; // [rsp+EE0h] [rbp-A68h]
  char v407[8]; // [rsp+1050h] [rbp-8F8h] BYREF
  __int64 v408; // [rsp+1058h] [rbp-8F0h]
  __int64 v409; // [rsp+1060h] [rbp-8E8h]
  __int64 *v410; // [rsp+1068h] [rbp-8E0h]
  __int64 v411; // [rsp+1070h] [rbp-8D8h]
  __int64 v412; // [rsp+1078h] [rbp-8D0h]
  __int64 v413; // [rsp+1080h] [rbp-8C8h]
  __int64 *v414; // [rsp+1088h] [rbp-8C0h]
  __int64 v415; // [rsp+1090h] [rbp-8B8h]
  struct _EVENT_DATA_DESCRIPTOR v416; // [rsp+1440h] [rbp-508h] BYREF
  char *v417; // [rsp+1460h] [rbp-4E8h]
  __int64 v418; // [rsp+1468h] [rbp-4E0h]
  ULONG *v419; // [rsp+1470h] [rbp-4D8h]
  __int64 v420; // [rsp+1478h] [rbp-4D0h]
  char *v421; // [rsp+1480h] [rbp-4C8h]
  __int64 v422; // [rsp+1488h] [rbp-4C0h]
  char v423[16]; // [rsp+1490h] [rbp-4B8h] BYREF
  char v424[16]; // [rsp+14A0h] [rbp-4A8h] BYREF
  bool *v425; // [rsp+14B0h] [rbp-498h]
  __int64 v426; // [rsp+14B8h] [rbp-490h]
  bool *v427; // [rsp+14C0h] [rbp-488h]
  __int64 v428; // [rsp+14C8h] [rbp-480h]
  bool *v429; // [rsp+14D0h] [rbp-478h]
  __int64 v430; // [rsp+14D8h] [rbp-470h]
  bool *v431; // [rsp+14E0h] [rbp-468h]
  __int64 v432; // [rsp+14E8h] [rbp-460h]
  int *v433; // [rsp+14F0h] [rbp-458h]
  __int64 v434; // [rsp+14F8h] [rbp-450h]
  bool *v435; // [rsp+1500h] [rbp-448h]
  __int64 v436; // [rsp+1508h] [rbp-440h]
  bool *v437; // [rsp+1510h] [rbp-438h]
  __int64 v438; // [rsp+1518h] [rbp-430h]
  bool *v439; // [rsp+1520h] [rbp-428h]
  __int64 v440; // [rsp+1528h] [rbp-420h]
  char v441; // [rsp+1530h] [rbp-418h] BYREF
  char *v442; // [rsp+1550h] [rbp-3F8h]
  __int64 v443; // [rsp+1558h] [rbp-3F0h]
  ULONG *v444; // [rsp+1560h] [rbp-3E8h]
  __int64 v445; // [rsp+1568h] [rbp-3E0h]
  char *v446; // [rsp+1570h] [rbp-3D8h]
  __int64 v447; // [rsp+1578h] [rbp-3D0h]
  char v448[16]; // [rsp+1580h] [rbp-3C8h] BYREF
  char v449[16]; // [rsp+1590h] [rbp-3B8h] BYREF
  bool *v450; // [rsp+15A0h] [rbp-3A8h]
  __int64 v451; // [rsp+15A8h] [rbp-3A0h]
  bool *v452; // [rsp+15B0h] [rbp-398h]
  __int64 v453; // [rsp+15B8h] [rbp-390h]
  bool *v454; // [rsp+15C0h] [rbp-388h]
  __int64 v455; // [rsp+15C8h] [rbp-380h]
  bool *v456; // [rsp+15D0h] [rbp-378h]
  __int64 v457; // [rsp+15D8h] [rbp-370h]
  int *v458; // [rsp+15E0h] [rbp-368h]
  __int64 v459; // [rsp+15E8h] [rbp-360h]
  bool *v460; // [rsp+15F0h] [rbp-358h]
  __int64 v461; // [rsp+15F8h] [rbp-350h]
  bool *v462; // [rsp+1600h] [rbp-348h]
  __int64 v463; // [rsp+1608h] [rbp-340h]
  bool *v464; // [rsp+1610h] [rbp-338h]
  __int64 v465; // [rsp+1618h] [rbp-330h]
  struct _EVENT_DATA_DESCRIPTOR v466; // [rsp+1620h] [rbp-328h] BYREF
  char *v467; // [rsp+1640h] [rbp-308h]
  __int64 v468; // [rsp+1648h] [rbp-300h]
  ULONG *v469; // [rsp+1650h] [rbp-2F8h]
  __int64 v470; // [rsp+1658h] [rbp-2F0h]
  char *v471; // [rsp+1660h] [rbp-2E8h]
  __int64 v472; // [rsp+1668h] [rbp-2E0h]
  char v473[16]; // [rsp+1670h] [rbp-2D8h] BYREF
  char v474[16]; // [rsp+1680h] [rbp-2C8h] BYREF
  bool *v475; // [rsp+1690h] [rbp-2B8h]
  __int64 v476; // [rsp+1698h] [rbp-2B0h]
  bool *v477; // [rsp+16A0h] [rbp-2A8h]
  __int64 v478; // [rsp+16A8h] [rbp-2A0h]
  bool *v479; // [rsp+16B0h] [rbp-298h]
  __int64 v480; // [rsp+16B8h] [rbp-290h]
  bool *v481; // [rsp+16C0h] [rbp-288h]
  __int64 v482; // [rsp+16C8h] [rbp-280h]
  int *v483; // [rsp+16D0h] [rbp-278h]
  __int64 v484; // [rsp+16D8h] [rbp-270h]
  bool *v485; // [rsp+16E0h] [rbp-268h]
  __int64 v486; // [rsp+16E8h] [rbp-260h]
  bool *v487; // [rsp+16F0h] [rbp-258h]
  __int64 v488; // [rsp+16F8h] [rbp-250h]
  bool *v489; // [rsp+1700h] [rbp-248h]
  __int64 v490; // [rsp+1708h] [rbp-240h]
  char v491; // [rsp+1710h] [rbp-238h] BYREF
  char *v492; // [rsp+1730h] [rbp-218h]
  __int64 v493; // [rsp+1738h] [rbp-210h]
  ULONG *v494; // [rsp+1740h] [rbp-208h]
  __int64 v495; // [rsp+1748h] [rbp-200h]
  char *v496; // [rsp+1750h] [rbp-1F8h]
  __int64 v497; // [rsp+1758h] [rbp-1F0h]
  char v498[16]; // [rsp+1760h] [rbp-1E8h] BYREF
  char v499[16]; // [rsp+1770h] [rbp-1D8h] BYREF
  bool *v500; // [rsp+1780h] [rbp-1C8h]
  __int64 v501; // [rsp+1788h] [rbp-1C0h]
  bool *v502; // [rsp+1790h] [rbp-1B8h]
  __int64 v503; // [rsp+1798h] [rbp-1B0h]
  bool *v504; // [rsp+17A0h] [rbp-1A8h]
  __int64 v505; // [rsp+17A8h] [rbp-1A0h]
  bool *v506; // [rsp+17B0h] [rbp-198h]
  __int64 v507; // [rsp+17B8h] [rbp-190h]
  int *v508; // [rsp+17C0h] [rbp-188h]
  __int64 v509; // [rsp+17C8h] [rbp-180h]
  bool *v510; // [rsp+17D0h] [rbp-178h]
  __int64 v511; // [rsp+17D8h] [rbp-170h]
  bool *v512; // [rsp+17E0h] [rbp-168h]
  __int64 v513; // [rsp+17E8h] [rbp-160h]
  bool *v514; // [rsp+17F0h] [rbp-158h]
  __int64 v515; // [rsp+17F8h] [rbp-150h]
  WCHAR packageFullName[64]; // [rsp+1800h] [rbp-148h] BYREF

  v350 = &v131;
  v280 = a4;
  v12 = a7;
  v208 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v284 = a4;
  v312 = a4;
  v318 = a4;
  v316 = a4;
  v314 = a4;
  v275 = a5;
  v285 = a5;
  v313 = a5;
  v319 = a5;
  v317 = a5;
  v315 = a5;
  v140 = a7;
  *(_QWORD *)&v198[7] = a8;
  lpFileName = a9;
  v13 = a10;
  v295 = a10;
  v14 = (__int64)a11;
  v279 = a11;
  v136 = 0;
  v213 = 0LL;
  v196 = 0;
  v211 = 0;
  v188 = 0;
  v192 = 0;
  Environment = 0LL;
  v270 = 0LL;
  Path = 0LL;
  UnicodeString = 0LL;
  v329 = 1310738;
  v330 = L"ntdll.dll";
  v229 = 0LL;
  ProcessMachine = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v15 = -1073741776;
LABEL_728:
    BaseSetLastNTError(v15);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v15 = -1073741811;
    goto LABEL_728;
  }
  v228 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v286 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v272 = 0LL;
  v302.Buffer = 0LL;
  v176 = 0;
  v162 = 0;
  v141 = 0;
  v145 = 0;
  ProcessHandle = 0LL;
  v251 = 0LL;
  NumberOfBytesToWrite = 0LL;
  v252 = 0LL;
  v220 = 0;
  v234 = 0LL;
  v214 = 0;
  v262 = 0;
  v305 = 0LL;
  v261 = 0;
  v278 = 0LL;
  v254 = 0;
  ExitStatus = 0;
  ProcessFlags = 0;
  v221 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v310 = 0LL;
  v308 = 0LL;
  *(_OWORD *)v341 = 0LL;
  *(_OWORD *)v371 = 0LL;
  v372 = 0LL;
  *(_OWORD *)v373 = 0LL;
  v374 = 0LL;
  v276 = 0LL;
  LODWORD(v301) = 0;
  v266 = 0;
  v223 = 0;
  memset(v224, 0, sizeof(v224));
  v179 = 0;
  v320 = 0LL;
  memset_0(v359, 0, 0x58uLL);
  *(_OWORD *)v338 = 0LL;
  v339 = 0LL;
  v340 = 0LL;
  v274 = NtCurrentPeb();
  ProcessHeap = v274->ProcessHeap;
  HeapHandle = ProcessHeap;
  v298[1] = ProcessHeap;
  v195 = 0;
  v230 = 0LL;
  memset_0(packageFullName, 0, 0x100uLL);
  v216 = 0LL;
  v226 = 0LL;
  token = 0LL;
  v227 = 0LL;
  v194 = 0LL;
  v271 = 0LL;
  v198[0] = 0;
  v206 = 0;
  v147 = 0LL;
  v193 = 0LL;
  v222 = 0;
  TokenHandle = 0LL;
  v143 = 0;
  v142 = 0;
  v283 = 0LL;
  v269 = 0LL;
  v264 = 0;
  v267 = 0;
  *(_OWORD *)v351 = 0LL;
  v352 = 0LL;
  v353 = 0LL;
  v354 = 0LL;
  *(_OWORD *)v348 = 0LL;
  v321 = 0LL;
  if ( (v12 & 0x18) == 0x18 )
    goto LABEL_726;
  v17 = 2048LL;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v12 & 0x1000) == 0 )
    {
      v18 = v12;
      goto LABEL_13;
    }
LABEL_726:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v18 = v12;
  if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v18 = v12 | 0x800;
    v140 = v12 | 0x800;
  }
LABEL_13:
  if ( (v18 & 0x40) != 0 )
  {
    v19 = 1;
  }
  else if ( (v18 & 0x4000) != 0 )
  {
    v19 = 5;
  }
  else if ( (v18 & 0x20) != 0 )
  {
    v19 = 2;
  }
  else if ( v18 < 0 )
  {
    v19 = 6;
  }
  else if ( (v18 & 0x80u) == 0 )
  {
    if ( (v18 & 0x100) != 0 )
    {
      LOBYTE(v17) = a1 != 0LL;
      v19 = (BasepIsRealtimeAllowed(0LL, v17) != 0) + 3;
    }
    else
    {
      v19 = 0;
    }
  }
  else
  {
    v19 = 3;
  }
  v197 = v19;
  v140 &= 0xFFFF3E1F;
  if ( (v140 & 0x40000) != 0 )
    ProcessFlags |= 0x40u;
  if ( (v140 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v140 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v140 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v140 & 3) != 0 )
  {
    v20 = DbgUiConnectToDbg();
    if ( v20 < 0 )
    {
      v15 = v20;
      goto LABEL_728;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    if ( (v140 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v376 = 65539LL;
  v377 = 16LL;
  v379 = 0LL;
  v378 = &v311;
  v380 = 6LL;
  v381 = 64LL;
  v383 = 0LL;
  v382 = v342;
  v137 = 3;
  v22 = 3;
  if ( ThreadDebugObject )
  {
    v384 = 393217LL;
    v385 = 8LL;
    v387 = 0LL;
    v386 = ThreadDebugObject;
    v137 = 4;
    v22 = 4;
  }
  if ( v197 )
  {
    AttributeList.Attributes[v22].Attribute = 131080LL;
    AttributeList.Attributes[v137].Size = 1LL;
    AttributeList.Attributes[v137].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)&v197;
    v22 = v137;
  }
  if ( (v140 & 0x4000000) != 0 )
  {
    v296 = 1;
    AttributeList.Attributes[v22].Attribute = 131081LL;
    AttributeList.Attributes[v137].Size = 4LL;
    AttributeList.Attributes[v137].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)&v296;
    v22 = v137;
  }
  if ( (v140 & 0x400000) != 0 )
  {
    AttributeList.Attributes[v22].Attribute = 131090LL;
    AttributeList.Attributes[v137].Size = 8LL;
    AttributeList.Attributes[v137].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)&v320;
  }
  *(_OWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 16) = 0LL;
  if ( *(_QWORD *)&v198[7] && (v140 & 0x400) == 0 )
  {
    v23 = RtlCreateEnvironmentEx(*(PVOID *)&v198[7], &Environment, 1u);
    v138 = v23;
    if ( v23 < 0 )
    {
      BaseSetLastNTError(v23);
      local_unwind_1(v350, &loc_180059A20);
    }
    *(_QWORD *)&v198[7] = Environment;
    v140 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v13;
  v332 = *(_OWORD *)(v13 + 16);
  v333 = *(_OWORD *)(v13 + 32);
  v334 = *(_OWORD *)(v13 + 48);
  v335 = *(_OWORD *)(v13 + 64);
  v336 = *(_OWORD *)(v13 + 80);
  v337 = *(_QWORD *)(v13 + 96);
  if ( (v140 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_55:
      v24 = -1073741811;
LABEL_56:
      BaseSetLastNTError(v24);
LABEL_57:
      v136 = 0;
      goto LABEL_634;
    }
    v25 = *(_DWORD **)(v13 + 104);
    v229 = v25;
    if ( v25 )
    {
      v26 = BasepConvertWin32AttributeList(
              (int)v25,
              0,
              (int)&v221,
              (int)&v230,
              (__int64)&v227,
              (__int64)v198,
              (__int64)&ProcessHandle,
              (__int64)v341,
              (__int64)v371,
              (__int64)v373,
              (__int64)&v276,
              (__int64)&v266,
              (__int64)&v301,
              (__int64)&v278,
              (__int64)v338,
              (__int64)v224,
              (__int64)v351,
              (__int64)v348,
              (__int64)&v321,
              (__int64)&ProcessFlags,
              (__int64)&AttributeList,
              (__int64)&v137,
              26);
      v138 = v26;
      if ( v26 < 0 )
      {
LABEL_60:
        v24 = v26;
        goto LABEL_56;
      }
      if ( (*v25 & 0x100) != 0 )
      {
        v195 = 1;
        if ( v227 )
          goto LABEL_55;
      }
      v27 = v223;
      if ( (*v25 & 0x80000) != 0 )
        v27 = 1;
      v223 = v27;
      if ( (v221 & 4) != 0 )
        ProcessFlags |= 0x400u;
    }
  }
  if ( (v140 & 0x800) == 0 )
  {
    v28 = -1LL;
    if ( ProcessHandle )
      v28 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v28, 0LL, &Result) && Result )
      v140 = v140 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v334) & 0x100) != 0 && (WORD6(v334) & 0x600) != 0 )
    HIDWORD(v334) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
LABEL_78:
      v24 = -1073741801;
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
  v26 = BaseFormatObjectAttributes((__int64)v360, v280, 0LL, &ProcessObjectAttributes);
  v138 = v26;
  if ( v26 < 0 )
    goto LABEL_60;
  v26 = BaseFormatObjectAttributes((__int64)v361, v275, 0LL, &ThreadObjectAttributes);
  v138 = v26;
  if ( v26 < 0 )
    goto LABEL_60;
  v299 = v137;
  v324 = DosPathName;
  v325 = pszSrc;
  v260 = v208;
  v323 = *(_QWORD *)&v198[7];
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v137 = v299;
        if ( !a6 || (v189 = 1, v198[0]) )
          v189 = 0;
        v30 = v189;
        v291 = v189;
        PebAddressNative = (ULONGLONG)v260;
        v208 = v260;
        *(_QWORD *)&v198[7] = v323;
        if ( v193 && *(_DWORD *)(v193 + 548) != 1 )
        {
          v31 = *(void **)(v193 + 552);
LABEL_95:
          PebAddressNative = (ULONGLONG)v31;
          v208 = v31;
          goto LABEL_98;
        }
        if ( v147 && *((_DWORD *)v147 + 8) != 1 )
        {
          v31 = (void *)v147[2];
          goto LABEL_95;
        }
        if ( token )
        {
          DosPathName = v324;
          pszSrc = v325;
          PebAddressNative = (ULONGLONG)token;
          v208 = token;
        }
LABEL_98:
        if ( P )
        {
          RtlFreeHeap(ProcessHeap, 0, P);
          P = 0LL;
        }
        if ( v270 )
        {
          RtlFreeHeap(ProcessHeap, 0, v270);
          v270 = 0LL;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v251 )
        {
          RtlFreeHeap(ProcessHeap, 0, v251);
          v251 = 0LL;
        }
        if ( Handle )
        {
          NtClose(Handle);
          Handle = 0LL;
        }
        if ( v226 )
        {
          NtClose(v226);
          v226 = 0LL;
        }
        if ( v216 )
        {
          RtlDestroyEnvironment(v216);
          v216 = 0LL;
        }
        v32 = v194;
        if ( v194 )
        {
          if ( v271 )
          {
            BasepReleaseAppXContext();
            v32 = v194;
          }
          v271 = v32;
          v194 = 0LL;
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
          BasepFreeAppCompatData(*(_QWORD *)&v224[1], v252, v234);
          *(_QWORD *)&v224[1] = 0LL;
          LODWORD(NumberOfBytesToWrite) = 0;
          v252 = 0LL;
          v220 = 0;
          v234 = 0LL;
          v214 = 0;
        }
        if ( !v192 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        {
          BasepReleaseSxsCreateProcessUtilityStruct(v359);
          memset_0(v359, 0, 0x58uLL);
        }
        if ( CaptureBuffer )
        {
          CsrFreeCaptureBuffer(CaptureBuffer);
          CaptureBuffer = 0LL;
        }
        BasepFreeBnoIsolationParameter((__int64)v338);
        v33 = 0;
        v204 = 0;
        v34 = 0;
        v203 = 0;
        v248 = 1;
        if ( !DosPathName )
        {
          P = RtlAllocateHeap(ProcessHeap, 0, 0x208uLL);
          if ( !P )
            goto LABEL_78;
          LastError = 0;
          v290 = 0;
          v36 = pszSrc;
          DosPathName = pszSrc;
          v213 = pszSrc;
          v37 = pszSrc;
          v281 = pszSrc;
          if ( *pszSrc == 34 )
          {
            v38 = 0;
            v205 = 0;
            v37 = pszSrc + 1;
            v281 = pszSrc + 1;
            DosPathName = pszSrc + 1;
            while ( 1 )
            {
              if ( !*v37 )
                goto LABEL_144;
              if ( *v37 == 34 )
                break;
              v281 = ++v37;
              v213 = v37;
            }
            v213 = v37;
            v248 = 0;
            goto LABEL_144;
          }
          v38 = 1;
          v205 = 1;
          while ( 1 )
          {
            DosPathName = v36;
            while ( *v37 )
            {
              if ( *v37 == 32 || *v37 == 9 )
              {
                v213 = v37;
                break;
              }
              v281 = ++v37;
              v213 = v37;
            }
LABEL_144:
            v196 = *v213;
            *v213 = 0;
            if ( Path )
            {
              RtlReleasePath(Path);
              Path = 0LL;
            }
            ExePath = RtlGetExePath(DosPathName, &Path);
            v138 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_163;
            v40 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
            ReturnLength = v40;
            if ( v40 )
            {
              if ( v40 >= 0x104 )
              {
                v41 = -1073741562;
LABEL_150:
                BaseSetLastNTError(v41);
                goto LABEL_151;
              }
              FileAttributesW = GetFileAttributesW((LPCWSTR)P);
              if ( FileAttributesW != -1 )
              {
                if ( (FileAttributesW & 0x10) == 0 )
                {
                  *v213 = v196;
                  DosPathName = (PCWSTR)P;
                  v43 = pszSrc;
                  v30 = v291;
                  goto LABEL_168;
                }
                v41 = -1073741638;
                goto LABEL_150;
              }
            }
LABEL_151:
            if ( !LastError )
            {
              LastError = GetLastError();
              v290 = LastError;
            }
            *v213 = v196;
            if ( !*v37 || !v38 )
            {
              v44 = LastError;
              goto LABEL_161;
            }
            v281 = ++v37;
            v213 = v37;
            v33 = 1;
            v204 = 1;
            v248 = 0;
            v36 = pszSrc;
          }
        }
        v43 = pszSrc;
        if ( !pszSrc || !*pszSrc )
        {
          v34 = 1;
          v203 = 1;
          v43 = DosPathName;
          pszSrc = DosPathName;
        }
LABEL_168:
        if ( v33 || v34 )
        {
          v46 = -1LL;
          do
            ++v46;
          while ( v43[v46] );
          v47 = 2 * v46 + 6;
          v48 = HeapHandle;
          Heap = RtlAllocateHeap(HeapHandle, 0, v47);
          v251 = Heap;
          if ( Heap )
          {
            StringCbCopyW((STRSAFE_LPWSTR)Heap, v47, L"\"");
            if ( v33 )
            {
              v196 = *v213;
              *v213 = 0;
            }
            v50 = (wchar_t *)v251;
            StringCbCatW((STRSAFE_LPWSTR)v251, v47, pszSrc);
            StringCbCatW(v50, v47, L"\"");
            if ( v33 )
            {
              v51 = v213;
              *v213 = v196;
              StringCbCatW(v50, v47, v51);
            }
            pszSrc = (STRSAFE_LPCWSTR)v251;
          }
        }
        else
        {
          v48 = HeapHandle;
        }
        if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
        {
          v44 = 3;
LABEL_161:
          RtlSetLastWin32Error(v44);
          goto LABEL_162;
        }
        ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
        v52 = ExePath;
        v138 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_163;
        v53 = RtlDetermineDosPathNameType_U(DosPathName);
        v289 = v53;
        if ( (unsigned int)(v53 - 1) > 1 && (unsigned int)(v53 - 6) > 1
          || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
        {
          *(_QWORD *)&DynamicString.Length = 0LL;
          DynamicString.Buffer = 0LL;
          ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v289, 0LL);
          v52 = ExePath;
          v138 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_163;
          DestinationString = DynamicString;
          v270 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
          DynamicString.Buffer = 0LL;
        }
        if ( (v224[0] & 3) == 3 )
        {
          v45 = -1073741811;
          goto LABEL_164;
        }
        v54 = v274;
        if ( (v274->BitField & 0x10) != 0 && !v147 && !v193 )
        {
          v245 = 720897;
          if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6, &v245) >= 0
            && (v245 == 720896 && (v224[0] & 6) == 0 || v245 == 720898 && (v224[0] & 5) == 1) )
          {
            if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
            {
              v52 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v206);
              v138 = v52;
              if ( v52 < 0 )
                v206 = 0;
            }
            else
            {
              v52 = -1073741823;
              v138 = -1073741823;
            }
          }
          if ( v52 < 0 )
            goto LABEL_202;
          v268 = 2424832;
          if ( (int)AppModelPolicy_GetPolicy(-6LL, 37LL, &v268) < 0 )
          {
            v52 = -1073741823;
            v138 = -1073741823;
          }
          else if ( v268 == 2424833 )
          {
            v267 = 1;
          }
          if ( v52 < 0 )
            goto LABEL_202;
          v54 = v274;
        }
        if ( !v206 && (v230.Length || (v54->BitField & 0x10) != 0 && !v267) )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            ExePath = BasepAppXExtension(PebAddressNative, &v230, v227, *(_QWORD *)&v198[7], &v194, &v216);
          else
            ExePath = -1073741823;
          v138 = ExePath;
          if ( ExePath < 0 )
          {
            v194 = 0LL;
            v216 = 0LL;
LABEL_163:
            v45 = ExePath;
            goto LABEL_164;
          }
          v55 = *(PWSTR *)&v198[7];
          if ( v216 )
            v55 = v216;
          *(_QWORD *)&v198[7] = v55;
          if ( v194 )
          {
            RtlInitUnicodeString(&v230, *(PCWSTR *)(v194 + 24));
            v56 = v194;
            v57 = v227;
            if ( *(_QWORD *)v194 )
              v57 = *(_QWORD *)v194;
            v227 = v57;
            if ( *(_QWORD *)(v194 + 16) && !v147 && (!v193 || !*(_BYTE *)(v193 + 544)) )
            {
              if ( lpBuffer )
              {
                RtlFreeHeap(v48, 0, lpBuffer);
                lpBuffer = 0LL;
                v56 = v194;
              }
              lpFileName = *(LPCWSTR *)(v56 + 16);
            }
          }
          else
          {
            *(_QWORD *)&v230.Length = 0LL;
            v230.Buffer = 0LL;
          }
        }
        if ( v223 )
        {
          if ( v227 || (NtCurrentPeb()->BitField & 0x20) != 0 )
          {
            v45 = -1073741637;
            goto LABEL_164;
          }
          v58 = v208;
        }
        else
        {
          v58 = (HANDLE)PebAddressNative;
        }
        ExePath = GetEmbeddedImageMitigationPolicy(v351, v371, &v276, &v288);
        v138 = ExePath;
        if ( v288 )
        {
          if ( ExePath < 0 )
            goto LABEL_163;
          v408 = 131088LL;
          v409 = 24LL;
          v411 = 0LL;
          v410 = v371;
          v59 = 1LL;
          v246 = 1;
          if ( HIDWORD(v276) )
          {
            v412 = 131094LL;
            v413 = 8LL;
            v415 = 0LL;
            v414 = &v276;
            v59 = 2LL;
            v246 = 2;
          }
          LODWORD(v132) = 26;
          BasepAddToOrUpdateAttributesList(v407, v59, &AttributeList, &v137, v132);
        }
        MFPlatformLittleEndian();
        if ( (unsigned int)Feature_Servicing_FsctlProcessMitigation__private_IsEnabled() && v266 )
        {
          v372 &= 0xFFFFFFFFFCFFFFFFuLL;
          v372 |= 0x1000000uLL;
          v246 = 1;
          v408 = 131088LL;
          v409 = 24LL;
          v411 = 0LL;
          v410 = v371;
          LODWORD(v132) = 26;
          BasepAddToOrUpdateAttributesList(v407, 1LL, &AttributeList, &v137, v132);
        }
        if ( v227 )
        {
          ExePath = BasepCreateLowBox(v58, v227, &v226);
          v138 = ExePath;
          if ( ExePath < 0
            || ((v298[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent())
              ? (ExePath = 0, v138 = 0)
              : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v227, *(_QWORD *)&v198[7], v298),
                 v138 = ExePath),
                ExePath < 0) )
          {
            v226 = 0LL;
            goto LABEL_163;
          }
          if ( v226 )
            v58 = v226;
          v208 = v58;
          v60 = (WCHAR *)v298[0];
          if ( v298[0] )
          {
            if ( v216 )
            {
              RtlDestroyEnvironment(v216);
              v60 = (WCHAR *)v298[0];
            }
            v216 = v60;
            *(_QWORD *)&v198[7] = v60;
          }
        }
        if ( v223 )
        {
          ExePath = BasepProcessBnoIsolationParameter(v58, v338);
          v138 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_163;
        }
        if ( lpFileName )
        {
          v61 = GetFileAttributesW(lpFileName);
          if ( v61 == -1 || (v61 & 0x10) == 0 )
          {
            v44 = 267;
            goto LABEL_161;
          }
        }
        if ( v58 )
        {
          AttributeList.Attributes[v137].Attribute = 393218LL;
          AttributeList.Attributes[v137].Size = 8LL;
          AttributeList.Attributes[v137].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)v58;
        }
        v62 = v194;
        if ( v194 && (*(_BYTE *)(v194 + 80) & 1) != 0 )
        {
          AttributeList.Attributes[v137].Attribute = 393233LL;
          AttributeList.Attributes[v137].Size = 1LL;
          AttributeList.Attributes[v137].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v137++) = 129LL;
          ProcessFlags |= 0x40u;
          v62 = v194;
        }
        if ( a6 )
          ProcessFlags |= 4u;
        else
          ProcessFlags &= ~4u;
        memset_0(&CreateInfo, 0, sizeof(CreateInfo));
        CreateInfo.Size = 88LL;
        v63 = v192;
        if ( !v192 )
        {
          if ( !v30 && (WORD6(v334) & 0x100) == 0 && !ProcessHandle && (v140 & 0x8000018) == 0 )
          {
            v218 = 3;
            v217 = v217 & 0xFFFFFFE0 | 1;
            AttributeList.Attributes[v137].Attribute = 131082LL;
            AttributeList.Attributes[v137].Size = 8LL;
            AttributeList.Attributes[v137].ReturnLength = 0LL;
            *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)&v217;
            v63 = v192;
            v62 = v194;
          }
          if ( !v63 && !v30 && (WORD6(v334) & 0x100) != 0 && ProcessHandle )
          {
            v218 = 3;
            v217 = v217 & 0xFFFFFFE0 | 2;
            AttributeList.Attributes[v137].Attribute = 131082LL;
            AttributeList.Attributes[v137].Size = 8LL;
            AttributeList.Attributes[v137].ReturnLength = 0LL;
            *(&AttributeList.Attributes[0].Value + 4 * v137++) = (ULONG_PTR)&v217;
            v62 = v194;
          }
        }
        if ( (v140 & 3) == 0 || v274->ReadImageFileExecOptions )
        {
          if ( v145 )
          {
            v145 = 0;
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
        if ( !(_QWORD)v332 )
          *(_QWORD *)&v332 = v274->ProcessParameters->DesktopInfo.Buffer;
        if ( !v62 || (v64 = *(_WORD **)(v62 + 24)) == 0LL || !*v64 || (*(_BYTE *)(v62 + 80) & 4) != 0 )
          *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
        RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ProcessMachine, &NativeMachine);
        if ( NativeMachine != 0xAA64
          || !(unsigned __int8)IsBasepProcessInvalidImagePresent()
          || (unsigned int)BasepQueryModuleChpeSettings(
                             &v362,
                             32LL,
                             DestinationString.Buffer,
                             &v329,
                             *(_QWORD *)&v198[7],
                             &v230,
                             &v234,
                             &v214,
                             &v252,
                             &v220) )
        {
          v362 = 0LL;
          v363 = 0x80000000;
          v364 = 0;
          v365 = 0;
          v366 = 0;
          v367 = 2;
          v368 = -44;
          v369 &= 0xFCu;
          v370 = 0LL;
        }
        if ( v194 )
          v65 = *(const WCHAR **)(v194 + 88);
        else
          v65 = 0LL;
        if ( v194 )
          v66 = *(const WCHAR **)(v194 + 8);
        else
          v66 = 0LL;
        ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                              DosPathName,
                                                              v66,
                                                              v65,
                                                              v230.Length != 0,
                                                              *(__int64 *)&v198[7],
                                                              (__int64)&Buf1,
                                                              v140,
                                                              v189,
                                                              ProcessFlags | (v206 != 0 ? 0x10000 : 0),
                                                              (__int64)v341,
                                                              (__int64)ProcessHandle);
        PebAddressNative = (ULONGLONG)ProcessParameters;
        if ( !ProcessParameters )
          goto LABEL_162;
        if ( v194 && (*(_BYTE *)(v194 + 80) & 2) != 0 )
          ProcessParameters->Flags |= 0x8000000u;
        if ( (v147 || v193 && *(_BYTE *)(v193 + 544)) && !lpFileName )
        {
          Length = ProcessParameters->CurrentDirectory.DosPath.Length;
          lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, Length + 2);
          if ( !lpBuffer )
            goto LABEL_314;
          v69 = lpBuffer;
          StringCbCopyW(lpBuffer, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
          lpFileName = v69;
        }
        AttributeList.Attributes[v137].Attribute = 393242LL;
        AttributeList.Attributes[v137].Size = 1LL;
        AttributeList.Attributes[v137].ReturnLength = 0LL;
        v70 = QueryChpeConfiguration(&UnicodeString, (v368 >> 6) & 1);
        *(&AttributeList.Attributes[0].Value + 4 * v137++) = v70;
        AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
        AttributeList.Attributes[0].Size = UnicodeString.Length;
        AttributeList.TotalLength = 32LL * v137 + 8;
        if ( !v193 || *(_DWORD *)(v193 + 548) == 1 )
        {
          if ( !v147 || *((_DWORD *)v147 + 8) == 1 )
            goto LABEL_330;
          if ( NtCurrentTeb()->IsImpersonating )
          {
            CurrentThread = GetCurrentThread();
            if ( !OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle) )
              goto LABEL_162;
          }
          v72 = (void *)v147[2];
        }
        else
        {
          if ( NtCurrentTeb()->IsImpersonating )
          {
            v71 = GetCurrentThread();
            if ( !OpenThreadToken(v71, 0xCu, 1, &TokenHandle) )
              goto LABEL_162;
          }
          v72 = *(void **)(v193 + 552);
        }
        if ( !ImpersonateLoggedOnUser(v72) )
        {
          v73 = TokenHandle;
          if ( TokenHandle )
LABEL_323:
            NtClose(v73);
          goto LABEL_162;
        }
        v222 = 1;
        v58 = v208;
        ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)PebAddressNative;
LABEL_330:
        v52 = NtCreateUserProcess(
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
        v138 = v52;
        if ( v222 == 1 )
        {
          v222 = 0;
          if ( TokenHandle )
          {
            v75 = ImpersonateLoggedOnUser(TokenHandle);
            v73 = TokenHandle;
            if ( !v75 )
              goto LABEL_323;
            NtClose(TokenHandle);
          }
          else
          {
            RevertToSelf();
          }
        }
        RtlDestroyProcessParameters(ProcessParameters);
        if ( v52 >= 0 )
          goto LABEL_464;
        Process = 0LL;
        ThreadHandle = 0LL;
        if ( CreateInfo.State == PsCreateInitialState )
          goto LABEL_202;
        if ( CreateInfo.State != PsCreateFailOnFileOpen )
          break;
        v292 = 3;
        v89 = wil_details_MapReportingKind(3LL, 1LL);
        PathType = (RTL_PATH_TYPE *)1;
        LODWORD(lpFilePart) = 0;
        if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(
                             (unsigned int)&Feature_PackagedCreateProcess__private_reporting,
                             26153661,
                             0,
                             0,
                             v89)
          && g_wil_details_pfnFeatureLoggingHook )
        {
          LOBYTE(PathType) = 0;
          g_wil_details_pfnFeatureLoggingHook(
            26153661LL,
            &Feature_PackagedCreateProcess_logged_traits,
            0LL,
            1LL,
            &v292,
            0LL,
            PathType,
            1LL);
        }
        if ( !v264 )
        {
          if ( (unsigned __int8)IsBasepGetPackagedAppInfoForFilePresent() )
          {
            PackagedAppInfoForFile = BasepGetPackagedAppInfoForFile(DosPathName, v58, 1LL, &v193);
            v264 = 1;
            if ( PackagedAppInfoForFile >= 0 )
            {
              if ( v193 )
              {
                DosPathName = *(PCWSTR *)(v193 + 520);
                if ( *(_DWORD *)(v193 + 548) == 1 )
                {
                  v91 = -1LL;
                  if ( *(_BYTE *)(v193 + 544) )
                  {
                    do
                      ++v91;
                    while ( *(_WORD *)(v193 + 2 * v91 + 2) );
                    v92 = -1LL;
                    do
                      ++v92;
                    while ( pszSrc[v92] );
                    v93 = 2 * ((int)v92 + (int)v91) + 4;
                    v94 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v93);
                    v95 = v94;
                    v269 = v94;
                    if ( !v94 )
                      goto LABEL_441;
                    StringCbCopyW(v94, v93, (STRSAFE_LPCWSTR)(v193 + 2));
                    v96 = L" ";
                  }
                  else
                  {
                    do
                      ++v91;
                    while ( *(_WORD *)(v193 + 2 * v91 + 2) );
                    v97 = -1LL;
                    do
                      ++v97;
                    while ( pszSrc[v97] );
                    v93 = 2 * ((int)v97 + (int)v91) + 40;
                    v98 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v93);
                    v95 = v98;
                    v269 = v98;
                    if ( !v98 )
                      goto LABEL_441;
                    StringCbCopyW(v98, v93, (STRSAFE_LPCWSTR)(v193 + 2));
                    v96 = L" PackagedDataInfo: ";
                  }
                  StringCbCatW(v95, v93, v96);
                  StringCbCatW(v95, v93, pszSrc);
                }
                else
                {
                  v208 = *(HANDLE *)(v193 + 552);
                  RtlInitUnicodeString(&v230, (PCWSTR)(v193 + 262));
                  v206 = 0;
                  v99 = -1LL;
                  do
                    ++v99;
                  while ( pszSrc[v99] );
                  v100 = 2 * (int)v99 + 2;
                  v101 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v100);
                  v95 = v101;
                  v269 = v101;
                  if ( !v101 )
                    goto LABEL_441;
                  StringCbCopyExW(v101, v100, pszSrc, 0LL, 0LL, 0x900u);
                }
                pszSrc = v95;
                goto LABEL_441;
              }
            }
          }
        }
        if ( v147 || v52 != -1073741191 && v52 != -1073741790 )
          goto LABEL_462;
        v102 = -1073741822;
        v249 = -1073741822;
        if ( v52 == -1073741790 )
        {
          v102 = LoadAppExecutionAliasInfoForExecutable(DestinationString.Buffer, v260, HeapHandle, &v147);
          v249 = v102;
          if ( v102 >= 0 && v147 )
          {
            v103 = ValidateAppXAliasFallback(DestinationString.Buffer);
LABEL_451:
            v249 = v103;
            v102 = v103;
          }
        }
        else if ( (unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        {
          v103 = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v260, &v147);
          goto LABEL_451;
        }
        if ( v102 < 0 || !v147 )
        {
          if ( v102 == -1073267456 )
            v52 = -1073267456;
          v138 = v52;
LABEL_462:
          if ( RtlIsDosDeviceName_U(DosPathName) )
          {
            v44 = 1200;
            goto LABEL_161;
          }
LABEL_202:
          v45 = v52;
LABEL_164:
          BaseSetLastNTError(v45);
          goto LABEL_162;
        }
        DosPathName = (PCWSTR)v147[1];
        v208 = (HANDLE)v147[2];
        ProcessHeap = HeapHandle;
        v104 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
        v283 = v104;
        v105 = pszSrc;
        if ( v104 )
          v105 = (const wchar_t *)v104;
        pszSrc = v105;
        if ( *((_DWORD *)v147 + 8) != 1 )
        {
          RtlInitUnicodeString(&v230, (PCWSTR)*v147);
          v206 = 0;
        }
      }
      switch ( CreateInfo.State )
      {
        case PsCreateFailOnSectionCreate:
          Handle = CreateInfo.FailSection.FileHandle;
          if ( v52 == -1073741790 )
          {
            RtlSetLastWin32Error(5u);
            v136 = 0;
            ProcessHeap = HeapHandle;
            goto LABEL_634;
          }
          if ( v141 )
            goto LABEL_202;
          if ( v52 == -1073741521 && UnicodeString.Length >= 8u )
          {
            v82 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
            if ( !_wcsnicmp(v82 - 4, L".bat", 4uLL) || !_wcsnicmp(v82 - 4, L".cmd", 4uLL) )
            {
              v162 = 1;
              v83 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
              v84 = v83;
              v272 = v83;
              if ( !v83 )
              {
LABEL_314:
                v45 = -1073741801;
                goto LABEL_164;
              }
              EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v83, 0x104u);
              if ( EnvironmentVariableW >= 0x104 )
              {
                v45 = -1073741809;
                goto LABEL_164;
              }
              if ( !EnvironmentVariableW )
              {
                if ( GetEnvironmentVariableW(L"SystemRoot", v84, 0xF3u) - 1 > 0xF1 )
                {
                  v45 = -1073741565;
                  goto LABEL_164;
                }
                RtlStringCchCatW(v84, 260LL, (char *)L"\\system32\\cmd.exe");
              }
              RtlStringCchCatW(v84, 263LL, (char *)L" /c");
              if ( !(unsigned int)BuildSubSysCommandLine(v248, v84, 0LL, pszSrc, &v302) )
                goto LABEL_162;
              pszSrc = v302.Buffer;
              DosPathName = 0LL;
              goto LABEL_386;
            }
          }
          if ( (v140 & 0x2000000) != 0 )
          {
LABEL_402:
            if ( v52 == -1073741519 )
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                ProcessInternalW = NtVdm64CreateProcessInternalW(
                                     v58,
                                     DosPathName,
                                     pszSrc,
                                     v280,
                                     v275,
                                     a6,
                                     v140,
                                     *(_QWORD *)&v198[7],
                                     lpFileName,
                                     v295,
                                     v279,
                                     0LL);
                v136 = ProcessInternalW;
              }
              else
              {
                ProcessInternalW = 0;
                v136 = 0;
              }
              if ( !ProcessInternalW && GetLastError() == 216 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                RaiseInvalid16BitExeError(&UnicodeString);
              goto LABEL_633;
            }
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            {
              v88 = BasepProcessInvalidImage(
                      (unsigned int)v52,
                      v58,
                      DestinationString.Buffer,
                      &DosPathName,
                      &pszSrc,
                      lpFileName,
                      &v140,
                      &a6,
                      &UnicodeString,
                      &v176,
                      &v198[7],
                      &Buf1,
                      ApiMessage,
                      &v211,
                      &v302,
                      v309,
                      v307,
                      &v188,
                      &v192,
                      &v286,
                      &v228);
              v136 = v88;
            }
            else
            {
              v88 = 0;
              v136 = 0;
            }
            if ( !v88 )
              goto LABEL_633;
            if ( v228 )
              goto LABEL_616;
LABEL_386:
            v141 = 1;
            goto LABEL_441;
          }
          v86 = 1;
          v202 = 1;
          if ( v52 != -1073741541 )
          {
            if ( v52 == -1073741521 )
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent()
                && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
              {
                goto LABEL_397;
              }
            }
            else if ( (unsigned int)(v52 + 1073741520) <= 1 || v52 == -1073741209 )
            {
              goto LABEL_397;
            }
            v86 = 0;
            v202 = 0;
          }
LABEL_397:
          if ( v86 )
          {
            ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                    ? BasepCheckWinSaferRestrictions(v58, DosPathName, Handle, &v230)
                    : 0;
            if ( ExePath < 0 )
              goto LABEL_163;
          }
          goto LABEL_402;
        case PsCreateFailExeFormat:
          goto LABEL_370;
        case PsCreateFailMachineMismatch:
          if ( NativeMachine != 0xAA64 )
          {
            Response = 6;
            Parameters = (unsigned __int64)&UnicodeString;
            NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
          }
          v44 = 193;
          if ( v274->ImageSubsystemMajorVersion > 3 )
            v44 = 216;
          goto LABEL_161;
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
          v44 = 8;
          goto LABEL_161;
        }
      }
      v138 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
      if ( v138 >= 0 )
      {
        v77 = ReturnedLength;
        if ( v194 )
          v77 = 0;
        ReturnedLength = v77;
        if ( v77 >= 2 )
        {
          v78 = Buffer;
          if ( *(_WORD *)Buffer )
          {
            NtClose(FileHandle);
            v78[260] = 0;
            if ( !(unsigned int)BuildSubSysCommandLine(3LL, v78, 0LL, pszSrc, &v302) )
              goto LABEL_162;
            pszSrc = v302.Buffer;
            DosPathName = 0LL;
            goto LABEL_441;
          }
        }
      }
      ProcessHeap = HeapHandle;
      RtlFreeHeap(HeapHandle, 0, Buffer);
      Buffer = 0LL;
      if ( !v147 )
      {
        v265 = 0;
        v138 = LdrQueryImageFileKeyOption(FileHandle, L"AppExecutionAliasRedirect", 4u, &v265, 4u, 0LL);
        if ( v138 >= 0 && v265 == 1 )
        {
          v79 = LoadAppExecutionAliasInfoForExecutable(DestinationString.Buffer, v260, ProcessHeap, &v147);
          v138 = v79;
          if ( v79 >= 0 && v147 )
          {
            v79 = ValidateAppExecutionAliasRedirectPackageIdentity(FileHandle);
            v138 = v79;
          }
          else if ( v79 == -1073267456 )
          {
            NtClose(FileHandle);
            goto LABEL_57;
          }
          if ( v79 >= 0 )
          {
            DosPathName = (PCWSTR)v147[1];
            v208 = (HANDLE)v147[2];
            v80 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
            v283 = v80;
            v81 = pszSrc;
            if ( v80 )
              v81 = (const wchar_t *)v80;
            pszSrc = v81;
            if ( *((_DWORD *)v147 + 8) != 1 )
            {
              RtlInitUnicodeString(&v230, (PCWSTR)*v147);
              v206 = 0;
            }
          }
        }
      }
      NtClose(FileHandle);
      v145 = 1;
    }
LABEL_464:
    SectionHandle = CreateInfo.SuccessState.SectionHandle;
    Handle = CreateInfo.SuccessState.FileHandle;
    if ( (unsigned int)(v343 - 2) > 1 )
    {
      v44 = 129;
      goto LABEL_161;
    }
    if ( !(unsigned int)BasepCheckImageVersion(v345, v344) )
    {
LABEL_370:
      v44 = 193;
      goto LABEL_161;
    }
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
    {
      ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
      ManifestSize = CreateInfo.SuccessState.ManifestSize;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      v106 = BasepCheckWebBladeHashes(Handle);
    else
      v106 = 0;
    if ( v106 == -1073741790 )
    {
      v44 = 1277;
      goto LABEL_161;
    }
    if ( v106 < 0 )
    {
      v44 = 1278;
      goto LABEL_161;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    {
      ExePath = BasepIsProcessAllowed(DosPathName);
      v138 = ExePath;
    }
    else
    {
      ExePath = 0;
      v138 = 0;
    }
    if ( ExePath < 0 )
      goto LABEL_163;
    if ( !v176 && (v140 & 0x800) != 0 )
      v140 &= ~0x800u;
    if ( v192 )
    {
      v228 = Process;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        updated = BaseUpdateVDMEntry(1LL, &v228, v211, v192);
        v136 = updated;
      }
      else
      {
        updated = 0;
        v136 = 0;
      }
      if ( !updated )
      {
        v228 = 0LL;
        goto LABEL_633;
      }
      v188 |= 2u;
    }
    PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
    if ( !v141 && (v140 & 0x2000000) == 0 )
    {
      ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent()
              ? BasepCheckWinSaferRestrictions(v58, DosPathName, Handle, &v230)
              : 0;
      if ( ExePath < 0 )
        goto LABEL_163;
    }
    memset_0(v397, 0, 0x1C8uLL);
    switch ( v347 )
    {
      case 0x14Cu:
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
          v108 = MEMORY[0x7FFE026A];
        else
LABEL_507:
          v108 = 10;
LABEL_508:
        LOWORD(v189) = v108;
        goto LABEL_509;
      case 0x1C4u:
        v108 = 5;
        goto LABEL_508;
      case 0x3A64u:
        goto LABEL_507;
      case 0x8664u:
        v108 = 9;
        goto LABEL_508;
    }
    if ( v347 != 43620 )
    {
      DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v347);
      v108 = -1;
      goto LABEL_508;
    }
    LOWORD(v189) = 12;
LABEL_509:
    if ( (v140 & 0x400000) != 0 )
      goto LABEL_614;
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v194 )
    {
      v138 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
      if ( v138 < 0 )
      {
        v138 = 0;
      }
      else if ( ProcessInformation == -127 )
      {
        v179 = 1;
      }
    }
    v200[0] = 0;
    if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v179) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      BasepQueryAppCompat(
        v342,
        (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
        (unsigned __int16)v189,
        Handle,
        Process,
        DestinationString.Buffer,
        *(_QWORD *)&v198[7],
        &v230,
        &v234,
        &v214,
        &v252,
        &v220,
        &v262,
        &v305,
        &v261,
        v200,
        &v278,
        &v254);
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
    {
      CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
      v398 = CreateInfo.SuccessState.CurrentParameterFlags;
      v400[0] = 0;
      v402 = 0LL;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        v109 = !v194 || (*(_BYTE *)(v194 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v194 + 16);
        ExePath = BasepConstructSxsCreateProcessMessage(
                    &UnicodeString,
                    &DestinationString,
                    Handle,
                    Process,
                    SectionHandle,
                    v58,
                    (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                    v262,
                    v252,
                    v220,
                    (v346 >> 9) & 1,
                    v109,
                    PebAddressNative,
                    ManifestAddress,
                    ManifestSize,
                    &CurrentParameterFlags,
                    v397,
                    v359);
        v138 = ExePath;
      }
      else
      {
        ExePath = 0;
        v138 = 0;
      }
      if ( ExePath < 0 )
        goto LABEL_163;
    }
    PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
    v404 = CreateInfo.SuccessState.PebAddressNative;
    v390 = (unsigned __int64)Process;
    v391 = (unsigned __int64)ThreadHandle;
    v392 = _mm_loadu_si128(&v311);
    v406 = v189;
    v393 = v140 & 0xFFFFFFFC;
    if ( v343 == 2 || v176 )
    {
      v390 = (unsigned __int64)Process | 2;
      ModuleHandleA = GetModuleHandleA(0LL);
      v111 = RtlImageNtHeader(ModuleHandleA);
      if ( v111 )
      {
        if ( v111->OptionalHeader.Subsystem == 2 )
          v390 |= 1uLL;
      }
    }
    if ( v58 )
    {
      ExePath = NtQueryInformationToken(v58, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
      v138 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_163;
      if ( TokenInformation != NtCurrentPeb()->SessionId )
        v391 |= 1uLL;
      v58 = v208;
    }
    if ( (BYTE12(v334) & 0x40) != 0 )
      v390 |= 1uLL;
    if ( SBYTE12(v334) < 0 )
      v390 &= ~1uLL;
    if ( (HIDWORD(v334) & 0x10000) != 0 )
      v390 &= 0xFFFFFFFFFFFFFFFCuLL;
    v394 = v192;
    if ( v192 )
    {
      v112 = v211;
      if ( v211 )
      {
        ConsoleHost = 0LL;
      }
      else
      {
        ConsoleHost = BasepGetConsoleHost();
        v112 = v211;
      }
      v396 = ConsoleHost;
      v395 = v112;
    }
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
      v391 |= 2uLL;
    ExePath = BasepCsrCaptureSxsMessage2(v397, &CaptureBuffer);
    v138 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_163;
    CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
    if ( v389 < 0 )
    {
      BaseSetLastNTError(v389);
      ExitStatus = v389;
      goto LABEL_162;
    }
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
    {
      CurrentParameterFlags = v398;
      if ( v398 != CreateInfo.SuccessState.CurrentParameterFlags )
      {
        ExePath = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
        v138 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_163;
      }
    }
    if ( !v162 && (v221 & 2) == 0 && !v227 )
    {
      HIDWORD(NumberOfBytesToWrite) |= 1u;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      {
        v114 = BaseCheckElevation(
                 Process,
                 Handle,
                 DestinationString.Buffer,
                 (char *)&NumberOfBytesToWrite + 4,
                 v305,
                 v399,
                 v401,
                 v261,
                 v58,
                 0LL,
                 0LL);
        v138 = v114;
      }
      else
      {
        v114 = 0;
        v138 = 0;
      }
      if ( v114 < 0 )
        break;
    }
    if ( !v403[0] || v195 || v147 || token )
      goto LABEL_581;
    PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(v403, v260, &token);
    if ( PackageActivationTokenForSxS )
      goto LABEL_577;
    if ( !token )
    {
LABEL_581:
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
      {
        if ( v179 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            {
              LOWORD(LengthNeeded) = v200[0];
              BasepGetAppCompatData(
                DestinationString.Buffer,
                v230.Buffer,
                (char *)&NumberOfBytesToWrite + 4,
                v399,
                v400,
                &v402,
                v342,
                (_DWORD)LengthNeeded,
                v278,
                v254,
                &v234,
                &v214,
                &v224[1],
                &NumberOfBytesToWrite);
              if ( !(unsigned int)BasepInitAppCompatData(
                                    Process,
                                    *(_QWORD *)&v224[1],
                                    (unsigned int)NumberOfBytesToWrite) )
              {
                v138 = -1073741790;
                v45 = -1073741790;
                goto LABEL_164;
              }
            }
          }
        }
      }
      else
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        {
          LOWORD(LengthNeeded) = v200[0];
          BasepGetAppCompatData(
            DestinationString.Buffer,
            v230.Buffer,
            (char *)&NumberOfBytesToWrite + 4,
            v399,
            v400,
            &v402,
            v342,
            (_DWORD)LengthNeeded,
            v278,
            v254,
            &v234,
            &v214,
            &v224[1],
            &NumberOfBytesToWrite);
        }
        if ( *(_QWORD *)&v224[1] )
        {
          BaseAddress = 0LL;
          RegionSize = (unsigned int)NumberOfBytesToWrite;
          ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
          v138 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_163;
          ExePath = NtWriteVirtualMemory(
                      Process,
                      BaseAddress,
                      *(PVOID *)&v224[1],
                      (unsigned int)NumberOfBytesToWrite,
                      0LL);
          v138 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_163;
          ExePath = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
          v138 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_163;
          if ( CreateInfo.SuccessState.PebAddressWow64 )
          {
            LODWORD(v295) = (_DWORD)BaseAddress;
            ExePath = NtWriteVirtualMemory(
                        Process,
                        (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                        &v295,
                        4uLL,
                        0LL);
            v138 = ExePath;
          }
          if ( ExePath < 0 )
            goto LABEL_163;
        }
      }
      if ( !v162 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        {
          ExePath = BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), (unsigned __int16)v189, Process);
          v138 = ExePath;
        }
        else
        {
          ExePath = 0;
          v138 = 0;
        }
        if ( ExePath < 0 )
          goto LABEL_602;
      }
      if ( !v194 )
      {
LABEL_614:
        if ( (v140 & 4) == 0 )
        {
          v114 = NtResumeThread(ThreadHandle, 0LL);
          v138 = v114;
          if ( v114 < 0 )
            goto LABEL_571;
        }
LABEL_616:
        v136 = 1;
        if ( v188 )
          v188 |= 8u;
        v117 = v279;
        if ( v228 )
        {
          if ( v192 == 32 )
          {
            *v279 = (unsigned __int64)v228 | 2;
            if ( (v188 & 4) != 0 )
              v311 = 0LL;
          }
          else
          {
            *v279 = (unsigned __int64)v228 | 1;
          }
          if ( Process )
            NtClose(Process);
        }
        else
        {
          *v279 = Process;
        }
        v117[1] = ThreadHandle;
        *((_DWORD *)v117 + 4) = v311.m128i_i32[0];
        *((_DWORD *)v117 + 5) = v311.m128i_i32[2];
        Process = 0LL;
        ThreadHandle = 0LL;
        ProcessHeap = HeapHandle;
        goto LABEL_634;
      }
      ExePath = BasepPostSuccessAppXExtension(Process);
      v138 = ExePath;
      if ( ExePath >= 0 )
      {
        if ( *(_QWORD *)(v194 + 72) )
        {
          ExePath = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
          v138 = ExePath;
        }
        if ( ExePath >= 0 )
        {
          v219 = 0;
          if ( v193 )
          {
            v116 = *(_DWORD *)(v193 + 548);
            if ( v116 != 1 )
            {
              v143 = 1;
              PackageActivationTokenForSxS = CompletePackagedProcessCreationEx(
                                               Process,
                                               ThreadHandle,
                                               v116 == 3,
                                               v116 == 2,
                                               lpFileName,
                                               pszSrc,
                                               *(_BYTE *)(v193 + 544) != 0,
                                               v58,
                                               &v219);
              goto LABEL_611;
            }
          }
          if ( !v147 || (v118 = *((unsigned int *)v147 + 8), (_DWORD)v118 == 1) )
          {
            if ( token )
            {
              PackageActivationTokenForSxS = BasepFinishPackageActivationForSxS(
                                               Process,
                                               ThreadHandle,
                                               lpFileName,
                                               pszSrc,
                                               v58,
                                               &v219);
LABEL_611:
              if ( PackageActivationTokenForSxS )
              {
LABEL_577:
                ExitStatus = -1073741823;
                v44 = PackageActivationTokenForSxS;
                goto LABEL_161;
              }
            }
          }
          else
          {
            v142 = 1;
            ExePath = CompleteAppExecutionAliasProcessCreationEx(
                        Process,
                        ThreadHandle,
                        v118,
                        lpFileName,
                        pszSrc,
                        v58,
                        &v219);
            v138 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_602;
          }
          if ( (v219 & 1) != 0 )
            v140 |= 4u;
          goto LABEL_614;
        }
      }
LABEL_602:
      ExitStatus = ExePath;
      goto LABEL_163;
    }
    packageFullNameLength = 128;
    PackageActivationTokenForSxS = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
    if ( PackageActivationTokenForSxS )
      goto LABEL_577;
    RtlInitUnicodeString(&v230, packageFullName);
LABEL_441:
    ProcessHeap = HeapHandle;
  }
  if ( v114 == -1073740756 && (v221 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseWriteErrorElevationRequiredEvent();
LABEL_571:
  BaseSetLastNTError(v114);
  ExitStatus = v114;
LABEL_162:
  v136 = 0;
LABEL_633:
  ProcessHeap = HeapHandle;
LABEL_634:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v270 )
    RtlFreeHeap(ProcessHeap, 0, v270);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v192 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepReleaseSxsCreateProcessUtilityStruct(v359);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v120 = v147;
  if ( v147 )
  {
    memset_0(v356, 0, 0x64uLL);
    Buf2 = 104;
    if ( *((_DWORD *)v120 + 8) )
    {
      if ( (unsigned int)dword_180337228 <= 5 || !tlgKeywordOn((__int64)&dword_180337228, 0x400000000000LL) )
        goto LABEL_658;
      v152 = 1;
      v442 = &v152;
      v443 = 1LL;
      v237 = LastErrorValue;
      v444 = &v237;
      v445 = 4LL;
      v153 = v142;
      v446 = &v153;
      v447 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v448, (const WCHAR *)*v147);
      if ( v147[1] )
      {
        v125 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
        v122 = &word_1802606E0;
      }
      else
      {
        v122 = &word_1802606E0;
        v125 = &word_1802606E0;
      }
      tlgCreate1Sz_wchar_t((__int64)v449, v125);
      v154 = v136 == 1;
      v450 = &v154;
      v451 = 1LL;
      v155 = v316 != 0;
      v452 = &v155;
      v453 = 1LL;
      v156 = v317 != 0;
      v454 = &v156;
      v455 = 1LL;
      v157 = a6 == 1;
      v456 = &v157;
      v457 = 1LL;
      v238 = v140;
      v458 = &v238;
      v459 = 4LL;
      v158 = *(_QWORD *)&v198[7] != 0LL;
      v460 = &v158;
      v461 = 1LL;
      v159 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
      v462 = &v159;
      v463 = 1LL;
      v160 = v229 == 0LL;
      v464 = &v160;
      v465 = 1LL;
      v123 = (struct _EVENT_DATA_DESCRIPTOR *)&v441;
      v124 = &dword_180301C24;
LABEL_657:
      tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_180337228, (int)v124, 0, 0, 15, v123);
    }
    else
    {
      if ( (unsigned int)dword_180337228 > 5 && tlgKeywordOn((__int64)&dword_180337228, 0x400000000000LL) )
      {
        v180 = 1;
        v417 = &v180;
        v418 = 1LL;
        v243 = LastErrorValue;
        v419 = &v243;
        v420 = 4LL;
        v182 = v142;
        v421 = &v182;
        v422 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v423, (const WCHAR *)*v147);
        if ( v147[1] )
        {
          v121 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
          v122 = &word_1802606E0;
        }
        else
        {
          v122 = &word_1802606E0;
          v121 = &word_1802606E0;
        }
        tlgCreate1Sz_wchar_t((__int64)v424, v121);
        v183 = v136 == 1;
        v425 = &v183;
        v426 = 1LL;
        v184 = v314 != 0;
        v427 = &v184;
        v428 = 1LL;
        v185 = v315 != 0;
        v429 = &v185;
        v430 = 1LL;
        v186 = a6 == 1;
        v431 = &v186;
        v432 = 1LL;
        v255 = v140;
        v433 = &v255;
        v434 = 4LL;
        v149 = *(_QWORD *)&v198[7] != 0LL;
        v435 = &v149;
        v436 = 1LL;
        v150 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
        v437 = &v150;
        v438 = 1LL;
        v151 = v229 == 0LL;
        v439 = &v151;
        v440 = 1LL;
        v123 = &v416;
        v124 = (const int *)&unk_18030185D;
        goto LABEL_657;
      }
LABEL_658:
      v122 = &word_1802606E0;
    }
    if ( !v136 )
      PerformAppxLicenseRundownEx(*v147, v147[2]);
    FreeAppExecutionAliasInfoEx(v147);
    v147 = 0LL;
  }
  else
  {
    v122 = &word_1802606E0;
  }
  if ( v194 )
  {
    BasepReleaseAppXContext();
    v194 = 0LL;
  }
  if ( v271 )
    BasepReleaseAppXContext();
  if ( v226 )
    NtClose(v226);
  if ( token )
    NtClose(token);
  if ( v216 )
    RtlDestroyEnvironment(v216);
  v126 = HeapHandle;
  if ( v251 )
    RtlFreeHeap(HeapHandle, 0, v251);
  if ( P )
    RtlFreeHeap(v126, 0, P);
  if ( v272 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v272);
  if ( lpBuffer )
    RtlFreeHeap(v126, 0, lpBuffer);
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
    BasepFreeAppCompatData(*(_QWORD *)&v224[1], v252, v234);
  RtlFreeUnicodeString(&v302);
  if ( (v310 || v308) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseDestroyVDMEnvironment(v309, v307);
  if ( v188 && (v188 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      BaseUpdateVDMEntry(0LL, &v211, v188, v192);
    if ( v228 )
      NtClose(v228);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v283 )
    RtlFreeHeap(v126, 0, v283);
  if ( v269 )
    RtlFreeHeap(v126, 0, v269);
  v127 = v193;
  if ( v193 )
  {
    memset_0(v358, 0, 0x64uLL);
    v357 = 104;
    if ( *(_DWORD *)(v127 + 548) == 4 )
    {
      if ( (unsigned int)dword_180337228 > 5 && tlgKeywordOn((__int64)&dword_180337228, 0x400000000000LL) )
      {
        v161 = 1;
        v467 = &v161;
        v468 = 1LL;
        v239 = LastErrorValue;
        v469 = &v239;
        v470 = 4LL;
        v181 = v143;
        v471 = &v181;
        v472 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v473, (const WCHAR *)(v193 + 262));
        if ( *(_QWORD *)(v193 + 520) )
          v122 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
        tlgCreate1Sz_wchar_t((__int64)v474, v122);
        v163 = v136 == 1;
        v475 = &v163;
        v476 = 1LL;
        v164 = v318 != 0;
        v477 = &v164;
        v478 = 1LL;
        v165 = v319 != 0;
        v479 = &v165;
        v480 = 1LL;
        v166 = a6 == 1;
        v481 = &v166;
        v482 = 1LL;
        v240 = v140;
        v483 = &v240;
        v484 = 4LL;
        v167 = *(_QWORD *)&v198[7] != 0LL;
        v485 = &v167;
        v486 = 1LL;
        v168 = memcmp_0(&Buf1, &v357, 0x68uLL) == 0;
        v487 = &v168;
        v488 = 1LL;
        v169 = v229 == 0LL;
        v489 = &v169;
        v490 = 1LL;
        v128 = &v466;
        v129 = (const int *)&unk_180301ADB;
        goto LABEL_723;
      }
    }
    else if ( (unsigned int)dword_180337228 > 5 && tlgKeywordOn((__int64)&dword_180337228, 0x400000000000LL) )
    {
      v170 = 1;
      v492 = &v170;
      v493 = 1LL;
      v241 = LastErrorValue;
      v494 = &v241;
      v495 = 4LL;
      v171 = v143;
      v496 = &v171;
      v497 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v498, (const WCHAR *)(v193 + 262));
      if ( *(_QWORD *)(v193 + 520) )
        v122 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
      tlgCreate1Sz_wchar_t((__int64)v499, v122);
      v172 = v136 == 1;
      v500 = &v172;
      v501 = 1LL;
      v173 = v280 != 0;
      v502 = &v173;
      v503 = 1LL;
      v174 = v275 != 0;
      v504 = &v174;
      v505 = 1LL;
      v175 = a6 == 1;
      v506 = &v175;
      v507 = 1LL;
      v242 = v140;
      v508 = &v242;
      v509 = 4LL;
      v187 = *(_QWORD *)&v198[7] != 0LL;
      v510 = &v187;
      v511 = 1LL;
      v177 = memcmp_0(&Buf1, &v357, 0x68uLL) == 0;
      v512 = &v177;
      v513 = 1LL;
      v178 = v229 == 0LL;
      v514 = &v178;
      v515 = 1LL;
      v128 = (struct _EVENT_DATA_DESCRIPTOR *)&v491;
      v129 = &dword_180301996;
LABEL_723:
      tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_180337228, (int)v129, 0, 0, 15, v128);
    }
    BasepReleasePackagedAppInfo(v193);
    v193 = 0LL;
  }
  BasepFreeBnoIsolationParameter((__int64)v338);
  NtCurrentTeb()->LastErrorValue = LastErrorValue;
  return v136;
}
