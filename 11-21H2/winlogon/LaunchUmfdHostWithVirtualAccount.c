/*
 * XREFs of LaunchUmfdHostWithVirtualAccount @ 0x140033738
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400336A0 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140033C34 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140033CA8 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140033DE4 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400340D4 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x140095004 (LaunchUmfdHostWithCurrentToken.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount()
{
  HANDLE v0; // rdi
  WCHAR *v1; // r14
  int v2; // esi
  signed int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  NTSTATUS v8; // ebx
  int ProcThreadAttributeList; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v10; // rsi
  signed __int32 LastError; // eax
  signed __int32 v13; // eax
  LPVOID Environment; // [rsp+68h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+70h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+90h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-70h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+A0h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+B0h] [rbp-58h] BYREF
  PACL pDacl; // [rsp+B8h] [rbp-50h] BYREF
  PACL v25; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v26[2]; // [rsp+C8h] [rbp-40h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+D0h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v29; // [rsp+100h] [rbp-8h] BYREF
  __int64 v30; // [rsp+110h] [rbp+8h]
  _UNICODE_STRING Value; // [rsp+118h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp+20h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+138h] [rbp+30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v34; // [rsp+1A0h] [rbp+98h]
  PSID TokenInformation[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = 0LL;
  v25 = 0LL;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  bDaclPresent = 0;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  StringSid = 0LL;
  ReturnLength = 0;
  v30 = 0LL;
  lpAttributeList[0] = 0LL;
  Environment = 0LL;
  pSid = 0LL;
  v29 = 0LL;
  v1 = 0LL;
  phkResult = 0LL;
  v2 = 1;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    RegCloseKey(phkResult);
    v2 = 0;
  }
  v3 = MapUmfdVirtualAccount();
  if ( v3 < 0 )
    goto LABEL_25;
  v4 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
  v0 = TokenHandle;
  v3 = v4;
  if ( v4 < 0 )
    goto LABEL_25;
  if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
    || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    goto LABEL_44;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( StringSid[v5] );
  v6 = v5 + 29;
  v7 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v6);
  v1 = (WCHAR *)v7;
  if ( !v7 )
    goto LABEL_46;
  v3 = StringCchPrintfW(v7, v6, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
  if ( v3 < 0 )
    goto LABEL_25;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v1, 1u, &SecurityDescriptor, 0LL)
    || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
  {
    goto LABEL_44;
  }
  if ( !pDacl )
  {
LABEL_46:
    v3 = -2147024882;
    goto LABEL_25;
  }
  v25 = pDacl;
  if ( !SetTokenInformation(v0, TokenDefaultDacl, &v25, 8u) )
  {
LABEL_44:
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_25;
  }
  if ( !v2 )
    goto LABEL_53;
  v3 = CreateAppContainerProfile(
         L"microsoft.windows.fontdrvhost",
         L"Usermode Font Driver Host",
         L"Usermode Font Driver Host",
         0LL,
         0,
         &pSid);
  if ( v3 == -2147024713 )
    v3 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid);
  if ( v3 >= 0 )
  {
LABEL_53:
    if ( CreateEnvironmentBlock(&Environment, v0, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
      RtlInitUnicodeString(&Value, L"%TEMP%");
      v8 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
      if ( v8 < 0 )
      {
        v3 = v8 | 0x10000000;
      }
      else
      {
        *(_QWORD *)&v29 = pSid;
        v26[0] = 1;
        v26[1] = 3;
        HIDWORD(v30) = 0;
        ProcThreadAttributeList = CreateProcThreadAttributeList(
                                    (PVOID)((unsigned __int64)&v29 & -(__int64)(v2 != 0)),
                                    v26,
                                    lpAttributeList);
        v10 = lpAttributeList[0];
        v3 = ProcThreadAttributeList;
        if ( ProcThreadAttributeList >= 0 )
        {
          StartupInfo.cb = 112;
          StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          v34 = lpAttributeList[0];
          StartupInfo.dwFlags = 0x10000;
          ThreadAttributes.nLength = 24;
          ThreadAttributes.bInheritHandle = 1;
          if ( !CreateProcessAsUserW(
                  v0,
                  L"fontdrvhost.exe",
                  0LL,
                  &ThreadAttributes,
                  &ThreadAttributes,
                  0,
                  0x80404u,
                  Environment,
                  0LL,
                  &StartupInfo,
                  &ProcessInformation) )
          {
            v13 = GetLastError();
            v3 = v13;
            if ( v13 > 0 )
              v3 = (unsigned __int16)v13 | 0x80070000;
          }
        }
        if ( v10 )
        {
          DeleteProcThreadAttributeList(v10);
          LocalFree(v10);
        }
      }
      goto LABEL_25;
    }
    goto LABEL_44;
  }
LABEL_25:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v1 )
    LocalFree(v1);
  if ( v0 )
    CloseHandle(v0);
  if ( v3 < 0 )
  {
    v3 = (unsigned int)LaunchUmfdHostWithCurrentToken() == 0 ? 0x80004005 : 0;
  }
  else
  {
    lpAttributeList[1] = (LPPROC_THREAD_ATTRIBUTE_LIST)ProcessInformation.hProcess;
    lpAttributeList[0] = 0LL;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)lpAttributeList);
    if ( ProcessInformation.hThread )
    {
      ResumeThread(ProcessInformation.hThread);
      if ( ProcessInformation.hThread )
      {
        CloseHandle(ProcessInformation.hThread);
        ProcessInformation.hThread = 0LL;
      }
    }
    if ( ProcessInformation.hProcess )
      CloseHandle(ProcessInformation.hProcess);
  }
  return v3 >= 0;
}
