/*
 * XREFs of IpNlpGetNextHopFromPath
 * Callers:
 *     IppInspectAcquireNexthopInterface
 * Callees:
 *     IppGetNextHopFromPath
 *     IppValidatePath
 */

__int64 __fastcall IpNlpGetNextHopFromPath(_DWORD *a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != a1[6] )
  {
    IppValidatePath((__int64)a1);
  }
  return IppGetNextHopFromPath((__int64)a1);
}
