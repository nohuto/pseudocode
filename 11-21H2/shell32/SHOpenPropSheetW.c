/*
 * XREFs of SHOpenPropSheetW @ 0x180323C40
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1803235F0 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803E664C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18003CC8C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006348C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18020E0D4 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18020E1C4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1802740BC (SHGetAssocKeysForIDList.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C362C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18032349C (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180323900 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180323948 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180323A58 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x1805DE8DC (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x1805DEFAC (PropertySheetW.c)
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
  BOOL v12; // r14d
  struct _DSA *v13; // rax
  struct _DCA *v14; // r15
  __int64 v15; // rcx
  UINT v16; // ebx
  HKEY *__attribute__((__org_arrdim(0,0))) v17; // rdi
  HKEY v18; // rdx
  __int64 v19; // rcx
  HKEY v20; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v23; // ebx
  HWND hWnd; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v26; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  PROPSHEETHEADERW_V2 v28; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v29; // [rsp+D0h] [rbp-30h] BYREF
  HKEY v30[64]; // [rsp+E0h] [rbp-20h] BYREF
  char v31; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v32[128]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v26 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v29);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v32);
    pszCaption = v32;
  }
  memset_0(v30, 0, sizeof(v30));
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !ahkeys && pv )
  {
    ckeys = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v30);
    ahkeys = v30;
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  v12 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v11, 1, v29, &hWnd) )
  {
    v12 = 0;
    memset_0(&v28, 0, sizeof(v28));
    v28.hwndParent = hWnd;
    v28.hInstance = g_hinst;
    v28.ppsp = (LPCPROPSHEETPAGEW)&v31;
    v28.dwSize = 96;
    v28.dwFlags = 33554433;
    v28.pszCaption = pszCaption;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SystemLightDarkAware>::GetImpl'::`2'::impl,
      0,
      3u);
    if ( pStartPage )
    {
      v28.dwFlags |= 0x40u;
      v28.pStartPage = pStartPage;
    }
    v13 = DSA_Create(16, 4);
    v14 = v13;
    if ( v13 )
    {
      if ( pclsidDefault )
      {
        v15 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v15 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v15 )
          DCA_InsertItem(v13, 0x7FFFFFFF, pclsidDefault);
      }
      v16 = 0;
      if ( ckeys )
      {
        v17 = ahkeys;
        do
        {
          v18 = *v17;
          if ( *v17 )
          {
            v19 = 0LL;
            if ( v16 )
            {
              while ( ahkeys[v19] != v18 )
              {
                v19 = (unsigned int)(v19 + 1);
                if ( (unsigned int)v19 >= v16 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              _AddItemsFromKey((__int64)v14, v18, L"shellex\\PropertySheetHandlers", 0LL, 2, 0LL, 0LL, 0, 0LL);
            }
          }
          ++v16;
          ++v17;
        }
        while ( v16 < ckeys );
        v20 = ahkeys[ckeys - 1];
      }
      else
      {
        v20 = 0LL;
      }
      appended = DCA_AppendClassSheetInfo(v14, v20, &v28, pdtobj);
      if ( !v26 )
      {
        nStartPage = v28.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v28.nStartPage = nStartPage;
      }
      DSA_Destroy(v14);
    }
    if ( v28.nPages )
    {
      v23 = 0;
      if ( !v28.hIcon )
        v23 = _SetPropertySheetIcon(pdtobj, (const WCHAR *)pv, &v28) != 0;
      if ( PropertySheetW(&v28) >= 0 )
        v12 = 1;
      if ( v23 && (v28.dwFlags & 2) != 0 )
        DestroyIcon(v28.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v28);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v30 )
    SHRegCloseKeys(v30, ckeys);
  CoTaskMemFree(pv);
  return v12;
}
