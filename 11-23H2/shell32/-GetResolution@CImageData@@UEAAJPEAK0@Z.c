/*
 * XREFs of ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x1803BD610
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x1803BD364 (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1803BD46C (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1803BD874 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BEC90 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetResolution(CImageData *this, unsigned int *a2, unsigned int *a3)
{
  int v7; // eax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  unsigned int v11; // esi
  __int16 Flags; // r12
  int HorizontalResolution; // r14d
  int VerticalResolution; // r15d
  HDC DC; // rax
  HDC v16; // rbp

  if ( !a2 && !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage(this);
  v11 = v7;
  if ( a2 )
    *v8 = 0;
  if ( a3 )
    *v10 = 0;
  if ( v7 >= 0 )
  {
    Flags = Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v9 + 104));
    HorizontalResolution = (int)Gdiplus::Image::GetHorizontalResolution(*((Gdiplus::Image **)this + 13));
    VerticalResolution = (int)Gdiplus::Image::GetVerticalResolution(*((Gdiplus::Image **)this + 13));
    if ( !IsEqualGUID((const GUID *)this + 9, &ImageFormatTIFF)
      || (Flags & 0x1000) == 0
      || HorizontalResolution == VerticalResolution )
    {
      DC = GetDC(0LL);
      v16 = DC;
      if ( DC )
      {
        HorizontalResolution = GetDeviceCaps(DC, 88);
        VerticalResolution = GetDeviceCaps(v16, 90);
        ReleaseDC(0LL, v16);
      }
    }
    if ( a2 )
      *a2 = HorizontalResolution;
    if ( a3 )
      *a3 = VerticalResolution;
    if ( a2 && !*a2 || a3 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return v11;
}
