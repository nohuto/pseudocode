/*
 * XREFs of SHGetUserSid @ 0x1800B2464
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B22A8 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800B23A8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800DF9E8 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x180164778 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802F2418 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18054A9E4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063DAB4 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B24D4 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  signed int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError();
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
