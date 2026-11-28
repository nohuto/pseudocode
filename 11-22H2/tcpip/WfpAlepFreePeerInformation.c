/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C00BEFC4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00BF930 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C00DD980 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0163480 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0167790 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0170AC4 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF034 (WfpAleFreePeerTargetName.c)
 */

void __fastcall WfpAlepFreePeerInformation(_QWORD *Entry)
{
  void *v1; // rdi
  __int64 v3; // rcx
  int v4; // edx
  PVOID v5; // rcx
  struct _LOOKASIDE_LIST_EX *v6; // rax
  PVOID v7; // rcx
  int LockArray_high; // edx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v1 = (void *)Entry[6];
  if ( v1 )
  {
    v7 = peerAddrV4PPLookasideList;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *((_WORD *)Entry + 20) == 23 )
      v7 = peerAddrV6PPLookasideList;
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v7, LockArray_high);
    ExFreeToLookasideListEx(ListIndex, v1);
  }
  v3 = Entry[8];
  if ( v3 )
    WfpAleFreePeerTargetName(v3);
  v4 = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)Entry + 74) )
    v5 = peerInfoPPLookasideList;
  v6 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v5, v4);
  ExFreeToLookasideListEx(v6, Entry);
}
