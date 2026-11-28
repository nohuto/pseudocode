/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C00CE460
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C00CE40C (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppValidatePath @ 0x1C005BB84 (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != *(_DWORD *)(a1 + 24) )
    IppValidatePath((__int64 *)a1);
  return IppGetNextHopFromPath(a1);
}
