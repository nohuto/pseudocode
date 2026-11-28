/*
 * XREFs of _CompositionDevice::Initialize_::_1_::dtor$0 @ 0x1801605CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompositionDevice::Initialize_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  winrt::Windows::UI::Composition::Compositor::~Compositor(*(winrt::Windows::UI::Composition::Compositor **)(a2 + 64));
}
