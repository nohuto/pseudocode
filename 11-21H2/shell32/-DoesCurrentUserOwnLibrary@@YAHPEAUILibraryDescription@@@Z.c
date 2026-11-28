/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x1804C4F60
 * Callers:
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804C5A14 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804C5A4C (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x180580E6C (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x180582BE0 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x180073B98 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800782E8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *); // rbx
  void *v4; // rcx
  LPCWSTR pszStr1[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v7; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v2 = 1;
  v9 = 0LL;
  v3 = *(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v9);
  if ( v3(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9) >= 0 )
  {
    v7 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v9,
                (__int128 *)&v7,
                (LARGE_INTEGER *)pszStr1) >= 0 )
    {
      if ( (int)SHGetUserSid(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1[0], pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1[0]);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v9);
  return v2;
}
