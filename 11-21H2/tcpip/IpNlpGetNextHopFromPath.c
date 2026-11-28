/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C00C3CC0
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C00C3C74 (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(_DWORD *a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != a1[6] )
    IppValidatePath(a1);
  return IppGetNextHopFromPath(a1);
}
