/*
 * XREFs of ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 * Callers:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     GreCreateRectRgnIndirect
 *     Win32AllocateFromPagedLookasideList
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::PlatformAllocateFromPagedLookasideList(_PAGED_LOOKASIDE_LIST *this, void *a2)
{
  return ExAllocateFromPagedLookasideList(this);
}
