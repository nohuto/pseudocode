/*
 * XREFs of Microsoft::WRL::ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____::_ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____ @ 0x180172790
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___ @ 0x180004620 (ShellPositionerHelpers--PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____::_ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
