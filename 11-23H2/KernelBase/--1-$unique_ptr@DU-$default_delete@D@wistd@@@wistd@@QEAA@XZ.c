/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001BE28 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180026928 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069C90 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    Common::GlobalHeap::Free(v1);
}
