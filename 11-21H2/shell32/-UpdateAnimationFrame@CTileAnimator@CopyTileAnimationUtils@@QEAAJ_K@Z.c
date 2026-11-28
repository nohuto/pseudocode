/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804D8D60
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804D8CD8 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1804D8940 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x1806094FC (-InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z.c)
 */

int __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2)
{
  __int64 v3; // rdx
  double v4; // xmm6_8
  Interpolators::CTileAnimationInterpolator **v5; // rdi
  int v6; // esi
  int v7; // ebp
  int result; // eax
  Interpolators::CTileAnimationInterpolator *v9; // rcx
  unsigned int v10; // r14d
  Interpolators::CTileAnimationInterpolator *v11; // rcx
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rcx
  double v16; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 - *(_QWORD *)(*(_QWORD *)this + 72LL);
  if ( v3 < 0 )
    v4 = (double)(int)(v3 & 1 | ((unsigned __int64)v3 >> 1)) + (double)(int)(v3 & 1 | ((unsigned __int64)v3 >> 1));
  else
    v4 = (double)(int)v3;
  v5 = *(Interpolators::CTileAnimationInterpolator ***)(*(_QWORD *)this + 104LL);
  v6 = 0;
  v7 = 0;
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v5[3], v4, &v16);
  if ( result >= 0 )
  {
    v9 = v5[1];
    v10 = (int)(v16 + 0.5);
    if ( v9 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v9, v4, &v16);
      if ( result < 0 )
        return result;
      v6 = (int)(v16 + 0.5);
    }
    v11 = v5[2];
    if ( v11 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v11, v4, &v16);
      if ( result < 0 )
        return result;
      v7 = (int)(v16 + 0.5);
    }
    v12 = *(DirectUI::Element **)(*(_QWORD *)this + 24LL);
    result = 0;
    if ( v12 )
      result = DirectUI::Element::SetAlpha(v12, v6);
    if ( result >= 0 )
    {
      v13 = *(DirectUI::Element **)(*(_QWORD *)this + 32LL);
      result = 0;
      if ( v13 )
        result = DirectUI::Element::SetAlpha(v13, v6);
      if ( result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                   (struct DirectUI::Element *)v10);
        if ( result >= 0 )
        {
          v14 = *(DirectUI::Element **)(*(_QWORD *)this + 40LL);
          result = 0;
          if ( v14 )
            result = DirectUI::Element::SetAlpha(v14, v7);
          if ( result >= 0 )
          {
            v15 = *(DirectUI::Element **)(*(_QWORD *)this + 48LL);
            result = 0;
            if ( v15 )
              result = DirectUI::Element::SetAlpha(v15, v7);
            if ( result >= 0 )
              return CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                       (struct DirectUI::Element *)v10);
          }
        }
      }
    }
  }
  return result;
}
