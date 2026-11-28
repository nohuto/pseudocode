/*
 * XREFs of _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$8 @ 0x18015308D
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800527B8 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Foundation::IInspectable::~IInspectable(*(winrt::Windows::Foundation::IInspectable **)(a2 + 136));
  }
}
