/*
 * XREFs of AMLIIterateSiblingsNext
 * Callers:
 *     ACPIBuildMissingChildren
 *     ACPIGpeBuildEventMasks
 *     EnableDisableCMOSRegions
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNextSibling
 */

__int64 __fastcall AMLIIterateSiblingsNext(__int64 **hHeap)
{
  __int64 Sibling; // rbx

  Sibling = AMLIGetNextSibling(hHeap);
  AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  return Sibling;
}
