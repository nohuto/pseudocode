/*
 * XREFs of SHCreateSharedMutex @ 0x1800989A0
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18006E720 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18006EE00 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180098890 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1802ABF3C (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802D1B6C (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18053A120 (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x1800DB294 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800E0A28 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x180643058 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 v5; // rcx
  HANDLE v6; // rbx
  const unsigned __int16 *v7; // r8
  int SharedHandleACLWorker; // edi
  unsigned int v10; // edx
  unsigned int v11; // edx
  int Error; // eax
  BOOL IsMember; // [rsp+30h] [rbp-388h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-380h] BYREF
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+40h] [rbp-378h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-358h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+180h] [rbp-238h] BYREF

  v6 = OpenMutexW(0x100001u, 0, a2);
  if ( v6 )
    goto LABEL_11;
  MutexAttributes.nLength = 24;
  MutexAttributes.bInheritHandle = 0;
  v6 = 0LL;
  if ( StrCmpNICW(a2, L"Global\\", 7) && (MutexAttributes.lpSecurityDescriptor = 0LL, NtCurrentPeb()->SessionId) )
  {
    if ( CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember)
      && !IsMember
      && (int)SHGetLogonID((LPWSTR *)&hMem) >= 0 )
    {
      SharedHandleACLWorker = _CreateSharedHandleACLWorker(
                                (const unsigned __int16 *)hMem,
                                v10,
                                &MutexAttributes.lpSecurityDescriptor);
      LocalFree(hMem);
      goto LABEL_9;
    }
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      goto LABEL_11;
    Error = _CreateSharedHandleACLWorker(L"SY", v11, &MutexAttributes.lpSecurityDescriptor);
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation)
      && VersionInformation.dwPlatformId == 2
      && VersionInformation.dwMajorVersion >= 6 )
    {
      v7 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
    }
    else
    {
      v7 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
    }
    MutexAttributes.lpSecurityDescriptor = 0LL;
    SharedHandleACLWorker = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, v7, 1048577LL, L"AU");
    if ( SharedHandleACLWorker < 0
      || ConvertStringSecurityDescriptorToSecurityDescriptorW(
           StringSecurityDescriptor,
           1u,
           &MutexAttributes.lpSecurityDescriptor,
           0LL) )
    {
      goto LABEL_9;
    }
    Error = ResultFromKnownLastError(v5);
  }
  SharedHandleACLWorker = Error;
LABEL_9:
  if ( SharedHandleACLWorker >= 0 )
  {
    v6 = CreateMutexExW(&MutexAttributes, a2, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
LABEL_11:
  *a3 = v6;
  if ( v6 )
    return 0LL;
  else
    return ResultFromKnownLastError(v5);
}
