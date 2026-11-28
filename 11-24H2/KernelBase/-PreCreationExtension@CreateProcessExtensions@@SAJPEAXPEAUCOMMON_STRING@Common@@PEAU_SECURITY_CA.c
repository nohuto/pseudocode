/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18002CE24 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CB0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A58 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BB8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C00 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18007CC68 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x18007D264 (-PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@Q.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2A0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18007D89C (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Free.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18007D8EC (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084DBC (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     EqualSid @ 0x18009D490 (EqualSid.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD330 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x1800AE718 (-PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QE.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE748 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x1800AE818 (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B2560 (-GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800E4388 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43CC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3134 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180103728 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?IgnoreProtectedAppProcess@@YAHH@Z @ 0x18010AF7C (-IgnoreProtectedAppProcess@@YAHH@Z.c)
 *     ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18010DBF4 (-AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GetHResultFromLastError@Common@@YAJXZ @ 0x1801124C4 (-GetHResultFromLastError@Common@@YAJXZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v6; // rsi
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v9; // rcx
  int EffectivePackageMoniker; // eax
  unsigned __int64 v11; // rdx
  unsigned int HResultFromLastError; // ebx
  PVOID ProcessHeap; // rcx
  PVOID v14; // rbx
  ReservedForLocalUse *v15; // r14
  char *v16; // rsi
  ReservedForLocalUse ***Heap; // rax
  ReservedForLocalUse ***v18; // r15
  PVOID v19; // rcx
  char *v20; // rax
  ReservedForLocalUse **v21; // r12
  ReservedForLocalUse **v22; // rdi
  ARI::Internal *v23; // r13
  __int64 v24; // rcx
  int v25; // eax
  PSID v26; // rbx
  ULONG v27; // ebx
  unsigned int v28; // ebx
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v33; // rcx
  bool v34; // bl
  int v35; // eax
  int v36; // eax
  int v37; // eax
  bool v38; // al
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  char *v42; // rbx
  int v43; // eax
  HKEY v44; // rcx
  PSID v45; // rbx
  ULONG v46; // eax
  PVOID v47; // rcx
  int v48; // eax
  signed int PackagePath_Internal; // eax
  NTSTATUS v50; // eax
  unsigned int v51; // esi
  SIZE_T v52; // rax
  NTSTATUS v53; // eax
  char **v54; // rcx
  const unsigned __int16 *v55; // rdx
  int v56; // r9d
  HKEY v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 v59; // rdx
  unsigned __int8 v60; // cl
  __int64 v61; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v62; // rcx
  unsigned __int64 v64; // rcx
  SIZE_T v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // eax
  int v68; // eax
  unsigned int *v69; // r8
  int v70; // eax
  char v71; // dl
  int v72; // ecx
  bool v73; // zf
  unsigned int v74; // r8d
  int v75; // r9d
  unsigned int v76; // r8d
  int v77; // r9d
  unsigned int v78; // r8d
  int v79; // r9d
  struct CreateProcessExtensions::ErrorContext *v80; // rcx
  unsigned int Status; // eax
  char v82; // al
  struct CreateProcessExtensions::ErrorContext *v83; // rax
  const unsigned __int16 *v84; // r8
  const wchar_t *v85; // rdx
  ARI::CreateProcessExtensions *v86; // rcx
  int ContextForChildProcess; // eax
  _QWORD **v88; // rax
  _QWORD *v89; // rax
  ReservedForLocalUse **v90; // rcx
  unsigned __int64 v91; // rdx
  unsigned __int8 v92; // cl
  void *v93; // rdx
  __int64 v94; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v95; // rcx
  __int64 v96; // rcx
  const char *v97; // r9
  unsigned int LastError; // eax
  __int64 v99; // rcx
  unsigned int v100; // edi
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  unsigned __int8 v109; // cl
  __int64 v110; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v111; // rcx
  DWORD v112; // ecx
  DWORD v113; // eax
  ReservedForLocalUse *v114; // rcx
  unsigned __int64 v115; // rdx
  unsigned __int8 v116; // cl
  void *v117; // rdx
  __int64 v118; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v119; // rcx
  NTSTATUS v120; // eax
  NTSTATUS v121; // eax
  ReservedForLocalUse *v122; // rcx
  ULONG v123; // eax
  ReservedForLocalUse *v124; // rcx
  NTSTATUS v125; // eax
  unsigned __int64 v126; // rdx
  unsigned __int8 v127; // cl
  __int64 v128; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v129; // rcx
  Common *v130; // rcx
  ReservedForLocalUse *v131; // rcx
  unsigned __int64 v132; // rdx
  unsigned __int8 v133; // cl
  __int64 v134; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v135; // rcx
  HANDLE v136; // rcx
  bool v137; // cc
  unsigned __int64 v138; // rdx
  unsigned __int8 v139; // cl
  __int64 v140; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v141; // rcx
  HANDLE v142; // rcx
  unsigned __int64 v143; // rdx
  unsigned __int8 v144; // cl
  __int64 v145; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v146; // rcx
  HANDLE v147; // rcx
  bool v148; // sf
  unsigned __int64 v149; // rdx
  unsigned __int8 v150; // cl
  __int64 v151; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v152; // rcx
  unsigned __int64 v153; // rdx
  unsigned __int8 v154; // cl
  __int64 v155; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v156; // rcx
  unsigned __int64 v157; // rdx
  unsigned __int8 v158; // cl
  __int64 v159; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v160; // rcx
  __int64 v161; // rdx
  void *v162; // rcx
  unsigned __int64 v163; // rdx
  ARI::Internal *v164; // rcx
  __int64 v165; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v166; // rcx
  HANDLE v167; // rcx
  unsigned __int64 v168; // rdx
  unsigned __int8 v169; // cl
  __int64 v170; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v171; // rcx
  unsigned __int64 v172; // rdx
  unsigned __int8 v173; // cl
  __int64 v174; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v175; // rcx
  HANDLE v176; // rcx
  unsigned __int64 v177; // rdx
  unsigned __int8 v178; // cl
  __int64 v179; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v180; // rcx
  PVOID v181; // rcx
  unsigned __int8 v182; // cl
  __int64 v183; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v184; // rcx
  unsigned __int64 v185; // rdx
  unsigned __int8 v186; // cl
  __int64 v187; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v188; // rcx
  unsigned __int64 v189; // rdx
  unsigned __int8 v190; // cl
  __int64 v191; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v192; // rcx
  unsigned __int64 v193; // rdx
  unsigned __int8 v194; // cl
  __int64 v195; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v196; // rcx
  LSTATUS Value; // eax
  signed int v198; // ecx
  unsigned __int64 v199; // rdx
  unsigned __int8 v200; // cl
  __int64 v201; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v202; // rcx
  HANDLE v203; // rcx
  unsigned __int64 v204; // rdx
  unsigned __int8 v205; // cl
  __int64 v206; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v207; // rcx
  HANDLE v208; // rcx
  unsigned __int64 v209; // rdx
  unsigned __int8 v210; // cl
  __int64 v211; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v212; // rcx
  HANDLE v213; // rcx
  unsigned __int64 v214; // rdx
  unsigned __int8 v215; // cl
  __int64 v216; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v217; // rcx
  unsigned __int64 v218; // rdx
  unsigned __int8 v219; // cl
  __int64 v220; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v221; // rcx
  unsigned __int64 v222; // rdx
  unsigned __int8 v223; // cl
  __int64 v224; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v225; // rcx
  unsigned __int64 v226; // rdx
  unsigned __int8 v227; // cl
  __int64 v228; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v229; // rcx
  unsigned __int64 v230; // rdx
  unsigned __int8 v231; // cl
  unsigned __int64 v232; // rdx
  unsigned __int8 v233; // cl
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  int ReturnLengthe; // [rsp+20h] [rbp-E0h]
  int ReturnLengthb; // [rsp+20h] [rbp-E0h]
  int ReturnLengthc; // [rsp+20h] [rbp-E0h]
  void **ReturnLengthd; // [rsp+20h] [rbp-E0h]
  int ReturnLengthf; // [rsp+20h] [rbp-E0h]
  void **v241; // [rsp+30h] [rbp-D0h]
  unsigned int v242; // [rsp+38h] [rbp-C8h]
  bool v243; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v245; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v246; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h]
  PSID Sid; // [rsp+88h] [rbp-78h]
  __int16 v249; // [rsp+90h] [rbp-70h] BYREF
  char v250; // [rsp+92h] [rbp-6Eh] BYREF
  __int16 v251; // [rsp+93h] [rbp-6Dh] BYREF
  char v252; // [rsp+95h] [rbp-6Bh] BYREF
  char *v253; // [rsp+98h] [rbp-68h] BYREF
  __int64 v254; // [rsp+A0h] [rbp-60h] BYREF
  DWORD cbData[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *v256; // [rsp+B0h] [rbp-50h] BYREF
  PSID SourceSid; // [rsp+B8h] [rbp-48h]
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v259; // [rsp+D0h] [rbp-30h]
  int v260; // [rsp+D8h] [rbp-28h]
  __int64 v261; // [rsp+E0h] [rbp-20h] BYREF
  ULONG Length; // [rsp+E8h] [rbp-18h] BYREF
  void **v263; // [rsp+ECh] [rbp-14h] BYREF
  _DWORD v264[3]; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v265; // [rsp+100h] [rbp+0h] BYREF
  ReservedForLocalUse *v266; // [rsp+108h] [rbp+8h] BYREF
  PVOID v267[2]; // [rsp+110h] [rbp+10h] BYREF
  int v268; // [rsp+120h] [rbp+20h]
  BYTE Data[4]; // [rsp+128h] [rbp+28h] BYREF
  DWORD pulDeviceFamily; // [rsp+12Ch] [rbp+2Ch] BYREF
  bool v271[4]; // [rsp+130h] [rbp+30h] BYREF
  int v272; // [rsp+134h] [rbp+34h] BYREF
  unsigned __int16 v273[2]; // [rsp+138h] [rbp+38h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+13Ch] [rbp+3Ch] BYREF
  ReservedForLocalUse *v275; // [rsp+140h] [rbp+40h]
  char **v276; // [rsp+148h] [rbp+48h]
  HANDLE TokenHandle; // [rsp+150h] [rbp+50h]
  struct CreateProcessExtensions::ErrorContext *v278; // [rsp+158h] [rbp+58h]
  ULONG v279; // [rsp+160h] [rbp+60h] BYREF
  ULONG v280; // [rsp+164h] [rbp+64h] BYREF
  DWORD *v281; // [rsp+168h] [rbp+68h]
  __int128 v282; // [rsp+170h] [rbp+70h] BYREF
  __int64 v283; // [rsp+180h] [rbp+80h]
  __int64 v284; // [rsp+188h] [rbp+88h]
  __int64 v285; // [rsp+190h] [rbp+90h]
  __int64 v286; // [rsp+198h] [rbp+98h]
  __int64 v287; // [rsp+1A0h] [rbp+A0h]
  __int64 v288; // [rsp+1A8h] [rbp+A8h]
  __int128 v289; // [rsp+1B0h] [rbp+B0h]
  int v290; // [rsp+1C0h] [rbp+C0h]
  __int64 v291; // [rsp+1C8h] [rbp+C8h]
  __int64 v292; // [rsp+1D0h] [rbp+D0h]
  __int64 v293; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNICODE_STRING Destination; // [rsp+1E8h] [rbp+E8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 *v296; // [rsp+208h] [rbp+108h]
  __int64 v297; // [rsp+210h] [rbp+110h] BYREF
  char v298; // [rsp+218h] [rbp+118h]
  struct _APPX_PROCESS_CONTEXT **v299; // [rsp+220h] [rbp+120h]
  _UNICODE_STRING DestinationString; // [rsp+228h] [rbp+128h] BYREF
  __int128 v301; // [rsp+240h] [rbp+140h] BYREF
  char v302[72]; // [rsp+250h] [rbp+150h] BYREF
  PSID v303; // [rsp+298h] [rbp+198h]
  __int64 v304; // [rsp+2A0h] [rbp+1A0h]
  _BYTE CapabilitySid[80]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+300h] [rbp+200h] BYREF
  PSID AppContainerSid[10]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE DestinationSid[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  PSID TokenInformation[12]; // [rsp+3F0h] [rbp+2F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v299 = a5;
  hObject = 0LL;
  v278 = a4;
  TokenHandle = a1;
  v6 = a1;
  v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                      a1,
                                      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7, 0, 0LL) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v8,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Start_(v9);
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( !v6 )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
    {
      HResultFromLastError = Common::GetHResultFromLastError(v130);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v154, v153) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v155,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v156);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return HResultFromLastError;
    }
    v6 = hObject;
    TokenHandle = hObject;
  }
  v268 = 0;
  v252 = 0;
  v251 = 0;
  v249 = 0;
  v250 = 0;
  *(_OWORD *)v267 = 0LL;
  v259 = 0;
  *(_OWORD *)P = 0LL;
  EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                              v6,
                              (__int64)P,
                              (__int64)&v251 + 1,
                              (__int64)&v249 + 1,
                              (__int64)&v252,
                              (__int64)&v251,
                              (__int64)&v249,
                              (__int64)&v250);
  HResultFromLastError = EffectivePackageMoniker;
  if ( EffectivePackageMoniker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E9,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)EffectivePackageMoniker,
      ReturnLength);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v178 = (unsigned __int8)v267[1];
    if ( v267[1] )
      Common::GlobalHeap::Free(v267[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v178, v177) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v179,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v180);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return HResultFromLastError;
    }
    return HResultFromLastError;
  }
  if ( !LODWORD(v267[0]) )
  {
    v181 = P[1];
    *a5 = 0LL;
    if ( v181 )
      Common::GlobalHeap::Free(v181);
    v182 = (unsigned __int8)v267[1];
    if ( v267[1] )
      Common::GlobalHeap::Free(v267[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v182, v11) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v183,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v184);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0LL;
  }
  ProcessHeap = ReservedForLocalUse::heap;
  v14 = 0LL;
  Sid = 0LL;
  v15 = 0LL;
  v256 = 0LL;
  v16 = 0LL;
  v260 = 0;
  cbData[0] = 0;
  v272 = 0;
  *(_DWORD *)v273 = 0;
  v246 = 0LL;
  v263 = 0LL;
  v245 = 0LL;
  hMem = 0LL;
  v264[0] = 0;
  *(_DWORD *)v271 = 0;
  if ( !ReservedForLocalUse::heap )
  {
    v16 = (char *)v256;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = (ReservedForLocalUse ***)RtlAllocateHeap(ProcessHeap, 0, 0x60uLL);
  v18 = Heap;
  if ( !Heap )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x306,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    Common::GlobalHeap::Free(0LL);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v169 = (unsigned __int8)v267[1];
    if ( v267[1] )
      Common::GlobalHeap::Free(v267[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v169, v168) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v170,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v171);
    }
    v167 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147942414LL;
LABEL_303:
    CloseHandle(v167);
    return 2147942414LL;
  }
  memset_0(Heap, 0, 0x60uLL);
  v19 = ReservedForLocalUse::heap;
  v18[2] = 0LL;
  *v18 = 0LL;
  v276 = (char **)(v18 + 2);
  if ( !v19 )
  {
    v16 = (char *)v256;
    v19 = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = v19;
  }
  v20 = (char *)RtlAllocateHeap(v19, 0, 0x18uLL);
  v21 = (ReservedForLocalUse **)v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v164 = (ARI::Internal *)v267[1];
    if ( v267[1] )
      goto LABEL_299;
    goto LABEL_300;
  }
  v22 = (ReservedForLocalUse **)v20;
  *(_OWORD *)v20 = 0LL;
  *((_QWORD *)v20 + 2) = 0LL;
  *((_QWORD *)v20 + 1) = 0LL;
  v266 = (ReservedForLocalUse *)(v20 + 8);
  *((_DWORD *)v20 + 4) = 0;
  v23 = (ARI::Internal *)v267[1];
  v281 = (DWORD *)(v20 + 16);
  if ( !(_BYTE)v249 )
  {
    if ( v267[1] && *(_WORD *)v267[1] )
    {
      v24 = -6LL;
      if ( TokenHandle )
        v24 = (__int64)TokenHandle;
      v280 = 0;
      v25 = NtQueryInformationToken((HANDLE)v24, TokenUser, TokenInformation, 0x54u, &v280);
      if ( v25 < 0 || (v26 = TokenInformation[0], v25 = RtlCopySid(0x44u, DestinationSid, TokenInformation[0]), v25 < 0) )
      {
        v27 = RtlNtStatusToDosErrorNoTeb(v25);
        ARI::Internal::EtwGetPackageStatusForUserError(v23, v55, (void *)v27, v56);
      }
      else
      {
        RtlLengthSid(v26);
        v27 = SRGetPackageStatusForUserSid(DestinationSid, v23, &v272);
        if ( (v27 & 0x1FFF0000) == 0x70000 )
          v27 = (unsigned __int16)v27;
        Common::GlobalHeap::Free(0LL);
      }
      if ( !v27 )
      {
        v254 = 0LL;
        v296 = &v254;
        v297 = 0LL;
        v298 = 1;
        v28 = SRCacheManager_Open(0LL, &v297);
        if ( v298 )
        {
          v29 = *v296;
          *v296 = v297;
          if ( v29 )
            SRCacheManager_Close(v29);
        }
        if ( (v28 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
            (const char *)v28,
            (int)ReturnLengtha);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x314,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)v28,
            ReturnLengthe);
          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v254, 0LL);
LABEL_28:
          Common::GlobalHeap::Free(v21);
          Common::GlobalHeap::Free(v18);
          LocalFree(hMem);
          LocalFree(v245);
          LocalFree(v246);
          Common::GlobalHeap::Free(0LL);
          Common::GlobalHeap::Free(0LL);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(0LL);
          v31 = (unsigned __int8)P[1];
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          if ( v23 )
            Common::GlobalHeap::Free(v23);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v31, v30) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v32,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v33);
          }
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          return v28;
        }
        v283 = 0LL;
        v34 = 0;
        v282 = 0LL;
        v284 = 0LL;
        v285 = 0LL;
        v286 = 0LL;
        v22 = v21;
        v287 = 0LL;
        v288 = 0LL;
        v289 = 0LL;
        v290 = 0;
        v291 = 0LL;
        v292 = 0LL;
        v243 = 0;
        v293 = 0LL;
        v35 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
                (struct StateRepository::Cache::Manager_NoThrow *)&v254,
                (const unsigned __int16 *)v23,
                &v293);
        cbData[0] = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x48D,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
            (const char *)(unsigned int)v35,
            (int)ReturnLengtha);
          v28 = cbData[0];
        }
        else
        {
          if ( !v293 )
            goto LABEL_42;
          v36 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v254, v293, 2058LL, (__int64)&v282, &v243);
          v28 = v36;
          if ( v36 >= 0 )
          {
            v34 = v243;
LABEL_42:
            if ( !v34 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x31C,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                (const char *)0x80070002LL,
                (int)ReturnLengtha);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
              wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v254, 0LL);
              Common::GlobalHeap::Free(v21);
              Common::GlobalHeap::Free(v18);
              LocalFree(hMem);
              LocalFree(v245);
              LocalFree(v246);
              Common::GlobalHeap::Free(0LL);
              Common::GlobalHeap::Free(0LL);
              if ( Sid )
                RtlFreeSid(Sid);
              Common::GlobalHeap::Free(0LL);
              v144 = (unsigned __int8)P[1];
              if ( P[1] )
                Common::GlobalHeap::Free(P[1]);
              if ( v23 )
                Common::GlobalHeap::Free(v23);
              if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v144, v143) )
              {
                wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                  v145,
                  _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v146);
              }
              v147 = hObject;
              if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                return 2147942402LL;
              goto LABEL_349;
            }
            v243 = 0;
            v301 = 0LL;
            memset_0(v302, 0, 0x44uLL);
            v303 = 0LL;
            v304 = 0LL;
            *(_QWORD *)cbData = v283;
            if ( v283 )
            {
              v261 = 0LL;
              v37 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
                      (struct StateRepository::Cache::Manager_NoThrow *)&v254,
                      v283,
                      (struct StateRepository::Cache::Context_NoThrow *)&v261,
                      &v243);
              v28 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAF,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v37,
                  (int)ReturnLengtha);
                v96 = v261;
                v261 = 0LL;
                if ( v96 )
