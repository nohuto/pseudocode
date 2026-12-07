/*
 * XREFs of ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall GetLocationType(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int DriveNumberW; // eax
  struct _GUID pszPath; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  GetKnownFolderId(a1, &pszPath, a3);
  if ( IsEqualGUID(&pszPath, &GUID_NULL) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a1->lpVtbl->GetDisplayName)(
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
        {
          v4 = 2;
        }
      }
      CoTaskMemFree(*(LPVOID *)&pszPath.Data1);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
