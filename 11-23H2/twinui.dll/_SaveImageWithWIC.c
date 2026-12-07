/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 * Callers:
 *     ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _SaveImageWithWIC(
        IStreamVtbl *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IStream *a5)
{
  const struct _GUID *v5; // rdi
  int Instance; // ebx
  __int64 *v9; // rbx
  __int64 *ppstm; // rbx
  GUID v12; // [rsp+30h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+70h] [rbp+30h] BYREF
  const struct _GUID *v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a3;
  v5 = (const struct _GUID *)a5;
  if ( a4 || a5 )
  {
    Instance = 0;
  }
  else
  {
    Instance = -2147024809;
  }
  pstmTemplate.lpVtbl = a1;
  if ( !a1 || ((*((void (__fastcall **)(IStreamVtbl *))a1->QueryInterface + 1))(a1), !pstmTemplate.lpVtbl) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pstmTemplate);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&pstmTemplate.lpVtbl);
  }
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v15,
                       &v14);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v9);
    v12 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.lpVtbl,
                 a2,
                 (__int64)&GUID_ContainerFormatPng,
                 &v12,
                 0,
                 v9);
    if ( Instance >= 0 )
    {
      v14 = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
      if ( v14
        || (ppstm = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v14,
                                  &v12),
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm),
            Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, (IStream **)ppstm),
            Instance >= 0) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 40LL))(
                     v15,
                     `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL))(
                       v15,
                       v14,
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v5 )
          {
            Instance = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD))(*(_QWORD *)&v14->Data1 + 64LL))(
                         v14,
                         0LL);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
