/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18037A128
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037A798 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18015FBB4 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1802A2A7C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18037ACE4 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::SaveThumbnailFile(CQuickLinkInfoPriv *this)
{
  int ThumbnailFileName; // ebx
  __int64 **v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, struct IWICBitmapSource **); // rdi
  const struct _GUID *v9; // r8
  struct IWICImagingFactory *ppv; // [rsp+60h] [rbp+30h] BYREF
  struct IStream v12; // [rsp+68h] [rbp+38h] BYREF
  struct IWICBitmapSource *v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  if ( !*((_QWORD *)this + 12) )
  {
    ThumbnailFileName = -2147418113;
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        ThumbnailFileName);
    }
    return (unsigned int)ThumbnailFileName;
  }
  ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
  if ( ThumbnailFileName < 0 )
    goto LABEL_14;
  v14 = 0LL;
  v3 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v14,
                     &ppv);
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v5 = *v3;
  v6 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*v3);
  ThumbnailFileName = v6(v4, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, v5);
  if ( ThumbnailFileName >= 0 )
  {
    v7 = v14;
    v13 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v14 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    ThumbnailFileName = v8(v7, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v13);
    if ( ThumbnailFileName >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            (LPVOID *)&ppv);
      if ( ThumbnailFileName >= 0 )
      {
        v12.__vftable = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        ThumbnailFileName = ScaleImageWithWIC(
                              (struct IWICBitmapSource **)ppv,
                              v13,
                              (struct tagSIZE)0x8000000080LL,
                              1,
                              (struct IWICBitmapSource **)&v12);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC(
                                (IStream_vtbl *)ppv,
                                (struct IWICBitmapSource *)v12.__vftable,
                                v9,
                                *((const WCHAR **)this + 3),
                                0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( ThumbnailFileName < 0 )
    goto LABEL_14;
  return (unsigned int)ThumbnailFileName;
}
