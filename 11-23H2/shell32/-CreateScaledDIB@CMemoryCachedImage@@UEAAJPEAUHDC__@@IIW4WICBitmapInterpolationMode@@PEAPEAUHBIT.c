/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18009E040
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180058EB0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009B8B4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18008D0B8 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18009E3B8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18009EB44 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        __int64 a1,
        HDC a2,
        void *a3,
        unsigned int a4,
        int a5,
        HBITMAP *a6)
{
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r14
  int ImageResources; // eax
  int v12; // eax
  int v13; // eax
  struct IWICBitmapDecoder *v14; // rcx
  int v15; // eax
  struct IWICBitmapSource *v16; // rdi
  int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-50h]
  int v29; // [rsp+20h] [rbp-50h]
  struct tagSIZE v30; // [rsp+40h] [rbp-30h] BYREF
  struct IWICBitmapSource *v31; // [rsp+48h] [rbp-28h] BYREF
  struct IWICMetadataQueryReader *v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF
  void *v34; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v34 = 0LL;
  v8 = a4;
  v9 = -2147418113;
  v10 = (unsigned int)a3;
  *a6 = 0LL;
  if ( *(_BYTE *)(a1 + 592) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)a1, a2, a3);
    v9 = ImageResources;
    if ( ImageResources < 0 )
    {
      v22 = 263LL;
    }
    else
    {
      ImageResources = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 88LL))(
                         *(_QWORD *)(a1 + 32),
                         &v33);
      v9 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v33 + 64LL))(
                v33,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v10,
                (unsigned int)v8);
        v9 = v12;
        if ( v12 < 0 )
        {
          v23 = 270LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource **))(**(_QWORD **)(a1 + 32) + 80LL))(
                  *(_QWORD *)(a1 + 32),
                  &v31);
          v9 = v12;
          if ( v12 >= 0 )
          {
            v29 = 0;
            v13 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD))v31->lpVtbl[1].QueryInterface)(
                    v31,
                    v33,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL);
            v9 = v13;
            if ( v13 < 0 )
            {
              v24 = (unsigned int)v13;
              v25 = 277LL;
            }
            else
            {
              v14 = *(struct IWICBitmapDecoder **)(a1 + 16);
              v30 = 0LL;
              if ( !WICIsOrientationSupported(v14) )
              {
                v16 = v31;
                ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->AddRef)(v31);
LABEL_11:
                v30.cx = v10;
                v30.cy = -(int)v8;
                v17 = Create32BitHBITMAP(a2, &v30, &v34, a6);
                if ( v17 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x12F,
                    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)(unsigned int)v17,
                    0);
                  goto LABEL_15;
                }
                v18 = 4 * v10;
                if ( (unsigned __int64)(4 * v10) > 0xFFFFFFFF )
                {
                  v27 = 309LL;
                }
                else
                {
                  v19 = v8 * v18;
                  if ( v19 <= 0xFFFFFFFF )
                  {
                    v29 = (int)v34;
                    v20 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD))v16->lpVtbl->CopyPixels)(
                            v16,
                            0LL,
                            v18,
                            (unsigned int)v19);
                    v9 = v20;
                    if ( v20 >= 0 )
                    {
LABEL_15:
                      if ( !*a6 )
                        v9 = -2147467259;
                      ((void (__fastcall *)(struct IWICBitmapSource *))v16->lpVtbl->Release)(v16);
                      goto LABEL_18;
                    }
                    v26 = (unsigned int)v20;
                    v27 = 314LL;
LABEL_37:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)v27,
                      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v26,
                      v29);
                    DeleteObject(*a6);
                    *a6 = 0LL;
                    goto LABEL_15;
                  }
                  v27 = 312LL;
                }
                v9 = -2147024362;
                v26 = 2147942934LL;
                goto LABEL_37;
              }
              v15 = (*(__int64 (__fastcall **)(_QWORD, struct IWICMetadataQueryReader **))(**(_QWORD **)(a1 + 24) + 64LL))(
                      *(_QWORD *)(a1 + 24),
                      &v32);
              v9 = v15;
              if ( v15 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x11D,
                  (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v15,
                  0);
              }
              else
              {
                v9 = WICCreateOrientedBitmapSource(
                       *(struct IWICImagingFactory **)(a1 + 32),
                       v31,
                       v32,
                       (struct IWICBitmapSource **)&v30);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v32->lpVtbl->Release)(v32);
                if ( (v9 & 0x80000000) == 0 )
                {
                  v16 = (struct IWICBitmapSource *)v30;
                  goto LABEL_11;
                }
              }
              v24 = v9;
              v25 = 297LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v25,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v24,
              v29);
LABEL_18:
            ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->Release)(v31);
LABEL_19:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            return v9;
          }
          v23 = 274LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v12,
          a5);
        goto LABEL_19;
      }
      v22 = 267LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources,
      v28);
  }
  return v9;
}
