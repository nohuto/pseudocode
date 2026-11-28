/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x180017FA0
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  signed int Error; // ebx
  PSID *v6; // rdi
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-28h] BYREF
  DWORD TokenInformationLength; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  result = ResultFromKnownLastError();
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
    result = ResultFromKnownLastError();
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
      v6 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
      if ( v6 )
      {
        if ( GetTokenInformation(TokenHandle, TokenOwner, v6, TokenInformationLength, &TokenInformationLength)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( ConvertSidToStringSidW(*v6, a2) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        LocalFree(v6);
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
