/*
 * XREFs of SHCreateSharedMutex @ 0x18008A1A0
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18007C4A0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18007CE38 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x180269384 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802834C0 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x1804A6CD8 (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x1800DC23C (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800EAD94 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x1805943C4 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

signed int __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rbx
  const unsigned __int16 *v6; // r8
  int SharedHandleACLWorker; // edi
  unsigned int v9; // edx
  unsigned int v10; // edx
  signed int Error; // eax
  BOOL IsMember; // [rsp+30h] [rbp-388h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-380h] BYREF
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+40h] [rbp-378h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-358h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+180h] [rbp-238h] BYREF

  v5 = OpenMutexW(0x100001u, 0, a2);
  if ( v5 )
    goto LABEL_11;
  MutexAttributes.nLength = 24;
  MutexAttributes.bInheritHandle = 0;
  v5 = 0LL;
  if ( StrCmpNICW(a2, L"Global\\", 7) && (MutexAttributes.lpSecurityDescriptor = 0LL, NtCurrentPeb()->SessionId) )
  {
    if ( CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember)
      && !IsMember
      && (int)SHGetLogonID((LPWSTR *)&hMem) >= 0 )
    {
      SharedHandleACLWorker = _CreateSharedHandleACLWorker(
                                (const unsigned __int16 *)hMem,
                                v9,
                                &MutexAttributes.lpSecurityDescriptor);
      LocalFree(hMem);
      goto LABEL_9;
    }
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      goto LABEL_11;
    Error = _CreateSharedHandleACLWorker(L"SY", v10, &MutexAttributes.lpSecurityDescriptor);
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation)
      && VersionInformation.dwPlatformId == 2
      && VersionInformation.dwMajorVersion >= 6 )
    {
      v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
    }
    else
    {
      v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
    }
    MutexAttributes.lpSecurityDescriptor = 0LL;
    SharedHandleACLWorker = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, v6, 1048577LL, L"AU");
    if ( SharedHandleACLWorker < 0
      || ConvertStringSecurityDescriptorToSecurityDescriptorW(
           StringSecurityDescriptor,
           1u,
           &MutexAttributes.lpSecurityDescriptor,
           0LL) )
    {
      goto LABEL_9;
    }
    Error = ResultFromKnownLastError();
  }
  SharedHandleACLWorker = Error;
LABEL_9:
  if ( SharedHandleACLWorker >= 0 )
  {
    v5 = CreateMutexExW(&MutexAttributes, a2, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
LABEL_11:
  *a3 = v5;
  if ( v5 )
    return 0;
  else
    return ResultFromKnownLastError();
}
