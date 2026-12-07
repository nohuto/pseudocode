/*
 * XREFs of ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall ScreenShooter::TakeSharableScreenshot(
        HWND a1,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler **a2)
{
  int v3; // ebx
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v4; // rax
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v6; // [rsp+38h] [rbp+10h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  ho = 0LL;
  v3 = ScreenShooter::_TakeScreenshot(a1, (HBITMAP *)&ho);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           &v6,
           &ho);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      *a2 = v4;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  }
  if ( ho )
  {
    DeleteObject(ho);
  }
  return (unsigned int)v3;
}
