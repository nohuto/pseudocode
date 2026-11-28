/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18063DA2C
 * Callers:
 *     SHDeleteDataFileForUser @ 0x18063E2B4 (SHDeleteDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x18063D810 (-_GetTokenHandle@@YAJPEAPEAX@Z.c)
 *     ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x18063D8A0 (-_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z.c)
 *     ?_SetTakeOwnershipPrivilege@@YAJPEAX@Z @ 0x18063D9AC (-_SetTakeOwnershipPrivilege@@YAJPEAX@Z.c)
 */

__int64 __fastcall _TakeDeletePrivilegeOnFile(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  signed int Error; // ebx
  signed int v4; // eax
  _BYTE pSecurityDescriptor[48]; // [rsp+30h] [rbp-30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+30h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  Error = _GetTokenHandle(&TokenHandle);
  if ( Error < 0 )
    goto LABEL_15;
  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( !TokenInformationLength )
    goto LABEL_5;
  v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( !v2 )
  {
    Error = -2147024882;
LABEL_6:
    if ( Error < 0 )
      goto LABEL_15;
    goto LABEL_7;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
  {
LABEL_5:
    Error = ResultFromKnownLastError();
    goto LABEL_6;
  }
LABEL_7:
  Error = _SetDeletePrivilegeOnFile(lpFileName, *v2);
  if ( Error < 0 )
  {
    Error = _SetTakeOwnershipPrivilege(TokenHandle);
    if ( Error >= 0 )
    {
      if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0)
        && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
      {
        v4 = _SetDeletePrivilegeOnFile(lpFileName, *v2);
      }
      else
      {
        v4 = ResultFromKnownLastError();
      }
      Error = v4;
    }
  }
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)Error;
}
