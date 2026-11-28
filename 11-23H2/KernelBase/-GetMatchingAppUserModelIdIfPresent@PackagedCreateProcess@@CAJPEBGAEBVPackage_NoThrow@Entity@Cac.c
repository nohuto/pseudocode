/*
 * XREFs of ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180160CA0
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801601A8 (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180160298 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180160958 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
        unsigned __int16 *lpFileName,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a2,
        __int64 a3,
        struct StateRepository::Cache::Manager_NoThrow *a4,
        struct ExtendedPackagedAppContext *a5)
{
  int LocationInfo; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // r13
  unsigned __int16 *v13; // rdi
  bool v14; // zf
  bool v15; // r14
  int ExternalLocation; // eax
  int v17; // eax
  int MatchingAppIfPresent; // eax
  unsigned int v19; // esi
  bool v20; // [rsp+50h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-39h]
  HLOCAL v22; // [rsp+60h] [rbp-31h]
  __int64 v23; // [rsp+68h] [rbp-29h]
  struct ExtendedPackagedAppContext *v24; // [rsp+70h] [rbp-21h]
  unsigned __int16 *v25; // [rsp+78h] [rbp-19h]
  struct _FILE_ID_INFO FileInformation; // [rsp+80h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v25 = lpFileName;
  v24 = a5;
  v23 = a3;
  v20 = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  LocationInfo = PackagedCreateProcess::GetLocationInfo(lpFileName, &FileInformation, &v20);
  v8 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)LocationInfo);
    return v8;
  }
  if ( !v20 )
    return 0LL;
  v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  v11 = 0LL;
  v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
  v13 = 0LL;
  v14 = (*((_DWORD *)a2 + 7) & 0x200000) == 0;
  hMem = 0LL;
  v22 = 0LL;
  if ( v14 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, v23, *(_QWORD *)a2);
    v8 = ExternalLocation;
    if ( ExternalLocation < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)ExternalLocation);
LABEL_8:
      if ( hMem )
        LocalFree(hMem);
      return v8;
    }
    v17 = PackagedCreateProcess::GetExternalLocation(a4, 0LL, *(_QWORD *)a2);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v17);
      if ( v22 )
        LocalFree(v22);
      goto LABEL_8;
    }
    v11 = (unsigned __int16 *)hMem;
    v13 = (unsigned __int16 *)v22;
  }
  MatchingAppIfPresent = PackagedCreateProcess::GetMatchingAppIfPresent(
                           v25,
                           &FileInformation,
                           v10,
                           v12,
                           v15,
                           v11,
                           v13,
                           a2,
                           a4,
                           v24);
  v19 = MatchingAppIfPresent;
  if ( MatchingAppIfPresent >= 0 )
  {
    if ( v13 )
      LocalFree(v13);
    if ( v11 )
      LocalFree(v11);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7B,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)MatchingAppIfPresent);
  if ( v13 )
    LocalFree(v13);
  if ( v11 )
    LocalFree(v11);
  return v19;
}
