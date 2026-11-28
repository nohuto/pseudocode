/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180311CC4
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180079910 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096200 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPt.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAA_NXZ @ 0x180110E7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180246688 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v4; // esi
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v6; // rax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, void **); // rdi
  void **v13; // rax
  unsigned __int16 *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, _QWORD, LPCWCH *); // rdi
  int v18; // eax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCasea[2]; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCaseb[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszIconFile[272]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v29 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>((__int64 *)&v29);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v6);
  if ( v7 < 0 )
    goto LABEL_19;
  v27 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
  v9 = **v29;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>(&v27);
  v7 = v9(v8, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v10);
  if ( v7 < 0 )
  {
LABEL_18:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v27);
    if ( v7 >= 0 )
    {
LABEL_28:
      v7 = SHStrDupW(pszIconFile, a2);
LABEL_29:
      v4 = v7;
      goto LABEL_30;
    }
LABEL_19:
    v24 = 1077936128;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 1077936128LL, &v24) < 0 )
      goto LABEL_29;
    if ( v24 == 0x400000 )
    {
      v28 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
             a1,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v28);
      if ( v7 >= 0 )
      {
        v26 = 0;
        v25 = 0;
        v18 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, BOOL *, int *))(*(_QWORD *)v28 + 24LL))(
                v28,
                32LL,
                pszIconFile,
                270LL,
                &v26,
                &v25);
        v7 = v18;
        if ( (v25 & 8) != 0 )
        {
          v7 = -2147467259;
        }
        else if ( v18 >= 0 )
        {
          bIgnoreCaseb[0] = v26;
          v7 = StringCchPrintfW(pszIconFile, 270LL, L"%s,%d", pszIconFile, *(_QWORD *)bIgnoreCaseb);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
    }
    if ( v7 < 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_53193030>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53193030>::GetImpl'::`2'::impl) )
  {
    lpString1 = 0LL;
    v16 = v27;
    v17 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *))(*(_QWORD *)v27 + 24LL);
    CoTaskMemFree(0LL);
    v7 = v17(v16, 34013211LL, 0LL, &lpString1);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW((char *)pszIconFile, 270LL, (char *)lpString1);
      if ( v7 >= 0 )
      {
        bIgnoreCase[0] = PathParseIconLocationW(pszIconFile);
        v7 = StringCchPrintfW(pszIconFile, 270LL, L"%s,%d", pszIconFile, *(_QWORD *)bIgnoreCase);
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
    goto LABEL_18;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString1);
  v11 = v27;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v27 + 24LL);
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString1);
  v7 = v12(v11, 34013211LL, 0LL, v13);
  if ( v7 < 0 )
  {
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_18;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1,0", -1, 0) == 2 )
    {
      v14 = (unsigned __int16 *)lpString1;
      lpString1 = 0LL;
      goto LABEL_9;
    }
    v7 = StringCchCopyW((char *)pszIconFile, 270LL, (char *)lpString1);
    if ( v7 >= 0 )
    {
      v15 = PathParseIconLocationW(pszIconFile);
      if ( v15 )
      {
        bIgnoreCasea[0] = v15;
        v7 = StringCchPrintfW(pszIconFile, 270LL, L"%s,%d", pszIconFile, *(_QWORD *)bIgnoreCasea);
      }
    }
    goto LABEL_13;
  }
  v14 = (unsigned __int16 *)lpString1;
  lpString1 = 0LL;
  v4 = -2147467263;
LABEL_9:
  *a2 = v14;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v27);
LABEL_30:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v29);
  return v4;
}
