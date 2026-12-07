/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  unsigned int v2; // ebx
  DWORD LengthSid; // eax
  signed __int32 LastError; // eax
  PTOKEN_PRIVILEGES PreviousState; // [rsp+28h] [rbp-E0h]
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-90h] BYREF
  PSID Sid; // [rsp+80h] [rbp-88h] BYREF
  __int128 TokenInformation; // [rsp+88h] [rbp-80h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+98h] [rbp-70h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-60h]
  int v13; // [rsp+B0h] [rbp-58h]
  __int64 v14; // [rsp+B4h] [rbp-54h]
  int v15; // [rsp+BCh] [rbp-4Ch]
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v17; // [rsp+D4h] [rbp-34h]
  __int64 v18; // [rsp+E0h] [rbp-28h]
  __int64 v19; // [rsp+ECh] [rbp-1Ch]
  __int64 v20; // [rsp+F8h] [rbp-10h]
  __int64 v21; // [rsp+104h] [rbp-4h]
  __int64 v22; // [rsp+110h] [rbp+8h]
  __int64 v23; // [rsp+11Ch] [rbp+14h]
  __int64 v24; // [rsp+128h] [rbp+20h]

  Sid = 0LL;
  TokenHandle = 0LL;
  hObject = 0LL;
  v2 = 0;
  TokenInformation = 0LL;
  memset_0(&PrivilegesToDelete, 0, 0x6CuLL);
  LODWORD(PreviousState) = 4;
  if ( !(unsigned int)LogonUserExExW(
                        (__int64)gwszUmfdAccountName,
                        (__int64)L"Font Driver Host",
                        (__int64)&pPassword,
                        2LL,
                        (__int64)PreviousState,
                        0LL,
                        (__int64)&TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
  {
    goto LABEL_14;
  }
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
  {
    goto LABEL_14;
  }
  *(_QWORD *)&TokenInformation = Sid;
  DWORD2(TokenInformation) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
  {
    goto LABEL_14;
  }
  NewState.Privileges[0].Luid = (LUID)30LL;
  v12 = 23LL;
  v14 = 33LL;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  v13 = 2;
  v15 = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
  {
    goto LABEL_14;
  }
  PrivilegesToDelete.Luid = (LUID)3LL;
  v17 = 5LL;
  v18 = 12LL;
  v19 = 19LL;
  v20 = 29LL;
  v21 = 34LL;
  v22 = 21LL;
  v23 = 25LL;
  v24 = 36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, &PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_14:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
  {
    LocalFree(Sid);
  }
  return v2;
}
