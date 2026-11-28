/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C0260
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00550C8 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0171580 (WfpAleReleasePeerInformation.c)
 */

void __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, volatile signed __int32 *a2)
{
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    WfpAleReleasePeerInformation((PVOID)a2);
  }
  else if ( _InterlockedExchangeAdd(a2 + 6, 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation(a2);
  }
}
