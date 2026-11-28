/*
 * XREFs of CanWriteToFolderItem @ 0x180581024
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x180581D88 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CheckElevatedPermissionToShellItem @ 0x18025EFAC (CheckElevatedPermissionToShellItem.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802DC6EC (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CanWriteToFolderItem(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v2) = (unsigned int)CheckElevatedPermissionToShellItem((__int64 *)a1) == 0;
  }
  return v2;
}
