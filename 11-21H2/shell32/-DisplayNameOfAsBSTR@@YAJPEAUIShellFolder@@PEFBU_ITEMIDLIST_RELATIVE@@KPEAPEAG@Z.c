/*
 * XREFs of ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18040B838
 * Callers:
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18040CD90 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DisplayNameOfAsBSTR(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-138h] BYREF
  void *ppv; // [rsp+38h] [rbp-130h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-128h] BYREF

  *a4 = 0LL;
  v5 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &pidl);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           pidl,
           1LL,
           &pstr);
    if ( v5 >= 0 )
      v5 = StrRetToBSTR(&pstr, pidl, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
