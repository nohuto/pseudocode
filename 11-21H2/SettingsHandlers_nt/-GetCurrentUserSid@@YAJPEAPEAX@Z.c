/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800ADB50
 * Callers:
 *     ?IsCompanionDeviceAccount@Details@ScoobeEligibility@@YA_NXZ @ 0x1800AE3C4 (-IsCompanionDeviceAccount@Details@ScoobeEligibility@@YA_NXZ.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D154 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax
  signed int v6; // eax
  signed int v7; // eax
  void *v8; // rsi
  DWORD LengthSid; // ebp
  HLOCAL v10; // rax
  void *v11; // rdi
  signed int v12; // eax
  DWORD ReturnLength; // [rsp+30h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-90h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-88h] BYREF

  *a1 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_13;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
    return (unsigned int)-2147467259;
  if ( v4 != -2147023888 )
    return v4;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
LABEL_13:
    ReturnLength = 88;
    if ( GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x58u, &ReturnLength) )
    {
      v8 = TokenInformation;
      v4 = -2147024809;
      *a1 = 0LL;
      if ( IsValidSid(v8) )
      {
        LengthSid = GetLengthSid(v8);
        v4 = -2147024882;
        v10 = LocalAlloc(0x40u, LengthSid);
        v11 = v10;
        if ( v10 )
        {
          if ( CopySid(LengthSid, v10, v8) )
          {
            v4 = 0;
            *a1 = v11;
          }
          else
          {
            v12 = GetLastError();
            if ( v12 > 0 )
              v12 = (unsigned __int16)v12 | 0x80070000;
            if ( v12 >= 0 )
              v12 = -2147467259;
            v4 = v12;
            LocalFree(v11);
          }
        }
      }
    }
    else
    {
      v7 = GetLastError();
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 >= 0 )
        v7 = -2147467259;
      v4 = v7;
    }
    CloseHandle(TokenHandle);
  }
  else
  {
    v6 = GetLastError();
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v6;
  }
  return v4;
}
