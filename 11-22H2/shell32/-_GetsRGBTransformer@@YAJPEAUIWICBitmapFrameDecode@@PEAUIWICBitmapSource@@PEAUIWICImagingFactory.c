/*
 * XREFs of ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x1801DD0D2
 * Callers:
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1806523E4 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall _GetsRGBTransformer(
        struct IWICBitmapFrameDecode *a1,
        struct IWICBitmapSource *a2,
        struct IWICImagingFactory *a3,
        struct IWICColorTransform **a4)
{
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  struct IWICImagingFactoryVtbl *v9; // rax
  HRESULT (__stdcall *CreateColorContext)(IWICImagingFactory *, IWICColorContext **); // rbx
  int v11; // ebx
  struct IWICImagingFactoryVtbl *v12; // rax
  HRESULT (__stdcall *v13)(IWICImagingFactory *, IWICColorContext **); // rbx
  int v14; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  int v19; // [rsp+48h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v16 = 0;
  if ( ((int (__fastcall *)(struct IWICBitmapFrameDecode *, _QWORD, _QWORD, int *))lpVtbl->GetColorContexts)(
         a1,
         0LL,
         0LL,
         &v16) >= 0
    && v16 )
  {
    v9 = a3->lpVtbl;
    v18 = 0LL;
    CreateColorContext = v9->CreateColorContext;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v18);
    v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateColorContext)(a3, &v18);
    if ( v11 >= 0 )
    {
      v16 = 0;
      v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int64, __int64 *, int *))a1->lpVtbl->GetColorContexts)(
              a1,
              1LL,
              &v18,
              &v16);
      if ( v11 >= 0 )
      {
        if ( v16 == 1 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v19) >= 0 && v19 == 2 )
          {
            LODWORD(v17) = 0;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, &v17) >= 0 && (_DWORD)v17 == 1 )
            {
              v11 = -2147467259;
              goto LABEL_22;
            }
          }
          v12 = a3->lpVtbl;
          v17 = 0LL;
          v13 = v12->CreateColorContext;
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v17);
          v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v13)(a3, &v17);
          if ( v11 < 0 )
            goto LABEL_20;
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, 1LL);
          if ( v11 < 0 )
            goto LABEL_20;
          v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICColorTransform **))a3->lpVtbl->CreateColorTransformer)(
                  a3,
                  a4);
          if ( v11 < 0 )
            goto LABEL_20;
          v20 = 0LL;
          if ( a2 )
          {
            v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int128 *))a2->lpVtbl->GetPixelFormat)(a2, &v20);
            if ( v11 >= 0 )
            {
              v14 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapSource *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                      *a4,
                      a2,
                      v18,
                      v17,
                      &v20);
LABEL_19:
              v11 = v14;
            }
          }
          else
          {
            v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int128 *))a1->lpVtbl->GetPixelFormat)(
                    a1,
                    &v20);
            if ( v11 >= 0 )
            {
              v14 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapFrameDecode *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                      *a4,
                      a1,
                      v18,
                      v17,
                      &v20);
              goto LABEL_19;
            }
          }
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v17);
          goto LABEL_22;
        }
        v11 = -2147418113;
      }
    }
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v18);
    if ( v11 >= 0 )
      return (unsigned int)v11;
    goto LABEL_25;
  }
  v11 = -2147467259;
LABEL_25:
  if ( *a4 )
  {
    ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v11;
}
