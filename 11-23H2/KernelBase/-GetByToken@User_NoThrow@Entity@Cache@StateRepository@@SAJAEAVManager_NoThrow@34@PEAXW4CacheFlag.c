/*
 * XREFs of ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069C90
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x18002494C (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180026928 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069D60 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByToken(
        __int64 a1,
        __int64 a2,
        WCHAR *a3,
        __int64 a4,
        __int64 a5)
{
  int token_information; // eax
  int LastError; // edi
  PVOID v9; // rbx
  void *v10; // rdi
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  PVOID P; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp+30h] BYREF

  StringSid = a3;
  P = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&P, 0LL);
  LastError = token_information;
  if ( token_information < 0 )
  {
    v15 = (unsigned int)token_information;
    v16 = 333LL;
  }
  else
  {
    v9 = P;
    StringSid = 0LL;
    v10 = *(void **)P;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&StringSid,
      0LL);
    if ( ConvertSidToStringSidW(v10, &StringSid) )
    {
      v13 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(a1, StringSid, v11, a4, a5);
      LastError = v13;
      if ( v13 >= 0 )
      {
        if ( StringSid )
          LocalFree(StringSid);
LABEL_6:
        Common::GlobalHeap::Free(v9);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v13);
      if ( StringSid )
        LocalFree(StringSid);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD0,
                    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                    v12);
      if ( StringSid )
        LocalFree(StringSid);
      if ( LastError >= 0 )
        goto LABEL_6;
    }
    v15 = (unsigned int)LastError;
    v16 = 334LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    (const char *)v15);
  wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
  return (unsigned int)LastError;
}
