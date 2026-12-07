/*
 * XREFs of _anonymous_namespace_::GetSerializedArgs
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@?$factory_cache_entry@UCryptographicBuffer@Cryptography@Security@Windows@winrt@@UICryptographicBufferStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@Z
 *     ??R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@Security@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::GetSerializedArgs(_QWORD *a1, _QWORD *a2)
{
  const char *v4; // r9
  int PropertySetSerializer; // eax
  __int64 v6; // rcx
  signed int v7; // eax
  signed int v8; // eax
  __int64 v9; // rcx
  _QWORD *v11; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SWT_2>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      38LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      v4);
  }
  v15 = 0LL;
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v15);
  if ( PropertySetSerializer < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      41LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      (const char *)(unsigned int)PropertySetSerializer,
      (int)v11);
  }
  v6 = (__int64)v15;
  if ( v15 )
  {
    v13 = 0LL;
    v7 = (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IPropertySetSerializer>, &v13);
    if ( v7 < 0 )
    {
      winrt::throw_hresult(v7);
    }
    v6 = v13;
  }
  v11 = (_QWORD *)v6;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, *a2, &v14);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  v16 = v14;
  v12[0] = &v16;
  v12[2] = &qword_1808286D8;
  _InterlockedIncrement64(&qword_1808286D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics> )
  {
    _lambda_1c4a0e891b4b87213e0b7784f05279fd_::operator()(
      v12,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>);
    _InterlockedDecrement64(&qword_1808286D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808286D8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>::call<_lambda_1c4a0e891b4b87213e0b7784f05279fd_ &>(
      v9,
      a1,
      v12);
  }
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  if ( v15 )
  {
    winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref((__int64 *)&v15);
  }
  return a1;
}
