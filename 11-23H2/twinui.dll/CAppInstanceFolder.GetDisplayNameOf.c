/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     memset_0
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
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+38h] [rbp-C8h] BYREF
  UINT cch[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v21[264]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v21[0] = 0;
  psz = v21;
  *(_QWORD *)cch = 260LL;
  if ( !a2 || a3 && (a3 & 1) == 0 && (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, (unsigned __int16 *)a2) != 3 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PropertyFromIDList = DisplayNameOfAsString(0LL, this[4], a3, (unsigned __int16 **)&pv);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = StringCchCatExW(v21, 0x104uLL, (const unsigned __int16 *)pv, &psz, (unsigned __int64 *)cch);
      if ( PropertyFromIDList >= 0 )
      {
        if ( a2 )
        {
          PropertyFromIDList = StringCchCatExW(psz, *(size_t *)cch, L"\\", &psz, (unsigned __int64 *)cch);
        }
      }
    }
    CoTaskMemFree(pv);
    if ( PropertyFromIDList < 0 )
    {
      return (unsigned int)PropertyFromIDList;
    }
    if ( !a2 )
    {
LABEL_23:
      a4->uType = 0;
      return (unsigned int)SHStrDupW(v21, &a4->pOleStr);
    }
  }
  v10 = a3 | 1;
  memset(&propvar, 0, sizeof(propvar));
  if ( (v10 & 0x8000) != 0 )
  {
    v11 = (const PROPERTYKEY *)&PKEY_ItemId;
LABEL_13:
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                           (unsigned __int16 *)a2,
                           (__int64)v11,
                           &propvar);
    goto LABEL_20;
  }
  if ( (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, (unsigned __int16 *)a2) != 1 )
  {
    v11 = &PKEY_ItemNameDisplay;
    goto LABEL_13;
  }
  pv = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v12, a2, (struct IShellFolder **)&pv, &v16);
  if ( PropertyFromIDList >= 0 )
  {
    propvar.vt = 0;
    PropertyFromIDList = DisplayNameOfAsString((struct IShellFolder *)pv, (const ITEMIDLIST *)v16, v10, &v20);
    if ( PropertyFromIDList >= 0 )
    {
      propvar.vt = 31;
      propvar.hVal.QuadPart = (LONGLONG)v20;
    }
  }
  v13 = v16;
  v16 = 0LL;
  CoTaskMemFree(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_20:
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToString(&propvar, psz, cch[0]);
  }
  PropVariantClear(&propvar);
  if ( PropertyFromIDList >= 0 )
  {
    goto LABEL_23;
  }
  return (unsigned int)PropertyFromIDList;
}
