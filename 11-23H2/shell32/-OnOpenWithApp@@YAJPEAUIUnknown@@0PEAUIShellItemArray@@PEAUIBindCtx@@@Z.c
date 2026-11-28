/*
 * XREFs of ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180111BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A688 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBB0C (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1802FB8B8 (--$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18030EDF0 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1804A75C0 (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall OnOpenWithApp(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT Site; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, struct IBindCtx *, const GUID *, GUID *, __int64 *); // rdi
  void *v14; // rbx
  int (__fastcall *v15)(void *, const PROPERTYKEY *, __int64 *); // rdi
  _BYTE v17[4]; // [rsp+30h] [rbp-49h] BYREF
  int v18; // [rsp+34h] [rbp-45h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-19h] BYREF
  void *v25; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1h] BYREF
  __int64 v28; // [rsp+80h] [rbp+7h]
  __int64 v29; // [rsp+88h] [rbp+Fh]

  Site = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Site = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))QueryInterface)(
             a1,
             &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
             &punk);
    if ( Site >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Site = IUnknown_GetSite(a2, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
      if ( Site >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v22);
        Site = SHCopyItemArrayConvertLinksToTargets(a3, ppv, v10, 1LL, &v22);
        Fire_ExplorerTelemetryFromSiteWithShellItemArray(ppv, 16480LL, v11, v22);
        if ( Site >= 0 )
        {
          v26 = 0LL;
          v12 = v22;
          v13 = *(__int64 (__fastcall **)(__int64, struct IBindCtx *, const GUID *, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          Site = v13(v12, a4, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, &v26);
          if ( Site >= 0 )
          {
            IUnknown_SetSite(punk, a2);
            v25 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
            if ( (int)IShellItemArray_GetItemAt(a3, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v25) >= 0 )
            {
              v27 = 0LL;
              v28 = 0LL;
              v29 = 0LL;
              v14 = v25;
              v15 = *(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v25 + 136LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
              v28 = -1LL;
              v29 = -1LL;
              if ( v15(v14, &PKEY_ItemType, &v27) >= 0 )
              {
                v24 = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)&v24,
                  0LL);
                TryGetProgIdFromHandler((struct IAssocHandler *)punk, &v24);
                v17[0] = 0;
                v19 = v24;
                v18 = 3;
                v20 = v27;
                OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short const *,int,unsigned short *,bool>(
                  &v20,
                  &v18,
                  &v19,
                  v17);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            }
            Site = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v26);
            IUnknown_SetSite(punk, 0LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        }
        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)Site;
}
