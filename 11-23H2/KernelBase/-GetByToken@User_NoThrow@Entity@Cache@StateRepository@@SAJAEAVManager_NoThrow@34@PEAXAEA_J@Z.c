/*
 * XREFs of ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180002064 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x1800267B0 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180026928 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByToken(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        void *a2,
        __int64 *a3)
{
  int token_information; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  int v8; // eax
  int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&P, a2);
  v6 = token_information;
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)token_information);
  }
  else
  {
    v7 = P;
    v8 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSid(a1, *(PSID *)P, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Common::GlobalHeap::Free(v7);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)v8);
    v6 = v9;
  }
  wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
  return v6;
}
