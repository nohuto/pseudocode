/*
 * XREFs of _XamlAltTabViewHost::CreateAltTabControl_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?PlacementFree@Heap@Details@Platform@@SAXPEAX0@Z
 */

void __fastcall XamlAltTabViewHost::CreateAltTabControl_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Platform::Details::Heap::PlacementFree(*(void **)(a2 + 32), 0LL);
}
