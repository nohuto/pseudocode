/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802F3520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802F2DDC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802F3960 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802F4884 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F4FD0 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F50D4 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 v8; // rcx
  int PropertyFromIDList; // ebx
  unsigned int v10; // esi
  const PROPERTYKEY *v11; // rdx
  CAppInstanceFolder *v12; // rcx
  struct _ITEMIDLIST_RELATIVE *v13; // rcx
  unsigned int v15; // [rsp+28h] [rbp-D8h]
  unsigned int v16; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+38h] [rbp-C8h] BYREF
  UINT cch[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v23[264]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v23[0] = 0;
  psz = v23;
  *(_QWORD *)cch = 260LL;
  if ( !a2 || a3 && (a3 & 1) == 0 && (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, a2) != 3 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PropertyFromIDList = DisplayNameOfAsString(0LL, this[4], a3, (LPWSTR *)&pv);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = StringCchCatExW(
                             (unsigned __int16 *)v23,
                             0x104uLL,
                             (const unsigned __int16 *)pv,
                             (unsigned __int16 **)&psz,
                             (unsigned __int64 *)cch,
                             v15);
      if ( PropertyFromIDList >= 0 )
      {
        if ( a2 )
          PropertyFromIDList = StringCchCatExW(
                                 (unsigned __int16 *)psz,
                                 *(unsigned __int64 *)cch,
                                 L"\\",
                                 (unsigned __int16 **)&psz,
                                 (unsigned __int64 *)cch,
                                 v16);
      }
    }
    CoTaskMemFree(pv);
    if ( PropertyFromIDList < 0 )
      return (unsigned int)PropertyFromIDList;
    if ( !a2 )
    {
LABEL_23:
      a4->uType = 0;
      return (unsigned int)SHStrDupW(v23, &a4->pOleStr);
    }
  }
  v10 = a3 | 1;
  memset(&propvar, 0, sizeof(propvar));
  if ( (v10 & 0x8000) != 0 )
  {
    v11 = (const PROPERTYKEY *)&PKEY_ItemId;
LABEL_13:
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a2, v11, &propvar);
    goto LABEL_20;
  }
  if ( (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, a2) != 1 )
  {
    v11 = &PKEY_ItemNameDisplay;
    goto LABEL_13;
  }
  pv = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v12, a2, (struct IShellFolder **)&pv, &v18);
  if ( PropertyFromIDList >= 0 )
  {
    propvar.vt = 0;
    PropertyFromIDList = DisplayNameOfAsString((struct IShellFolder *)pv, (const ITEMIDLIST *)v18, v10, (LPWSTR *)&v22);
    if ( PropertyFromIDList >= 0 )
    {
      propvar.vt = 31;
      propvar.hVal.QuadPart = (LONGLONG)v22;
    }
  }
  v13 = v18;
  v18 = 0LL;
  CoTaskMemFree(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_20:
  if ( PropertyFromIDList >= 0 )
    PropertyFromIDList = PropVariantToString(&propvar, psz, cch[0]);
  PropVariantClear(&propvar);
  if ( PropertyFromIDList >= 0 )
    goto LABEL_23;
  return (unsigned int)PropertyFromIDList;
}
