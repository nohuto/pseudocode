/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BC900
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1803BE300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x1803BD3BC (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BD414 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x1803BD528 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1803BD57C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x1803BD7B8 (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BD8D4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1803BDBA0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1803BDE84 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BE96C (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1803BED90 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1803BEEDC (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rsi
  __int64 Width; // rsi
  int Height; // eax
  int (*v13)(void *); // r9
  __int64 v14; // rdx
  int v15; // eax
  bool v16; // cc
  struct Image *ThumbnailImage; // rsi
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  int ImageRawFormat; // eax
  unsigned int FrameCount; // eax
  unsigned int v21; // eax
  Gdiplus::Image *v22; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v24; // esi
  HLOCAL v25; // rax
  __int64 v26; // r14
  int PropertyItem; // eax
  bool v28; // zf
  int PixelFormat; // esi
  int v30; // eax
  CDecodeStream *v31; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-50h] BYREF

  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( *((_DWORD *)this + 21) )
    return 1LL;
  *((_DWORD *)this + 22) = a2;
  *((_DWORD *)this + 23) = a3;
  *((_DWORD *)this + 24) = a4;
  v6 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
  if ( v6 >= 0 )
  {
    v7 = GdipAlloc(24LL);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 9);
      *(_QWORD *)v7 = &Gdiplus::Image::`vftable';
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)(v7 + 16) = GdipLoadImageFromStreamICM(v8);
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 13) = v7;
    if ( v7 )
    {
      v9 = *(_DWORD *)(v7 + 16);
      *(_DWORD *)(v7 + 16) = 0;
      v10 = *((_QWORD *)this + 13);
      if ( v9 )
      {
        if ( v10 )
          (**(void (__fastcall ***)(_QWORD, __int64))v10)(*((_QWORD *)this + 13), 1LL);
        *((_QWORD *)this + 13) = 0LL;
      }
      else
      {
        *((_DWORD *)this + 35) = 1;
        if ( (*((_BYTE *)this + 88) & 1) == 0 )
        {
          ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v10 + 8), (char *)this + 144);
          if ( ImageRawFormat )
            *(_DWORD *)(v10 + 16) = ImageRawFormat;
          if ( IsEqualGUID((const GUID *)this + 9, &ImageFormatTIFF)
            && CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
          {
            *((_DWORD *)this + 35) = 0;
            VariantClear(&pvarg);
          }
          FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
          *((_DWORD *)this + 40) = FrameCount;
          if ( FrameCount <= 1 )
          {
            v21 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
            *((_DWORD *)this + 40) = v21;
            if ( v21 > 1 )
            {
              v22 = (Gdiplus::Image *)*((_QWORD *)this + 13);
              *((_DWORD *)this + 32) = 1;
              PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v22, 0x5100u);
              v24 = PropertyItemSize;
              if ( PropertyItemSize )
              {
                v25 = LocalAlloc(0x40u, PropertyItemSize);
                *((_QWORD *)this + 21) = v25;
                if ( v25 )
                {
                  v26 = *((_QWORD *)this + 13);
                  PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v26 + 8), 20736LL, v24, v25);
                  if ( PropertyItem )
                  {
                    *(_DWORD *)(v26 + 16) = PropertyItem;
                    LocalFree(*((HLOCAL *)this + 21));
                    *((_QWORD *)this + 21) = 0LL;
                  }
                }
              }
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 0;
          if ( !*((_DWORD *)this + 40) )
            *((_DWORD *)this + 40) = 1;
          if ( *((_DWORD *)this + 32) && CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
          {
            v28 = pvarg.lVal == 0;
            *((_DWORD *)this + 34) = pvarg.lVal;
            *((_DWORD *)this + 33) = v28;
            VariantClear(&pvarg);
          }
          PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
          if ( *((_DWORD *)this + 35) )
          {
            if ( *((_DWORD *)this + 32)
              || CEncoderInfo::_GetEncoderFromFormat(
                   (CImageData *)((char *)this + 32),
                   (const struct _GUID *)this + 9,
                   0LL) < 0
              || (v30 = 1, (PixelFormat & 0x100000) != 0) )
            {
              v30 = 0;
            }
            *((_DWORD *)this + 35) = v30;
          }
          goto LABEL_53;
        }
        Width = (int)Gdiplus::Image::GetWidth((Gdiplus::Image *)v10);
        Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
        v14 = *((int *)this + 23);
        if ( (int)Width > (int)v14 || Height > *((_DWORD *)this + 24) )
        {
          if ( Height * v14 <= Width * *((int *)this + 24) )
          {
            Height = MulDiv(Height, v14, Width);
            LODWORD(Width) = *((_DWORD *)this + 23);
            if ( Height < 1 )
              Height = 1;
          }
          else
          {
            v15 = MulDiv(Width, *((_DWORD *)this + 24), Height);
            v16 = v15 < 1;
            LODWORD(Width) = v15;
            Height = *((_DWORD *)this + 24);
            if ( v16 )
              LODWORD(Width) = 1;
          }
        }
        ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v13, this);
        if ( ThumbnailImage )
        {
          if ( !(unsigned int)CImageData::QueryAbort(this) )
          {
            v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
            if ( v18 )
              (**v18)(v18, 1LL);
            *((_QWORD *)this + 13) = ThumbnailImage;
            goto LABEL_53;
          }
          (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
        }
      }
      v6 = -2147467259;
    }
    else
    {
      v6 = -2147024882;
    }
  }
LABEL_53:
  v31 = (CDecodeStream *)*((_QWORD *)this + 9);
  if ( v31 )
    CDecodeStream::Suspend(v31);
  *((_DWORD *)this + 21) = 1;
  return (unsigned int)v6;
}
