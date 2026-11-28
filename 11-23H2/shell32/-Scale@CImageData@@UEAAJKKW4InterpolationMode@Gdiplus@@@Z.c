/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1801B597C (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x1803BBFB0 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x1803BD0A4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BD414 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1803BD46C (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1803BD874 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BD8D4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1803BDBA0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BE96C (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1803BEACC (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BEC90 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1803BFAC4 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  Gdiplus::Image *v11; // rsi
  int v12; // ebx
  int v13; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v16; // rax
  struct Image *v17; // rax
  struct Image *v18; // r14
  int v19; // eax
  int v20; // ecx
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  CImageData *v24; // rcx
  struct Image *v25; // rdx
  CDecodeStream *v26; // rcx
  __int64 v27; // [rsp+38h] [rbp-70h]
  __int64 v28; // [rsp+40h] [rbp-68h]
  Gdiplus::Bitmap *v29; // [rsp+60h] [rbp-48h] BYREF
  int v30; // [rsp+68h] [rbp-40h]
  unsigned int v31[8]; // [rsp+70h] [rbp-38h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 >= 0 )
  {
    if ( *(_DWORD *)(v8 + 128) )
      return 2147745793LL;
    v11 = *(Gdiplus::Image **)(v8 + 112);
    if ( !v11 )
      v11 = *(Gdiplus::Image **)(v8 + 104);
    if ( a3 )
    {
      if ( !a2 )
      {
        Height = Gdiplus::Image::GetHeight(v11);
        Width = Gdiplus::Image::GetWidth(v11);
        a2 = MulDiv(Width, a3, Height);
      }
    }
    else
    {
      v12 = Gdiplus::Image::GetWidth(v11);
      v13 = Gdiplus::Image::GetHeight(v11);
      a3 = MulDiv(v13, a2, v12);
    }
    if ( a2 <= 1 )
      a2 = 1;
    if ( a3 <= 1 )
      a3 = 1;
    v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
    v29 = v16;
    if ( !v16 || (v17 = Gdiplus::Bitmap::Bitmap(v16, a2, a3), (v18 = v17) == 0LL) )
    {
      v9 = -2147024882;
      goto LABEL_30;
    }
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v29, v17);
    v19 = GdipSetInterpolationMode(v29, a4);
    v20 = v30;
    if ( v19 )
      v20 = v19;
    v30 = v20;
    v21 = Gdiplus::Image::GetHeight(v11);
    v22 = Gdiplus::Image::GetWidth(v11);
    v31[0] = 0;
    v31[1] = 0;
    v31[2] = a2;
    v31[3] = a3;
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v29,
                         (__int64)v11,
                         v31,
                         0,
                         0,
                         v22,
                         v21,
                         v27,
                         v28,
                         (__int64)CImageData::QueryAbort,
                         a1) )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
      {
        Gdiplus::Image::GetVerticalResolution(v11);
        Gdiplus::Image::GetHorizontalResolution(v11);
        v23 = GdipBitmapSetResolution(*((_QWORD *)v18 + 1));
        if ( v23 )
          *((_DWORD *)v18 + 4) = v23;
        v25 = *(struct Image **)(a1 + 112);
        if ( !v25 )
          v25 = *(struct Image **)(a1 + 104);
        CImageData::_CopyImageProperties(v24, v25, v18);
        CImageData::_SetEditImage((CImageData *)a1, v18);
        *(_DWORD *)(a1 + 124) = 1;
        goto LABEL_28;
      }
      v9 = -2147467260;
    }
    (**(void (__fastcall ***)(struct Image *, __int64))v18)(v18, 1LL);
LABEL_28:
    GdipDeleteGraphics(v29);
  }
LABEL_30:
  v26 = *(CDecodeStream **)(a1 + 72);
  if ( v26 )
    CDecodeStream::Suspend(v26);
  return (unsigned int)v9;
}
