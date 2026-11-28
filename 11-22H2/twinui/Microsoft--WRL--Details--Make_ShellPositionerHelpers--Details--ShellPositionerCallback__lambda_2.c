/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____lambda_2f17b6537239b0c589f115513c84ad55___ @ 0x18000F2CC
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___ @ 0x180004620 (ShellPositionerHelpers--PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___.c)
 * Callees:
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___ @ 0x18000F414 (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad5.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55_____lambda_2f17b6537239b0c589f115513c84ad55___(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
