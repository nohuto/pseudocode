/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2)
{
  __int64 v3; // rdx
  double v4; // xmm6_8
  Interpolators::CTileAnimationInterpolator **v5; // rdi
  unsigned int v6; // esi
  unsigned int v7; // ebp
  __int64 result; // rax
  Interpolators::CTileAnimationInterpolator *v9; // rcx
  unsigned int v10; // r14d
  Interpolators::CTileAnimationInterpolator *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  double v16; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 - *(_QWORD *)(*(_QWORD *)this + 72LL);
  if ( v3 < 0 )
  {
    v4 = (double)(int)(v3 & 1 | ((unsigned __int64)v3 >> 1)) + (double)(int)(v3 & 1 | ((unsigned __int64)v3 >> 1));
  }
  else
  {
    v4 = (double)(int)v3;
  }
  v5 = *(Interpolators::CTileAnimationInterpolator ***)(*(_QWORD *)this + 104LL);
  v6 = 0;
  v7 = 0;
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v5[3], v4, &v16);
  if ( (int)result >= 0 )
  {
    v9 = v5[1];
    v10 = (int)(v16 + 0.5);
    if ( v9 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v9, v4, &v16);
      if ( (int)result < 0 )
      {
        return result;
      }
      v6 = (int)(v16 + 0.5);
    }
    v11 = v5[2];
    if ( v11 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v11, v4, &v16);
      if ( (int)result < 0 )
      {
        return result;
      }
      v7 = (int)(v16 + 0.5);
    }
    v12 = *(_QWORD *)(*(_QWORD *)this + 24LL);
    result = 0LL;
    if ( v12 )
    {
      result = DirectUI::Element::SetAlpha(v12, v6);
    }
    if ( (int)result >= 0 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)this + 32LL);
      result = 0LL;
      if ( v13 )
      {
        result = DirectUI::Element::SetAlpha(v13, v6);
      }
      if ( (int)result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                   (struct DirectUI::Element *)v10);
        if ( (int)result >= 0 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)this + 40LL);
          result = 0LL;
          if ( v14 )
          {
            result = DirectUI::Element::SetAlpha(v14, v7);
          }
          if ( (int)result >= 0 )
          {
            v15 = *(_QWORD *)(*(_QWORD *)this + 48LL);
            result = 0LL;
            if ( v15 )
            {
              result = DirectUI::Element::SetAlpha(v15, v7);
            }
            if ( (int)result >= 0 )
            {
              return CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                       (struct DirectUI::Element *)v10);
            }
          }
        }
      }
    }
  }
  return result;
}
