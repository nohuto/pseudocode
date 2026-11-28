/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C015D06C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015C4F0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015D0FC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1C00D0DC0 (IpNlpDereferenceNextHop.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(unsigned int a1, unsigned int ***a2)
{
  unsigned int **v2; // rbx
  unsigned int *v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDereferenceEndpoint((__int64)v2[11], 12);
  }
  else
  {
    IppDereferenceInterface(v2[17]);
    IppDereferenceInterface(v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    v5[35] = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
