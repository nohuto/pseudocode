/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802FCF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802FC7CC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FD390 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802FE274 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802FEA70 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802FEC54 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int64 v9; // rcx
  int PropertyFromIDList; // ebx
  unsigned int v11; // esi
  const struct _ITEMID_CHILD *v12; // rcx
  const PROPERTYKEY *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  CAppInstanceFolder *v16; // rcx
  struct _ITEMIDLIST_RELATIVE *v17; // rcx
  unsigned int v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v22; // [rsp+38h] [rbp-C8h] BYREF
  UINT cch[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v27[264]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v27[0] = 0;
  psz = v27;
  *(_QWORD *)cch = 260LL;
  if ( !a2 )
    goto LABEL_7;
  if ( a3 && (a3 & 1) == 0 )
  {
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v9 = IsValid + 18;
    if ( !IsValid )
      v9 = 4LL;
    if ( *(_DWORD *)v9 != 3 )
    {
LABEL_7:
      pv = 0LL;
      CoTaskMemFree(0LL);
      PropertyFromIDList = DisplayNameOfAsString(0LL, this[4], a3, (LPWSTR *)&pv);
      if ( PropertyFromIDList >= 0 )
      {
        PropertyFromIDList = StringCchCatExW(
                               (unsigned __int16 *)v27,
                               0x104uLL,
                               (const unsigned __int16 *)pv,
                               (unsigned __int16 **)&psz,
                               (unsigned __int64 *)cch,
                               v19);
        if ( PropertyFromIDList >= 0 )
        {
          if ( a2 )
            PropertyFromIDList = StringCchCatExW(
                                   (unsigned __int16 *)psz,
                                   *(unsigned __int64 *)cch,
                                   L"\\",
                                   (unsigned __int16 **)&psz,
                                   (unsigned __int64 *)cch,
                                   v20);
        }
      }
      CoTaskMemFree(pv);
      if ( PropertyFromIDList < 0 )
        return (unsigned int)PropertyFromIDList;
      if ( !a2 )
      {
LABEL_27:
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v27, &a4->pOleStr);
      }
    }
  }
  v11 = a3 | 1;
  memset(&propvar, 0, sizeof(propvar));
  v12 = a2;
  if ( (v11 & 0x8000) != 0 )
  {
    v13 = (const PROPERTYKEY *)&PKEY_ItemId;
LABEL_15:
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(v12, v13, &propvar);
    goto LABEL_24;
  }
  v14 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
  v15 = v14 + 18;
  if ( !v14 )
    v15 = 4LL;
  if ( *(_DWORD *)v15 != 1 )
  {
    v13 = &PKEY_ItemNameDisplay;
    v12 = a2;
    goto LABEL_15;
  }
  pv = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v16, a2, (struct IShellFolder **)&pv, &v22);
  if ( PropertyFromIDList >= 0 )
  {
    propvar.vt = 0;
    PropertyFromIDList = DisplayNameOfAsString((struct IShellFolder *)pv, (const ITEMIDLIST *)v22, v11, (LPWSTR *)&v26);
    if ( PropertyFromIDList >= 0 )
    {
      propvar.vt = 31;
      propvar.hVal.QuadPart = (LONGLONG)v26;
    }
  }
  v17 = v22;
  v22 = 0LL;
  CoTaskMemFree(v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_24:
  if ( PropertyFromIDList >= 0 )
    PropertyFromIDList = PropVariantToString(&propvar, psz, cch[0]);
  PropVariantClear(&propvar);
  if ( PropertyFromIDList >= 0 )
    goto LABEL_27;
  return (unsigned int)PropertyFromIDList;
}
