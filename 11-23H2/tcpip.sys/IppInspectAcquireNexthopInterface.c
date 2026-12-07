/*
 * XREFs of IppInspectAcquireNexthopInterface
 * Callers:
 *     WfpAleStreamLayerChanged
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(_DWORD *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
    if ( a2 )
    {
      *a2 = NextHopFromPath;
    }
    else
    {
      IpNlpDereferenceNextHop((_DWORD *)NextHopFromPath);
    }
  }
  return v3;
}