LABEL_147:
                  SRCacheContext_Close(v96);
              }
              else
              {
                v38 = v243;
                if ( !v243 )
                {
                  v40 = v261;
                  v261 = 0LL;
                  if ( !v40 )
                  {
LABEL_50:
                    if ( v38 )
                    {
                      v260 = 0;
                      *(_QWORD *)&v264[1] = 0LL;
                      v253 = 0LL;
                      v41 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                              &v253,
                              L"%s\\%s",
                              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                               "Repository\\Packages",
                              v23);
                      v28 = v41;
                      if ( v41 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x286,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)(unsigned int)v41,
                          (int)ReturnLengtha);
                        if ( v253 )
                          FreeEnvironmentStringsW((LPWCH)v253);
                        v57 = *(HKEY *)&v264[1];
                        if ( (unsigned __int64)(*(_QWORD *)&v264[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                          goto LABEL_76;
                      }
                      else
                      {
                        v42 = v253;
                        v43 = Common::RegistryKey::Open((PHANDLE)&v264[1], HKEY_LOCAL_MACHINE, (PCWSTR)v253, 0x20019u);
                        LODWORD(SourceSid) = v43;
                        if ( v43 > -2147024895 )
                        {
                          if ( (unsigned int)(v43 + 2147024892) > 0x7FF8FFFB )
                          {
                            v44 = *(HKEY *)&v264[1];
                            if ( (unsigned __int64)(*(_QWORD *)&v264[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                            {
                              if ( v42 )
                              {
                                FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v264[1];
                              }
                              if ( (unsigned __int64)v44 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                                goto LABEL_58;
LABEL_406:
                              RegCloseKey(v44);
                              goto LABEL_58;
                            }
                            *(_DWORD *)Data = 0;
                            cbData[0] = 4;
                            Value = RegQueryValueExW(*(HKEY *)&v264[1], L"FullTrust", 0LL, 0LL, Data, cbData);
                            LODWORD(SourceSid) = Value;
                            v198 = Value;
                            if ( Value > 0 )
                            {
                              v198 = (unsigned __int16)Value | 0x80070000;
                              LODWORD(SourceSid) = v198;
                            }
                            if ( (unsigned int)(v198 + 2147024894) <= 1 || v198 >= 0 )
                            {
                              if ( v198 >= 0 )
                              {
                                if ( *(_DWORD *)Data == 1 )
                                  v260 = 1;
                                if ( v42 )
                                  FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v264[1];
                                if ( (unsigned __int64)(*(_QWORD *)&v264[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                                  goto LABEL_406;
                              }
                              else
                              {
                                if ( v42 )
                                  FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v264[1];
                                if ( (unsigned __int64)(*(_QWORD *)&v264[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                                  goto LABEL_406;
                              }
LABEL_58:
                              v45 = v303;
                              cbData[0] = BYTE4(v284) & 1;
                              SourceSid = v303;
                              RtlSetLastWin32Error(0);
                              v46 = RtlLengthSid(v45);
                              v47 = ReservedForLocalUse::heap;
                              LODWORD(v253) = v46;
                              if ( !ReservedForLocalUse::heap )
                              {
                                v23 = (ARI::Internal *)v267[1];
                                v16 = (char *)v256;
                                v47 = NtCurrentPeb()->ProcessHeap;
                                ReservedForLocalUse::heap = v47;
                              }
                              v14 = RtlAllocateHeap(v47, 0, v46);
                              if ( !v14 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x32A,
                                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                  (const char *)0x8007000ELL,
                                  (int)ReturnLengtha);
                                StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                  &v254,
                                  0LL);
                                Common::GlobalHeap::Free(v21);
                                Common::GlobalHeap::Free(v18);
                                LocalFree(hMem);
                                LocalFree(v245);
                                LocalFree(v246);
                                Common::GlobalHeap::Free(0LL);
                                Common::GlobalHeap::Free(0LL);
                                if ( Sid )
                                  RtlFreeSid(Sid);
                                v162 = 0LL;
LABEL_295:
                                Common::GlobalHeap::Free(v162);
                                LOBYTE(v164) = P[1];
                                if ( P[1] )
                                  Common::GlobalHeap::Free(P[1]);
                                if ( v23 )
                                {
LABEL_298:
                                  v164 = v23;
LABEL_299:
                                  Common::GlobalHeap::Free(v164);
                                }
LABEL_300:
                                if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                       (unsigned __int8)v164,
                                       v163) )
                                {
                                  wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                    v165,
                                    _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v166);
                                }
                                v167 = hObject;
                                if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                                  return 2147942414LL;
                                goto LABEL_303;
                              }
                              Common::GlobalHeap::Free(0LL);
                              v48 = RtlCopySid((ULONG)v253, v14, SourceSid);
                              if ( v48 < 0 )
                              {
                                BaseSetLastNTError(v48);
                                LastError = wil::details::in1diag3::Return_GetLastError(
                                              retaddr,
                                              (void *)0x32B,
                                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                              v97);
                                v99 = v304;
                                v304 = 0LL;
                                v100 = LastError;
                                if ( v99 )
                                  SRCache_Free();
                                v101 = *((_QWORD *)&v301 + 1);
                                *((_QWORD *)&v301 + 1) = 0LL;
                                if ( v101 )
                                  SRCache_Free();
                                v102 = v291;
                                v291 = 0LL;
                                if ( v102 )
                                  SRCache_Free();
                                v103 = *((_QWORD *)&v289 + 1);
                                *((_QWORD *)&v289 + 1) = 0LL;
                                if ( v103 )
                                  SRCache_Free();
                                v104 = v289;
                                *(_QWORD *)&v289 = 0LL;
                                if ( v104 )
                                  SRCache_Free();
                                v105 = v288;
                                v288 = 0LL;
                                if ( v105 )
                                  SRCache_Free();
                                v106 = *((_QWORD *)&v282 + 1);
                                *((_QWORD *)&v282 + 1) = 0LL;
                                if ( v106 )
                                  SRCache_Free();
                                v107 = v254;
                                v254 = 0LL;
                                if ( v107 )
                                  SRCacheManager_Close(v107);
                                Common::GlobalHeap::Free(v21);
                                Common::GlobalHeap::Free(v18);
                                LocalFree(hMem);
                                LocalFree(v245);
                                LocalFree(v246);
                                Common::GlobalHeap::Free(0LL);
                                if ( Sid )
                                  RtlFreeSid(Sid);
                                Common::GlobalHeap::Free(v14);
                                if ( P[1] )
                                  RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
                                if ( v23 )
                                  RtlFreeHeap(ReservedForLocalUse::heap, 0, v23);
                                goto LABEL_170;
                              }
                              PackagePath_Internal = 87;
                              *v21 = (ReservedForLocalUse *)v14;
                              LODWORD(SourceSid) = 87;
                              if ( !HIBYTE(v249) )
                                goto LABEL_108;
                              if ( v290 == 12 )
                              {
                                pulDeviceFamily = 0;
                                RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
                                if ( pulDeviceFamily == 5 )
                                {
                                  DestinationString = 0LL;
                                  RtlInitUnicodeString(&DestinationString, L"%windir%\\system32");
                                  Length = 0;
                                  Destination = 0LL;
                                  v50 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                                  v51 = v50;
                                  if ( !v50 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x33F,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)0x8000FFFFLL,
                                      (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v254,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v245);
                                    LocalFree(v246);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    Common::GlobalHeap::Free(v14);
                                    v173 = (unsigned __int8)P[1];
                                    if ( P[1] )
                                      Common::GlobalHeap::Free(P[1]);
                                    if ( !v23 )
                                    {
LABEL_319:
                                      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                             v173,
                                             v172) )
                                      {
                                        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                          v174,
                                          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v175);
                                      }
                                      v176 = hObject;
                                      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                                        return 2147549183LL;
                                      goto LABEL_380;
                                    }
LABEL_318:
                                    Common::GlobalHeap::Free(v23);
                                    goto LABEL_319;
                                  }
                                  if ( v50 != -1073741789 )
                                  {
                                    if ( v50 > 0 )
                                      v51 = (unsigned __int16)v50 | 0x80070000;
                                    if ( (v51 & 0x80000000) != 0 )
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x340,
                                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                        (const char *)v51,
                                        (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v254,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v245);
                                    LocalFree(v246);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    Common::GlobalHeap::Free(v14);
                                    v190 = (unsigned __int8)P[1];
                                    if ( P[1] )
                                      Common::GlobalHeap::Free(P[1]);
                                    if ( v23 )
                                      Common::GlobalHeap::Free(v23);
                                    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                           v190,
                                           v189) )
                                    {
                                      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                        v191,
                                        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v192);
                                    }
                                    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                                      CloseHandle(hObject);
                                    return v51;
                                  }
                                  v52 = 2LL * Length;
                                  v256 = 0LL;
                                  if ( !is_mul_ok(Length, 2uLL) )
                                    v52 = -1LL;
                                  Common::GlobalHeap::Alloc(v52, &v256);
                                  v16 = (char *)v256;
                                  if ( !v256 )
                                  {
                                    v161 = 835LL;
LABEL_292:
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)v161,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)0x8007000ELL,
                                      (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v254,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v245);
                                    LocalFree(v246);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    v162 = v14;
                                    goto LABEL_295;
                                  }
                                  Common::GlobalHeap::Free(0LL);
                                  v256 = v16;
                                  *(_QWORD *)&Destination.Length = 0LL;
                                  Destination.Buffer = (PWCH)v16;
                                  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * Length);
                                  v53 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                                  if ( v53 < 0 )
                                  {
                                    v100 = wil::details::in1diag3::Return_NtStatus(
                                             retaddr,
                                             (void *)0x345,
                                             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                             (const char *)(unsigned int)v53,
                                             (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v254,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v245);
                                    LocalFree(v246);
                                    Common::GlobalHeap::Free(v16);
                                    v114 = 0LL;
                                    goto LABEL_190;
                                  }
                                  v54 = v276;
                                  PackagePath_Internal = (int)SourceSid;
                                  *v276 = v16;
LABEL_95:
                                  if ( *v54 )
                                  {
LABEL_108:
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v254,
                                      0LL);
                                    goto LABEL_109;
                                  }
                                  v64 = 0LL;
                                  v265 = 0;
                                  if ( !v23 )
                                  {
                                    LODWORD(v253) = PackagePath_Internal;
                                    goto LABEL_99;
                                  }
                                  LODWORD(ReturnLengtha) = (_DWORD)v16;
                                  LOBYTE(v64) = 1;
                                  PackagePath_Internal = ARI::GetPackagePath_Internal(v64, v23, 2LL, &v265);
                                  LODWORD(v253) = PackagePath_Internal;
                                  if ( PackagePath_Internal )
                                  {
                                    v64 = v265;
LABEL_99:
                                    if ( PackagePath_Internal != 122 )
                                    {
                                      v148 = PackagePath_Internal < 0;
                                      if ( PackagePath_Internal > 0 )
                                      {
                                        PackagePath_Internal = (unsigned __int16)PackagePath_Internal | 0x80070000;
                                        LODWORD(v253) = PackagePath_Internal;
                                        v148 = PackagePath_Internal < 0;
                                      }
                                      if ( v148 )
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          (void *)0x350,
                                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                          (const char *)(unsigned int)PackagePath_Internal,
                                          (int)ReturnLengtha);
                                      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                        &v254,
                                        0LL);
                                      Common::GlobalHeap::Free(v21);
                                      Common::GlobalHeap::Free(v18);
                                      LocalFree(hMem);
                                      LocalFree(v245);
                                      LocalFree(v246);
                                      Common::GlobalHeap::Free(v16);
                                      Common::GlobalHeap::Free(0LL);
                                      if ( Sid )
                                        RtlFreeSid(Sid);
                                      Common::GlobalHeap::Free(v14);
                                      v150 = (unsigned __int8)P[1];
                                      if ( P[1] )
                                        Common::GlobalHeap::Free(P[1]);
                                      if ( v23 )
                                        Common::GlobalHeap::Free(v23);
                                      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                             v150,
                                             v149) )
                                      {
                                        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                          v151,
                                          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v152);
                                      }
                                      v136 = hObject;
                                      v137 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
                                      goto LABEL_236;
                                    }
                                    v253 = 0LL;
                                    v65 = 2 * v64;
                                    if ( !is_mul_ok(v64, 2uLL) )
                                      v65 = -1LL;
                                    Common::GlobalHeap::Alloc(v65, (void **)&v253);
                                    if ( v16 != v253 )
                                    {
                                      Common::GlobalHeap::Free(v16);
                                      v16 = v253;
                                      v256 = v253;
                                    }
                                    if ( v16 )
                                    {
                                      if ( v23 )
                                      {
                                        LOBYTE(v66) = 1;
                                        v67 = ARI::GetPackagePath_Internal(v66, v23, 2LL, &v265);
                                        if ( !v67 )
                                        {
                                          *v276 = v16;
                                          goto LABEL_108;
                                        }
                                      }
                                      else
                                      {
                                        v67 = (unsigned int)SourceSid;
                                      }
                                      v100 = wil::details::in1diag3::Return_Win32(
                                               retaddr,
                                               (void *)0x354,
                                               (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                               (const char *)v67);
                                      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                        &v254,
                                        0LL);
                                      Common::GlobalHeap::Free(v21);
                                      Common::GlobalHeap::Free(v18);
                                      LocalFree(hMem);
                                      LocalFree(v245);
                                      LocalFree(v246);
                                      Common::GlobalHeap::Free(v16);
                                      v114 = 0LL;
                                      goto LABEL_190;
                                    }
                                    v161 = 851LL;
                                    goto LABEL_292;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x34F,
                                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                    (const char *)0x8000FFFFLL,
                                    (int)v16);
                                  StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                                  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                    &v254,
                                    0LL);
                                  Common::GlobalHeap::Free(v21);
                                  Common::GlobalHeap::Free(v18);
                                  LocalFree(hMem);
                                  LocalFree(v245);
                                  LocalFree(v246);
                                  Common::GlobalHeap::Free(v16);
                                  Common::GlobalHeap::Free(0LL);
                                  if ( Sid )
                                    RtlFreeSid(Sid);
                                  Common::GlobalHeap::Free(v14);
                                  if ( P[1] )
                                    Common::GlobalHeap::Free(P[1]);
                                  goto LABEL_318;
                                }
                                PackagePath_Internal = (int)SourceSid;
                              }
                              v54 = v276;
                              goto LABEL_95;
                            }
                            v28 = (unsigned int)SourceSid;
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x290,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)(unsigned int)SourceSid,
                              (int)ReturnLengtha);
                            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v253);
                            Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v264[1]);
                            goto LABEL_76;
                          }
                          v43 = (int)SourceSid;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5A,
                          (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                          (const char *)(unsigned int)v43,
                          (int)ReturnLengtha);
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x288,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)(unsigned int)SourceSid,
                          ReturnLengthf);
                        if ( v42 )
                          FreeEnvironmentStringsW((LPWCH)v42);
                        v57 = *(HKEY *)&v264[1];
                        v28 = (unsigned int)SourceSid;
                        if ( (unsigned __int64)(*(_QWORD *)&v264[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                        {
LABEL_76:
                          v58 = 803LL;
LABEL_77:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v58,
                            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                            (const char *)v28,
                            ReturnLengthb);
                          StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
LABEL_84:
                          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                            &v254,
                            0LL);
                          Common::GlobalHeap::Free(v21);
                          Common::GlobalHeap::Free(v18);
                          LocalFree(hMem);
                          LocalFree(v245);
                          LocalFree(v246);
                          Common::GlobalHeap::Free(0LL);
                          Common::GlobalHeap::Free(0LL);
                          if ( Sid )
                            RtlFreeSid(Sid);
                          Common::GlobalHeap::Free(0LL);
                          v60 = (unsigned __int8)P[1];
                          if ( P[1] )
                            Common::GlobalHeap::Free(P[1]);
                          if ( v23 )
                            Common::GlobalHeap::Free(v23);
                          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v60, v59) )
                          {
                            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                              v61,
                              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v62);
                          }
                          if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                            return v28;
                          CloseHandle(hObject);
                          return v28;
                        }
                      }
                      RegCloseKey(v57);
                      goto LABEL_76;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x321,
                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                      (const char *)0x80070002LL,
                      (int)ReturnLengtha);
                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v282);
                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v254, 0LL);
                    Common::GlobalHeap::Free(v21);
                    Common::GlobalHeap::Free(v18);
                    LocalFree(hMem);
                    LocalFree(v245);
                    LocalFree(v246);
                    Common::GlobalHeap::Free(0LL);
                    Common::GlobalHeap::Free(0LL);
                    if ( Sid )
                      RtlFreeSid(Sid);
                    Common::GlobalHeap::Free(0LL);
                    v186 = (unsigned __int8)P[1];
                    if ( P[1] )
                      Common::GlobalHeap::Free(P[1]);
                    if ( v23 )
                      Common::GlobalHeap::Free(v23);
                    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v186, v185) )
                    {
                      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                        v187,
                        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v188);
                    }
                    v147 = hObject;
                    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                      return 2147942402LL;
