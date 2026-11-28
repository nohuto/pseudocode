/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x180099030
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180098890 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  __int64 v4; // rcx
  signed int LastError; // eax
  signed int Error; // ebx
  PSID *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  __int64 v12; // rcx
  HANDLE TokenHandle; // [rsp+30h] [rbp-28h] BYREF
  DWORD TokenInformationLength; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  result = ResultFromKnownLastError(v4);
  if ( (_DWORD)result != -2147023888 )
  {
LABEL_19:
    if ( (int)result < 0 )
      return result;
    goto LABEL_2;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    result = ResultFromKnownLastError(v12);
    goto LABEL_19;
  }
LABEL_2:
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
    if ( Error >= 0 )
    {
      Error = -2147467259;
    }
    else if ( Error == -2147024774 )
    {
      v7 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
      if ( v7 )
      {
        if ( GetTokenInformation(TokenHandle, TokenOwner, v7, TokenInformationLength, &TokenInformationLength)
          || (Error = ResultFromKnownLastError(v8), Error >= 0) )
        {
          if ( ConvertSidToStringSidW(*v7, a2) )
            Error = 0;
          else
            Error = ResultFromKnownLastError(v9);
        }
        LocalFree(v7);
      }
      else
      {
        Error = -2147024882;
      }
    }
  }
  CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
