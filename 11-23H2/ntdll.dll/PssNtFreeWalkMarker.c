/*
 * XREFs of PssNtFreeWalkMarker
 * Callers:
 *     <none>
 * Callees:
 *     NtUnmapViewOfSection
 */

NTSTATUS PssNtFreeWalkMarker(PHANDLE WalkMarkerHandle)
{
  NTSTATUS result; // eax

  if ( *WalkMarkerHandle )
  {
    result = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *WalkMarkerHandle);
    *WalkMarkerHandle = 0LL;
  }
  WalkMarkerHandle[1] = 0LL;
  return result;
}
