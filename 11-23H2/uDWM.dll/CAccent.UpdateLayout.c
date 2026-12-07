/*
 * XREFs of ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_GetSolidFillOpacity@CAccent@@IEBAMXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUMilRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?MoveNext@VisualCollectionIterator@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccent::UpdateLayout(CAccent *this)
{
  unsigned int v2; // eax
  int v3; // edx
  int v4; // ecx
  __m128i v5; // xmm0
  int v6; // eax
  float v7; // xmm0_4
  float SolidFillOpacity; // xmm0_4
  int updated; // edi
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  __int16 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !CAccent::_AnyTransparentBackground(this) )
  {
    updated = CAccent::_UpdateResources((struct CRenderDataVisual **)this);
    if ( updated >= 0 )
    {
      goto LABEL_8;
    }
    v14 = 412LL;
    goto LABEL_17;
  }
  if ( (unsigned int)(*((_DWORD *)this + 72) - 3) <= 1 )
  {
    updated = CAccent::_UpdateAcrylicBlurBehind(this);
    if ( updated >= 0 )
    {
      goto LABEL_8;
    }
    v14 = 416LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v2 = 0;
  v3 = *((_DWORD *)this + 149) - *((_DWORD *)this + 147);
  v4 = *((_DWORD *)this + 148) - *((_DWORD *)this + 146);
  v15.m128i_i64[0] = 0LL;
  if ( v4 >= 0 )
  {
    v2 = v4;
  }
  v5 = _mm_cvtsi32_si128(v2);
  v6 = 0;
  LODWORD(v7) = _mm_cvtepi32_ps(v5).m128_u32[0];
  if ( v3 >= 0 )
  {
    v6 = v3;
  }
  *(float *)&v15.m128i_i32[2] = v7 + 0.0;
  *(float *)&v15.m128i_i32[3] = (float)v6 + 0.0;
  SolidFillOpacity = CAccent::_GetSolidFillOpacity(this);
  updated = CAccent::_UpdateSolidFill(this, this, *((_DWORD *)this + 90), &v15, SolidFillOpacity);
  if ( updated < 0 )
  {
    v14 = 426LL;
    goto LABEL_17;
  }
LABEL_8:
  if ( (*((_BYTE *)this + 292) & 0xE0) == 0 )
  {
    goto LABEL_9;
  }
  updated = CAccent::_EnsureBorderShadowAtlas(this);
  if ( updated < 0 )
  {
    v14 = 431LL;
    goto LABEL_17;
  }
  updated = CAccent::_UpdateBorderShadowParts((CAtlasedRectsVisual **)this);
  if ( updated < 0 )
  {
    v14 = 432LL;
    goto LABEL_17;
  }
  updated = CAccent::_UpdateBorderShadowForAccent(this);
  if ( updated < 0 )
  {
    v14 = 433LL;
    goto LABEL_17;
  }
LABEL_9:
  updated = CCanvasVisual::UpdateLayout(this);
  if ( updated < 0 )
  {
    v14 = 436LL;
    goto LABEL_17;
  }
  v10 = *((_QWORD *)this + 50);
  if ( v10 )
  {
    updated = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 104LL))(v10, (char *)this + 128);
    if ( updated < 0 )
    {
      v14 = 441LL;
      goto LABEL_17;
    }
  }
  v11 = *((_DWORD *)this + 20);
  v16 = 0;
  v15.m128i_i64[1] = v11 | 0xFFFFFFFF00000000uLL;
  v15.m128i_i64[0] = (__int64)this + 32;
  while ( VisualCollectionIterator::MoveNext((VisualCollectionIterator *)&v15) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v15.m128i_i64[0] + 16) + 8LL * v15.m128i_u32[3]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 2LL);
  }
  return 0LL;
}
