/*
 * XREFs of ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCachedFileUpdaterUI::add_FileUpdateRequested(
        CCachedFileUpdaterUI *this,
        __int64 a2,
        struct IUnknown **a3)
{
  __int64 result; // rax
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequested_Attach,
      (__int64)a3,
      1u,
      &v7);
  }
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
  {
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (__int64)this + 96,
             a2,
             a3);
  }
  return result;
}
