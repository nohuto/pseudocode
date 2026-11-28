/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18015E420
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18015C014 (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 *     SHCreateMemoryStream @ 0x180160E28 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803F38A0 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct IWICImagingFactory *v7; // rcx
  int v8; // ebx
  const struct _GUID *v9; // r8
  struct IStream *v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v11,
                     &v12);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v4);
  v8 = SHCreateMemoryStream(v6, v5, v4);
  if ( v8 >= 0 )
  {
    v8 = SaveImageWithWIC(v7, *(HBITMAP *)(*((_QWORD *)this + 6) + 8LL), v9, v11);
    if ( v8 >= 0 )
      v8 = CopyStreamToOutputStream(v11, a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
