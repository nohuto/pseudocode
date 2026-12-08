/*
 * XREFs of ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 * Callers:
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
    {
      return (unsigned int)-2147024774;
    }
    UniqueScreenshotName = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( UniqueScreenshotName < 0 )
    {
      return (unsigned int)UniqueScreenshotName;
    }
    ppszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v12 = -1LL;
    v13 = -1LL;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0LL, &ppszPath);
    if ( UniqueScreenshotName >= 0 )
    {
      UniqueScreenshotName = MakeUniqueScreenshotName((char *)v14, v6, Buffer, (char *)ppszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    ppv.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0LL,
                             1u,
                             &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&ppv.lpVtbl);
    if ( UniqueScreenshotName >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap((struct IWICImagingFactory *)ppv.lpVtbl, a2, 2u, &v10);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC(ppv.lpVtbl, v10, v7, v14, 0LL);
        if ( UniqueScreenshotName >= 0 )
        {
          SHAddToRecentDocsEx(3LL, (__int64)v14, 4LL);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)UniqueScreenshotName;
}
