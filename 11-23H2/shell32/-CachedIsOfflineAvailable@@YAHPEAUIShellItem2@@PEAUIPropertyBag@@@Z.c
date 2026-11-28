/*
 * XREFs of ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x180293588
 * Callers:
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CachedIsOfflineAvailable(IUnknown *a1, struct IPropertyBag *a2)
{
  BOOL v3; // r8d
  DWORD TickCount; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-18h] BYREF
  BOOL value; // [rsp+40h] [rbp-10h] BYREF

  ppunk = 0LL;
  if ( a2 )
  {
    IUnknown_Set(&ppunk, a2);
  }
  else if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppunk);
    CoTaskMemFree(ppidl);
  }
  value = 0;
  if ( !ppunk
    || PSPropertyBag_ReadBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", &value) < 0
    || (LODWORD(ppidl) = 0,
        PSPropertyBag_ReadDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", (DWORD *)&ppidl),
        GetTickCount() - (unsigned int)ppidl >= 0x36EE80) )
  {
    v3 = ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, LPITEMIDLIST *))a1->lpVtbl[6].QueryInterface)(
           a1,
           &PKEY_OfflineAvailability,
           &ppidl) >= 0
      && (_DWORD)ppidl == 2;
    value = v3;
    if ( ppunk )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", v3);
      TickCount = GetTickCount();
      PSPropertyBag_WriteDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", TickCount);
    }
  }
  SafeRelease<IPropertyBag>((__int64 *)&ppunk);
  return value;
}
