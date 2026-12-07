/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability
 * Callers:
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 * Callees:
 *     <none>
 */

void __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 52) & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 464) = 0;
  }
}
