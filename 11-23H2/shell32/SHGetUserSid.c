/*
 * XREFs of SHGetUserSid @ 0x18008A104
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180089F48 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x18008A048 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800DFC38 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x180164C68 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802F1C28 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180341F2C (QueryUserAssocAndVerifyHash.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18054A104 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063D064 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18008A174 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  __int64 v6; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError(v6);
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