LABEL_349:
                    CloseHandle(v147);
                    return 2147942402LL;
                  }
                  goto LABEL_48;
                }
                v39 = StateRepository::Cache::Entity::PackageFamily_NoThrow::ContextToObject(
                        &v261,
                        &v301,
                        0LL,
                        *(_QWORD *)cbData,
                        ReturnLengtha);
                v28 = v39;
                if ( v39 >= 0 )
                {
                  v40 = v261;
                  v261 = 0LL;
                  if ( !v40 )
                  {
LABEL_49:
                    v38 = v243;
                    goto LABEL_50;
                  }
LABEL_48:
                  SRCacheContext_Close(v40);
                  goto LABEL_49;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB4,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v39,
                  (int)ReturnLengtha);
                v96 = v261;
                v261 = 0LL;
                if ( v96 )
                  goto LABEL_147;
              }
            }
            else
            {
              v28 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAC,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                (const char *)0x80070057LL,
                (int)ReturnLengtha);
            }
            v58 = 800LL;
            goto LABEL_77;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x490,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
            (const char *)(unsigned int)v36,
            (int)ReturnLengtha);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31B,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)v28,
          ReturnLengthc);
        goto LABEL_84;
      }
    }
    else
    {
      v27 = 87;
    }
    v28 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x311,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)v27);
    goto LABEL_28;
  }
  LODWORD(SourceSid) = 87;
