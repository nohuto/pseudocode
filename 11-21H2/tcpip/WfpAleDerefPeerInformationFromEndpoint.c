/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C008CC28
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01625B0 (WfpAleReleasePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  PSLIST_ENTRY result; // rax

  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    return (PSLIST_ENTRY)WfpAleReleasePeerInformation((PSLIST_ENTRY)a2);
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a2);
  return result;
}
