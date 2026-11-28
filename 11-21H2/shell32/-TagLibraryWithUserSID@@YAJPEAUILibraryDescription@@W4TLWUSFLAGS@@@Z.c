/*
 * XREFs of ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802A2E74
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802A42D0 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805809A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x180073B98 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800782E8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TagLibraryWithUserSID(void *a1, char a2)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(void *, __int64, GUID *, __int64 *); // rbx
  BOOL v6; // edi
  int v7; // eax
  LPCWSTR pszStr2[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v10; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = *(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v12);
    v4 = v5(a1, 17LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v12);
    if ( v4 >= 0 )
    {
      v6 = 1;
      if ( (a2 & 6) != 0 )
      {
        v10 = PKEY_OwnerSID;
        v7 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               (__int64)&v12,
               (__int128 *)&v10,
               (LARGE_INTEGER *)pszStr2);
        v4 = v7;
        if ( v7 < 0 )
        {
          if ( v7 == -2147023728 )
            v4 = 0;
        }
        else
        {
          v6 = 0;
          if ( (a2 & 4) != 0 )
            v6 = StrCmpICW(pszStr1, pszStr2[0]) != 0;
        }
        CoTaskMemFree((LPVOID)pszStr2[0]);
        if ( v4 < 0 )
          goto LABEL_15;
        if ( !v6 )
        {
          v4 = 1;
          goto LABEL_13;
        }
      }
      LOWORD(v10.fmtid.Data1) = 31;
      *(_QWORD *)v10.fmtid.Data4 = pszStr1;
      v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v12 + 48LL))(
             v12,
             &PKEY_OwnerSID,
             &v10);
      if ( v4 >= 0 )
      {
LABEL_13:
        if ( (a2 & 1) == 0 )
          v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 144LL))(a1);
      }
    }
LABEL_15:
    LocalFree((HLOCAL)pszStr1);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v12);
  }
  return (unsigned int)v4;
}
