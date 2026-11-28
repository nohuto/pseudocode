/*
 * XREFs of ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180024640
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180020D30 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Wi.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::add_SettingChanged(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  __int64 v3; // rcx

  v3 = a1 + 128;
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             v3,
             a2,
             a2->__vftable[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
