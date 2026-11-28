/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1804DE84C
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1804D6A64 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x1804D6B6C (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1804D6C80 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1804D6C80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180270B18 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z @ 0x1804D8938 (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1804E2628 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::operator=((__int64 *)this + 6, (__int64)a3);
  *((_DWORD *)this + 17) = a4;
  if ( *((struct Windows::Internal::Storage::IPropertyValueProvider **)this + 7) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IPropertyValueProvider *))(*(_QWORD *)a5 + 8LL))(a5);
    v8 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = a5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((CObservableProperty *)((char *)this + 40), &v9);
}
