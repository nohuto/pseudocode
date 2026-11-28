/*
 * XREFs of ?SetDefaultTopViewID@CFolderTypeDescription@@UEAAJAEBU_GUID@@@Z @ 0x180252F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::SetDefaultTopViewID(struct _GUID *this, const struct _GUID *a2)
{
  HRESULT v4; // ebx
  IPropertyBag *propBag; // [rsp+50h] [rbp-78h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v8[80]; // [rsp+60h] [rbp-68h] BYREF

  if ( RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    SHStringFromGUIDW(&this[2], v8, 39LL);
    v4 = SHCreatePropertyBagOnRegKey(hKey, v8, 4097LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v4 >= 0 )
    {
      v4 = PSPropertyBag_WriteGUID(propBag, L"DefaultView", a2);
      if ( v4 >= 0 )
        this[5] = *a2;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
