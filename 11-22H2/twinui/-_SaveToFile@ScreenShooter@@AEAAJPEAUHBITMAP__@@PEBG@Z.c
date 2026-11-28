/*
 * XREFs of ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x180160320
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571___::Run @ 0x18015EF70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571___--Run.c)
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x18015F8C0 (-TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18015BE0C (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18015E5D4 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180160124 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

__int64 __fastcall ScreenShooter::_SaveToFile(ScreenShooter *this, HBITMAP a2, char *a3)
{
  int UniqueScreenshotName; // ebx
  __int64 v6; // rdx
  const struct _GUID *v7; // r8
  struct IStream ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IWICBitmapSource *v10; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(v14, 0, 0x208uLL);
  if ( a3 )
  {
    UniqueScreenshotName = StringCchCopyW((char *)v14, 260LL, a3);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD2u, Buffer, 260) - 1) > 0x103 )
      return (unsigned int)-2147024774;
    UniqueScreenshotName = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( UniqueScreenshotName < 0 )
      return (unsigned int)UniqueScreenshotName;
    ppszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v12 = -1LL;
    v13 = -1LL;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0LL, &ppszPath);
    if ( UniqueScreenshotName >= 0 )
      UniqueScreenshotName = MakeUniqueScreenshotName(
                               (char *)v14,
                               v6,
                               (const unsigned __int16 *)Buffer,
                               (char *)ppszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    ppv.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0LL,
                             1u,
                             &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&ppv.__vftable);
    if ( UniqueScreenshotName >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap((struct IWICImagingFactory *)ppv.__vftable, a2, 2u, &v10);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC(ppv.__vftable, v10, v7, (const WCHAR *)v14, 0LL);
        if ( UniqueScreenshotName >= 0 )
          SHAddToRecentDocsEx(3LL, v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)UniqueScreenshotName;
}