LABEL_109:
  v242 = 0;
  v241 = (void **)v264;
  ReturnLengthd = (void **)((char *)&v263 + 4);
  v68 = QueryApplicationCapabilitiesEx(v23, &v246, &v263, &v245);
  LODWORD(v253) = v68;
  if ( v68 == -2147024444 )
    goto LABEL_117;
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36F,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v68,
      (int)&v263 + 4);
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(v16);
    v131 = 0LL;
    goto LABEL_227;
  }
  v70 = v260;
  v71 = v250;
  if ( *(_DWORD *)v271 == 2 )
    v70 = 1;
  v260 = v70;
  v72 = HIDWORD(v263) + v264[0] + (v250 != 0);
  v73 = (_DWORD)v263 + v72 == 0;
  *v281 = (_DWORD)v263 + v72;
  if ( !v73 )
  {
    LOBYTE(v242) = v71;
    LODWORD(v241) = v264[0];
    LODWORD(ReturnLengthd) = HIDWORD(v263);
    LODWORD(v253) = ReservedForLocalUse::ReallocateCapabilityArray(
                      v266,
                      (struct _SID_AND_ATTRIBUTES **)v246,
                      (void **)(unsigned int)v263,
                      (unsigned int)v245,
                      ReturnLengthd,
                      (unsigned int)hMem,
                      v241,
                      v242,
                      (bool)v271);
    v275 = *(ReservedForLocalUse **)v266;
    if ( v275 )
    {
      Common::GlobalHeap::Free(0LL);
      v15 = v275;
    }
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v246, (void **)(unsigned int)v263, v74, v75);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v245, (void **)HIDWORD(v263), v76, v77);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)v264[0], v78, v79);
    if ( (int)v253 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x393,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v253,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v21);
      Common::GlobalHeap::Free(v18);
      LocalFree(hMem);
      LocalFree(v245);
      LocalFree(v246);
      Common::GlobalHeap::Free(v16);
      v131 = v15;
