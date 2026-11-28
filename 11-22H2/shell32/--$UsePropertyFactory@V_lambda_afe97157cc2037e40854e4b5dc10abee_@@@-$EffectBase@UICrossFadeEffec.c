/*
 * XREFs of ??$UsePropertyFactory@V_lambda_afe97157cc2037e40854e4b5dc10abee_@@@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@KAJAEBV_lambda_afe97157cc2037e40854e4b5dc10abee_@@@Z @ 0x18005628C
 * Callers:
 *     ?GetProperty@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180056260 (-GetProperty@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIPropertyVa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180056350 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::UsePropertyFactory<_lambda_afe97157cc2037e40854e4b5dc10abee_>(
        __int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v5; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v5, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         v6,
         &v4);
  if ( v2 >= 0 )
  {
    if ( *(_DWORD *)a1 )
      v2 = -2147024809;
    else
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 112LL))(
             v4,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 16));
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return (unsigned int)v2;
}
