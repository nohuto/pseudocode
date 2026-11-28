/*
 * XREFs of ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x18030F4DC
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18030DC6C (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180301184 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x18030BEE0 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_OnHostedApplicationReactivated(CAppInstanceView *this)
{
  int v2; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  CAppInstanceView::SetAppLaunchModeAndStartLocationPath((__int64)this + 64, 1, 0LL);
  if ( *((_QWORD *)this + 41) )
  {
    v4 = 0LL;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(
           (CAppInstanceView *)((char *)this + 328),
           &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v2;
}
