/*
 * XREFs of ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x18057A138
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18057A900 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18057C454 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180005E24 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLocationType(struct IShellItem *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int DriveNumberW; // eax
  struct _GUID pszPath; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  GetKnownFolderId(a1, &pszPath, a3);
  v5 = *(_QWORD *)&pszPath.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pszPath.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)pszPath.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    return 0;
  }
  else if ( ((int (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a1->lpVtbl->GetDisplayName)(
              a1,
              2147647488LL,
              &pszPath) >= 0 )
  {
    if ( PathIsUNCW(*(LPCWSTR *)&pszPath.Data1) )
    {
      v4 = 3;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)&pszPath.Data1);
      if ( DriveType(DriveNumberW) == 2 )
        v4 = 2;
    }
    CoTaskMemFree(*(LPVOID *)&pszPath.Data1);
  }
  return v4;
}