LABEL_227:
      Common::GlobalHeap::Free(v131);
      if ( Sid )
        RtlFreeSid(Sid);
      Common::GlobalHeap::Free(v14);
      v133 = (unsigned __int8)P[1];
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      if ( v23 )
        Common::GlobalHeap::Free(v23);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v133, v132) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v134,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v135);
      }
      v136 = hObject;
      v137 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_236:
      if ( v137 )
        CloseHandle(v136);
      return (unsigned int)v253;
    }
  }
LABEL_117:
  v80 = v278;
  *((_DWORD *)v278 + 1) = 300;
  if ( (v272 & 0x20) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(v16);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    v139 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v23 )
      Common::GlobalHeap::Free(v23);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v139, v138) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v140,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v141);
    }
    v142 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
LABEL_382:
    CloseHandle(v142);
    return 2147958016LL;
  }
  if ( (v272 & 0x800) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v200, v199) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v201,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v202);
    }
    v203 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958031LL;
LABEL_449:
    CloseHandle(v203);
    return 2147958031LL;
  }
  if ( (v272 & 0x4000307) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v205, v204) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v206,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v207);
    }
    v208 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958012LL;
LABEL_456:
    CloseHandle(v208);
    return 2147958012LL;
  }
  if ( (v272 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v210, v209) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v211,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v212);
    }
    v213 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958106LL;
