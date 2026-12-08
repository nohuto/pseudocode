/*
 * XREFs of ItemIsSystemDrive
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     CanIncludeInLibrary
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathIsSystemDrive
 */

_BOOL8 __fastcall ItemIsSystemDrive(struct IShellItem *a1)
{
  BOOL IsSystemDrive; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  IsSystemDrive = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive((WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
