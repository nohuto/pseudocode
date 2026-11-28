/*
 * XREFs of ItemIsSystemDrive @ 0x18026198C
 * Callers:
 *     CanIncludeInLibrary @ 0x180035B8C (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7B80 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     PathIsSystemDrive @ 0x180034F90 (PathIsSystemDrive.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ItemIsSystemDrive(__int64 a1)
{
  BOOL IsSystemDrive; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  IsSystemDrive = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive((const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