LABEL_463:
    CloseHandle(v213);
    return 2147958106LL;
  }
  *((_DWORD *)v80 + 1) = 400;
  if ( !v23 || !*(_WORD *)v23 )
  {
    Status = (unsigned int)SourceSid;
    goto LABEL_189;
  }
  Status = ARI::Internal::GetStatus(v23, v273, v69);
  if ( Status )
  {
LABEL_189:
    v100 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B1,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)Status);
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(v16);
    v114 = v15;
LABEL_190:
    Common::GlobalHeap::Free(v114);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    v109 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v23 )
      Common::GlobalHeap::Free(v23);
LABEL_170:
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v109, v108) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v110,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v111);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v100;
  }
  if ( (*(_DWORD *)v273 & 0x80000) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v215, v214) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v216,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v217);
    }
    v142 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
    goto LABEL_382;
  }
  if ( (*(_DWORD *)v273 & 0x400000) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v219, v218) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v220,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v221);
    }
    v203 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958031LL;
    goto LABEL_449;
  }
  if ( (*(_DWORD *)v273 & 0x4000347) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v223, v222) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v224,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v225);
    }
    v208 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958012LL;
    goto LABEL_456;
  }
  if ( (*(_DWORD *)v273 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v227, v226) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v228,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v229);
    }
    v213 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958106LL;
    goto LABEL_463;
  }
  v73 = (_BYTE)v251 == 0;
  *((_DWORD *)v278 + 1) = 500;
  if ( v73 )
    goto LABEL_129;
  v279 = 76;
  AppContainerSidType = NotAppContainerSidType;
  v120 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v279);
  if ( v120 < 0 )
  {
    cbData[0] = v120 | 0x10000000;
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( !AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v231, v230) )
      goto LABEL_221;
