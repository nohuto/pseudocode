/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x18031C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031A870 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18031C2B0 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        int a2,
        struct ISplashScreenPriv *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 < 0 )
    SendMessageW(*((HWND *)this + 14), 0x403u, 0LL, 0LL);
  if ( WaitForSingleObject(*((HANDLE *)this + 19), 0) && a2 >= 0 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct ISplashScreenPriv *))(*(_QWORD *)a3 + 24LL))(a3);
    *((_BYTE *)this + 195) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 1);
    v6 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                (ComponentUIHostedAppFrame *)((char *)this + 176),
                &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
}
