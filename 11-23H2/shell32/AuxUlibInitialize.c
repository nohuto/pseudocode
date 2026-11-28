/*
 * XREFs of AuxUlibInitialize @ 0x1800C48A0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18007F510 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

BOOL __stdcall AuxUlibInitialize()
{
  HMODULE ModuleHandleW; // rdi
  HMODULE v2; // rsi
  HMODULE v3; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( dword_180828B78 )
    return 1;
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId - 1 > 1 )
      goto LABEL_20;
    ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-memory-l1-1-0.dll");
    if ( !ModuleHandleW )
      return 0;
    v2 = GetModuleHandleW(L"api-ms-win-core-libraryloader-l1-1-0.dll");
    if ( !v2 )
      return 0;
    if ( VersionInformation.dwPlatformId == 2 )
    {
      v3 = GetModuleHandleW(L"ntdll.dll");
      if ( !v3 )
        return 0;
    }
    else
    {
      v3 = 0LL;
    }
    qword_1808268E8 = (__int64)GetProcAddress(ModuleHandleW, "SetSystemFileCacheSize");
    if ( !qword_1808268E8 && GetLastError() != 127 )
      return 0;
    if ( !v3 )
    {
      qword_1808268F8 = (__int64)Win9xCheckDllSynchronization;
LABEL_14:
      dword_1808268D8 = VersionInformation.dwPlatformId;
      dword_1808268DC = VersionInformation.dwMajorVersion;
      dword_1808268E0 = VersionInformation.dwMinorVersion;
      _InterlockedExchange(&dword_180828B78, 1);
      return 1;
    }
    qword_1808268F0 = (__int64)GetProcAddress(v3, "NtSetSystemInformation");
    if ( !qword_1808268F0 )
    {
LABEL_20:
      SetLastError(0x32u);
      return 0;
    }
    qword_1808268F8 = (__int64)GetProcAddress(v2, "PrivIsDllSynchronizationHeld");
    if ( qword_1808268F8 || GetLastError() == 127 )
      goto LABEL_14;
  }
  return 0;
}
