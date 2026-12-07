/*
 * XREFs of SHCreateSharedMutex
 * Callers:
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 * Callees:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ
 *     ?SHGetLogonID@@YAJPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rbx
  const unsigned __int16 *v6; // r8
  int SharedHandleACLWorker; // edi
  __int64 v9; // rdx
  DWORD v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rdx
  int Error; // eax
  BOOL IsMember; // [rsp+30h] [rbp-388h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-380h] BYREF
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+40h] [rbp-378h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-358h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+180h] [rbp-238h] BYREF

  v5 = OpenMutexW(0x100001u, 0, a2);
  if ( v5 )
  {
    goto LABEL_11;
  }
  MutexAttributes.nLength = 24;
  MutexAttributes.bInheritHandle = 0;
  v5 = 0LL;
  if ( StrCmpNICW(a2, L"Global\\", 7) && (MutexAttributes.lpSecurityDescriptor = 0LL, NtCurrentPeb()->SessionId) )
  {
    if ( CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember)
      && !IsMember
      && (int)SHGetLogonID((LPWSTR *)&hMem, v9, v10) >= 0 )
    {
      SharedHandleACLWorker = _CreateSharedHandleACLWorker(
                                (const unsigned __int16 *)hMem,
                                v11,
                                &MutexAttributes.lpSecurityDescriptor);
      LocalFree(hMem);
      goto LABEL_9;
    }
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
    {
      goto LABEL_11;
    }
    Error = _CreateSharedHandleACLWorker(L"SY", v12, &MutexAttributes.lpSecurityDescriptor);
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
    SharedHandleACLWorker = StringCchPrintfW(StringSecurityDescriptor, 260LL, v6, 1048577LL, L"AU");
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
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
