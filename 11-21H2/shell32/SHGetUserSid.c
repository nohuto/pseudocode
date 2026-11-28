/*
 * XREFs of SHGetUserSid @ 0x180073B98
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800732F0 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x180075234 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802A2E74 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x1804C4F60 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18058ED9C (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1805AC020 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18007431C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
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
