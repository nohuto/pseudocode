/*
 * XREFs of ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1806282A8
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180628A50 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062A57C (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030B654 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetLocationType(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int DriveNumberW; // eax
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  GetKnownFolderId(a1, &rguid1, a3);
  if ( IsEqualGUID(&rguid1, &GUID_NULL) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, GUID *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147647488LL,
           &rguid1) >= 0 )
    {
      if ( PathIsUNCW(*(LPCWSTR *)&rguid1.Data1) )
      {
        v4 = 3;
      }
      else
      {
        DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)&rguid1.Data1);
        if ( DriveType(DriveNumberW) == 2 )
          v4 = 2;
      }
      CoTaskMemFree(*(LPVOID *)&rguid1.Data1);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
