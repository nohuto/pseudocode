/*
 * XREFs of ?GetBounds@CSynchronousSuperWetInk@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetBounds@CSynchronousSuperWetInk@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetBounds@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSynchronousSuperWetInk::GetBounds(__int64 a1, __int64 a2, _OWORD *a3)
{
  const struct D2D_SIZE_F *v3; // rdx
  FLOAT *v4; // r8
  __int64 v5; // r9
  FLOAT width; // xmm1_4
  _OWORD *v7; // rcx
  _DWORD *v8; // r8
  FLOAT height; // xmm0_4
  __int64 v11; // rcx
  int Bounds; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  if ( !CSynchronousSuperWetInk::IsSuperWetCompatible((CSynchronousSuperWetInk *)(a1 - 312)) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v5 - 140) == 2 )
  {
    width = v3->width;
    if ( COERCE_FLOAT(LODWORD(v3->width) & _xmm) >= 0.0000011920929
      || COERCE_FLOAT(LODWORD(v3->height) & _xmm) >= 0.0000011920929 )
    {
      height = v3->height;
      *v4 = 0.0;
      v4[1] = 0.0;
      v4[2] = width;
      v4[3] = height;
    }
    else if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)(v5 - 240)) )
    {
      *v8 = 0;
      v8[1] = 0;
      v8[2] = 1065353216;
      v8[3] = 1065353216;
    }
    else
    {
      *(_OWORD *)v8 = *v7;
    }
    return 0LL;
  }
  v11 = *(_QWORD *)(v5 - 128);
  if ( !v11 )
  {
    return 0LL;
  }
  Bounds = CCompositionSurfaceBitmap::GetBounds(v11 + 224, v3, (__int64)v4);
  v13 = Bounds;
  if ( Bounds >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    194LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\synchronoussuperwetink.cpp",
    (const char *)(unsigned int)Bounds);
  return v13;
}
