/*
 * XREFs of ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBCAC (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1802FC0A8 (--$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18030F5E0 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1804A7EB0 (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _OnOpenWith(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  void *v10; // rbx
  int (__fastcall *v11)(void *, const PROPERTYKEY *, __int64 *); // rdi
  char v13[4]; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-21h] BYREF
  __int64 v16; // [rsp+40h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-11h] BYREF
  void *v18; // [rsp+50h] [rbp-9h] BYREF
  struct IShellItemArray *v19; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+70h] [rbp+17h] BYREF
  __int64 v23; // [rsp+78h] [rbp+1Fh]
  __int64 v24; // [rsp+80h] [rbp+27h]

  v7 = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           &punk);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v7 = SHCopyItemArrayConvertLinksToTargets(a3, (__int64)a2, v8, 1u, &v19);
      Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)a2, 16480, v9, v19);
      if ( v7 >= 0 )
      {
        v21 = 0LL;
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))v19->lpVtbl->BindToHandler)(
               v19,
               a4,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v21);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          if ( (int)IShellItemArray_GetItemAt(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v18) >= 0 )
          {
            v22 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            v10 = v18;
            v11 = *(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v18 + 136LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            v23 = -1LL;
            v24 = -1LL;
            if ( v11(v10, &PKEY_ItemType, &v22) >= 0 )
            {
              v20 = 0LL;
              TryGetProgIdFromHandler((struct IAssocHandler *)punk, &v20);
              v13[0] = 0;
              v15 = v20;
              v14 = 3;
              v16 = v22;
              OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short const *,int,unsigned short *,bool>(
                &v16,
                &v14,
                (__int64 *)&v15,
                v13);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          }
          v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v21);
          IUnknown_SetSite(punk, 0LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v19);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  return (unsigned int)v7;
}
