/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?Suspend@CDecodeStream@@QEAAJXZ
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CDecodeStream **this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  int *v9; // r9
  __int64 v10; // rbx
  int v11; // esi
  int v12; // r14d
  int Width; // r15d
  int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  unsigned int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v20; // r13d
  int v21; // eax
  CDecodeStream *v22; // rcx
  __int64 v23; // [rsp+38h] [rbp-51h]
  __int64 v24; // [rsp+40h] [rbp-49h]
  DWORD l; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  unsigned int v29[4]; // [rsp+80h] [rbp-9h] BYREF
  int v30; // [rsp+90h] [rbp+7h] BYREF
  float v31; // [rsp+98h] [rbp+Fh] BYREF
  float v32; // [rsp+9Ch] [rbp+13h]
  int v33; // [rsp+A0h] [rbp+17h]
  int v34; // [rsp+A4h] [rbp+1Bh]

  hdc = a2;
  if ( !a3 )
  {
    return 2147942487LL;
  }
  v8 = CImageData::_EnsureImage((CImageData *)this);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v7 + 112);
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v7 + 104);
    }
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
    v34 = 0;
    v33 = 0;
    v32 = 0.0;
    v31 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), (__int64)&v31, (__int64)&v30);
    if ( ImageBounds )
    {
      *(_DWORD *)(v10 + 16) = ImageBounds;
    }
    else if ( v30 == 2 )
    {
      v11 += (int)v31;
      v12 += (int)v32;
    }
    top = a3->top;
    v17 = a3->bottom - top;
    v18 = a3->right - a3->left;
    v29[0] = a3->left;
    v29[1] = top;
    v29[2] = v18;
    v29[3] = v17;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, (__int64)hdc);
    v19 = GdipSetPageUnit(v26, 2LL);
    v20 = v27;
    if ( v19 )
    {
      v20 = v19;
    }
    v27 = v20;
    if ( IsEqualGUID(this + 18, ImageFormatTIFF) )
    {
      v21 = GdipSetInterpolationMode(v26, 6LL);
      if ( v21 )
      {
        v20 = v21;
      }
      v27 = v20;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v26,
                         v10,
                         v29,
                         v11,
                         v12,
                         Width,
                         Height,
                         v23,
                         v24,
                         (__int64)CImageData::QueryAbort,
                         (__int64)this) )
    {
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
      {
        v8 = -2147467260;
      }
    }
    if ( l != -1 )
    {
      SetLayout(hdc, l);
    }
    GdipDeleteGraphics(v26);
  }
  v22 = this[9];
  if ( v22 )
  {
    CDecodeStream::Suspend(v22);
  }
  return (unsigned int)v8;
}
