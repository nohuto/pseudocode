/*
 * XREFs of ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_1007c0951c78c2dec58cd0e209134027_@@$0?0PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@789Windows@@@Z
 * Callees:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Xbad_function_call@std@@YAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _lambda_1007c0951c78c2dec58cd0e209134027_::operator()(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 (*v6)(void); // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // r8d
  char *StringRawBuffer; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // r9
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-1D8h] BYREF
  HSTRING string; // [rsp+28h] [rbp-1D0h] BYREF
  __int64 *v21; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-1C0h] BYREF
  HSTRING *p_string; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-1B0h] BYREF
  char v25; // [rsp+50h] [rbp-1A8h]
  __int64 v26[19]; // [rsp+58h] [rbp-1A0h] BYREF
  int v27; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v28[152]; // [rsp+F8h] [rbp-100h] BYREF
  char v29; // [rsp+190h] [rbp-68h]
  __int64 v30[4]; // [rsp+198h] [rbp-60h] BYREF
  __int16 v31; // [rsp+1B8h] [rbp-40h]
  __int64 v32; // [rsp+1C8h] [rbp-30h]
  __int64 v33; // [rsp+1D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v5 = *a3;
  v22 = 0LL;
  v6 = *(__int64 (**)(void))(v5 + 64);
  try
  {
    v7 = v6();
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1589LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v7,
        v19);
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a3 + 56))(a3, &v19);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1592LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v8,
        v19);
    }
    v21 = 0LL;
    v9 = *a3;
    p_string = (HSTRING *)&v21;
    v24 = 0LL;
    v25 = 1;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 48))(a3, &v24);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1595LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v10,
        v19);
    }
    wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>((__int64 **)&p_string);
    string = 0LL;
    v11 = *v21;
    p_string = &string;
    v24 = 0LL;
    v25 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v11 + 56))(v21, &v24);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1598LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v12,
        v19);
    }
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>((__int64)&p_string);
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)v28);
    v29 = 0;
    v30[3] = 7LL;
    v30[2] = 0LL;
    LOWORD(v30[0]) = 0;
    v33 = 7LL;
    v32 = 0LL;
    v31 = 0;
    if ( string )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(v30, StringRawBuffer);
    }
    v27 = v19;
    if ( (v19 & 5) != 0 && (v19 & 0x10000000) == 0 )
    {
      v15 = wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>((__int64)v26, v22, v13);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)v28, v15);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v26);
      v29 = 1;
    }
    v16 = *(_QWORD *)(a1 + 24);
    if ( !v16 )
    {
      std::_Xbad_function_call();
    }
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 16LL))(v16, &v27);
    wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::~cloud_store_notification<Windows::Data::Input::RadialControllerSettings>((__int64)&v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v21);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x650,
                           (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           v17);
  }
  return result;
}
