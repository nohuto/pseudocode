/*
 * XREFs of CheckElevatedPermissionToShellItem @ 0x18025EFAC
 * Callers:
 *     CanWriteToFolderItem @ 0x180581024 (CanWriteToFolderItem.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800DC394 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckElevatedPermissionToShellItem(__int64 *a1)
{
  __int64 v1; // rax
  int Error; // ebx
  void *v3; // rcx
  void *v4; // rcx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-39h] BYREF
  PSID pSid; // [rsp+48h] [rbp-31h] BYREF
  HANDLE TokenInformation; // [rsp+50h] [rbp-29h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-21h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-19h] BYREF
  DWORD nLengthNeeded; // [rsp+68h] [rbp-11h] BYREF
  ACCESS_MASK AccessMask; // [rsp+70h] [rbp-9h] BYREF
  DWORD ReturnLength; // [rsp+78h] [rbp-1h] BYREF
  DWORD cbSid; // [rsp+7Ch] [rbp+3h] BYREF
  BOOL IsMember; // [rsp+80h] [rbp+7h] BYREF
  DWORD PrivilegeSetLength; // [rsp+84h] [rbp+Bh] BYREF
  BOOL AccessStatus; // [rsp+88h] [rbp+Fh] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+90h] [rbp+17h] BYREF
  DWORD GrantedAccess; // [rsp+A0h] [rbp+27h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+A8h] [rbp+2Fh] BYREF

  v1 = *a1;
  AccessMask = 1179926;
  Error = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v1 + 40))(a1, 2147844096LL, &lpFileName);
  if ( Error >= 0 )
  {
    Error = SHOpenEffectiveToken(8u, 0, &TokenHandle);
    if ( Error < 0 )
    {
LABEL_22:
      CoTaskMemFree((LPVOID)lpFileName);
      return (unsigned int)Error;
    }
    ReturnLength = 8;
    if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_21;
    }
    cbSid = 68;
    Error = CTLocalAllocPolicy::Alloc(v3, 64, 0x44uLL, &pSid);
    if ( Error < 0 )
    {
LABEL_19:
      CloseHandle(TokenInformation);
LABEL_21:
      CloseHandle(TokenHandle);
      goto LABEL_22;
    }
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid)
      && CheckTokenMembership(TokenInformation, pSid, &IsMember) )
    {
      if ( !IsMember )
      {
        Error = -2147024891;
LABEL_18:
        LocalFree(pSid);
        goto LABEL_19;
      }
      nLengthNeeded = 0;
      if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) && GetLastError() == 122 )
      {
        Error = CTLocalAllocPolicy::Alloc(v4, 64, nLengthNeeded, &pSecurityDescriptor);
        if ( Error >= 0 )
        {
          GenericMapping.GenericRead = 1179785;
          GenericMapping.GenericWrite = 1179926;
          GenericMapping.GenericExecute = 1179808;
          GenericMapping.GenericAll = 2032127;
          RtlMapGenericMask(&AccessMask, &GenericMapping);
          memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
          PrivilegeSetLength = 20;
          if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded)
            && AccessCheck(
                 pSecurityDescriptor,
                 TokenInformation,
                 AccessMask,
                 &GenericMapping,
                 &PrivilegeSet,
                 &PrivilegeSetLength,
                 &GrantedAccess,
                 &AccessStatus) )
          {
            Error = !AccessStatus;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          LocalFree(pSecurityDescriptor);
        }
        goto LABEL_18;
      }
    }
    Error = ResultFromKnownLastError();
    goto LABEL_18;
  }
  return (unsigned int)Error;
}
