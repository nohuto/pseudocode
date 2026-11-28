/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180168420
 * Callers:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x180166A84 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken(HANDLE TokenHandle, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  signed int LastError; // eax
  PSID *v7; // rsi
  PSID *v8; // rcx
  signed int v9; // eax
  DWORD LengthSid; // ebx
  HLOCAL v11; // rax
  void *v12; // rdi
  signed int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(uBytes) = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&uBytes) )
  {
    v4 = -2147418113;
    v5 = 131LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v4);
LABEL_9:
    v8 = 0LL;
    goto LABEL_21;
  }
  if ( GetLastError() != 122 )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  v7 = (PSID *)LocalAlloc(0, (unsigned int)uBytes);
  LocalFree(0LL);
  if ( !v7 )
  {
    v4 = -2147024882;
    v5 = 139LL;
    goto LABEL_8;
  }
  if ( GetTokenInformation(TokenHandle, TokenUser, v7, uBytes, (PDWORD)&uBytes) )
  {
    LengthSid = GetLengthSid(*v7);
    v11 = LocalAlloc(0, LengthSid);
    v12 = v11;
    if ( v11 )
    {
      if ( CopySid(LengthSid, v11, *v7) )
      {
        *a2 = v12;
        v4 = 0;
      }
      else
      {
        v13 = GetLastError();
        v4 = v13;
        if ( v13 > 0 )
          v4 = (unsigned __int16)v13 | 0x80070000;
        LocalFree(v12);
      }
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v9 = GetLastError();
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v8 = v7;
LABEL_21:
  LocalFree(v8);
  return v4;
}
