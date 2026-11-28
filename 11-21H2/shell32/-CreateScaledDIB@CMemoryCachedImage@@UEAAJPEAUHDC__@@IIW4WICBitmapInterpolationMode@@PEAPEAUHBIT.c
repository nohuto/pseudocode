/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18006E370
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180033450 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18006E6F8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180070260 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800703E8 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        __int64 a1,
        HDC a2,
        unsigned int a3,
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
  unsigned int v18; // edx
  unsigned __int64 v19; // r8
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  struct tagSIZE v28; // [rsp+40h] [rbp-30h] BYREF
  struct IWICBitmapSource *v29; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  struct IWICMetadataQueryReader *v31; // [rsp+58h] [rbp-18h] BYREF
  void *v32; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v32 = 0LL;
  v8 = a4;
  v9 = -2147418113;
  v10 = a3;
  *a6 = 0LL;
  if ( *(_BYTE *)(a1 + 608) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)a1, a2);
    v9 = ImageResources;
    if ( ImageResources < 0 )
    {
      v22 = 236LL;
    }
    else
    {
      ImageResources = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 88LL))(
                         *(_QWORD *)(a1 + 32),
                         &v30);
      v9 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v30 + 64LL))(
                v30,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v10,
                (unsigned int)v8,
                a5);
        v9 = v12;
        if ( v12 < 0 )
        {
          v23 = 243LL;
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
                    v30,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL,
                    0LL,
                    0LL,
                    0);
            v9 = v13;
            if ( v13 < 0 )
            {
              v24 = (unsigned int)v13;
              v25 = 250LL;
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
                    (void *)0x114,
                    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)(unsigned int)v17);
                  goto LABEL_15;
                }
                v18 = 4 * v10;
                if ( (unsigned __int64)(4 * v10) > 0xFFFFFFFF )
                {
                  v27 = 282LL;
                }
                else
                {
                  v19 = v18 * v8;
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
                        v9 = -2147467259;
                      ((void (__fastcall *)(struct IWICBitmapSource *))v16->lpVtbl->Release)(v16);
                      goto LABEL_18;
                    }
                    v26 = (unsigned int)v20;
                    v27 = 287LL;
LABEL_37:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)v27,
                      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v26);
                    DeleteObject(*a6);
                    *a6 = 0LL;
                    goto LABEL_15;
                  }
                  v27 = 285LL;
                }
                v26 = 2147942934LL;
                v9 = -2147024362;
                goto LABEL_37;
              }
              v15 = (*(__int64 (__fastcall **)(_QWORD, struct IWICMetadataQueryReader **))(**(_QWORD **)(a1 + 24) + 64LL))(
                      *(_QWORD *)(a1 + 24),
                      &v31);
              v9 = v15;
              if ( v15 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x102,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v15);
              }
              else
              {
                v9 = WICCreateOrientedBitmapSource(
                       *(struct IWICImagingFactory **)(a1 + 32),
                       v29,
                       v31,
                       (struct IWICBitmapSource **)&v28);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v31->lpVtbl->Release)(v31);
                if ( (v9 & 0x80000000) == 0 )
                {
                  v16 = (struct IWICBitmapSource *)v28;
                  goto LABEL_11;
                }
              }
              v24 = v9;
              v25 = 270LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v25,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v24);
LABEL_18:
            ((void (__fastcall *)(struct IWICBitmapSource *))v29->lpVtbl->Release)(v29);
LABEL_19:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            return v9;
          }
          v23 = 247LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_19;
      }
      v22 = 240LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
  }
  return v9;
}
