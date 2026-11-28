/*
 * XREFs of _PaintBatch::CreateBlurEffectBrush_::_1_::dtor$5 @ 0x18015036F
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800527B8 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall PaintBatch::CreateBlurEffectBrush_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    winrt::Windows::Foundation::IInspectable::~IInspectable(*(winrt::Windows::Foundation::IInspectable **)(a2 + 72));
  }
}
