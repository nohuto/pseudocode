/*
 * XREFs of _VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ?PlacementFree@Heap@Details@Platform@@SAXPEAX0@Z
 */

void __fastcall VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Platform::Details::Heap::PlacementFree(*(void **)(a2 + 88), 0LL);
}
