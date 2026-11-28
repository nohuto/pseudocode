/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18033B840
 * Callers:
 *     <none>
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180025F80 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180026410 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180035168 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1800351C4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180035220 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18031D140 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18033BA90 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CDecodeStream **this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // edi
  unsigned int *v9; // r9
  __int64 v10; // rdi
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
  __int64 v21; // rax
  int v22; // eax
  CDecodeStream *v23; // rcx
  DWORD l; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  int v26; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  _DWORD v28[4]; // [rsp+80h] [rbp-9h] BYREF
  int v29; // [rsp+90h] [rbp+7h] BYREF
  float v30; // [rsp+98h] [rbp+Fh] BYREF
  float v31; // [rsp+9Ch] [rbp+13h]
  int v32; // [rsp+A0h] [rbp+17h]
  int v33; // [rsp+A4h] [rbp+1Bh]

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
    v33 = 0;
    v32 = 0;
    v31 = 0.0;
    v30 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), &v30, &v29);
    if ( ImageBounds )
    {
      *(_DWORD *)(v10 + 16) = ImageBounds;
    }
    else if ( v29 == 2 )
    {
      v11 += (int)v30;
      v12 += (int)v31;
    }
    top = a3->top;
    v17 = a3->bottom - top;
    v18 = a3->right - a3->left;
    v28[0] = a3->left;
    v28[1] = top;
    v28[2] = v18;
    v28[3] = v17;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v25, hdc);
    v19 = GdipSetPageUnit(v25, 2LL);
    v20 = v26;
    if ( v19 )
      v20 = v19;
    v26 = v20;
    v21 = (__int64)this[18] - ImageFormatTIFF;
    if ( !v21 )
      v21 = (__int64)this[19] - 0x2EF31EF800007B9DLL;
    if ( !v21 )
    {
      v22 = GdipSetInterpolationMode(v25, 6LL);
      if ( v22 )
        v20 = v22;
      v26 = v20;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v25, v10, v28, v11, v12, Width, Height) )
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
    GdipDeleteGraphics(v25);
  }
  v23 = this[9];
  if ( v23 )
    CDecodeStream::Suspend(v23);
  return (unsigned int)v8;
}
