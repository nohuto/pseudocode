/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BCE60
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1801B4D22 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x1803BD0A4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BD414 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BD8D4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1803BDBA0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BE96C (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BEC90 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(GUID *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // r14d
  int Width; // r15d
  unsigned int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v20; // r13d
  int v21; // eax
  CDecodeStream *v22; // rcx
  DWORD l; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+68h] [rbp-21h] BYREF
  int v25; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  _DWORD v27[4]; // [rsp+80h] [rbp-9h] BYREF
  int v28; // [rsp+90h] [rbp+7h] BYREF
  float v29; // [rsp+98h] [rbp+Fh] BYREF
  float v30; // [rsp+9Ch] [rbp+13h]
  int v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+A4h] [rbp+1Bh]

  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v8 = CImageData::_EnsureImage((CImageData *)this);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v7 + 112);
    if ( !v10 )
      v10 = *(_QWORD *)(v7 + 104);
    if ( v9 )
    {
      v11 = *v9;
      v12 = v9[1];
      Width = v9[2] - *v9;
      Height = v9[3] - v12;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v10);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v10);
    }
    v32 = 0;
    v31 = 0;
    v30 = 0.0;
    v29 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), &v29, &v28);
    if ( ImageBounds )
    {
      *(_DWORD *)(v10 + 16) = ImageBounds;
    }
    else if ( v28 == 2 )
    {
      v11 += (int)v29;
      v12 += (int)v30;
    }
    top = a3->top;
    v17 = a3->bottom - top;
    v18 = a3->right - a3->left;
    v27[0] = a3->left;
    v27[1] = top;
    v27[2] = v18;
    v27[3] = v17;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v24, hdc);
    v19 = GdipSetPageUnit(v24, 2LL);
    v20 = v25;
    if ( v19 )
      v20 = v19;
    v25 = v20;
    if ( IsEqualGUID(this + 9, &ImageFormatTIFF) )
    {
      v21 = GdipSetInterpolationMode(v24, 6LL);
      if ( v21 )
        v20 = v21;
      v25 = v20;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v24, v10, v27, v11, v12, Width, Height) )
    {
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v8 = -2147467260;
    }
    if ( l != -1 )
      SetLayout(hdc, l);
    GdipDeleteGraphics(v24);
  }
  v22 = *(CDecodeStream **)this[4].Data4;
  if ( v22 )
    CDecodeStream::Suspend(v22);
  return (unsigned int)v8;
}
