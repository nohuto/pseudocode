/*
 * XREFs of ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 * Callers:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     Win32AllocateFromPagedLookasideList
 *     Win32FreeToPagedLookasideList
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::PlatformFreeToPagedLookasideList(_PAGED_LOOKASIDE_LIST *this, void *a2, void *a3)
{
  ExFreeToPagedLookasideList(this, a2);
}
