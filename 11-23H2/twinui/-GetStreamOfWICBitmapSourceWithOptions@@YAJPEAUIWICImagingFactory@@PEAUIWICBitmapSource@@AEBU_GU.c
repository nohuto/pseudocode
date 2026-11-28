/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18015CD38
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18015BBF0 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18015FBB4 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180377E4C (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18015B190 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 *     SHCreateMemoryStream @ 0x1801608B8 (SHCreateMemoryStream.c)
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        void *a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        struct _GUID *a4,
        char a5,
        __int64 *a6)
{
  __int64 *v6; // rsi
  int Instance; // ebx
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, __int64, GUID *, __int64 **); // rdi
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF

  v6 = a6;
  ppv[0] = a1;
  *a6 = 0LL;
  if ( a1 && ((*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1), ppv[0])
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    v19 = 0LL;
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v19,
                        &a6);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v11);
    Instance = SHCreateMemoryStream(v13, v12, v11);
    if ( Instance >= 0 )
    {
      v14 = ppv[0];
      a6 = 0LL;
      v15 = *(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 **))(*(_QWORD *)ppv[0] + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
      Instance = v15(v14, a3, &GUID_VendorMicrosoft, &a6);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a6 + 24))(a6, v19, 2LL);
        if ( Instance >= 0 )
        {
          v18 = *a4;
          Instance = AddFrameToWICBitmap((struct IWICImagingFactory *)ppv[0], a6, a2, &v18, a5);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *))(*a6 + 88))(a6);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 40LL))(
                           v19,
                           `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                           0LL,
                           0LL);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
                Instance = 0;
                *v6 = v19;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
