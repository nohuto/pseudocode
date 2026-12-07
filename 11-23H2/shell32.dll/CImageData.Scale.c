/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?Suspend@CDecodeStream@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  CImageData *v26; // rcx
  struct Image *v27; // rdx
  CDecodeStream *v28; // rcx
  __int64 v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+40h] [rbp-68h]
  Gdiplus::Bitmap *v31; // [rsp+60h] [rbp-48h] BYREF
  int v32; // [rsp+68h] [rbp-40h]
  unsigned int v33[8]; // [rsp+70h] [rbp-38h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 >= 0 )
  {
    if ( *(_DWORD *)(v8 + 128) )
    {
      return 2147745793LL;
    }
    v11 = *(Gdiplus::Image **)(v8 + 112);
    if ( !v11 )
    {
      v11 = *(Gdiplus::Image **)(v8 + 104);
    }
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
    {
      a2 = 1;
    }
    if ( a3 <= 1 )
    {
      a3 = 1;
    }
    v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
    v31 = v16;
    if ( !v16 || (v17 = Gdiplus::Bitmap::Bitmap(v16, a2, a3), (v18 = v17) == 0LL) )
    {
      v9 = -2147024882;
      goto LABEL_30;
    }
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v31, v17);
    v19 = GdipSetInterpolationMode((__int64)v31, a4);
    v20 = v32;
    if ( v19 )
    {
      v20 = v19;
    }
    v32 = v20;
    v21 = Gdiplus::Image::GetHeight(v11);
    v22 = Gdiplus::Image::GetWidth(v11);
    v33[0] = 0;
    v33[1] = 0;
    v33[2] = a2;
    v33[3] = a3;
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v31,
                         (__int64)v11,
                         v33,
                         0,
                         0,
                         v22,
                         v21,
                         v29,
                         v30,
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
        v25 = GdipBitmapSetResolution(*((_QWORD *)v18 + 1), v23, v24);
        if ( v25 )
        {
          *((_DWORD *)v18 + 4) = v25;
        }
        v27 = *(struct Image **)(a1 + 112);
        if ( !v27 )
        {
          v27 = *(struct Image **)(a1 + 104);
        }
        CImageData::_CopyImageProperties(v26, v27, v18);
        CImageData::_SetEditImage((CImageData *)a1, v18);
        *(_DWORD *)(a1 + 124) = 1;
        goto LABEL_28;
      }
      v9 = -2147467260;
    }
    (**(void (__fastcall ***)(struct Image *, __int64))v18)(v18, 1LL);
LABEL_28:
    GdipDeleteGraphics((__int64)v31);
  }
LABEL_30:
  v28 = *(CDecodeStream **)(a1 + 72);
  if ( v28 )
  {
    CDecodeStream::Suspend(v28);
  }
  return (unsigned int)v9;
}
