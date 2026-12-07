/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint
 * Callers:
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 * Callees:
 *     WfpAlepFreePeerInformation
 *     WfpAleReleasePeerInformation
 */

void __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    WfpAleReleasePeerInformation((char *)a2);
  }
  else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation((_QWORD *)a2);
  }
}