LABEL_220:
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v128,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v129);
LABEL_221:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return cbData[0];
  }
  v121 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
  if ( v121 < 0 )
  {
    cbData[0] = v121 | 0x10000000;
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v256);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v267);
    if ( !AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v233, v232) )
      goto LABEL_221;
    goto LABEL_220;
  }
  v122 = *v21;
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
    if ( RtlIsParentOfChildAppContainer(v122, AppContainerSid[0]) )
    {
      *v281 = 0;
      *(_QWORD *)v266 = 0LL;
      Common::GlobalHeap::Free(v15);
      v15 = 0LL;
      v123 = RtlLengthSid(AppContainerSid[0]);
      v266 = 0LL;
      LODWORD(v253) = v123;
      Common::GlobalHeap::Alloc(v123, (void **)&v266);
      v124 = v266;
      *v21 = v266;
      if ( v124 )
      {
        Common::GlobalHeap::Free(v14);
        v14 = 0LL;
        v275 = *v21;
        if ( v275 )
        {
          Common::GlobalHeap::Free(0LL);
          v14 = v275;
        }
        v125 = RtlCopySid((ULONG)v253, *v21, AppContainerSid[0]);
        if ( v125 < 0 )
        {
          cbData[0] = v125 | 0x10000000;
          Common::GlobalHeap::Free(v21);
          Common::GlobalHeap::Free(v18);
          LocalFree(hMem);
          LocalFree(v245);
          LocalFree(v246);
          Common::GlobalHeap::Free(v16);
          Common::GlobalHeap::Free(0LL);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v14);
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          Common::GlobalHeap::Free(v23);
          if ( !AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v127, v126) )
            goto LABEL_221;
          goto LABEL_220;
        }
