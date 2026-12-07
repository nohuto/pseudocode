/*
 * XREFs of PiMarkDeviceTreeForReenumeration
 * Callers:
 *     PiCollapseEnumRequests
 *     PiProcessReenumeration
 * Callees:
 *     PipForDeviceNodeSubtree
 *     PipSetDevNodeFlags
 */

char __fastcall PiMarkDeviceTreeForReenumeration(__int64 a1, char a2)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 300) == 778 )
  {
    result = PipSetDevNodeFlags(a1, 8);
  }
  if ( a2 )
  {
    return PipForDeviceNodeSubtree(a1, (__int64)PiMarkDeviceTreeForReenumerationWorker, 0LL);
  }
  return result;
}
