/*
 * XREFs of SHGetUserSid
 * Callers:
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z
 *     ?SHIsAccountGuest@@YAHPEBG@Z
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  signed int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (DWORD)a2, 0, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
    {
      Error = ResultFromKnownLastError();
    }
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
