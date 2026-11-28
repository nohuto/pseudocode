/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x180306E5C
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x180300F60 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180303480 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18027DBD4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1803061C0 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_SetPickerLocationTitle(IUnknown **this, HSTRING *a2)
{
  int Lpcwstr; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)this) )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(a2, (PCWSTR *)&v6);
    if ( Lpcwstr >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Lpcwstr = IUnknown_QueryService(
                  this[4],
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  &ppvOut);
      if ( Lpcwstr >= 0 )
        Lpcwstr = (*(__int64 (__fastcall **)(void *, unsigned __int16 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)Lpcwstr;
}
