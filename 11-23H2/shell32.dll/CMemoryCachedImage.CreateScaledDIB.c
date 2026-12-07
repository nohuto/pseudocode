/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  struct tagSIZE v28; // [rsp+40h] [rbp-30h] BYREF
  struct IWICBitmapSource *v29; // [rsp+48h] [rbp-28h] BYREF
  struct IWICMetadataQueryReader *v30; // [rsp+50h] [rbp-20h] BYREF
  __int64 v31; // [rsp+58h] [rbp-18h] BYREF
  void *v32; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v32 = 0LL;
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
                         &v31);
      v9 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v31 + 64LL))(
                v31,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v10,
                (unsigned int)v8,
                a5);
        v9 = v12;
        if ( v12 < 0 )
        {
          v23 = 270LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource **))(**(_QWORD **)(a1 + 32) + 80LL))(
                  *(_QWORD *)(a1 + 32),
                  &v29);
          v9 = v12;
          if ( v12 >= 0 )
          {
            v13 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v29->lpVtbl[1].QueryInterface)(
                    v29,
                    v31,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL,
                    0LL,
                    0LL,
                    0);
            v9 = v13;
            if ( v13 < 0 )
            {
              v24 = (unsigned int)v13;
              v25 = 277LL;
            }
            else
            {
              v14 = *(struct IWICBitmapDecoder **)(a1 + 16);
              v28 = 0LL;
              if ( !WICIsOrientationSupported(v14) )
              {
                v16 = v29;
                ((void (__fastcall *)(struct IWICBitmapSource *))v29->lpVtbl->AddRef)(v29);
LABEL_11:
                v28.cx = v10;
                v28.cy = -(int)v8;
                v17 = Create32BitHBITMAP(a2, &v28, &v32, a6);
                if ( v17 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    303LL,
                    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)(unsigned int)v17);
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
                    v20 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, void *))v16->lpVtbl->CopyPixels)(
                            v16,
                            0LL,
                            v18,
                            (unsigned int)v19,
                            v32);
                    v9 = v20;
                    if ( v20 >= 0 )
                    {
LABEL_15:
                      if ( !*a6 )
                      {
                        v9 = -2147467259;
                      }
                      ((void (__fastcall *)(struct IWICBitmapSource *))v16->lpVtbl->Release)(v16);
                      goto LABEL_18;
                    }
                    v26 = (unsigned int)v20;
                    v27 = 314LL;
LABEL_37:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      v27,
                      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v26);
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
                      &v30);
              v9 = v15;
              if ( v15 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  285LL,
                  (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v15);
              }
              else
              {
                v9 = WICCreateOrientedBitmapSource(
                       *(struct IWICImagingFactory **)(a1 + 32),
                       v29,
                       v30,
                       (struct IWICBitmapSource **)&v28);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v30->lpVtbl->Release)(v30);
                if ( (v9 & 0x80000000) == 0 )
                {
                  v16 = (struct IWICBitmapSource *)v28;
                  goto LABEL_11;
                }
              }
              v24 = v9;
              v25 = 297LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              v25,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v24);
LABEL_18:
            ((void (__fastcall *)(struct IWICBitmapSource *))v29->lpVtbl->Release)(v29);
LABEL_19:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            return v9;
          }
          v23 = 274LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v23,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_19;
      }
      v22 = 267LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v22,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
  }
  return v9;
}
