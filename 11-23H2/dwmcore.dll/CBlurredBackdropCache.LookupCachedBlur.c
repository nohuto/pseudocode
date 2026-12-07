/*
 * XREFs of ?LookupCachedBlur@CBlurredBackdropCache@@QEBA_NPEBVCBackdropVisualImage@@AEBVRenderTargetInfo@@PEAUEffectInput@@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEAU3@@Z
 * Callees:
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanRenderToTargetFromSource@@YA_NAEBVRenderTargetInfo@@0@Z
 */

char __fastcall CBlurredBackdropCache::LookupCachedBlur(
        const struct CBackdropVisualImage ***this,
        const struct CBackdropVisualImage *a2,
        const struct RenderTargetInfo *a3,
        struct EffectInput *a4)
{
  const struct CBackdropVisualImage **v4; // r10
  const struct CBackdropVisualImage **v5; // rdi
  __int64 v9; // r11

  v4 = *this;
  v5 = this[1];
  while ( 1 )
  {
    if ( v4 == v5 )
    {
      return 0;
    }
    if ( a2 == *v4 && CanRenderToTargetFromSource(a3, (const struct RenderTargetInfo *)(v4 + 1)) )
    {
      break;
    }
    v4 += 17;
  }
  EffectInput::operator=(v9, (__int64)(v4 + 4));
  return 1;
}
