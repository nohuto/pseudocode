/*
 * XREFs of LdrpCorInitialize
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpBuildSystem32FileName
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpGetProcedureAddress
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     NtdllpFreeStringRoutine
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlQueryEnvironmentVariable
 *     RtlReleasePath
 */

__int64 __fastcall LdrpCorInitialize(PVOID *a1)
{
  bool v2; // bl
  int Dll; // ebx
  unsigned __int16 *v4; // rdi
  char *v5; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-1B8h] BYREF
  ULONG_PTR ReturnLength; // [rsp+38h] [rbp-1B0h] BYREF
  int v9; // [rsp+40h] [rbp-1A8h] BYREF
  _WORD *v10; // [rsp+48h] [rbp-1A0h]
  _WORD v11[128]; // [rsp+50h] [rbp-198h] BYREF
  PCWSTR Path[15]; // [rsp+150h] [rbp-98h] BYREF
  char v13; // [rsp+1CCh] [rbp-1Ch]

  v2 = 1;
  RtlEnterCriticalSection(&FastPebLock);
  if ( RtlQueryEnvironmentVariable(0LL, L"COMPLUS_InstallRoot", 0x13uLL, 0LL, 0LL, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    v2 = RtlQueryEnvironmentVariable(0LL, L"COMPLUS_Version", 0xFuLL, 0LL, 0LL, &ReturnLength) != STATUS_BUFFER_TOO_SMALL;
  }
  RtlLeaveCriticalSection(&FastPebLock);
  v10 = v11;
  v9 = 0x1000000;
  v11[0] = 0;
  if ( v2 )
  {
    Dll = LdrpBuildSystem32FileName((unsigned __int16 *)&v9, &LdrpMscoreeDllName);
    v4 = (unsigned __int16 *)&v9;
  }
  else
  {
    v4 = (unsigned __int16 *)&LdrpMscoreeDllName;
    Dll = 0;
  }
  if ( Dll >= 0 )
  {
    LdrpInitializeDllPath(0LL, 0LL, Path);
    Dll = LdrpLoadDll(v4, (int)Path, 1, (__int64)&BaseAddress);
    if ( v13 )
    {
      RtlReleasePath(Path[0]);
    }
    if ( Dll >= 0 )
    {
      Dll = LdrpGetProcedureAddress(*((_QWORD *)BaseAddress + 6), "_CorExeMain", 0, (char **)&ReturnLength);
      if ( Dll < 0 )
      {
        LdrpDecrementModuleLoadCountEx((__int64)BaseAddress, 0);
        v5 = (char *)BaseAddress;
      }
      else
      {
        LdrpCorExeMainRoutine = __ROR8__(ReturnLength ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
        v5 = (char *)BaseAddress;
        *a1 = BaseAddress;
      }
      LdrpDereferenceModule(v5);
    }
  }
  if ( v11 != v10 )
  {
    NtdllpFreeStringRoutine(v10);
  }
  return (unsigned int)Dll;
}
