/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z
 * Callers:
 *     ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??0CScreenshotDataProviderHandler@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
        _QWORD *a1,
        _QWORD *a2)
{
  CScreenshotDataProviderHandler *v4; // rax
  int v5; // ebx
  CScreenshotDataProviderHandler *v6; // rax
  CScreenshotDataProviderHandler *v7; // rdi
  CScreenshotDataProviderHandler *v9; // [rsp+30h] [rbp+8h] BYREF
  CScreenshotDataProviderHandler *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CScreenshotDataProviderHandler *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = CScreenshotDataProviderHandler::CScreenshotDataProviderHandler(v4);
    v9 = 0LL;
    v10 = v6;
    v7 = v6;
    v5 = CScreenshotDataProviderHandler::RuntimeClassInitialize((__int64)v6, a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CScreenshotDataProviderHandler *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_e7ecd720_f2f4_4a2d_920e_170a2f482a27,
             a1);
      (*(void (__fastcall **)(CScreenshotDataProviderHandler *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
  return (unsigned int)v5;
}
