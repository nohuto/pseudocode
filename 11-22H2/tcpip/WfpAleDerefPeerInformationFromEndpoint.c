/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C00BF930
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0054938 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C00BEFC4 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0170910 (WfpAleReleasePeerInformation.c)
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
