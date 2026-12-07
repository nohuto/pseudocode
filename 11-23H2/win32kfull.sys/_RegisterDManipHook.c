/*
 * XREFs of _RegisterDManipHook
 * Callers:
 *     NtUserRegisterDManipHook
 * Callees:
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     AddHmodDependency
 *     GetHmodTableIndex
 *     IsPrivileged
 *     RtlStringCopyWorkerW
 *     UserSetLastError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 RegisterDManipHook()
{
  __int64 v0; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r8
  const wchar_t *NtSystemRoot; // rax
  size_t *v6; // r8
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int HmodTableIndex; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  int v20; // ecx
  size_t v21; // [rsp+20h] [rbp-238h]
  size_t pszDest[66]; // [rsp+30h] [rbp-228h] BYREF

  if ( gihmodDManipHook >= 0 || (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_16;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_DWORD *)(v2 + 780) != luidSystem[0] )
  {
    goto LABEL_16;
  }
  v3 = PsGetCurrentProcessWin32Process(luidSystem[0]);
  v4 = v3;
  if ( v3 )
  {
    v4 = -(__int64)(*(_QWORD *)v3 != 0LL) & v3;
  }
  if ( *(_DWORD *)(v4 + 784) != luidSystem[1] || !(unsigned int)IsPrivileged(psTcb) )
  {
LABEL_16:
    v20 = 5;
LABEL_17:
    UserSetLastError(v20);
    return 0LL;
  }
  NtSystemRoot = RtlGetNtSystemRoot();
  if ( RtlStringCopyWorkerW((NTSTRSAFE_PWSTR)pszDest, 0x82uLL, v6, NtSystemRoot, v21) < 0
    || RtlStringCbCatW((unsigned __int16 *)pszDest, v7, v8) < 0 )
  {
    v20 = 3;
    goto LABEL_17;
  }
  RtlStringCchCopyW(&gszModuleDManipHook, 0x104uLL, pszDest);
  HmodTableIndex = GetHmodTableIndex((__int64)pszDest, v9, v10, v11);
  gihmodDManipHook = HmodTableIndex;
  if ( HmodTableIndex == -1 )
  {
    v20 = 126;
    goto LABEL_17;
  }
  AddHmodDependency(HmodTableIndex, v13, v14, v15);
  v17 = PsGetCurrentProcessWin32Process(v16);
  v18 = v17;
  if ( v17 )
  {
    v18 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
  }
  gppiDManipHook = v18;
  _InterlockedOr(gpsi, 0x10u);
  return 1LL;
}
