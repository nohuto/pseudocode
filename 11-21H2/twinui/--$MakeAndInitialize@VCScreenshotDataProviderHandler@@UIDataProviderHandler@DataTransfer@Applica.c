/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18012B654
 * Callers:
 *     ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180131500 (-TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@A.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CScreenshotDataProviderHandler@@QEAA@XZ @ 0x18012C4F0 (--0CScreenshotDataProviderHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x180130EA8 (-RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV-$CAutoHandle@PEAUHBITMAP__@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
        _QWORD *a1,
        __int64 a2)
{
  CScreenshotDataProviderHandler *v4; // rax
  int v5; // edi
  CScreenshotDataProviderHandler *v6; // rbx

  *a1 = 0LL;
  v4 = (CScreenshotDataProviderHandler *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CScreenshotDataProviderHandler::CScreenshotDataProviderHandler(v4);
    v5 = CScreenshotDataProviderHandler::RuntimeClassInitialize(v6, a2);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CScreenshotDataProviderHandler *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_e7ecd720_f2f4_4a2d_920e_170a2f482a27,
             a1);
    if ( v6 )
      (*(void (__fastcall **)(CScreenshotDataProviderHandler *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
