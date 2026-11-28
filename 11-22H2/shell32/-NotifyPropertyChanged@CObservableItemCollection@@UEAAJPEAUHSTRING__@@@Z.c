/*
 * XREFs of ?NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z @ 0x1804DC180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1804D5BAC (--$InvokeAll@PEAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-$.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@$$QEAPEBG@Z @ 0x1804D6F2C (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPrope.c)
 */

__int64 __fastcall CObservableItemCollection::NotifyPropertyChanged(CObservableItemCollection *this, HSTRING a2)
{
  int v3; // edi
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  ++*((_DWORD *)this + 32);
  v6 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
         &v6,
         &StringRawBuffer);
  if ( v3 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
      (RTL_SRWLOCK *)this + 22,
      ((unsigned __int64)this + 16) & -(__int64)(this != (CObservableItemCollection *)40),
      v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return (unsigned int)v3;
}
