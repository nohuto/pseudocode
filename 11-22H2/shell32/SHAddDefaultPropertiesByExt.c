/*
 * XREFs of SHAddDefaultPropertiesByExt @ 0x180336340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1801AD672 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1802818E0 (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     AssocGetPropListForExt @ 0x1802B7320 (AssocGetPropListForExt.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT PropListForExt; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF
  struct IPropertyDescriptionList *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  PropListForExt = AssocGetPropListForExt(
                     (__int64)pszExt,
                     &PKEY_PropList_SetDefaultsFor,
                     &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     (void **)&v7);
  if ( PropListForExt >= 0 )
  {
    PropListForExt = GetKeyArrayFromPropertyList(v7, (struct _tagpropertykey **)&hMem, &v5);
    if ( PropListForExt >= 0 )
    {
      PropListForExt = AddDefaultProperties((struct _tagpropertykey *)hMem, v5, pPropStore, 0LL);
      LocalFree(hMem);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return PropListForExt;
}
