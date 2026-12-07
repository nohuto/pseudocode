/*
 * XREFs of ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_1007c0951c78c2dec58cd0e209134027_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_1007c0951c78c2dec58cd0e209134027_@@@Z
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??0?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAA@PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@7@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1_lambda_1007c0951c78c2dec58cd0e209134027_@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?AddRefCurrentModule@details@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *cloud_store; // rax
  __int64 v9; // r15
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD *, PVOID); // r13
  __int64 *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  PVOID v15; // r9
  _QWORD *v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  HMODULE *v19; // rbx
  __int64 v20; // r14
  _QWORD *v21; // rax
  __int64 v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rdx
  int v26; // [rsp+20h] [rbp-E0h]
  const WCHAR *v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28[2]; // [rsp+68h] [rbp-98h] BYREF
  const void **v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  char v33; // [rsp+90h] [rbp-70h]
  PVOID Reserved1; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  const void *v36[6]; // [rsp+B0h] [rbp-50h] BYREF
  const void *v37[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v38[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v39[4]; // [rsp+120h] [rbp+20h] BYREF
  HSTRING_HEADER v40; // [rsp+140h] [rbp+40h] BYREF
  __int64 v41; // [rsp+158h] [rbp+58h]
  HSTRING_HEADER v42; // [rsp+160h] [rbp+60h] BYREF
  __int64 v43; // [rsp+178h] [rbp+78h]
  HSTRING_HEADER v44; // [rsp+180h] [rbp+80h] BYREF
  __int64 v45; // [rsp+198h] [rbp+98h]
  HSTRING_HEADER v46; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v47; // [rsp+1B8h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  *(_QWORD *)v28 = a2;
  v35 = a5;
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>((__int64 *)v37);
  v30 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v9 = *cloud_store;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, PVOID))(*(_QWORD *)*cloud_store + 112LL);
  v31 = &v30;
  v32 = 0LL;
  v33 = 1;
  v11 = wil::cloud_store::widen_string((__int64 *)v36, (_QWORD *)(a3 + 16));
  if ( (unsigned __int64)v11[3] >= 8 )
  {
    v11 = (__int64 *)*v11;
  }
  v27 = (const WCHAR *)v11;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, &v27)[1].Reserved.Reserved1;
  v12 = (const WCHAR *)v39;
  if ( v39[3] >= 8uLL )
  {
    v12 = (const WCHAR *)v39[0];
  }
  v27 = v12;
  v29 = (const void **)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, &v27)[1].Reserved.Reserved1;
  v13 = (const WCHAR *)v38;
  if ( v38[3] >= 8uLL )
  {
    v13 = (const WCHAR *)v38[0];
  }
  v27 = v13;
  *(_QWORD *)v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v27)[1].Reserved.Reserved1;
  v14 = (const WCHAR *)v37;
  if ( v37[3] >= (const void *)8 )
  {
    v14 = (const WCHAR *)v37[0];
  }
  v27 = v14;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v27)[1].Reserved.Reserved1;
  v16 = *(_QWORD **)(a1 + 24);
  if ( v16 )
  {
    v16 = (_QWORD *)*v16;
  }
  v26 = v28[0];
  v17 = v10(v9, *(unsigned int *)(a1 + 16), v16, v15);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1581LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v17,
      v26);
  }
  v41 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  std::wstring::_Tidy(v36, 1, 0LL);
  if ( v33 )
  {
    v18 = *v31;
    *v31 = v32;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = wil::details::AddRefCurrentModule((HMODULE *)v28);
  v29 = v36;
  v36[3] = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset((__int64)v36, a5);
  v36[4] = *v19;
  *v19 = 0LL;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_1007c0951c78c2dec58cd0e209134027_>(
    (__int64 *)&v29,
    (__int64)v36);
  _lambda_1007c0951c78c2dec58cd0e209134027_::~_lambda_1007c0951c78c2dec58cd0e209134027_((HMODULE *)v36);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)v28);
  v20 = v30;
  v21 = operator new(0x18uLL);
  *(_QWORD *)v28 = v21;
  v22 = (__int64)v29;
  if ( v21 )
  {
    v23 = wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(
            v21,
            v20,
            (__int64)v29);
  }
  else
  {
    v23 = 0LL;
  }
  *a2 = v23;
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v30);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v37);
  std::function<void (void)>::~function<void (void)>(a5, v24);
  return a2;
}
