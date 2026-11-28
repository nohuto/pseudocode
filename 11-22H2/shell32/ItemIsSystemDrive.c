/*
 * XREFs of ItemIsSystemDrive @ 0x1802A41E0
 * Callers:
 *     CanIncludeInLibrary @ 0x18005FAEC (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180310240 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsSystemDrive @ 0x1802A493C (PathIsSystemDrive.c)
 */

__int64 __fastcall ItemIsSystemDrive(__int64 a1)
{
  unsigned int IsSystemDrive; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  IsSystemDrive = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive(pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
