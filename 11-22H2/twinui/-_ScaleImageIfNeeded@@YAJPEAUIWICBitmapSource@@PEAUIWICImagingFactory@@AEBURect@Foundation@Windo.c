/*
 * XREFs of ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x1803C5D10
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803C58FC (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ScaleImageIfNeeded(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        const struct Windows::Foundation::Rect *a3,
        struct IWICBitmapSource **a4)
{
  int v8; // ebx
  HRESULT (__stdcall *CreateBitmapScaler)(IWICImagingFactory *, IWICBitmapScaler **); // rbx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IWICBitmapSource *, int *, int *))a1->lpVtbl->GetSize)(a1, &v12, &v13) >= 0
    && v12 == (int)*((float *)a3 + 2)
    && v13 == (int)*((float *)a3 + 3) )
  {
    v8 = 0;
    *a4 = a1;
    ((void (__fastcall *)(struct IWICBitmapSource *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v11[0] = 0LL;
    CreateBitmapScaler = a2->lpVtbl->CreateBitmapScaler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateBitmapScaler)(a2, v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v11[0] + 64LL))(
             v11[0],
             a1,
             (unsigned int)(int)*((float *)a3 + 2),
             (unsigned int)(int)*((float *)a3 + 3),
             3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v11[0])(
               v11[0],
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               a4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  }
  return (unsigned int)v8;
}
