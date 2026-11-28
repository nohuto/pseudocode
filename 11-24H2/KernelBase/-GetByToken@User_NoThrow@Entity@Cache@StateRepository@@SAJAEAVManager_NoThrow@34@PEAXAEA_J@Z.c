/*
 * XREFs of ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E254
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25A0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156BEC (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156FB4 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747A8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800786A0 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB4C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByToken(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 *a3)
{
  int token_information; // eax
  unsigned int v6; // ebx
  LPWSTR v7; // rbx
  const char *v8; // r9
  int v9; // eax
  int LastError; // edi
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+20h] BYREF

  StringSid = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&StringSid, a2);
  v6 = token_information;
  if ( token_information >= 0 )
  {
    v7 = StringSid;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)v7, &StringSid) )
    {
      v9 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(a1, StringSid, a3);
      LastError = v9;
      if ( v9 >= 0 )
      {
        if ( StringSid )
          LocalFree(StringSid);
LABEL_7:
        LastError = 0;
LABEL_8:
        Common::GlobalHeap::Free(v7);
        return (unsigned int)LastError;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v9,
        v12);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xAA,
                    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                    v8);
      if ( StringSid )
        LocalFree(StringSid);
      if ( LastError >= 0 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)LastError,
      v12);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x146,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    (const char *)(unsigned int)token_information,
    v12);
  if ( StringSid )
    Common::GlobalHeap::Free(StringSid);
  return v6;
}
