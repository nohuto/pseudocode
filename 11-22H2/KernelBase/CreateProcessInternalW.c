/*
 * XREFs of CreateProcessInternalW @ 0x1800451E0
 * Callers:
 *     CreateProcessW @ 0x18007F5D0 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x1800826F0 (CreateProcessAsUserW.c)
 *     CreateProcessInternalA @ 0x180085070 (CreateProcessInternalA.c)
 * Callees:
 *     sub_180004920 @ 0x180004920 (sub_180004920.c)
 *     sub_1800049D0 @ 0x1800049D0 (sub_1800049D0.c)
 *     sub_180004A68 @ 0x180004A68 (sub_180004A68.c)
 *     sub_180004B20 @ 0x180004B20 (sub_180004B20.c)
 *     sub_1800051B0 @ 0x1800051B0 (sub_1800051B0.c)
 *     sub_180005510 @ 0x180005510 (sub_180005510.c)
 *     sub_180005850 @ 0x180005850 (sub_180005850.c)
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetEnvironmentVariableW @ 0x18002B7D0 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x18002BD70 (OpenThreadToken.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 *     sub_18004518C @ 0x18004518C (sub_18004518C.c)
 *     RevertToSelf @ 0x1800631C0 (RevertToSelf.c)
 *     GetFullPathNameW @ 0x180064320 (GetFullPathNameW.c)
 *     sub_1800653C4 @ 0x1800653C4 (sub_1800653C4.c)
 *     sub_180068E6C @ 0x180068E6C (sub_180068E6C.c)
 *     ImpersonateLoggedOnUser @ 0x180069A30 (ImpersonateLoggedOnUser.c)
 *     sub_180070534 @ 0x180070534 (sub_180070534.c)
 *     SearchPathW @ 0x180070A30 (SearchPathW.c)
 *     sub_180070C1C @ 0x180070C1C (sub_180070C1C.c)
 *     sub_180073084 @ 0x180073084 (sub_180073084.c)
 *     sub_1800730FC @ 0x1800730FC (sub_1800730FC.c)
 *     sub_18007A4C4 @ 0x18007A4C4 (sub_18007A4C4.c)
 *     IsProcessInJob @ 0x18007E910 (IsProcessInJob.c)
 *     sub_18007F8F8 @ 0x18007F8F8 (sub_18007F8F8.c)
 *     GetPackageFullNameFromToken @ 0x180081380 (GetPackageFullNameFromToken.c)
 *     sub_1800888FC @ 0x1800888FC (sub_1800888FC.c)
 *     sub_1800AFF0C @ 0x1800AFF0C (sub_1800AFF0C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     DbgPrint @ 0x1800B2240 (DbgPrint.c)
 *     sub_1800B4BE8 @ 0x1800B4BE8 (sub_1800B4BE8.c)
 *     sub_1800B5168 @ 0x1800B5168 (sub_1800B5168.c)
 *     sub_1800B51BC @ 0x1800B51BC (sub_1800B51BC.c)
 *     sub_1800B5BBC @ 0x1800B5BBC (sub_1800B5BBC.c)
 *     sub_1800F23E8 @ 0x1800F23E8 (sub_1800F23E8.c)
 *     GetCurrentThread @ 0x1800F2430 (GetCurrentThread.c)
 *     sub_1800F2440 @ 0x1800F2440 (sub_1800F2440.c)
 *     sub_1800F247C @ 0x1800F247C (sub_1800F247C.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     _local_unwind_0 @ 0x1800F32BF (_local_unwind_0.c)
 *     memcmp @ 0x1800F32CB (memcmp.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FEFD6 @ 0x1800FEFD6 (sub_1800FEFD6.c)
 *     sub_1800FF708 @ 0x1800FF708 (sub_1800FF708.c)
 *     sub_18014BB58 @ 0x18014BB58 (sub_18014BB58.c)
 *     sub_180177ECC @ 0x180177ECC (sub_180177ECC.c)
 *     sub_180178990 @ 0x180178990 (sub_180178990.c)
 *     sub_18017DE74 @ 0x18017DE74 (sub_18017DE74.c)
 *     sub_18017EA6C @ 0x18017EA6C (sub_18017EA6C.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _OWORD *a11)
{
  __int64 v12; // r12
  NTSTATUS v13; // ecx
  PVOID ProcessHeap; // r14
  __int64 v15; // rdx
  int v16; // ecx
  char v17; // al
  unsigned int v18; // ecx
  NTSTATUS v19; // eax
  HANDLE ThreadDebugObject; // rcx
  __int64 v21; // rax
  _OWORD *v22; // rax
  int v23; // eax
  NTSTATUS v24; // ecx
  _DWORD *v25; // rbx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  DWORD FullPathNameW; // eax
  int v30; // r15d
  wchar_t *v31; // rbx
  __int64 v32; // rax
  char v33; // r12
  char v34; // r13
  DWORD LastError; // r14d
  const WCHAR *v36; // rax
  const WCHAR *v37; // rbx
  char v38; // r15
  NTSTATUS ExePath; // eax
  NTSTATUS v40; // ecx
  ULONG v41; // eax
  NTSTATUS v42; // ecx
  DWORD FileAttributesW; // eax
  PCWSTR v44; // rax
  ULONG v45; // ecx
  __int64 v46; // r14
  SIZE_T v47; // r14
  PVOID v48; // r13
  PVOID Heap; // rax
  PVOID v50; // rbx
  WCHAR *v51; // r8
  int v52; // ebx
  RTL_PATH_TYPE v53; // eax
  struct _PEB *v54; // rax
  BOOL v55; // ecx
  char v56; // al
  void *v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  HANDLE v60; // r12
  __int64 v61; // rdx
  int v62; // eax
  WCHAR *v63; // rax
  DWORD v64; // eax
  __int64 v65; // rbx
  unsigned int v66; // eax
  _WORD *v67; // rax
  const WCHAR *v68; // r8
  const WCHAR *v69; // rdx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  __int64 Length; // r15
  const WCHAR *v72; // rbx
  int v73; // eax
  HANDLE v74; // rax
  wchar_t *v75; // rcx
  HANDLE v76; // rcx
  HANDLE CurrentThread; // rax
  NTSTATUS v78; // ebx
  BOOL v79; // eax
  NTSTATUS v80; // ecx
  HANDLE FileHandle; // rbx
  ULONG v82; // ecx
  ULONG v83; // ecx
  _WORD *v84; // r14
  int v85; // eax
  _WORD *v86; // rax
  const WCHAR *v87; // rcx
  WCHAR *v88; // r14
  WCHAR *v89; // rax
  WCHAR *v90; // rbx
  DWORD EnvironmentVariableW; // eax
  char v92; // r14
  int IsProcessAllowed; // eax
  unsigned int ProcessInternalW; // eax
  unsigned int v95; // eax
  int PackagedAppInfoForFile; // eax
  __int64 v97; // rax
  __int64 v98; // rcx
  SIZE_T v99; // r14
  WCHAR *v100; // rax
  const WCHAR *v101; // rbx
  const wchar_t *v102; // r8
  __int64 v103; // rcx
  WCHAR *v104; // rax
  __int64 v105; // rax
  SIZE_T v106; // r14
  WCHAR *v107; // rax
  int v108; // r14d
  int v109; // eax
  _WORD *v110; // rax
  const WCHAR *v111; // rcx
  int v112; // eax
  unsigned int updated; // eax
  __int16 v114; // ax
  __int64 v115; // r8
  int v116; // eax
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v118; // rax
  unsigned int v119; // eax
  __int64 v120; // rcx
  int v121; // ebx
  LONG PackageActivationTokenForSxS; // eax
  char v123; // al
  LONG PackageFullNameFromToken; // ebx
  int v125; // edx
  _OWORD *v126; // rbx
  __int64 v127; // r8
  ULONG LastErrorValue; // r12d
  const wchar_t *v129; // rcx
  wchar_t *v130; // rax
  wchar_t *v131; // rbx
  _EVENT_DATA_DESCRIPTOR *v132; // rax
  unsigned __int8 *v133; // rdx
  const wchar_t *v134; // rcx
  wchar_t *v135; // rax
  PVOID v136; // r14
  const wchar_t *v137; // rcx
  _EVENT_DATA_DESCRIPTOR *v138; // rax
  unsigned __int8 *v139; // rdx
  const wchar_t *v140; // rcx
  __int64 v142; // [rsp+0h] [rbp-19A8h] BYREF
  LPWSTR v143; // [rsp+20h] [rbp-1988h]
  LPWSTR *lpFilePart; // [rsp+28h] [rbp-1980h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-1970h]
  int v146; // [rsp+B8h] [rbp-18F0h]
  unsigned int v147; // [rsp+C0h] [rbp-18E8h]
  unsigned int v148; // [rsp+C4h] [rbp-18E4h] BYREF
  NTSTATUS v149; // [rsp+C8h] [rbp-18E0h]
  PVOID HeapHandle; // [rsp+D0h] [rbp-18D8h]
  int v151; // [rsp+D8h] [rbp-18D0h] BYREF
  char v152; // [rsp+E0h] [rbp-18C8h]
  char v153; // [rsp+E1h] [rbp-18C7h]
  char v154; // [rsp+E2h] [rbp-18C6h]
  ULONG ProcessFlags; // [rsp+E4h] [rbp-18C4h] BYREF
  char v156; // [rsp+E8h] [rbp-18C0h]
  HANDLE Process; // [rsp+F0h] [rbp-18B8h] BYREF
  const wchar_t **v158; // [rsp+F8h] [rbp-18B0h] BYREF
  WCHAR *v159; // [rsp+100h] [rbp-18A8h] BYREF
  bool v160; // [rsp+108h] [rbp-18A0h] BYREF
  bool v161; // [rsp+109h] [rbp-189Fh] BYREF
  bool v162; // [rsp+10Ah] [rbp-189Eh] BYREF
  bool v163; // [rsp+10Bh] [rbp-189Dh] BYREF
  char v164; // [rsp+10Ch] [rbp-189Ch] BYREF
  char v165; // [rsp+10Dh] [rbp-189Bh] BYREF
  bool v166; // [rsp+10Eh] [rbp-189Ah] BYREF
  bool v167; // [rsp+10Fh] [rbp-1899h] BYREF
  bool v168; // [rsp+110h] [rbp-1898h] BYREF
  bool v169; // [rsp+111h] [rbp-1897h] BYREF
  bool v170; // [rsp+112h] [rbp-1896h] BYREF
  bool v171; // [rsp+113h] [rbp-1895h] BYREF
  bool v172; // [rsp+114h] [rbp-1894h] BYREF
  char v173; // [rsp+115h] [rbp-1893h] BYREF
  char v174; // [rsp+116h] [rbp-1892h] BYREF
  char v175; // [rsp+117h] [rbp-1891h]
  bool v176; // [rsp+118h] [rbp-1890h] BYREF
  bool v177; // [rsp+119h] [rbp-188Fh] BYREF
  bool v178; // [rsp+11Ah] [rbp-188Eh] BYREF
  bool v179; // [rsp+11Bh] [rbp-188Dh] BYREF
  bool v180; // [rsp+11Ch] [rbp-188Ch] BYREF
  bool v181; // [rsp+11Dh] [rbp-188Bh] BYREF
  char v182; // [rsp+11Eh] [rbp-188Ah] BYREF
  char v183; // [rsp+11Fh] [rbp-1889h] BYREF
  bool v184; // [rsp+120h] [rbp-1888h] BYREF
  bool v185; // [rsp+121h] [rbp-1887h] BYREF
  bool v186; // [rsp+122h] [rbp-1886h] BYREF
  bool v187; // [rsp+123h] [rbp-1885h] BYREF
  char v188; // [rsp+124h] [rbp-1884h] BYREF
  bool v189; // [rsp+125h] [rbp-1883h] BYREF
  bool v190; // [rsp+126h] [rbp-1882h] BYREF
  char v191; // [rsp+127h] [rbp-1881h]
  char v192; // [rsp+128h] [rbp-1880h]
  char v193; // [rsp+129h] [rbp-187Fh] BYREF
  bool v194; // [rsp+12Ah] [rbp-187Eh] BYREF
  char v195; // [rsp+12Bh] [rbp-187Dh] BYREF
  bool v196; // [rsp+12Ch] [rbp-187Ch] BYREF
  bool v197; // [rsp+12Dh] [rbp-187Bh] BYREF
  bool v198; // [rsp+12Eh] [rbp-187Ah] BYREF
  bool v199; // [rsp+12Fh] [rbp-1879h] BYREF
  unsigned int v200; // [rsp+130h] [rbp-1878h] BYREF
  int v201; // [rsp+134h] [rbp-1874h]
  PCWSTR DosPathName; // [rsp+138h] [rbp-1870h] BYREF
  NTSTATUS ExitStatus; // [rsp+140h] [rbp-1868h]
  __int64 v204; // [rsp+148h] [rbp-1860h] BYREF
  unsigned int v205; // [rsp+150h] [rbp-1858h] BYREF
  char v206; // [rsp+154h] [rbp-1854h]
  char v207; // [rsp+155h] [rbp-1853h]
  char v208[2]; // [rsp+156h] [rbp-1852h] BYREF
  WCHAR v209; // [rsp+158h] [rbp-1850h]
  char v210; // [rsp+15Ch] [rbp-184Ch] BYREF
  __int64 v211; // [rsp+160h] [rbp-1848h] BYREF
  PVOID SourceEnvironment; // [rsp+168h] [rbp-1840h] BYREF
  HANDLE ThreadHandle; // [rsp+170h] [rbp-1838h] BYREF
  char v214; // [rsp+178h] [rbp-1830h]
  char v215; // [rsp+179h] [rbp-182Fh]
  char v216; // [rsp+17Ah] [rbp-182Eh]
  char ProcessInformation; // [rsp+17Bh] [rbp-182Dh] BYREF
  int v218; // [rsp+17Ch] [rbp-182Ch] BYREF
  __int16 v219[2]; // [rsp+180h] [rbp-1828h] BYREF
  USHORT NativeMachine; // [rsp+184h] [rbp-1824h] BYREF
  char v221; // [rsp+188h] [rbp-1820h]
  HANDLE v222; // [rsp+190h] [rbp-1818h]
  SIZE_T NumberOfBytesToWrite; // [rsp+198h] [rbp-1810h] BYREF
  unsigned int v224; // [rsp+1A0h] [rbp-1808h] BYREF
  LPCWSTR lpFileName; // [rsp+1A8h] [rbp-1800h]
  HANDLE Handle; // [rsp+1B0h] [rbp-17F8h]
  int v227; // [rsp+1B8h] [rbp-17F0h] BYREF
  WCHAR *v228; // [rsp+1C0h] [rbp-17E8h]
  _RTL_USER_PROCESS_PARAMETERS *PebAddressNative; // [rsp+1C8h] [rbp-17E0h]
  PWSTR v230; // [rsp+1D0h] [rbp-17D8h] BYREF
  int v231; // [rsp+1D8h] [rbp-17D0h] BYREF
  int v232; // [rsp+1DCh] [rbp-17CCh]
  int v233; // [rsp+1E0h] [rbp-17C8h]
  unsigned int v234; // [rsp+1E8h] [rbp-17C0h] BYREF
  int v235; // [rsp+1ECh] [rbp-17BCh]
  int v236; // [rsp+1F0h] [rbp-17B8h] BYREF
  int v237; // [rsp+1F4h] [rbp-17B4h] BYREF
  _QWORD *v238; // [rsp+1F8h] [rbp-17B0h] BYREF
  int v239; // [rsp+200h] [rbp-17A8h] BYREF
  PVOID v240; // [rsp+208h] [rbp-17A0h] BYREF
  LPWSTR lpBuffer; // [rsp+210h] [rbp-1798h]
  HANDLE v242; // [rsp+218h] [rbp-1790h] BYREF
  HANDLE v243; // [rsp+220h] [rbp-1788h] BYREF
  _DWORD *v244; // [rsp+228h] [rbp-1780h]
  _UNICODE_STRING v245; // [rsp+230h] [rbp-1778h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+240h] [rbp-1768h] BYREF
  PVOID Buffer; // [rsp+248h] [rbp-1760h]
  HANDLE token; // [rsp+250h] [rbp-1758h] BYREF
  PVOID P; // [rsp+258h] [rbp-1750h]
  _QWORD v250[2]; // [rsp+260h] [rbp-1748h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+270h] [rbp-1738h] BYREF
  int v252; // [rsp+280h] [rbp-1728h] BYREF
  ULONG v253; // [rsp+284h] [rbp-1724h] BYREF
  int v254; // [rsp+288h] [rbp-1720h] BYREF
  ULONG v255; // [rsp+28Ch] [rbp-171Ch] BYREF
  int v256; // [rsp+290h] [rbp-1718h] BYREF
  ULONG v257; // [rsp+294h] [rbp-1714h] BYREF
  int v258; // [rsp+298h] [rbp-1710h] BYREF
  int v259; // [rsp+29Ch] [rbp-170Ch] BYREF
  USHORT ProcessMachine[2]; // [rsp+2A0h] [rbp-1708h] BYREF
  int v261; // [rsp+2A4h] [rbp-1704h] BYREF
  int v262; // [rsp+2A8h] [rbp-1700h]
  ULONG ReturnedLength; // [rsp+2ACh] [rbp-16FCh] BYREF
  unsigned int v264; // [rsp+2B0h] [rbp-16F8h]
  int v265; // [rsp+2B4h] [rbp-16F4h]
  HANDLE TokenHandle; // [rsp+2B8h] [rbp-16F0h] BYREF
  PVOID v267; // [rsp+2C0h] [rbp-16E8h]
  __int64 v268; // [rsp+2C8h] [rbp-16E0h] BYREF
  ULONG CurrentParameterFlags; // [rsp+2D0h] [rbp-16D8h] BYREF
  int v270; // [rsp+2D4h] [rbp-16D4h]
  ULONG v271; // [rsp+2D8h] [rbp-16D0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+2E0h] [rbp-16C8h] BYREF
  HANDLE SectionHandle; // [rsp+2F0h] [rbp-16B8h]
  PWSTR Path; // [rsp+2F8h] [rbp-16B0h] BYREF
  HANDLE ProcessHandle; // [rsp+300h] [rbp-16A8h] BYREF
  struct _PEB *v276; // [rsp+308h] [rbp-16A0h]
  _OWORD *v277; // [rsp+310h] [rbp-1698h]
  int v278; // [rsp+318h] [rbp-1690h] BYREF
  int v279; // [rsp+31Ch] [rbp-168Ch] BYREF
  ULONG ManifestSize; // [rsp+320h] [rbp-1688h]
  int v281; // [rsp+324h] [rbp-1684h]
  int v282; // [rsp+328h] [rbp-1680h] BYREF
  int v283; // [rsp+32Ch] [rbp-167Ch] BYREF
  int v284; // [rsp+330h] [rbp-1678h] BYREF
  __int64 v285; // [rsp+338h] [rbp-1670h]
  PVOID v286; // [rsp+340h] [rbp-1668h]
  HANDLE DebugObject; // [rsp+348h] [rbp-1660h]
  int v288; // [rsp+350h] [rbp-1658h]
  _RTL_USER_PROCESS_PARAMETERS *v289; // [rsp+358h] [rbp-1650h]
  PVOID v290; // [rsp+360h] [rbp-1648h]
  PVOID v291; // [rsp+368h] [rbp-1640h]
  ULONG_PTR v292; // [rsp+370h] [rbp-1638h]
  PVOID Environment; // [rsp+378h] [rbp-1630h] BYREF
  PVOID v294; // [rsp+380h] [rbp-1628h]
  const WCHAR *v295; // [rsp+388h] [rbp-1620h]
  __int64 v296; // [rsp+390h] [rbp-1618h] BYREF
  PVOID BaseAddress; // [rsp+398h] [rbp-1610h] BYREF
  __int64 v298; // [rsp+3A0h] [rbp-1608h] BYREF
  ULONG_PTR v299; // [rsp+3A8h] [rbp-1600h]
  ULONG_PTR v300; // [rsp+3B0h] [rbp-15F8h]
  ULONG_PTR v301; // [rsp+3B8h] [rbp-15F0h]
  int TokenInformation; // [rsp+3C0h] [rbp-15E8h] BYREF
  ULONG ReturnLength; // [rsp+3C4h] [rbp-15E4h] BYREF
  int v304; // [rsp+3C8h] [rbp-15E0h] BYREF
  ULONG Response; // [rsp+3CCh] [rbp-15DCh] BYREF
  UINT32 packageFullNameLength; // [rsp+3D0h] [rbp-15D8h] BYREF
  int v307; // [rsp+3D4h] [rbp-15D4h] BYREF
  RTL_PATH_TYPE PathType; // [rsp+3D8h] [rbp-15D0h] BYREF
  DWORD v309; // [rsp+3DCh] [rbp-15CCh]
  int v310; // [rsp+3E0h] [rbp-15C8h] BYREF
  UINT32 v311; // [rsp+3E4h] [rbp-15C4h] BYREF
  __int64 v312; // [rsp+3E8h] [rbp-15C0h] BYREF
  WCHAR *v313; // [rsp+3F0h] [rbp-15B8h] BYREF
  HANDLE v314[2]; // [rsp+3F8h] [rbp-15B0h] BYREF
  __int64 v315; // [rsp+408h] [rbp-15A0h] BYREF
  __int64 v316; // [rsp+410h] [rbp-1598h] BYREF
  unsigned int v317; // [rsp+418h] [rbp-1590h]
  BOOL Result; // [rsp+41Ch] [rbp-158Ch] BYREF
  int v319; // [rsp+420h] [rbp-1588h] BYREF
  _UNICODE_STRING v320; // [rsp+428h] [rbp-1580h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+440h] [rbp-1568h] BYREF
  const WCHAR *v322; // [rsp+4A0h] [rbp-1508h]
  const WCHAR *v323; // [rsp+4A8h] [rbp-1500h]
  ULONGLONG ManifestAddress; // [rsp+4B0h] [rbp-14F8h]
  __int64 v325; // [rsp+4B8h] [rbp-14F0h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+4C0h] [rbp-14E8h] BYREF
  char v327[8]; // [rsp+4D0h] [rbp-14D8h] BYREF
  __int64 v328; // [rsp+4D8h] [rbp-14D0h]
  char v329[8]; // [rsp+4E0h] [rbp-14C8h] BYREF
  __int64 v330; // [rsp+4E8h] [rbp-14C0h]
  __m128i v331; // [rsp+4F0h] [rbp-14B8h] BYREF
  ULONG_PTR v332; // [rsp+500h] [rbp-14A8h]
  ULONG_PTR v333; // [rsp+508h] [rbp-14A0h]
  ULONG_PTR v334; // [rsp+510h] [rbp-1498h]
  ULONG_PTR v335; // [rsp+518h] [rbp-1490h]
  ULONG_PTR v336; // [rsp+520h] [rbp-1488h]
  __int64 v337; // [rsp+528h] [rbp-1480h] BYREF
  LPWSTR FilePart; // [rsp+530h] [rbp-1478h] BYREF
  PVOID v339; // [rsp+538h] [rbp-1470h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+540h] [rbp-1468h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+548h] [rbp-1460h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+550h] [rbp-1458h] BYREF
  int v343; // [rsp+568h] [rbp-1440h] BYREF
  const WCHAR *v344; // [rsp+570h] [rbp-1438h]
  ULONG_PTR v345; // [rsp+578h] [rbp-1430h]
  __int128 Buf1; // [rsp+580h] [rbp-1428h] BYREF
  __int128 v347; // [rsp+590h] [rbp-1418h]
  __int128 v348; // [rsp+5A0h] [rbp-1408h]
  __int128 v349; // [rsp+5B0h] [rbp-13F8h]
  __int128 v350; // [rsp+5C0h] [rbp-13E8h]
  __int128 v351; // [rsp+5D0h] [rbp-13D8h]
  __int64 v352; // [rsp+5E0h] [rbp-13C8h]
  _OWORD v353[2]; // [rsp+5F0h] [rbp-13B8h] BYREF
  __int64 v354; // [rsp+610h] [rbp-1398h]
  __int64 v355[2]; // [rsp+618h] [rbp-1390h] BYREF
  _BYTE v356[32]; // [rsp+630h] [rbp-1378h] BYREF
  int v357; // [rsp+650h] [rbp-1358h]
  unsigned __int16 v358; // [rsp+654h] [rbp-1354h]
  unsigned __int16 v359; // [rsp+656h] [rbp-1352h]
  unsigned __int16 v360; // [rsp+65Eh] [rbp-134Ah]
  unsigned __int16 v361; // [rsp+660h] [rbp-1348h]
  __int64 *v362; // [rsp+670h] [rbp-1338h]
  __int128 v363; // [rsp+678h] [rbp-1330h] BYREF
  unsigned __int64 Parameters; // [rsp+688h] [rbp-1320h] BYREF
  _OWORD v365[3]; // [rsp+698h] [rbp-1310h] BYREF
  __int64 v366; // [rsp+6C8h] [rbp-12E0h]
  _DWORD Buf2[28]; // [rsp+6D0h] [rbp-12D8h] BYREF
  _DWORD v368[28]; // [rsp+740h] [rbp-1268h] BYREF
  _BYTE v369[96]; // [rsp+7B0h] [rbp-11F8h] BYREF
  char v370[48]; // [rsp+810h] [rbp-1198h] BYREF
  char v371[48]; // [rsp+840h] [rbp-1168h] BYREF
  __int64 v372; // [rsp+870h] [rbp-1138h] BYREF
  unsigned int v373; // [rsp+878h] [rbp-1130h]
  int v374; // [rsp+87Ch] [rbp-112Ch]
  __int16 v375; // [rsp+880h] [rbp-1128h]
  char v376; // [rsp+882h] [rbp-1126h]
  char v377; // [rsp+883h] [rbp-1125h]
  char v378; // [rsp+884h] [rbp-1124h]
  char v379; // [rsp+885h] [rbp-1123h]
  __int64 v380; // [rsp+888h] [rbp-1120h]
  __int128 v381; // [rsp+890h] [rbp-1118h] BYREF
  __int64 v382; // [rsp+8A0h] [rbp-1108h]
  __int128 v383; // [rsp+8A8h] [rbp-1100h] BYREF
  __int64 v384; // [rsp+8B8h] [rbp-10F0h]
  __int128 v385; // [rsp+8C0h] [rbp-10E8h] BYREF
  __int64 v386; // [rsp+8D0h] [rbp-10D8h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+8E0h] [rbp-10C8h] BYREF
  __int64 v388; // [rsp+908h] [rbp-10A0h]
  __int64 v389; // [rsp+910h] [rbp-1098h]
  __m128i *v390; // [rsp+918h] [rbp-1090h]
  __int64 v391; // [rsp+920h] [rbp-1088h]
  __int64 v392; // [rsp+928h] [rbp-1080h]
  __int64 v393; // [rsp+930h] [rbp-1078h]
  _BYTE *v394; // [rsp+938h] [rbp-1070h]
  __int64 v395; // [rsp+940h] [rbp-1068h]
  __int64 v396; // [rsp+948h] [rbp-1060h]
  __int64 v397; // [rsp+950h] [rbp-1058h]
  HANDLE v398; // [rsp+958h] [rbp-1050h]
  __int64 v399; // [rsp+960h] [rbp-1048h]
  _BYTE ApiMessage[52]; // [rsp+CD0h] [rbp-CD8h] BYREF
  NTSTATUS v401; // [rsp+D04h] [rbp-CA4h]
  unsigned __int64 v402; // [rsp+D10h] [rbp-C98h]
  unsigned __int64 v403; // [rsp+D18h] [rbp-C90h]
  __m128i v404; // [rsp+D20h] [rbp-C88h]
  unsigned int v405; // [rsp+D30h] [rbp-C78h]
  unsigned int v406; // [rsp+D34h] [rbp-C74h]
  unsigned int v407; // [rsp+D38h] [rbp-C70h]
  __int64 v408; // [rsp+D40h] [rbp-C68h]
  _QWORD v409[59]; // [rsp+D48h] [rbp-C60h] BYREF
  __int16 v410; // [rsp+F20h] [rbp-A88h]
  char v411[8]; // [rsp+1090h] [rbp-918h] BYREF
  __int64 v412; // [rsp+1098h] [rbp-910h]
  __int64 v413; // [rsp+10A0h] [rbp-908h]
  __int128 *v414; // [rsp+10A8h] [rbp-900h]
  __int64 v415; // [rsp+10B0h] [rbp-8F8h]
  __int64 v416; // [rsp+10B8h] [rbp-8F0h]
  __int64 v417; // [rsp+10C0h] [rbp-8E8h]
  __int64 *v418; // [rsp+10C8h] [rbp-8E0h]
  __int64 v419; // [rsp+10D0h] [rbp-8D8h]
  char v420; // [rsp+1480h] [rbp-528h] BYREF
  __int64 *v421; // [rsp+14A0h] [rbp-508h]
  __int64 v422; // [rsp+14A8h] [rbp-500h]
  char *v423; // [rsp+14B0h] [rbp-4F8h]
  __int64 v424; // [rsp+14B8h] [rbp-4F0h]
  ULONG *v425; // [rsp+14C0h] [rbp-4E8h]
  __int64 v426; // [rsp+14C8h] [rbp-4E0h]
  char *v427; // [rsp+14D0h] [rbp-4D8h]
  __int64 v428; // [rsp+14D8h] [rbp-4D0h]
  char v429[16]; // [rsp+14E0h] [rbp-4C8h] BYREF
  char v430[16]; // [rsp+14F0h] [rbp-4B8h] BYREF
  bool *v431; // [rsp+1500h] [rbp-4A8h]
  __int64 v432; // [rsp+1508h] [rbp-4A0h]
  bool *v433; // [rsp+1510h] [rbp-498h]
  __int64 v434; // [rsp+1518h] [rbp-490h]
  bool *v435; // [rsp+1520h] [rbp-488h]
  __int64 v436; // [rsp+1528h] [rbp-480h]
  bool *v437; // [rsp+1530h] [rbp-478h]
  __int64 v438; // [rsp+1538h] [rbp-470h]
  int *v439; // [rsp+1540h] [rbp-468h]
  __int64 v440; // [rsp+1548h] [rbp-460h]
  bool *v441; // [rsp+1550h] [rbp-458h]
  __int64 v442; // [rsp+1558h] [rbp-450h]
  bool *v443; // [rsp+1560h] [rbp-448h]
  __int64 v444; // [rsp+1568h] [rbp-440h]
  bool *v445; // [rsp+1570h] [rbp-438h]
  __int64 v446; // [rsp+1578h] [rbp-430h]
  char v447; // [rsp+1580h] [rbp-428h] BYREF
  __int64 *v448; // [rsp+15A0h] [rbp-408h]
  __int64 v449; // [rsp+15A8h] [rbp-400h]
  char *v450; // [rsp+15B0h] [rbp-3F8h]
  __int64 v451; // [rsp+15B8h] [rbp-3F0h]
  ULONG *v452; // [rsp+15C0h] [rbp-3E8h]
  __int64 v453; // [rsp+15C8h] [rbp-3E0h]
  char *v454; // [rsp+15D0h] [rbp-3D8h]
  __int64 v455; // [rsp+15D8h] [rbp-3D0h]
  char v456[16]; // [rsp+15E0h] [rbp-3C8h] BYREF
  char v457[16]; // [rsp+15F0h] [rbp-3B8h] BYREF
  bool *v458; // [rsp+1600h] [rbp-3A8h]
  __int64 v459; // [rsp+1608h] [rbp-3A0h]
  bool *v460; // [rsp+1610h] [rbp-398h]
  __int64 v461; // [rsp+1618h] [rbp-390h]
  bool *v462; // [rsp+1620h] [rbp-388h]
  __int64 v463; // [rsp+1628h] [rbp-380h]
  bool *v464; // [rsp+1630h] [rbp-378h]
  __int64 v465; // [rsp+1638h] [rbp-370h]
  int *v466; // [rsp+1640h] [rbp-368h]
  __int64 v467; // [rsp+1648h] [rbp-360h]
  bool *v468; // [rsp+1650h] [rbp-358h]
  __int64 v469; // [rsp+1658h] [rbp-350h]
  bool *v470; // [rsp+1660h] [rbp-348h]
  __int64 v471; // [rsp+1668h] [rbp-340h]
  bool *v472; // [rsp+1670h] [rbp-338h]
  __int64 v473; // [rsp+1678h] [rbp-330h]
  char v474; // [rsp+1680h] [rbp-328h] BYREF
  char *v475; // [rsp+16A0h] [rbp-308h]
  __int64 v476; // [rsp+16A8h] [rbp-300h]
  ULONG *v477; // [rsp+16B0h] [rbp-2F8h]
  __int64 v478; // [rsp+16B8h] [rbp-2F0h]
  char *v479; // [rsp+16C0h] [rbp-2E8h]
  __int64 v480; // [rsp+16C8h] [rbp-2E0h]
  char v481[16]; // [rsp+16D0h] [rbp-2D8h] BYREF
  char v482[16]; // [rsp+16E0h] [rbp-2C8h] BYREF
  bool *v483; // [rsp+16F0h] [rbp-2B8h]
  __int64 v484; // [rsp+16F8h] [rbp-2B0h]
  bool *v485; // [rsp+1700h] [rbp-2A8h]
  __int64 v486; // [rsp+1708h] [rbp-2A0h]
  bool *v487; // [rsp+1710h] [rbp-298h]
  __int64 v488; // [rsp+1718h] [rbp-290h]
  bool *v489; // [rsp+1720h] [rbp-288h]
  __int64 v490; // [rsp+1728h] [rbp-280h]
  int *v491; // [rsp+1730h] [rbp-278h]
  __int64 v492; // [rsp+1738h] [rbp-270h]
  bool *v493; // [rsp+1740h] [rbp-268h]
  __int64 v494; // [rsp+1748h] [rbp-260h]
  bool *v495; // [rsp+1750h] [rbp-258h]
  __int64 v496; // [rsp+1758h] [rbp-250h]
  bool *v497; // [rsp+1760h] [rbp-248h]
  __int64 v498; // [rsp+1768h] [rbp-240h]
  char v499; // [rsp+1770h] [rbp-238h] BYREF
  char *v500; // [rsp+1790h] [rbp-218h]
  __int64 v501; // [rsp+1798h] [rbp-210h]
  ULONG *v502; // [rsp+17A0h] [rbp-208h]
  __int64 v503; // [rsp+17A8h] [rbp-200h]
  char *v504; // [rsp+17B0h] [rbp-1F8h]
  __int64 v505; // [rsp+17B8h] [rbp-1F0h]
  char v506[16]; // [rsp+17C0h] [rbp-1E8h] BYREF
  char v507[16]; // [rsp+17D0h] [rbp-1D8h] BYREF
  bool *v508; // [rsp+17E0h] [rbp-1C8h]
  __int64 v509; // [rsp+17E8h] [rbp-1C0h]
  bool *v510; // [rsp+17F0h] [rbp-1B8h]
  __int64 v511; // [rsp+17F8h] [rbp-1B0h]
  bool *v512; // [rsp+1800h] [rbp-1A8h]
  __int64 v513; // [rsp+1808h] [rbp-1A0h]
  bool *v514; // [rsp+1810h] [rbp-198h]
  __int64 v515; // [rsp+1818h] [rbp-190h]
  int *v516; // [rsp+1820h] [rbp-188h]
  __int64 v517; // [rsp+1828h] [rbp-180h]
  bool *v518; // [rsp+1830h] [rbp-178h]
  __int64 v519; // [rsp+1838h] [rbp-170h]
  bool *v520; // [rsp+1840h] [rbp-168h]
  __int64 v521; // [rsp+1848h] [rbp-160h]
  bool *v522; // [rsp+1850h] [rbp-158h]
  __int64 v523; // [rsp+1858h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+1860h] [rbp-148h] BYREF

  v362 = &v142;
  v299 = a4;
  v222 = a1;
  DosPathName = a2;
  v159 = (WCHAR *)a3;
  v292 = a4;
  RegionSize[1] = a4;
  v335 = a4;
  v333 = a4;
  v345 = a4;
  v300 = a5;
  v301 = a5;
  RegionSize[2] = a5;
  v336 = a5;
  v334 = a5;
  v332 = a5;
  v151 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v12 = a10;
  v312 = a10;
  v277 = a11;
  v147 = 0;
  v228 = 0LL;
  v209 = 0;
  v224 = 0;
  v200 = 0;
  v205 = 0;
  Environment = 0LL;
  v291 = 0LL;
  Path = 0LL;
  UnicodeString = 0LL;
  v343 = 1310738;
  v344 = L"ntdll.dll";
  v244 = 0LL;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v13 = -1073741776;
LABEL_750:
    sub_18002BF60(v13);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v13 = -1073741811;
    goto LABEL_750;
  }
  v243 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v310 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v286 = 0LL;
  v320.Buffer = 0LL;
  v188 = 0;
  v175 = 0;
  v152 = 0;
  v156 = 0;
  ProcessHandle = 0LL;
  v267 = 0LL;
  v240 = 0LL;
  NumberOfBytesToWrite = 0LL;
  v268 = 0LL;
  v239 = 0;
  v250[0] = 0LL;
  v227 = 0;
  v279 = 0;
  v325 = 0LL;
  v278 = 0;
  v298 = 0LL;
  v259 = 0;
  ExitStatus = 0;
  ProcessFlags = 0;
  v237 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v330 = 0LL;
  v328 = 0LL;
  *(_OWORD *)v355 = 0LL;
  v381 = 0LL;
  v382 = 0LL;
  v385 = 0LL;
  v386 = 0LL;
  v296 = 0LL;
  v319 = 0;
  v283 = 0;
  v232 = 0;
  v231 = 0;
  v192 = 0;
  v383 = 0LL;
  v384 = 0LL;
  memset(v369, 0, 0x58uLL);
  memset(v353, 0, sizeof(v353));
  v354 = 0LL;
  v276 = NtCurrentPeb();
  ProcessHeap = v276->ProcessHeap;
  HeapHandle = ProcessHeap;
  v314[1] = ProcessHeap;
  v207 = 0;
  v191 = 0;
  v206 = 0;
  v245 = 0LL;
  memset(packageFullName, 0, sizeof(packageFullName));
  v230 = 0LL;
  v242 = 0LL;
  token = 0LL;
  v238 = 0LL;
  v211 = 0LL;
  v285 = 0LL;
  v208[0] = 0;
  v218 = 0;
  v158 = 0LL;
  v204 = 0LL;
  v233 = 0;
  TokenHandle = 0LL;
  v154 = 0;
  v153 = 0;
  v294 = 0LL;
  v290 = 0LL;
  v281 = 0;
  v270 = 0;
  memset(v365, 0, sizeof(v365));
  v366 = 0LL;
  v363 = 0LL;
  v337 = 0LL;
  if ( (a7 & 0x18) == 0x18 )
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v15 = 2048LL;
  v16 = v151;
  if ( (a7 & 0x800) != 0 )
  {
    if ( (v151 & 0x1000) != 0 )
      goto LABEL_9;
  }
  else if ( (v151 & 0x1000) == 0 && *(_BYTE *)(qword_180382010 + 2036) )
  {
    v16 = v151 | 0x800;
    v151 |= 0x800u;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v17 = 1;
  }
  else if ( (v16 & 0x4000) != 0 )
  {
    v17 = 5;
  }
  else if ( (v16 & 0x20) != 0 )
  {
    v17 = 2;
  }
  else if ( (v16 & 0x8000) != 0 )
  {
    v17 = 6;
  }
  else if ( (v16 & 0x80u) == 0 )
  {
    if ( (v16 & 0x100) != 0 )
    {
      LOBYTE(v15) = a1 != 0LL;
      v17 = (sub_18014BB58(0LL, v15) != 0) + 3;
      v16 = v151;
    }
    else
    {
      v17 = 0;
    }
  }
  else
  {
    v17 = 3;
  }
  v210 = v17;
  v18 = v16 & 0xFFFF3E1F;
  v151 = v18;
  if ( (v18 & 0x40000) != 0 )
    ProcessFlags |= 0x40u;
  if ( (v18 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v18 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v151 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v151 & 3) != 0 )
  {
    v19 = DbgUiConnectToDbg();
    if ( v19 < 0 )
    {
      v13 = v19;
      goto LABEL_750;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    if ( (v151 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v388 = 65539LL;
  v389 = 16LL;
  v391 = 0LL;
  v390 = &v331;
  v392 = 6LL;
  v393 = 64LL;
  v395 = 0LL;
  v394 = v356;
  v148 = 3;
  v21 = 3LL;
  if ( ThreadDebugObject )
  {
    v396 = 393217LL;
    v397 = 8LL;
    v399 = 0LL;
    v398 = ThreadDebugObject;
    v148 = 4;
    v21 = 4LL;
  }
  if ( v210 )
  {
    AttributeList.Attributes[v21].Attribute = 131080LL;
    AttributeList.Attributes[v148].Size = 1LL;
    AttributeList.Attributes[v148].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v148) = (ULONG_PTR)&v210;
    v21 = ++v148;
  }
  if ( (v151 & 0x4000000) != 0 )
  {
    v304 = 1;
    AttributeList.Attributes[v21].Attribute = 131081LL;
    AttributeList.Attributes[v148].Size = 4LL;
    AttributeList.Attributes[v148].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v148) = (ULONG_PTR)&v304;
    v21 = ++v148;
  }
  if ( (v151 & 0x400000) != 0 )
  {
    AttributeList.Attributes[v21].Attribute = 131090LL;
    AttributeList.Attributes[v148].Size = 8LL;
    AttributeList.Attributes[v148].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v148++) = (ULONG_PTR)&v383;
  }
  v22 = v277;
  *v277 = 0LL;
  *((_QWORD *)v22 + 2) = 0LL;
  if ( SourceEnvironment && (v151 & 0x400) == 0 )
  {
    v23 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v149 = v23;
    if ( v23 < 0 )
    {
      sub_18002BF60(v23);
      local_unwind_0(v362, &loc_18004A325);
    }
    SourceEnvironment = Environment;
    v151 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v12;
  v347 = *(_OWORD *)(v12 + 16);
  v348 = *(_OWORD *)(v12 + 32);
  v349 = *(_OWORD *)(v12 + 48);
  v350 = *(_OWORD *)(v12 + 64);
  v351 = *(_OWORD *)(v12 + 80);
  v352 = *(_QWORD *)(v12 + 96);
  if ( (v151 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_55:
      v24 = -1073741811;
LABEL_56:
      sub_18002BF60(v24);
LABEL_57:
      v147 = 0;
      goto LABEL_657;
    }
    v25 = *(_DWORD **)(v12 + 104);
    v244 = v25;
    if ( v25 )
    {
      v146 = 26;
      v26 = sub_180070C1C(
              (_DWORD)v25,
              0,
              (unsigned int)&v237,
              (unsigned int)&v245,
              (__int64)&v238,
              (__int64)v208,
              (__int64)&ProcessHandle,
              (__int64)v355,
              (__int64)&v381,
              (__int64)&v385,
              (__int64)&v296,
              (__int64)&v283,
              (__int64)&v319,
              (__int64)&v298,
              (__int64)v353,
              (__int64)&v231,
              (__int64)v365,
              (__int64)&v363,
              (__int64)&v337,
              (__int64)&v383,
              (__int64)&ProcessFlags,
              (__int64)&AttributeList,
              (__int64)&v148);
      v149 = v26;
      if ( v26 < 0 )
      {
LABEL_60:
        v24 = v26;
        goto LABEL_56;
      }
      if ( (*v25 & 0x100) != 0 )
      {
        v207 = 1;
        if ( v238 )
          goto LABEL_55;
      }
      v27 = v232;
      if ( (*v25 & 0x80000) != 0 )
        v27 = 1;
      v232 = v27;
      if ( (v237 & 4) != 0 )
        ProcessFlags |= 0x400u;
      if ( (*v25 & 0x20000000) != 0 )
        v151 |= 0x400000u;
    }
  }
  if ( (v151 & 0x800) == 0 )
  {
    v28 = -1LL;
    if ( ProcessHandle )
      v28 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v28, 0LL, &Result) && Result )
      v151 = v151 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v349) & 0x100) != 0 && (WORD6(v349) & 0x600) != 0 )
    HIDWORD(v349) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
LABEL_80:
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
  v26 = BaseFormatObjectAttributes((__int64)v370, v299, 0LL, &ProcessObjectAttributes);
  v149 = v26;
  if ( v26 < 0 )
    goto LABEL_60;
  v26 = BaseFormatObjectAttributes((__int64)v371, v300, 0LL, &ThreadObjectAttributes);
  v149 = v26;
  if ( v26 < 0 )
    goto LABEL_60;
  v317 = v148;
  v322 = DosPathName;
  v323 = v159;
  v289 = (_RTL_USER_PROCESS_PARAMETERS *)v222;
  v339 = SourceEnvironment;
  while ( 1 )
  {
    while ( 1 )
    {
      v148 = v317;
      if ( !a6 || (v201 = 1, v208[0]) )
        v201 = 0;
      v30 = v201;
      v288 = v201;
      PebAddressNative = v289;
      v222 = v289;
      SourceEnvironment = v339;
      if ( v204 && *(_DWORD *)(v204 + 548) != 1 )
      {
        v31 = *(wchar_t **)(v204 + 552);
LABEL_97:
        PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)v31;
        v222 = v31;
        goto LABEL_100;
      }
      if ( v158 && *((_DWORD *)v158 + 8) != 1 )
      {
        v31 = (wchar_t *)v158[2];
        goto LABEL_97;
      }
      if ( token )
      {
        DosPathName = v322;
        v159 = (WCHAR *)v323;
        PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)token;
        v222 = token;
      }
LABEL_100:
      if ( (unsigned int)sub_1800F2440() && v206 )
      {
        DosPathName = v322;
        v159 = (WCHAR *)v323;
      }
      if ( P )
      {
        RtlFreeHeap(ProcessHeap, 0, P);
        P = 0LL;
      }
      if ( v291 )
      {
        RtlFreeHeap(ProcessHeap, 0, v291);
        v291 = 0LL;
      }
      RtlFreeUnicodeString(&UnicodeString);
      if ( v267 )
      {
        RtlFreeHeap(ProcessHeap, 0, v267);
        v267 = 0LL;
      }
      if ( Handle )
      {
        NtClose(Handle);
        Handle = 0LL;
      }
      if ( v242 )
      {
        NtClose(v242);
        v242 = 0LL;
      }
      if ( v230 )
      {
        RtlDestroyEnvironment(v230);
        v230 = 0LL;
      }
      v32 = v211;
      if ( v211 )
      {
        if ( v285 )
        {
          BasepReleaseAppXContext();
          v32 = v211;
        }
        v285 = v32;
        v211 = 0LL;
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
      if ( (unsigned __int8)sub_1800B5168() )
      {
        BasepFreeAppCompatData(v240, v268, v250[0]);
        v240 = 0LL;
        LODWORD(NumberOfBytesToWrite) = 0;
        v268 = 0LL;
        v239 = 0;
        v250[0] = 0LL;
        v227 = 0;
      }
      if ( !v205 && (unsigned __int8)sub_1800B5168() )
      {
        BasepReleaseSxsCreateProcessUtilityStruct(v369);
        memset(v369, 0, 0x58uLL);
      }
      if ( CaptureBuffer )
      {
        CsrFreeCaptureBuffer(CaptureBuffer);
        CaptureBuffer = 0LL;
      }
      sub_18004518C((__int64)v353);
      v33 = 0;
      v214 = 0;
      v34 = 0;
      v221 = 0;
      v264 = 1;
      if ( !DosPathName )
      {
        P = RtlAllocateHeap(ProcessHeap, 0, 0x208uLL);
        if ( !P )
          goto LABEL_80;
        LastError = 0;
        v309 = 0;
        v36 = v159;
        DosPathName = v159;
        v228 = v159;
        v37 = v159;
        v295 = v159;
        if ( *v159 == 34 )
        {
          v38 = 0;
          v215 = 0;
          v37 = v159 + 1;
          v295 = v159 + 1;
          DosPathName = v159 + 1;
          while ( 1 )
          {
            if ( !*v37 )
              goto LABEL_149;
            if ( *v37 == 34 )
              break;
            v295 = ++v37;
            v228 = (WCHAR *)v37;
          }
          v228 = (WCHAR *)v37;
          v264 = 0;
          goto LABEL_149;
        }
        v38 = 1;
        v215 = 1;
        while ( 1 )
        {
          DosPathName = v36;
          while ( *v37 )
          {
            if ( *v37 == 32 || *v37 == 9 )
            {
              v228 = (WCHAR *)v37;
              break;
            }
            v295 = ++v37;
            v228 = (WCHAR *)v37;
          }
LABEL_149:
          v209 = *v228;
          *v228 = 0;
          if ( Path )
          {
            RtlReleasePath(Path);
            Path = 0LL;
          }
          ExePath = RtlGetExePath(DosPathName, &Path);
          v149 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_152;
          v41 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
          ReturnLength = v41;
          if ( v41 )
          {
            if ( v41 >= 0x104 )
            {
              v42 = -1073741562;
LABEL_158:
              sub_18002BF60(v42);
              goto LABEL_159;
            }
            FileAttributesW = GetFileAttributesW((LPCWSTR)P);
            if ( FileAttributesW != -1 )
            {
              if ( (FileAttributesW & 0x10) == 0 )
              {
                *v228 = v209;
                DosPathName = (PCWSTR)P;
                v44 = v159;
                v30 = v288;
                goto LABEL_173;
              }
              v42 = -1073741638;
              goto LABEL_158;
            }
          }
LABEL_159:
          if ( !LastError )
          {
            LastError = GetLastError();
            v309 = LastError;
          }
          *v228 = v209;
          if ( !*v37 || !v38 )
          {
            v45 = LastError;
            goto LABEL_169;
          }
          v295 = ++v37;
          v228 = (WCHAR *)v37;
          v33 = 1;
          v214 = 1;
          v264 = 0;
          v36 = v159;
        }
      }
      v44 = v159;
      if ( !v159 || !*v159 )
      {
        v34 = 1;
        v221 = 1;
        v44 = DosPathName;
        v159 = (WCHAR *)DosPathName;
      }
LABEL_173:
      if ( v33 || v34 )
      {
        v46 = -1LL;
        do
          ++v46;
        while ( v44[v46] );
        v47 = 2 * v46 + 6;
        v48 = HeapHandle;
        Heap = RtlAllocateHeap(HeapHandle, 0, v47);
        v267 = Heap;
        if ( Heap )
        {
          sub_1800730FC(Heap, v47, L"\"");
          if ( v33 )
          {
            v209 = *v228;
            *v228 = 0;
          }
          v50 = v267;
          sub_180073084(v267, v47, v159);
          sub_180073084(v50, v47, L"\"");
          if ( v33 )
          {
            v51 = v228;
            *v228 = v209;
            sub_180073084(v50, v47, v51);
          }
          v159 = (WCHAR *)v267;
        }
      }
      else
      {
        v48 = HeapHandle;
      }
      if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
      {
        v45 = 3;
LABEL_169:
        RtlSetLastWin32Error(v45);
        goto LABEL_154;
      }
      ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
      v52 = ExePath;
      v149 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_152;
      v53 = RtlDetermineDosPathNameType_U(DosPathName);
      PathType = v53;
      if ( (unsigned int)(v53 - 1) > 1 && (unsigned int)(v53 - 6) > 1
        || !(unsigned int)sub_180068E6C(&DestinationString) )
      {
        *(_QWORD *)&DynamicString.Length = 0LL;
        DynamicString.Buffer = 0LL;
        ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
        v52 = ExePath;
        v149 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_152;
        DestinationString = DynamicString;
        v291 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
        DynamicString.Buffer = 0LL;
      }
      if ( (v231 & 3) == 3 )
      {
        v40 = -1073741811;
LABEL_153:
        sub_18002BF60(v40);
LABEL_154:
        v147 = 0;
        goto LABEL_656;
      }
      v54 = v276;
      if ( (v276->BitField & 0x10) != 0 && !v158 && !v204 )
      {
        v261 = 720897;
        if ( (int)sub_180004920(-6, &v261) >= 0
          && (v261 == 720896 && (v231 & 6) == 0 || v261 == 720898 && (v231 & 5) == 1) )
        {
          if ( (unsigned __int8)sub_1800B4BE8() )
          {
            v52 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v218);
            v149 = v52;
            if ( v52 < 0 )
              v218 = 0;
          }
          else
          {
            v52 = -1073741823;
            v149 = -1073741823;
          }
        }
        if ( v52 < 0 )
          goto LABEL_207;
        v284 = 2424832;
        if ( (int)sub_1800FEFD6(-6LL, 37LL, &v284) < 0 )
        {
          v52 = -1073741823;
          v149 = -1073741823;
        }
        else if ( v284 == 2424833 )
        {
          v270 = 1;
        }
        if ( v52 < 0 )
        {
LABEL_207:
          v40 = v52;
          goto LABEL_153;
        }
        v54 = v276;
      }
      if ( !v218 && (v245.Length || (v54->BitField & 0x10) != 0 && !v270) )
      {
        if ( (unsigned __int8)sub_1800B5168() )
          ExePath = BasepAppXExtension(PebAddressNative, &v245, v238, SourceEnvironment, &v211, &v230);
        else
          ExePath = -1073741823;
        v149 = ExePath;
        if ( ExePath < 0 )
        {
          v211 = 0LL;
          v230 = 0LL;
LABEL_152:
          v40 = ExePath;
          goto LABEL_153;
        }
        v55 = sub_1800F2440() != 0;
        v56 = v191;
        if ( v55 )
          v56 = 1;
        v191 = v56;
        v57 = SourceEnvironment;
        if ( v230 )
          v57 = v230;
        SourceEnvironment = v57;
        if ( v211 )
        {
          RtlInitUnicodeString(&v245, *(PCWSTR *)(v211 + 24));
          v58 = v211;
          v59 = v238;
          if ( *(_QWORD *)v211 )
            v59 = *(_QWORD **)v211;
          v238 = v59;
          if ( *(_QWORD *)(v211 + 16) && !v158 && (!v204 || !*(_BYTE *)(v204 + 544)) )
          {
            if ( lpBuffer )
            {
              RtlFreeHeap(v48, 0, lpBuffer);
              lpBuffer = 0LL;
              v58 = v211;
            }
            lpFileName = *(LPCWSTR *)(v58 + 16);
          }
        }
        else
        {
          *(_QWORD *)&v245.Length = 0LL;
          v245.Buffer = 0LL;
        }
      }
      if ( v232 )
      {
        if ( v238 || (NtCurrentPeb()->BitField & 0x20) != 0 )
        {
          v40 = -1073741637;
          goto LABEL_153;
        }
        v60 = v222;
      }
      else
      {
        v60 = PebAddressNative;
      }
      ExePath = GetEmbeddedImageMitigationPolicy(v365, &v381, &v296, &v307);
      v149 = ExePath;
      if ( v307 )
      {
        if ( ExePath < 0 )
          goto LABEL_152;
        v412 = 131088LL;
        v413 = 24LL;
        v415 = 0LL;
        v414 = &v381;
        v61 = 1LL;
        v262 = 1;
        if ( HIDWORD(v296) )
        {
          v416 = 131094LL;
          v417 = 8LL;
          v419 = 0LL;
          v418 = &v296;
          v61 = 2LL;
          v262 = 2;
        }
        LODWORD(v143) = 26;
        sub_180177ECC(v411, v61, &AttributeList, &v148, v143);
      }
      if ( (unsigned int)sub_1800F23E8() && v283 )
      {
        v382 &= 0xFFFFFFFFCFFFFFFFuLL;
        v382 |= 0x10000000uLL;
        v262 = 1;
        v412 = 131088LL;
        v413 = 24LL;
        v415 = 0LL;
        v414 = &v381;
        LODWORD(v143) = 26;
        sub_180177ECC(v411, 1LL, &AttributeList, &v148, v143);
      }
      if ( v238 )
      {
        v62 = sub_180005B08(v60, (__int64)v238, &v242);
        v149 = v62;
        if ( v62 < 0
          || ((v313 = 0LL, !(unsigned __int8)sub_1800B5168())
            ? (v62 = 0)
            : (v62 = BasepAppContainerEnvironmentExtension(*v238, SourceEnvironment, &v313)),
              v149 = v62,
              v62 < 0) )
        {
          v242 = 0LL;
LABEL_255:
          sub_18002BF60(v62);
LABEL_256:
          v147 = 0;
          goto LABEL_656;
        }
        if ( v242 )
          v60 = v242;
        v222 = v60;
        v63 = v313;
        if ( v313 )
        {
          if ( v230 )
          {
            RtlDestroyEnvironment(v230);
            v63 = v313;
          }
          v230 = v63;
          SourceEnvironment = v63;
        }
      }
      if ( v232 )
      {
        v62 = sub_180178990(v60, v353);
        v149 = v62;
        if ( v62 < 0 )
          goto LABEL_255;
      }
      if ( lpFileName )
      {
        v64 = GetFileAttributesW(lpFileName);
        if ( v64 == -1 || (v64 & 0x10) == 0 )
        {
          RtlSetLastWin32Error(0x10Bu);
          goto LABEL_256;
        }
      }
      if ( v60 )
      {
        AttributeList.Attributes[v148].Attribute = 393218LL;
        AttributeList.Attributes[v148].Size = 8LL;
        AttributeList.Attributes[v148].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v148++) = (ULONG_PTR)v60;
      }
      v65 = v211;
      if ( v211 && (*(_BYTE *)(v211 + 80) & 1) != 0 )
      {
        AttributeList.Attributes[v148].Attribute = 393233LL;
        AttributeList.Attributes[v148].Size = 1LL;
        AttributeList.Attributes[v148].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v148++) = 129LL;
        ProcessFlags |= 0x40u;
        v65 = v211;
      }
      if ( a6 )
        ProcessFlags |= 4u;
      else
        ProcessFlags &= ~4u;
      memset(&CreateInfo, 0, sizeof(CreateInfo));
      CreateInfo.Size = 88LL;
      v66 = v205;
      if ( !v205 )
      {
        if ( !v30 && (WORD6(v349) & 0x100) == 0 && !ProcessHandle && (v151 & 0x8000018) == 0 )
        {
          v235 = 3;
          v234 = v234 & 0xFFFFFFE0 | 1;
          AttributeList.Attributes[v148].Attribute = 131082LL;
          AttributeList.Attributes[v148].Size = 8LL;
          AttributeList.Attributes[v148].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v148++) = (ULONG_PTR)&v234;
          v66 = v205;
          v65 = v211;
        }
        if ( !v66 && !v30 && (WORD6(v349) & 0x100) != 0 && ProcessHandle )
        {
          v235 = 3;
          v234 = v234 & 0xFFFFFFE0 | 2;
          AttributeList.Attributes[v148].Attribute = 131082LL;
          AttributeList.Attributes[v148].Size = 8LL;
          AttributeList.Attributes[v148].ReturnLength = 0LL;
          *(&AttributeList.Attributes[0].Value + 4 * v148++) = (ULONG_PTR)&v234;
          v65 = v211;
        }
      }
      if ( (v151 & 3) == 0 || v276->ReadImageFileExecOptions )
      {
        if ( v156 )
        {
          v156 = 0;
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
      if ( !(_QWORD)v347 )
        *(_QWORD *)&v347 = v276->ProcessParameters->DesktopInfo.Buffer;
      if ( !v65 || (v67 = *(_WORD **)(v65 + 24)) == 0LL || !*v67 || (*(_BYTE *)(v65 + 80) & 4) != 0 )
        *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
      RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
      if ( NativeMachine != 0xAA64
        || !(unsigned __int8)sub_1800B5168()
        || (unsigned int)BasepQueryModuleChpeSettings(
                           &v372,
                           32LL,
                           DestinationString.Buffer,
                           &v343,
                           SourceEnvironment,
                           &v245,
                           v250,
                           &v227,
                           &v268,
                           &v239) )
      {
        v372 = 0LL;
        v373 = 0x80000000;
        v374 = 0;
        v375 = 0;
        v376 = 0;
        v377 = 2;
        v378 = v378 & 0xE0 | 0xC;
        v378 = v378 & 0x1F | 0x60;
        v379 = v379 & 0xF0 | 3;
        v380 = 0LL;
      }
      if ( v211 )
        v68 = *(const WCHAR **)(v211 + 88);
      else
        v68 = 0LL;
      if ( v211 )
        v69 = *(const WCHAR **)(v211 + 8);
      else
        v69 = 0LL;
      ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)sub_180070534(
                                                            DosPathName,
                                                            v69,
                                                            v68,
                                                            v245.Length != 0,
                                                            (__int64)SourceEnvironment,
                                                            (__int64)&Buf1,
                                                            v151,
                                                            v201,
                                                            ProcessFlags | (v218 != 0 ? 0x10000 : 0),
                                                            (__int64)v355,
                                                            (__int64)ProcessHandle);
      PebAddressNative = ProcessParameters;
      if ( !ProcessParameters )
        goto LABEL_154;
      if ( v211 && (*(_BYTE *)(v211 + 80) & 2) != 0 )
        ProcessParameters->Flags |= 0x8000000u;
      if ( (v158 || v204 && *(_BYTE *)(v204 + 544)) && !lpFileName )
      {
        Length = ProcessParameters->CurrentDirectory.DosPath.Length;
        lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, Length + 2);
        if ( !lpBuffer )
        {
          v40 = -1073741801;
          goto LABEL_153;
        }
        v72 = lpBuffer;
        sub_1800730FC(lpBuffer, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
        lpFileName = v72;
      }
      AttributeList.Attributes[v148].Attribute = 393242LL;
      AttributeList.Attributes[v148].Size = 1LL;
      AttributeList.Attributes[v148].ReturnLength = 0LL;
      v73 = sub_18007A4C4(&UnicodeString, v379 & 1);
      *(&AttributeList.Attributes[0].Value + 4 * v148++) = v73;
      AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
      AttributeList.Attributes[0].Size = UnicodeString.Length;
      AttributeList.TotalLength = 32LL * v148 + 8;
      if ( !v204 || *(_DWORD *)(v204 + 548) == 1 )
      {
        if ( !v158 || *((_DWORD *)v158 + 8) == 1 )
          goto LABEL_340;
        if ( NtCurrentTeb()->IsImpersonating )
        {
          CurrentThread = GetCurrentThread();
          if ( !OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle) )
            goto LABEL_329;
        }
        v75 = (wchar_t *)v158[2];
      }
      else
      {
        if ( NtCurrentTeb()->IsImpersonating )
        {
          v74 = GetCurrentThread();
          if ( !OpenThreadToken(v74, 0xCu, 1, &TokenHandle) )
            goto LABEL_329;
        }
        v75 = *(wchar_t **)(v204 + 552);
      }
      if ( !ImpersonateLoggedOnUser(v75) )
      {
        v76 = TokenHandle;
        if ( TokenHandle )
LABEL_333:
          NtClose(v76);
        goto LABEL_329;
      }
      v233 = 1;
      v60 = v222;
      ProcessParameters = PebAddressNative;
LABEL_340:
      v78 = NtCreateUserProcess(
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
      v149 = v78;
      if ( v233 == 1 )
      {
        v233 = 0;
        if ( TokenHandle )
        {
          v79 = ImpersonateLoggedOnUser(TokenHandle);
          v76 = TokenHandle;
          if ( !v79 )
            goto LABEL_333;
          NtClose(TokenHandle);
        }
        else
        {
          RevertToSelf();
        }
      }
      RtlDestroyProcessParameters(ProcessParameters);
      if ( v78 >= 0 )
        goto LABEL_476;
      Process = 0LL;
      ThreadHandle = 0LL;
      if ( CreateInfo.State == PsCreateInitialState )
        goto LABEL_347;
      if ( CreateInfo.State != PsCreateFailOnFileOpen )
        break;
      sub_1800F247C();
      if ( !v281 )
      {
        if ( (unsigned __int8)sub_1800B51BC() )
        {
          PackagedAppInfoForFile = BasepGetPackagedAppInfoForFile(DosPathName, v60, 1LL, &v204);
          v281 = 1;
          if ( PackagedAppInfoForFile >= 0 )
          {
            if ( v204 )
            {
              DosPathName = *(PCWSTR *)(v204 + 520);
              if ( *(_DWORD *)(v204 + 548) == 1 )
              {
                v97 = -1LL;
                if ( *(_BYTE *)(v204 + 544) )
                {
                  do
                    ++v97;
                  while ( *(_WORD *)(v204 + 2 * v97 + 2) );
                  v98 = -1LL;
                  do
                    ++v98;
                  while ( v159[v98] );
                  v99 = 2 * ((int)v98 + (int)v97) + 4;
                  v100 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, v99);
                  v101 = v100;
                  v290 = v100;
                  if ( !v100 )
                    goto LABEL_453;
                  sub_1800730FC(v100, v99, v204 + 2);
                  v102 = L" ";
                }
                else
                {
                  do
                    ++v97;
                  while ( *(_WORD *)(v204 + 2 * v97 + 2) );
                  v103 = -1LL;
                  do
                    ++v103;
                  while ( v159[v103] );
                  v99 = 2 * ((int)v103 + (int)v97) + 40;
                  v104 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, v99);
                  v101 = v104;
                  v290 = v104;
                  if ( !v104 )
                    goto LABEL_453;
                  sub_1800730FC(v104, v99, v204 + 2);
                  v102 = L" PackagedDataInfo: ";
                }
                sub_180073084(v101, v99, v102);
                sub_180073084(v101, v99, v159);
              }
              else
              {
                v222 = *(HANDLE *)(v204 + 552);
                RtlInitUnicodeString(&v245, (PCWSTR)(v204 + 262));
                v218 = 0;
                v105 = -1LL;
                do
                  ++v105;
                while ( v159[v105] );
                v106 = 2 * (int)v105 + 2;
                v107 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, v106);
                v101 = v107;
                v290 = v107;
                if ( !v107 )
                  goto LABEL_453;
                LODWORD(lpFilePart) = 2304;
                v143 = 0LL;
                sub_180004A68(v107, v106, v159);
              }
              v159 = (WCHAR *)v101;
              goto LABEL_453;
            }
          }
        }
      }
      if ( v158 || v78 != -1073741191 && v78 != -1073741790 )
        goto LABEL_474;
      v108 = -1073741822;
      v265 = -1073741822;
      if ( v78 == -1073741790 )
      {
        v108 = sub_1800051B0((__int64)DestinationString.Buffer, (__int64)v289, HeapHandle, (__int64)&v158);
        v265 = v108;
        if ( v108 >= 0 && v158 )
        {
          v109 = sub_180004B20(DestinationString.Buffer, v158);
LABEL_463:
          v265 = v109;
          v108 = v109;
        }
      }
      else if ( (unsigned __int8)sub_1800B5BBC() )
      {
        v109 = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v289, &v158);
        goto LABEL_463;
      }
      if ( v108 < 0 || !v158 )
      {
        if ( v108 == -1073267456 )
          v78 = -1073267456;
        v149 = v78;
LABEL_474:
        if ( RtlIsDosDeviceName_U(DosPathName) )
        {
          v82 = 1200;
          goto LABEL_357;
        }
LABEL_347:
        v80 = v78;
LABEL_348:
        sub_18002BF60(v80);
        goto LABEL_329;
      }
      DosPathName = v158[1];
      v222 = (HANDLE)v158[2];
      ProcessHeap = HeapHandle;
      v110 = sub_1800049D0((__int64)v159, (__int64)v158, HeapHandle);
      v294 = v110;
      v111 = v159;
      if ( v110 )
        v111 = v110;
      v159 = (WCHAR *)v111;
      if ( *((_DWORD *)v158 + 8) != 1 )
      {
        RtlInitUnicodeString(&v245, *v158);
        v218 = 0;
      }
    }
    switch ( CreateInfo.State )
    {
      case PsCreateFailOnSectionCreate:
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v78 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
LABEL_385:
          v147 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_657;
        }
        if ( v152 )
          goto LABEL_347;
        if ( v78 == -1073741521 && UnicodeString.Length >= 8u )
        {
          v88 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
          if ( !wcsnicmp(v88 - 4, L".bat", 4uLL) || !wcsnicmp(v88 - 4, L".cmd", 4uLL) )
          {
            v175 = 1;
            v89 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 0x20EuLL);
            v90 = v89;
            v286 = v89;
            if ( !v89 )
            {
              v80 = -1073741801;
              goto LABEL_348;
            }
            EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v89, 0x104u);
            if ( EnvironmentVariableW >= 0x104 )
            {
              v80 = -1073741809;
              goto LABEL_348;
            }
            if ( !EnvironmentVariableW )
            {
              if ( GetEnvironmentVariableW(L"SystemRoot", v90, 0xF3u) - 1 > 0xF1 )
              {
                v80 = -1073741565;
                goto LABEL_348;
              }
              sub_18001C654(v90, 260LL, (__int64)L"\\system32\\cmd.exe");
            }
            sub_18001C654(v90, 263LL, (__int64)L" /c");
            if ( !(unsigned int)sub_1800AFF0C(v264, v90, 0LL, v159, &v320) )
              goto LABEL_329;
            v159 = v320.Buffer;
            DosPathName = 0LL;
LABEL_400:
            v152 = 1;
            goto LABEL_453;
          }
        }
        if ( (v151 & 0x2000000) != 0 )
        {
LABEL_417:
          if ( v78 == -1073741519 )
          {
            if ( (unsigned __int8)sub_1800B5168() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v60,
                                   DosPathName,
                                   v159,
                                   v299,
                                   v300,
                                   a6,
                                   v151,
                                   SourceEnvironment,
                                   lpFileName,
                                   v312,
                                   v277,
                                   0LL);
            else
              ProcessInternalW = 0;
            v147 = ProcessInternalW;
            if ( !ProcessInternalW && GetLastError() == 216 && (unsigned __int8)sub_1800B5168() )
              RaiseInvalid16BitExeError(&UnicodeString);
            goto LABEL_656;
          }
          if ( (unsigned __int8)sub_1800B5168() )
            v95 = BasepProcessInvalidImage(
                    (unsigned int)v78,
                    v60,
                    DestinationString.Buffer,
                    &DosPathName,
                    &v159,
                    lpFileName,
                    &v151,
                    &a6,
                    &UnicodeString,
                    &v188,
                    &SourceEnvironment,
                    &Buf1,
                    ApiMessage,
                    &v224,
                    &v320,
                    v329,
                    v327,
                    &v200,
                    &v205,
                    &v310,
                    &v243);
          else
            v95 = 0;
          v147 = v95;
          if ( !v95 )
            goto LABEL_656;
          if ( v243 )
            goto LABEL_639;
          goto LABEL_400;
        }
        v92 = 1;
        v216 = 1;
        if ( v78 != -1073741541 )
        {
          if ( v78 == -1073741521 )
          {
            if ( (unsigned __int8)sub_1800B5168() && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
              goto LABEL_411;
          }
          else if ( (unsigned int)(v78 + 1073741520) <= 1 || v78 == -1073741209 )
          {
            goto LABEL_411;
          }
          v92 = 0;
          v216 = 0;
        }
LABEL_411:
        if ( v92 )
        {
          IsProcessAllowed = (unsigned __int8)sub_1800B5168()
                           ? BasepCheckWinSaferRestrictions(v60, DosPathName, Handle, &v245)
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
        v82 = 193;
        if ( v276->ImageSubsystemMajorVersion > 3 )
          v82 = 216;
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
        v82 = 8;
LABEL_357:
        RtlSetLastWin32Error(v82);
        goto LABEL_329;
      }
    }
    v149 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
    if ( v149 < 0 )
      goto LABEL_365;
    v83 = ReturnedLength;
    if ( v211 )
      v83 = 0;
    ReturnedLength = v83;
    if ( v83 >= 2 && (v84 = Buffer, *(_WORD *)Buffer) )
    {
      NtClose(FileHandle);
      v84[260] = 0;
      if ( !(unsigned int)sub_1800AFF0C(3LL, v84, 0LL, v159, &v320) )
        goto LABEL_329;
      v159 = v320.Buffer;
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
      if ( !v158 )
      {
        v282 = 0;
        v149 = LdrQueryImageFileKeyOption(FileHandle, L"AppExecutionAliasRedirect", 4u, &v282, 4u, 0LL);
        if ( v149 >= 0 && v282 == 1 )
        {
          v85 = sub_1800051B0((__int64)DestinationString.Buffer, (__int64)v289, ProcessHeap, (__int64)&v158);
          v149 = v85;
          if ( v85 >= 0 && v158 )
          {
            v149 = sub_18017EA6C(FileHandle);
            if ( v149 >= 0 )
            {
              DosPathName = v158[1];
              v222 = (HANDLE)v158[2];
              v86 = sub_1800049D0((__int64)v159, (__int64)v158, ProcessHeap);
              v294 = v86;
              v87 = v159;
              if ( v86 )
                v87 = v86;
              v159 = (WCHAR *)v87;
              if ( *((_DWORD *)v158 + 8) != 1 )
              {
                RtlInitUnicodeString(&v245, *v158);
                v218 = 0;
              }
            }
          }
          else if ( v85 == -1073267456 )
          {
            NtClose(FileHandle);
            v147 = 0;
            goto LABEL_657;
          }
        }
      }
      NtClose(FileHandle);
      v156 = 1;
    }
  }
LABEL_476:
  SectionHandle = CreateInfo.SuccessState.SectionHandle;
  Handle = CreateInfo.SuccessState.FileHandle;
  if ( (unsigned int)(v357 - 2) > 1 )
  {
    v82 = 129;
    goto LABEL_357;
  }
  if ( !(unsigned int)sub_18007F8F8(v359, v358) )
  {
LABEL_382:
    v82 = 193;
    goto LABEL_357;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
  {
    ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
    ManifestSize = CreateInfo.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)sub_1800B5168() )
    v112 = BasepCheckWebBladeHashes(Handle);
  else
    v112 = 0;
  if ( v112 == -1073741790 )
  {
    v82 = 1277;
    goto LABEL_357;
  }
  if ( v112 < 0 )
  {
    v82 = 1278;
    goto LABEL_357;
  }
  if ( (unsigned __int8)sub_1800B5168() )
    IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
  else
    IsProcessAllowed = 0;
  v149 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_416;
  if ( !v188 && (v151 & 0x800) != 0 )
    v151 &= ~0x800u;
  if ( v205 )
  {
    v243 = Process;
    if ( (unsigned __int8)sub_1800B5168() )
      updated = BaseUpdateVDMEntry(1LL, &v243, v224, v205);
    else
      updated = 0;
    v147 = updated;
    if ( !updated )
    {
      v243 = 0LL;
      goto LABEL_656;
    }
    v200 |= 2u;
  }
  PebAddressNative = (_RTL_USER_PROCESS_PARAMETERS *)CreateInfo.SuccessState.PebAddressNative;
  if ( !v152 && (v151 & 0x2000000) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)sub_1800B5168()
                     ? BasepCheckWinSaferRestrictions(v60, DosPathName, Handle, &v245)
                     : 0;
    if ( IsProcessAllowed < 0 )
      goto LABEL_416;
  }
  memset(v409, 0, 0x1C8uLL);
  switch ( v361 )
  {
    case 0x14Cu:
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
      {
        v114 = MEMORY[0x7FFE026A];
        break;
      }
      goto LABEL_519;
    case 0x1C4u:
      LOWORD(v201) = 5;
      goto LABEL_521;
    case 0x3A64u:
LABEL_519:
      v114 = 10;
      break;
    case 0x8664u:
      v114 = 9;
      break;
    case 0xAA64u:
      v114 = 12;
      break;
    default:
      DbgPrint("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v361);
      v114 = -1;
      break;
  }
  LOWORD(v201) = v114;
LABEL_521:
  if ( (v151 & 0x400000) != 0 )
    goto LABEL_637;
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v211 )
  {
    v149 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
    if ( v149 < 0 )
    {
      v149 = 0;
    }
    else if ( ProcessInformation == -127 )
    {
      v192 = 1;
    }
  }
  v219[0] = 0;
  if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v192) && (unsigned __int8)sub_1800B5168() )
    BasepQueryAppCompat(
      v356,
      (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
      (unsigned __int16)v201,
      Handle,
      Process,
      DestinationString.Buffer,
      SourceEnvironment,
      &v245,
      v250,
      &v227,
      &v268,
      &v239,
      &v279,
      &v325,
      &v278,
      v219,
      &v298,
      &v259);
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
  {
    CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
    HIDWORD(v409[0]) = CreateInfo.SuccessState.CurrentParameterFlags;
    WORD2(v409[20]) = 0;
    v409[23] = 0LL;
    if ( (unsigned __int8)sub_1800B5168() )
    {
      v115 = !v211 || (*(_BYTE *)(v211 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v211 + 16);
      v116 = BasepConstructSxsCreateProcessMessage(
               &UnicodeString,
               &DestinationString,
               Handle,
               Process,
               SectionHandle,
               v60,
               (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
               v279,
               v268,
               v239,
               (v360 >> 9) & 1,
               v115,
               PebAddressNative,
               ManifestAddress,
               ManifestSize,
               &CurrentParameterFlags,
               v409,
               v369);
    }
    else
    {
      v116 = 0;
    }
    v149 = v116;
    if ( v116 < 0 )
      goto LABEL_542;
  }
  v409[58] = CreateInfo.SuccessState.PebAddressWow64;
  v409[57] = CreateInfo.SuccessState.PebAddressNative;
  v402 = (unsigned __int64)Process;
  v403 = (unsigned __int64)ThreadHandle;
  v404 = _mm_loadu_si128(&v331);
  v410 = v201;
  v405 = v151 & 0xFFFFFFFC;
  if ( v357 == 2 || v188 )
  {
    v402 = (unsigned __int64)Process | 2;
    ModuleHandleA = GetModuleHandleA(0LL);
    v118 = RtlImageNtHeader(ModuleHandleA);
    if ( v118 )
    {
      if ( v118->OptionalHeader.Subsystem == 2 )
        v402 |= 1uLL;
    }
  }
  if ( v60 )
  {
    v116 = NtQueryInformationToken(v60, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    v149 = v116;
    if ( v116 < 0 )
      goto LABEL_542;
    if ( TokenInformation != NtCurrentPeb()->SessionId )
      v403 |= 1uLL;
    v60 = v222;
  }
  if ( (BYTE12(v349) & 0x40) != 0 )
    v402 |= 1uLL;
  if ( SBYTE12(v349) < 0 )
    v402 &= ~1uLL;
  if ( (HIDWORD(v349) & 0x10000) != 0 )
    v402 &= 0xFFFFFFFFFFFFFFFCuLL;
  v406 = v205;
  if ( v205 )
  {
    v119 = v224;
    if ( v224 )
    {
      v120 = 0LL;
    }
    else
    {
      v120 = sub_18017DE74();
      v119 = v224;
    }
    v408 = v120;
    v407 = v119;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
    v403 |= 2uLL;
  v116 = sub_1800FF708(v409, &CaptureBuffer);
  v149 = v116;
  if ( v116 < 0 )
  {
LABEL_542:
    sub_18002BF60(v116);
    goto LABEL_385;
  }
  CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
  if ( v401 < 0 )
  {
    sub_18002BF60(v401);
    ExitStatus = v401;
    goto LABEL_385;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
  {
    CurrentParameterFlags = HIDWORD(v409[0]);
    if ( HIDWORD(v409[0]) != CreateInfo.SuccessState.CurrentParameterFlags )
    {
      v116 = sub_1800888FC(Process, 8LL, 8, (__int64)&CreateInfo);
      v149 = v116;
      if ( v116 < 0 )
        goto LABEL_542;
    }
  }
  if ( v175
    || (v237 & 2) != 0
    || v238
    || ((HIDWORD(NumberOfBytesToWrite) |= 1u, !(unsigned __int8)sub_1800B5168())
      ? (v121 = 0, v149 = 0)
      : (v121 = BaseCheckElevation(
                  Process,
                  Handle,
                  DestinationString.Buffer,
                  (char *)&NumberOfBytesToWrite + 4,
                  v325,
                  &v409[19],
                  &v409[21],
                  v278,
                  v60,
                  0LL,
                  0LL),
         v149 = v121),
        v121 >= 0) )
  {
    if ( LOWORD(v409[24]) && !v207 && !v158 && !token )
    {
      PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(&v409[24], v289, &token);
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
    if ( (unsigned int)sub_1800F2440() )
    {
      if ( (v276->BitField & 0x10) != 0 || (v123 = 0, v60) )
        v123 = 1;
      if ( !v191 )
      {
        if ( v123 )
        {
          if ( !v270 )
          {
            v314[0] = 0LL;
            if ( OpenProcessToken(Process, 8u, v314) )
            {
              v311 = 128;
              PackageFullNameFromToken = GetPackageFullNameFromToken(v314[0], &v311, packageFullName);
              NtClose(v314[0]);
              if ( !PackageFullNameFromToken )
              {
                v206 = 1;
LABEL_593:
                RtlInitUnicodeString(&v245, packageFullName);
                goto LABEL_453;
              }
            }
          }
        }
      }
    }
    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
    {
      if ( v192 )
      {
        if ( (unsigned __int8)sub_1800B5168() )
        {
          if ( (unsigned __int8)sub_1800B5168() )
          {
            LOWORD(LengthNeeded) = v219[0];
            BasepGetAppCompatData(
              DestinationString.Buffer,
              v245.Buffer,
              (char *)&NumberOfBytesToWrite + 4,
              &v409[19],
              (char *)&v409[20] + 4,
              &v409[23],
              v356,
              (_DWORD)LengthNeeded,
              v298,
              v259,
              v250,
              &v227,
              &v240,
              &NumberOfBytesToWrite);
            if ( !(unsigned int)BasepInitAppCompatData(Process, v240, (unsigned int)NumberOfBytesToWrite) )
            {
              v149 = -1073741790;
              v80 = -1073741790;
              goto LABEL_348;
            }
          }
        }
      }
    }
    else
    {
      if ( (unsigned __int8)sub_1800B5168() )
      {
        LOWORD(LengthNeeded) = v219[0];
        BasepGetAppCompatData(
          DestinationString.Buffer,
          v245.Buffer,
          (char *)&NumberOfBytesToWrite + 4,
          &v409[19],
          (char *)&v409[20] + 4,
          &v409[23],
          v356,
          (_DWORD)LengthNeeded,
          v298,
          v259,
          v250,
          &v227,
          &v240,
          &NumberOfBytesToWrite);
      }
      if ( v240 )
      {
        BaseAddress = 0LL;
        RegionSize[0] = (unsigned int)NumberOfBytesToWrite;
        IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
        v149 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        IsProcessAllowed = NtWriteVirtualMemory(Process, BaseAddress, v240, (unsigned int)NumberOfBytesToWrite, 0LL);
        v149 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        IsProcessAllowed = NtWriteVirtualMemory(
                             Process,
                             &PebAddressNative->CurrentDirectories[20].DosPath,
                             &BaseAddress,
                             8uLL,
                             0LL);
        v149 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
        if ( CreateInfo.SuccessState.PebAddressWow64 )
        {
          LODWORD(v312) = (_DWORD)BaseAddress;
          IsProcessAllowed = NtWriteVirtualMemory(
                               Process,
                               (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                               &v312,
                               4uLL,
                               0LL);
          v149 = IsProcessAllowed;
        }
        if ( IsProcessAllowed < 0 )
          goto LABEL_416;
      }
    }
    if ( !v175 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
    {
      IsProcessAllowed = (unsigned __int8)sub_1800B5168()
                       ? BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), (unsigned __int16)v201, Process)
                       : 0;
      v149 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
      {
LABEL_625:
        ExitStatus = IsProcessAllowed;
LABEL_416:
        v80 = IsProcessAllowed;
        goto LABEL_348;
      }
    }
    if ( !v211 )
    {
LABEL_637:
      if ( (v151 & 4) == 0 )
      {
        v121 = NtResumeThread(ThreadHandle, 0LL);
        v149 = v121;
        if ( v121 < 0 )
          goto LABEL_584;
      }
LABEL_639:
      v147 = 1;
      if ( v200 )
        v200 |= 8u;
      v126 = v277;
      if ( v243 )
      {
        if ( v205 == 32 )
        {
          *(_QWORD *)v277 = (unsigned __int64)v243 | 2;
          if ( (v200 & 4) != 0 )
            v331 = 0LL;
        }
        else
        {
          *(_QWORD *)v277 = (unsigned __int64)v243 | 1;
        }
        if ( Process )
          NtClose(Process);
      }
      else
      {
        *(_QWORD *)v277 = Process;
      }
      *((_QWORD *)v126 + 1) = ThreadHandle;
      *((_DWORD *)v126 + 4) = v331.m128i_i32[0];
      *((_DWORD *)v126 + 5) = v331.m128i_i32[2];
      Process = 0LL;
      ThreadHandle = 0LL;
      ProcessHeap = HeapHandle;
      goto LABEL_657;
    }
    IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
    v149 = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_625;
    if ( *(_QWORD *)(v211 + 72) )
    {
      IsProcessAllowed = sub_1800888FC(Process, 1024LL, 664, (__int64)&CreateInfo);
      v149 = IsProcessAllowed;
    }
    if ( IsProcessAllowed < 0 )
      goto LABEL_625;
    v236 = 0;
    if ( !v204 || (v125 = *(_DWORD *)(v204 + 548), v125 == 1) )
    {
      if ( v158 )
      {
        v127 = *((unsigned int *)v158 + 8);
        if ( (_DWORD)v127 != 1 )
        {
          v153 = 1;
          IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(
                               Process,
                               ThreadHandle,
                               v127,
                               lpFileName,
                               v159,
                               v60,
                               &v236);
          v149 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_625;
          goto LABEL_635;
        }
      }
      if ( !token )
      {
LABEL_635:
        if ( (v236 & 1) != 0 )
          v151 |= 4u;
        goto LABEL_637;
      }
      PackageActivationTokenForSxS = BasepFinishPackageActivationForSxS(
                                       Process,
                                       ThreadHandle,
                                       lpFileName,
                                       v159,
                                       v60,
                                       &v236);
    }
    else
    {
      v154 = 1;
      PackageActivationTokenForSxS = CompletePackagedProcessCreationEx(
                                       Process,
                                       ThreadHandle,
                                       v125 == 3,
                                       v125 == 2,
                                       lpFileName,
                                       v159,
                                       *(_BYTE *)(v204 + 544) != 0,
                                       v60,
                                       &v236);
    }
    if ( PackageActivationTokenForSxS )
    {
LABEL_590:
      ExitStatus = -1073741823;
      v82 = PackageActivationTokenForSxS;
      goto LABEL_357;
    }
    goto LABEL_635;
  }
  if ( v121 == -1073740756 && (v237 & 1) == 0 && (unsigned __int8)sub_1800B5168() )
    BaseWriteErrorElevationRequiredEvent();
LABEL_584:
  sub_18002BF60(v121);
  ExitStatus = v121;
LABEL_329:
  v147 = 0;
LABEL_656:
  ProcessHeap = HeapHandle;
LABEL_657:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v291 )
    RtlFreeHeap(ProcessHeap, 0, v291);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v205 && (unsigned __int8)sub_1800B5168() )
    BasepReleaseSxsCreateProcessUtilityStruct(v369);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v158 )
  {
    memset(&Buf2[1], 0, 0x64uLL);
    Buf2[0] = 104;
    if ( *((_DWORD *)v158 + 8) )
    {
      if ( (unsigned int)dword_1803803A0 <= 5 || !sub_18000AE20((__int64)&dword_1803803A0, 0x400000000000LL) )
        goto LABEL_681;
      v164 = 1;
      v500 = &v164;
      v501 = 1LL;
      v253 = LastErrorValue;
      v502 = &v253;
      v503 = 4LL;
      v165 = v153;
      v504 = &v165;
      v505 = 1LL;
      sub_1800653C4(v506, *v158);
      v134 = v158[1];
      if ( v134 )
      {
        v135 = sub_180005850(v134);
        v131 = (wchar_t *)&localAppDataRelativePath;
      }
      else
      {
        v131 = (wchar_t *)&localAppDataRelativePath;
        v135 = (wchar_t *)&localAppDataRelativePath;
      }
      sub_1800653C4(v507, v135);
      v166 = v147 == 1;
      v508 = &v166;
      v509 = 1LL;
      v167 = v333 != 0;
      v510 = &v167;
      v511 = 1LL;
      v168 = v334 != 0;
      v512 = &v168;
      v513 = 1LL;
      v169 = a6 == 1;
      v514 = &v169;
      v515 = 1LL;
      v254 = v151;
      v516 = &v254;
      v517 = 4LL;
      v170 = SourceEnvironment != 0LL;
      v518 = &v170;
      v519 = 1LL;
      v171 = memcmp(&Buf1, Buf2, 0x68uLL) == 0;
      v520 = &v171;
      v521 = 1LL;
      v172 = v244 == 0LL;
      v522 = &v172;
      v523 = 1LL;
      v132 = (_EVENT_DATA_DESCRIPTOR *)&v499;
      v133 = (unsigned __int8 *)&dword_180344460;
LABEL_680:
      sub_180005510((__int64)&dword_1803803A0, v133, 0LL, 0LL, 0xFu, v132);
    }
    else
    {
      if ( (unsigned int)dword_1803803A0 > 5 && sub_18000AE20((__int64)&dword_1803803A0, 0x400000000000LL) )
      {
        v193 = 1;
        v475 = &v193;
        v476 = 1LL;
        v271 = LastErrorValue;
        v477 = &v271;
        v478 = 4LL;
        v195 = v153;
        v479 = &v195;
        v480 = 1LL;
        sub_1800653C4(v481, *v158);
        v129 = v158[1];
        if ( v129 )
        {
          v130 = sub_180005850(v129);
          v131 = (wchar_t *)&localAppDataRelativePath;
        }
        else
        {
          v131 = (wchar_t *)&localAppDataRelativePath;
          v130 = (wchar_t *)&localAppDataRelativePath;
        }
        sub_1800653C4(v482, v130);
        v196 = v147 == 1;
        v483 = &v196;
        v484 = 1LL;
        v197 = v345 != 0;
        v485 = &v197;
        v486 = 1LL;
        v198 = v332 != 0;
        v487 = &v198;
        v488 = 1LL;
        v160 = a6 == 1;
        v489 = &v160;
        v490 = 1LL;
        v252 = v151;
        v491 = &v252;
        v492 = 4LL;
        v161 = SourceEnvironment != 0LL;
        v493 = &v161;
        v494 = 1LL;
        v162 = memcmp(&Buf1, Buf2, 0x68uLL) == 0;
        v495 = &v162;
        v496 = 1LL;
        v163 = v244 == 0LL;
        v497 = &v163;
        v498 = 1LL;
        v132 = (_EVENT_DATA_DESCRIPTOR *)&v474;
        v133 = (unsigned __int8 *)&unk_180344595;
        goto LABEL_680;
      }
LABEL_681:
      v131 = (wchar_t *)&localAppDataRelativePath;
    }
    if ( !v147 )
      PerformAppxLicenseRundownEx(*v158, v158[2]);
    FreeAppExecutionAliasInfoEx(v158);
    v158 = 0LL;
  }
  else
  {
    v131 = (wchar_t *)&localAppDataRelativePath;
  }
  if ( v211 )
  {
    BasepReleaseAppXContext();
    v211 = 0LL;
  }
  if ( v285 )
    BasepReleaseAppXContext();
  if ( v242 )
    NtClose(v242);
  if ( token )
    NtClose(token);
  if ( v230 )
    RtlDestroyEnvironment(v230);
  v136 = HeapHandle;
  if ( v267 )
    RtlFreeHeap(HeapHandle, 0, v267);
  if ( P )
    RtlFreeHeap(v136, 0, P);
  if ( v286 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v286);
  if ( lpBuffer )
    RtlFreeHeap(v136, 0, lpBuffer);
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
  if ( (unsigned __int8)sub_1800B5168() )
    BasepFreeAppCompatData(v240, v268, v250[0]);
  RtlFreeUnicodeString(&v320);
  if ( (v330 || v328) && (unsigned __int8)sub_1800B5168() )
    BaseDestroyVDMEnvironment(v329, v327);
  if ( v200 && (v200 & 8) == 0 )
  {
    if ( (unsigned __int8)sub_1800B5168() )
      BaseUpdateVDMEntry(0LL, &v224, v200, v205);
    if ( v243 )
      NtClose(v243);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v294 )
    RtlFreeHeap(v136, 0, v294);
  if ( v290 )
    RtlFreeHeap(v136, 0, v290);
  if ( v204 )
  {
    memset(&v368[1], 0, 0x64uLL);
    v368[0] = 104;
    if ( *(_DWORD *)(v204 + 548) == 4 )
    {
      if ( (unsigned int)dword_1803803A0 > 5 && sub_18000AE20((__int64)&dword_1803803A0, 0x400000000000LL) )
      {
        v315 = 0x1000000LL;
        v421 = &v315;
        v422 = 8LL;
        v173 = 1;
        v423 = &v173;
        v424 = 1LL;
        v255 = LastErrorValue;
        v425 = &v255;
        v426 = 4LL;
        v174 = v154;
        v427 = &v174;
        v428 = 1LL;
        sub_1800653C4(v429, v204 + 262);
        v137 = *(const wchar_t **)(v204 + 520);
        if ( v137 )
          v131 = sub_180005850(v137);
        sub_1800653C4(v430, v131);
        v194 = v147 == 1;
        v431 = &v194;
        v432 = 1LL;
        v176 = v335 != 0;
        v433 = &v176;
        v434 = 1LL;
        v177 = v336 != 0;
        v435 = &v177;
        v436 = 1LL;
        v178 = a6 == 1;
        v437 = &v178;
        v438 = 1LL;
        v256 = v151;
        v439 = &v256;
        v440 = 4LL;
        v179 = SourceEnvironment != 0LL;
        v441 = &v179;
        v442 = 1LL;
        v180 = memcmp(&Buf1, v368, 0x68uLL) == 0;
        v443 = &v180;
        v444 = 1LL;
        v181 = v244 == 0LL;
        v445 = &v181;
        v446 = 1LL;
        v138 = (_EVENT_DATA_DESCRIPTOR *)&v420;
        v139 = (unsigned __int8 *)&unk_1803441B2;
        goto LABEL_746;
      }
    }
    else if ( (unsigned int)dword_1803803A0 > 5 && sub_18000AE20((__int64)&dword_1803803A0, 0x400000000000LL) )
    {
      v316 = 0x1000000LL;
      v448 = &v316;
      v449 = 8LL;
      v182 = 1;
      v450 = &v182;
      v451 = 1LL;
      v257 = LastErrorValue;
      v452 = &v257;
      v453 = 4LL;
      v183 = v154;
      v454 = &v183;
      v455 = 1LL;
      sub_1800653C4(v456, v204 + 262);
      v140 = *(const wchar_t **)(v204 + 520);
      if ( v140 )
        v131 = sub_180005850(v140);
      sub_1800653C4(v457, v131);
      v184 = v147 == 1;
      v458 = &v184;
      v459 = 1LL;
      v185 = v299 != 0;
      v460 = &v185;
      v461 = 1LL;
      v186 = v300 != 0;
      v462 = &v186;
      v463 = 1LL;
      v187 = a6 == 1;
      v464 = &v187;
      v465 = 1LL;
      v258 = v151;
      v466 = &v258;
      v467 = 4LL;
      v199 = SourceEnvironment != 0LL;
      v468 = &v199;
      v469 = 1LL;
      v189 = memcmp(&Buf1, v368, 0x68uLL) == 0;
      v470 = &v189;
      v471 = 1LL;
      v190 = v244 == 0LL;
      v472 = &v190;
      v473 = 1LL;
      v138 = (_EVENT_DATA_DESCRIPTOR *)&v447;
      v139 = (unsigned __int8 *)&dword_18034430B;
LABEL_746:
      sub_180005510((__int64)&dword_1803803A0, v139, 0LL, 0LL, 0x10u, v138);
    }
    BasepReleasePackagedAppInfo(v204);
    v204 = 0LL;
  }
  sub_18004518C((__int64)v353);
  NtCurrentTeb()->LastErrorValue = LastErrorValue;
  return v147;
}
