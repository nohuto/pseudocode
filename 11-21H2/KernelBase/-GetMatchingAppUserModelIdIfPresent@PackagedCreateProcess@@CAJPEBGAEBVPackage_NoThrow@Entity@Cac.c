/*
 * XREFs of ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180132D98
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013231C (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180132404 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180132A70 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
        unsigned __int16 *lpFileName,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a2,
        __int64 a3,
        struct StateRepository::Cache::Manager_NoThrow *a4,
        struct ExtendedPackagedAppContext *a5)
{
  int LocationInfo; // eax
  unsigned int v9; // ebx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  const unsigned __int16 *v13; // r13
  unsigned __int16 *v14; // rdi
  bool v15; // zf
  bool v16; // r15
  int ExternalLocation; // eax
  unsigned int v18; // esi
  int v19; // eax
  int MatchingAppIfPresent; // eax
  bool v21; // [rsp+50h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-39h]
  HLOCAL v23; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v24; // [rsp+68h] [rbp-29h]
  struct ExtendedPackagedAppContext *v25; // [rsp+70h] [rbp-21h]
  unsigned __int16 *v26; // [rsp+78h] [rbp-19h]
  struct _FILE_ID_INFO FileInformation; // [rsp+80h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v26 = lpFileName;
  v25 = a5;
  v21 = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  LocationInfo = PackagedCreateProcess::GetLocationInfo(lpFileName, &FileInformation, &v21);
  v9 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)LocationInfo);
    return v9;
  }
  if ( !v21 )
    return 0LL;
  v11 = (unsigned __int16 *)*((_QWORD *)a2 + 8);
  v12 = 0LL;
  v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  v14 = 0LL;
  v15 = (*((_DWORD *)a2 + 7) & 0x200000) == 0;
  v24 = v11;
  hMem = 0LL;
  v23 = 0LL;
  if ( v15 )
  {
    v16 = 0;
LABEL_12:
    MatchingAppIfPresent = PackagedCreateProcess::GetMatchingAppIfPresent(
                             v26,
                             &FileInformation,
                             v13,
                             v11,
                             v16,
                             v12,
                             v14,
                             a2,
                             a4,
                             v25);
    v18 = MatchingAppIfPresent;
    if ( MatchingAppIfPresent < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingAppIfPresent);
      goto LABEL_14;
    }
    if ( v14 )
      LocalFree(v14);
    if ( v12 )
      LocalFree(v12);
    return 0LL;
  }
  v16 = 1;
  ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, a3, *(_QWORD *)a2);
  v18 = ExternalLocation;
  if ( ExternalLocation >= 0 )
  {
    v19 = PackagedCreateProcess::GetExternalLocation(a4, 0LL, *(_QWORD *)a2);
    v18 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v19);
      v14 = (unsigned __int16 *)v23;
      goto LABEL_9;
    }
    v12 = (unsigned __int16 *)hMem;
    v14 = (unsigned __int16 *)v23;
    v11 = v24;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)ExternalLocation);
LABEL_9:
  v12 = (unsigned __int16 *)hMem;
LABEL_14:
  if ( v14 )
    LocalFree(v14);
  if ( v12 )
    LocalFree(v12);
  return v18;
}
