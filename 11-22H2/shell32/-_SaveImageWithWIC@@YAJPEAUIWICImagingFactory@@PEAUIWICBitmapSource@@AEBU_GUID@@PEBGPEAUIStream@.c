/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180652708
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800E13B8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?InternalAddRef@?$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3104 (-InternalAddRef@-$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1805821C0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IStream *a5)
{
  int Instance; // ebx
  __int64 *v8; // rbx
  __int64 *v9; // rbx
  __int64 *ppstm; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  struct IStream *v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+50h] [rbp-10h] BYREF

  Instance = -2147024809;
  v14 = 0LL;
  if ( a5 )
    Instance = 0;
  Microsoft::WRL::ComPtr<IWICImagingFactory>::InternalAddRef((__int64 *)&v14);
  if ( !v14 )
  {
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v14, v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)v8);
  }
  if ( Instance >= 0 )
  {
    v15[0] = 0LL;
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)v15, &v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v16 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(v14, a2, (__int64)a3, &v16, (__int64)ppv, v9);
    if ( Instance >= 0 )
    {
      v13 = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      if ( v13
        || (ppstm = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                  (__int64)&v13,
                                  &v16),
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppstm),
            Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, (IStream **)ppstm),
            Instance >= 0) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 40LL))(
                     v15[0],
                     `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 56LL))(
                       v15[0],
                       v13,
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !a5 )
            Instance = ((__int64 (__fastcall *)(struct IStream *, _QWORD))v13->lpVtbl->Commit)(v13, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Instance;
}
