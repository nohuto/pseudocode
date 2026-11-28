/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCF14
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1, const CHAR *a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  BOOL v5; // edi
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[528]; // [rsp+78h] [rbp-90h] BYREF

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience, a2) )
    goto LABEL_11;
  v4 = g_tbSearchComponent;
  v5 = 1;
  if ( !g_tbSearchComponent )
  {
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
    {
      v4 = 1;
      g_tbSearchComponent = 1;
    }
    else
    {
      pcbData[0] = 520;
      g_tbSearchComponent = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, pcbData) != 0) + 1;
      RegCloseKey(hkey);
      v4 = g_tbSearchComponent;
    }
  }
  if ( v4 != 1 )
  {
LABEL_11:
    v5 = 0;
  }
  else if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
              a1,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
           v9,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v5 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  LOBYTE(v3) = !v5;
  return v3;
}
