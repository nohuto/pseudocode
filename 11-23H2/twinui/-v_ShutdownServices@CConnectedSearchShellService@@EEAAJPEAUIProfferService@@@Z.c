/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x18008DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x1801C42F0 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x1801CD51C (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x1801CD578 (-Shutdown@CImageDownloader@@QEAAXXZ.c)
 *     ?Unadvise@CConnectedSearchTransport@@QEAAXXZ @ 0x1801CE580 (-Unadvise@CConnectedSearchTransport@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rcx
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceTeardown,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( *((_BYTE *)this + 480) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 61));
    *((_BYTE *)this + 480) = 0;
  }
  if ( *((_BYTE *)this + 656) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 83) + 40LL));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 83);
    *((_BYTE *)this + 656) = 0;
  }
  if ( *((_BYTE *)this + 680) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 86) + 56LL));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 86), 0LL);
    CImageDownloader::Shutdown(*((CImageDownloader **)this + 86));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 86);
    *((_BYTE *)this + 680) = 0;
  }
  if ( *((_BYTE *)this + 216) )
  {
    CConnectedSearchTransport::Unadvise(*((CConnectedSearchTransport **)this + 28));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    *((_BYTE *)this + 216) = 0;
  }
  if ( *((_BYTE *)this + 592) )
  {
    v8 = *((_QWORD *)this + 70);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
    *((_BYTE *)this + 592) = 0;
  }
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 104LL))(*((_QWORD *)this + 32));
    *((_QWORD *)this + 33) = 0LL;
  }
  v6 = *((_QWORD *)this + 31);
  if ( v6 && *((_DWORD *)this + 60) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    *((_DWORD *)this + 60) = 0;
  }
  return 0LL;
}
