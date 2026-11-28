/*
 * XREFs of SHGetUserSid @ 0x1803F6D3C
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x1800D2C54 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802DCD30 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator() @ 0x1802EC9F0 (_lambda_a0ed28e2d4d83e443fc2e7d159485e9c_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18031F8C4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180419068 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x18042FD64 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1803F6B6C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, DWORD a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (int)a2, a3, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
