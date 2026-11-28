/*
 * XREFs of CreateDirectoryW @ 0x1800692F0
 * Callers:
 *     CreateDirectoryA @ 0x180069290 (CreateDirectoryA.c)
 *     CreateDirectoryFromAppW @ 0x18012DD90 (CreateDirectoryFromAppW.c)
 * Callees:
 *     InternalCreateDirectoryW @ 0x18006A14C (InternalCreateDirectoryW.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     InternalCreateDirectoryW_Old @ 0x18018FE5C (InternalCreateDirectoryW_Old.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  void *DirectoryW; // rax
  __int64 v5; // rcx

  if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
  {
    DirectoryW = (void *)InternalCreateDirectoryW((PWSTR)lpPathName, 0x100001u, 3u, (__int64)lpSecurityAttributes);
    if ( DirectoryW != (void *)-1LL )
    {
      NtClose(DirectoryW);
      return 1;
    }
  }
  else if ( (unsigned int)InternalCreateDirectoryW_Old(lpPathName) )
  {
    return 1;
  }
  if ( !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v5);
  return 0;
}
