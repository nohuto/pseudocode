/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804A8830
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802829F0 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A8AA4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1804A95F8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT PropertyFromIDList; // ebx
  CAppSuggestedLocationsFolder *v8; // rcx
  unsigned int v9; // edi
  const WCHAR *v10; // rcx
  int v11; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  ppv = a2;
  PropertyFromIDList = -2147467259;
  v9 = 0;
  if ( !(unsigned int)IsSelf(1, (const struct _ITEMIDLIST_RELATIVE **)&ppv) )
    goto LABEL_8;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
    || SHCreateItemFromParsingName(Filename, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
  {
    goto LABEL_20;
  }
  PropertyFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
                         ppv,
                         &PKEY_FileDescription,
                         &psz);
  if ( PropertyFromIDList >= 0 )
  {
    v10 = psz;
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(v10, &a4->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( PropertyFromIDList < 0 )
  {
LABEL_20:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(Buffer, &a4->pOleStr);
    if ( PropertyFromIDList < 0 )
    {
LABEL_8:
      v11 = a3 & 0x8000;
      if ( (a3 & 0x8000) == 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
                               a2,
                               &PKEY_ItemNameDisplay,
                               &propvar);
        if ( PropertyFromIDList >= 0 )
        {
          PropertyFromIDList = PropVariantToStrRet(&propvar, a4);
          PropVariantClear(&propvar);
        }
        v11 = (unsigned int)PropertyFromIDList >> 31;
      }
      if ( v11 )
      {
        PropertyFromIDList = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                               v8,
                               a2,
                               &GUID_000214e6_0000_0000_c000_000000000046,
                               &ppv,
                               (struct _ITEMID_CHILD **)&psz);
        if ( PropertyFromIDList >= 0 )
        {
          if ( a3 != 1 )
            v9 = a3;
          PropertyFromIDList = (*(__int64 (__fastcall **)(void *, LPCWSTR, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                                 ppv,
                                 psz,
                                 v9,
                                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          CoTaskMemFree((LPVOID)psz);
        }
      }
    }
  }
  return (unsigned int)PropertyFromIDList;
}
