/*
 * XREFs of CanWriteToFolderItem @ 0x18062F1E4
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x18062FF60 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CheckElevatedPermissionToShellItem @ 0x1802A150C (CheckElevatedPermissionToShellItem.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x18032EB10 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CanWriteToFolderItem(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpFileName) >= 0 )
  {
    v3 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v3 = 1;
      CloseHandle(FileW);
    }
    v2 = v3;
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v3 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v2) = (unsigned int)CheckElevatedPermissionToShellItem((__int64 *)a1) == 0;
  }
  return v2;
}
