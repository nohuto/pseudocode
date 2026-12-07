/*
 * XREFs of _TaskViewFrame::RegisterForEvents_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ?PlacementFree@Heap@Details@Platform@@SAXPEAX0@Z
 */

void __fastcall TaskViewFrame::RegisterForEvents_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  Platform::Details::Heap::PlacementFree(*(void **)(a2 + 224), (void *)0x130);
}
