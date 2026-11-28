/*
 * XREFs of ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180074FFC
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747A8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A4430 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18015805C (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158934 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
        unsigned __int16 *a1,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a2,
        __int64 a3,
        struct StateRepository::Cache::Manager_NoThrow *a4,
        struct ExtendedPackagedAppContext *a5)
{
  int LocationInfo; // eax
  unsigned int v9; // ebx
  const unsigned __int16 *v11; // r15
  unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // r12
  unsigned __int16 *v14; // rcx
  bool v15; // zf
  bool v16; // si
  int ExternalLocation; // eax
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-71h]
  bool v20; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-31h] BYREF
  struct ExtendedPackagedAppContext *v23; // [rsp+68h] [rbp-29h]
  unsigned __int16 *v24; // [rsp+70h] [rbp-21h]
  _FILE_ID_INFO v25; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v24 = a1;
  v23 = a5;
  v20 = 0;
  memset(&v25, 0, sizeof(v25));
  LocationInfo = PackagedCreateProcess::GetLocationInfo(a1, &v25, &v20);
  v9 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)LocationInfo,
      v19);
    return v9;
  }
  if ( v20 )
  {
    v11 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v12 = 0LL;
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
    v14 = 0LL;
    v15 = (*((_DWORD *)a2 + 7) & 0x200000) == 0;
    v22 = 0LL;
    v21 = 0LL;
    if ( v15 )
    {
      v16 = 0;
    }
    else
    {
      v16 = 1;
      ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, a3, *(_QWORD *)a2, &v22);
      v9 = ExternalLocation;
      if ( ExternalLocation < 0 )
      {
        v18 = 120LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)ExternalLocation,
          v19);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v22);
        return v9;
      }
      ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, 0LL, *(_QWORD *)a2, &v21);
      v9 = ExternalLocation;
      if ( ExternalLocation < 0 )
      {
        v18 = 121LL;
        goto LABEL_14;
      }
      v12 = v22;
      v14 = v21;
    }
    ExternalLocation = PackagedCreateProcess::GetMatchingAppIfPresent(v24, &v25, v11, v13, v16, v12, v14, a2, a4, v23);
    v9 = ExternalLocation;
    if ( ExternalLocation < 0 )
    {
      v18 = 125LL;
      goto LABEL_14;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v22);
  }
  return 0LL;
}
