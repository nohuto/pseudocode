/*
 * XREFs of ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 *     ?s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        const struct _GUID *a3,
        struct IStream *a4)
{
  __int64 *v7; // rbx
  __int64 v8; // r8
  struct IWICImagingFactory *v9; // rcx
  int v10; // ebx
  const unsigned __int16 *v11; // r9
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IWICBitmapSource *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v14,
                     (struct _GUID *)v13);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v7);
  v10 = ConvertHBITMAPToWICBitmap(0LL, a2, v8, (struct IWICBitmapSource **)v7);
  if ( v10 >= 0 )
  {
    v10 = _SaveImageWithWIC(v9, v14, a3, v11, a4);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v10;
}
