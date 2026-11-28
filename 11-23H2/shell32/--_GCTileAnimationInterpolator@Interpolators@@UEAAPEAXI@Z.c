/*
 * XREFs of ??_GCTileAnimationInterpolator@Interpolators@@UEAAPEAXI@Z @ 0x1803F4860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

Interpolators::CTileAnimationInterpolator *__fastcall Interpolators::CTileAnimationInterpolator::`scalar deleting destructor'(
        Interpolators::CTileAnimationInterpolator *this,
        char a2)
{
  *(_QWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
