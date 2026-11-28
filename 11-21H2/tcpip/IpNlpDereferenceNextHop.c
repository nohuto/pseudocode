/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C00684A0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00C3C74 (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C014C970 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C018FE58 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress(a1);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor(a1);
  return result;
}
