/*
 * XREFs of WfpDestroyNextHopCtxt
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 * Callees:
 *     IpNlpDereferenceNextHop
 *     IppDereferenceInterface
 *     WfpAleDereferenceEndpoint
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, void **a2)
{
  _DWORD **v2; // rbx
  _DWORD *v5; // rax

  v2 = (_DWORD **)*a2;
  IpNlpDereferenceNextHop(*(_DWORD **)*a2);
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
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
  }
  return WfpPoolFree(a2);
}
