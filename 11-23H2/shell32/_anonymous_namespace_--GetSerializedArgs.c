/*
 * XREFs of _anonymous_namespace_::GetSerializedArgs @ 0x180130EBC
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013140C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@?$factory_cache_entry@UCryptographicBuffer@Cryptography@Security@Windows@winrt@@UICryptographicBufferStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@Z @ 0x18012D978 (--$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@-$factory_cache_entry@UCryptographicBuff.c)
 *     ??R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@Security@Windows@winrt@@@Z @ 0x18012F1D0 (--R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ @ 0x180133060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134DD4 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024EBDC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::GetSerializedArgs(_QWORD *a1, _QWORD *a2)
{
  const char *v4; // r9
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  _QWORD *v11; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = a1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SWT_2>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x26,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      v4);
  v15 = 0LL;
  v5 = RoCreatePropertySetSerializer(&v15);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      (const char *)(unsigned int)v5,
      (int)v11);
  v6 = (__int64)v15;
  if ( v15 )
  {
    v13 = 0LL;
    v7 = (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IPropertySetSerializer>, &v13);
    if ( v7 < 0 )
      winrt::throw_hresult((unsigned int)v7);
    v6 = v13;
  }
  v11 = (_QWORD *)v6;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, *a2, &v14);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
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
      (__int64)a1,
      (__int64)v12);
  }
  if ( v16 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  if ( v15 )
    winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(&v15);
  return a1;
}
