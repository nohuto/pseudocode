/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  int StreamOfWICBitmapSourceWithOptions; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **); // rdi
  __int64 *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  GUID v11; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  struct IWICBitmapSource *v13; // [rsp+90h] [rbp+40h] BYREF
  struct IStream *v14; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                         &CLSID_WICImagingFactory2,
                                         0LL,
                                         1u,
                                         &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                         &ppv);
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v6 = ppv;
    v13 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)ppv + 168LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    StreamOfWICBitmapSourceWithOptions = v7(v6, a1, 0LL, 0LL, &v13);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      v14 = 0LL;
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v14,
                         &v10);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v8);
      v11 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             ppv,
                                             v13,
                                             (__int64)&GUID_ContainerFormatBmp,
                                             &v11,
                                             0,
                                             v8);
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
      {
        StreamOfWICBitmapSourceWithOptions = CreateReadOnlyRandomAccessStreamOverStream(v14, a3);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWithOptions;
}
