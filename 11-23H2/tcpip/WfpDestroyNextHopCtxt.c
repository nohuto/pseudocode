/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C015DC2C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015D0B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015DCBC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1C00D16F0 (IpNlpDereferenceNextHop.c)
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
