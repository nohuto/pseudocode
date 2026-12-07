/*
 * XREFs of ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 * Callers:
 *     ?GetAppIdForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEAPEAX@Z
 *     _lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData__&_
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??I?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIApplicationView@@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WindowTabHostInitializedFix@@@details@wil@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAppIdForWindow(
        __int64 a1,
        winrt::hstring *a2,
        __int64 a3,
        int *a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, __int64 *); // rbx
  __int64 *v9; // rax
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, void **); // rdi
  void **v12; // rax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, __int64, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, void **); // rdi
  void **v19; // rax
  int v20; // eax
  const unsigned __int16 *v22; // [rsp+28h] [rbp-8h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF

  v23 = 0LL;
  v22 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WindowTabHostInitializedFix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_WindowTabHostInitializedFix>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    if ( *(_BYTE *)(a1 + 873) )
    {
      v7 = *(_QWORD *)(a1 + 168);
      v8 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 48LL);
      v9 = wil::com_ptr_t<IApplicationView,wil::err_exception_policy>::operator&(&v23);
      if ( v8(v7, a3, v9) >= 0
        && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v23) )
      {
        v10 = v23;
        v11 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v23 + 136LL);
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v22);
        if ( v11(v10, v12) >= 0 )
        {
          v13 = v22;
          goto LABEL_11;
        }
      }
    }
LABEL_10:
    v13 = &Buffer;
    goto LABEL_11;
  }
  v14 = *(_QWORD *)(a1 + 168);
  v15 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL);
  v16 = wil::com_ptr_t<IApplicationView,wil::err_exception_policy>::operator&(&v23);
  if ( v15(v14, a3, v16) < 0 )
  {
    goto LABEL_10;
  }
  if ( !wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v23) )
  {
    goto LABEL_10;
  }
  v17 = v23;
  v18 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v23 + 136LL);
  v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v22);
  v20 = v18(v17, v19);
  v13 = v22;
  if ( v20 < 0 )
  {
    goto LABEL_10;
  }
LABEL_11:
  winrt::hstring::hstring(a2, v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
  return a2;
}
