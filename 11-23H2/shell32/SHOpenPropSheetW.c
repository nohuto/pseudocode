/*
 * XREFs of SHOpenPropSheetW @ 0x18039A0C0
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180399B1C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180467D20 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180024CE8 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180025FC8 (SHGetAssocKeysForIDList.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006BEB8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___3 @ 0x18011D68C (MessageBoxHelper--ShellMessageBoxTextScaled___3.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18026F404 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F4F4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x1803999C8 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180399DBC (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180399ECC (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x18068B810 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x18068BF18 (PropertySheetW.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  BOOL v12; // edi
  struct _DSA *v13; // r15
  UINT v14; // ebx
  HKEY *__attribute__((__org_arrdim(0,0))) v15; // r14
  HKEY v16; // rdx
  __int64 v17; // rcx
  HKEY v18; // rdx
  struct IDataObject *v19; // r14
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v22; // ebx
  HWND hWnd; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  PROPSHEETHEADERW_V2 v26; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v27; // [rsp+D0h] [rbp-30h] BYREF
  HKEY v28[64]; // [rsp+E0h] [rbp-20h] BYREF
  char v29; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v30[128]; // [rsp+3E0h] [rbp+2E0h] BYREF

  Stub_GetPosition(pdtobj, 0LL, &v27);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v30);
    pszCaption = v30;
  }
  memset_0(v28, 0, sizeof(v28));
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !ahkeys && pv )
  {
    ckeys = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v28);
    ahkeys = v28;
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  v12 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v11, 1, v27, &hWnd) )
  {
    v12 = 0;
    memset_0(&v26, 0, sizeof(v26));
    v26.hwndParent = hWnd;
    v26.hInstance = g_hinst;
    v26.ppsp = (LPCPROPSHEETPAGEW)&v29;
    v26.dwSize = 96;
    v26.dwFlags = 33554433;
    v26.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v26.dwFlags = 33554497;
      v26.pStartPage = pStartPage;
    }
    v13 = DSA_Create(16, 4);
    if ( v13 )
    {
      if ( pclsidDefault && !IsEqualGUID(&GUID_NULL, pclsidDefault) )
        DCA_InsertItem(v13, 0x7FFFFFFF, pclsidDefault);
      v14 = 0;
      if ( ckeys )
      {
        v15 = ahkeys;
        do
        {
          v16 = *v15;
          if ( *v15 )
          {
            v17 = 0LL;
            if ( v14 )
            {
              while ( ahkeys[v17] != v16 )
              {
                v17 = (unsigned int)(v17 + 1);
                if ( (unsigned int)v17 >= v14 )
                  goto LABEL_19;
              }
            }
            else
            {
LABEL_19:
              _AddItemsFromKey((__int64)v13, v16, L"shellex\\PropertySheetHandlers", 0LL, 2, 0LL, 0LL, 0, 0LL);
            }
          }
          ++v14;
          ++v15;
        }
        while ( v14 < ckeys );
        v18 = ahkeys[ckeys - 1];
      }
      else
      {
        v18 = 0LL;
      }
      v19 = pdtobj;
      appended = DCA_AppendClassSheetInfo(v13, v18, &v26, pdtobj);
      if ( !pStartPage )
      {
        nStartPage = v26.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v26.nStartPage = nStartPage;
      }
      DSA_Destroy(v13);
    }
    else
    {
      v19 = pdtobj;
    }
    if ( v26.nPages )
    {
      v22 = 0;
      if ( !v26.hIcon )
        v22 = _SetPropertySheetIcon(v19, (const WCHAR *)pv, &v26) != 0;
      if ( PropertySheetW(&v26) >= 0 )
        v12 = 1;
      if ( v22 && (v26.dwFlags & 2) != 0 )
        DestroyIcon(v26.hIcon);
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        MessageBoxHelper::ShellMessageBoxTextScaled___3();
      else
        ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v26);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v28 )
    SHRegCloseKeys(v28, ckeys);
  CoTaskMemFree(pv);
  return v12;
}