LABEL_129:
        *((_BYTE *)v18 + 80) &= ~1u;
        if ( *v21 )
        {
          if ( v260 )
            goto LABEL_131;
          if ( v15 )
          {
            if ( !(unsigned int)IgnoreProtectedAppProcess(cbData[0]) )
            {
              memset_0(CapabilityGroupSid, 0, 0x44uLL);
              memset_0(CapabilitySid, 0, 0x44uLL);
              *(_QWORD *)&UnicodeString.Length = 1703960LL;
              UnicodeString.Buffer = L"protectedApp";
              if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) >= 0 )
              {
                v112 = *v281;
                v113 = 0;
                LODWORD(v253) = *v281;
                while ( 1 )
                {
                  cbData[0] = v113;
                  if ( v113 >= v112 )
                    break;
                  if ( EqualSid(*((PSID *)v15 + 2 * v113), CapabilitySid) )
                  {
                    *((_BYTE *)v18 + 80) |= 1u;
                    break;
                  }
                  v112 = (unsigned int)v253;
                  v113 = cbData[0] + 1;
                }
              }
            }
          }
        }
        else if ( v260 )
        {
          goto LABEL_131;
        }
        if ( HIBYTE(v251) )
          *v18 = v21;
        if ( !v252 )
        {
          v82 = 0;
LABEL_132:
          *((_BYTE *)v18 + 80) &= ~4u;
          *((_BYTE *)v18 + 80) |= v82;
          v83 = v278;
          v84 = (const unsigned __int16 *)(unsigned __int8)v249;
          v85 = (const wchar_t *)P[1];
          v86 = (ARI::CreateProcessExtensions *)TokenHandle;
          v18[3] = (ReservedForLocalUse **)v23;
          *((_DWORD *)v83 + 1) = 600;
          ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(v86, v85, v84, (__int64)v18);
          cbData[0] = ContextForChildProcess;
          if ( ContextForChildProcess < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x437,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)ContextForChildProcess,
              (int)ReturnLengthd);
            Common::GlobalHeap::Free(v21);
            Common::GlobalHeap::Free(v18);
            LocalFree(hMem);
            LocalFree(v245);
            LocalFree(v246);
            Common::GlobalHeap::Free(v16);
            Common::GlobalHeap::Free(v15);
            if ( Sid )
              RtlFreeSid(Sid);
            Common::GlobalHeap::Free(v14);
            if ( P[1] )
              Common::GlobalHeap::Free(P[1]);
            Common::GlobalHeap::Free(v23);
            if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v116, v115) )
            {
              wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                v118,
                _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
              AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v119);
            }
            Common::CloseHandleHelper(hObject, v117);
            return cbData[0];
          }
          else
          {
            *v299 = (struct _APPX_PROCESS_CONTEXT *)v18;
            CreateProcessExtensions::AcquireAppXContext((struct _APPX_PROCESS_CONTEXT *)v18);
            v89 = *v88;
            if ( *v89 )
            {
              v14 = 0LL;
              v15 = 0LL;
            }
            v90 = 0LL;
            if ( !*v89 )
              v90 = v22;
            if ( v89[2] )
              v16 = 0LL;
            Common::GlobalHeap::Free(v90);
            Common::GlobalHeap::Free(0LL);
            LocalFree(hMem);
            LocalFree(v245);
            LocalFree(v246);
            Common::GlobalHeap::Free(v16);
            Common::GlobalHeap::Free(v15);
            if ( Sid )
              RtlFreeSid(Sid);
            Common::GlobalHeap::Free(v14);
            v92 = (unsigned __int8)P[1];
            if ( P[1] )
              Common::GlobalHeap::Free(P[1]);
            if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v92, v91) )
            {
              wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                v94,
                _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
              AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v95);
            }
            Common::CloseHandleHelper(hObject, v93);
            return 0LL;
          }
        }
LABEL_131:
        v82 = 4;
        goto LABEL_132;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F6,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v21);
      Common::GlobalHeap::Free(v18);
      LocalFree(hMem);
      LocalFree(v245);
      LocalFree(v246);
      Common::GlobalHeap::Free(v16);
      Common::GlobalHeap::Free(0LL);
      if ( Sid )
        RtlFreeSid(Sid);
      Common::GlobalHeap::Free(v14);
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      goto LABEL_298;
    }
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v245);
    LocalFree(v246);
    Common::GlobalHeap::Free(v16);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    Common::GlobalHeap::Free(v23);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v194, v193) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v195,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v196);
    }
    v176 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147549183LL;
LABEL_380:
    CloseHandle(v176);
    return 2147549183LL;
  }
  if ( RtlEqualSid(v122, AppContainerSid[0]) )
    goto LABEL_129;
  Common::GlobalHeap::Free(v21);
  Common::GlobalHeap::Free(v18);
  LocalFree(hMem);
  LocalFree(v245);
  LocalFree(v246);
  Common::GlobalHeap::Free(v16);
  Common::GlobalHeap::Free(v15);
  if ( Sid )
    RtlFreeSid(Sid);
  Common::GlobalHeap::Free(v14);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  Common::GlobalHeap::Free(v23);
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v158, v157) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v159,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v160);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 2147942487LL;
}
