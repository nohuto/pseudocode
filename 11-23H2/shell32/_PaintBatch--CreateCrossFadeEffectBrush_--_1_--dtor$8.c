/*
 * XREFs of _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$8 @ 0x18018836C
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BE11C (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::UI::Composition::Compositor::~Compositor(*(winrt::Windows::UI::Composition::Compositor **)(a2 + 136));
  }
}
