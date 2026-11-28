/*
 * XREFs of ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1800361DC
 * Callers:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x180036118 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 * Callees:
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x180036308 (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHCheckPathPermissions(LPCWSTR lpFileName, __int64 a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v7; // edi
  void *v8; // rcx
  int Error; // ebx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-48h] BYREF
  DWORD nLengthNeeded; // [rsp+38h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-38h] BYREF

  v7 = 1;
  nLengthNeeded = 0;
  if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      pSecurityDescriptor = 0LL;
      Error = CTLocalAllocPolicy::Alloc(v8, 0x40u, nLengthNeeded, &pSecurityDescriptor);
      if ( Error >= 0 )
      {
        if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded) )
        {
          hObject = (HANDLE)-1LL;
          Error = CAuth::CheckAccess((CAuth *)&hObject, pSecurityDescriptor, a3, a4);
          if ( hObject != (HANDLE)-1LL )
            CloseHandle(hObject);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        LocalFree(pSecurityDescriptor);
      }
    }
    if ( Error == -2147024891 )
      return 1;
    return (unsigned int)Error;
  }
  return v7;
}
