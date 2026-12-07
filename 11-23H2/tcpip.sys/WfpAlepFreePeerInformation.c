/*
 * XREFs of WfpAlepFreePeerInformation
 * Callers:
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepEndpointCleanup
 *     WfpAlepReleasePeerInformation
 *     WfpAlepSetPeerTarget
 *     WfpAleTransferAleIpsecContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAleFreePeerTargetName
 */

void __fastcall WfpAlepFreePeerInformation(_QWORD *Entry)
{
  void *v1; // rdi
  PVOID *v3; // rcx
  int v4; // edx
  PVOID v5; // rcx
  _LOOKASIDE_LIST_EX *v6; // rax
  PVOID v7; // rcx
  int LockArray_high; // edx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v1 = (void *)Entry[6];
  if ( v1 )
  {
    v7 = peerAddrV4PPLookasideList;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *((_WORD *)Entry + 20) == 23 )
    {
      v7 = peerAddrV6PPLookasideList;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v7, LockArray_high);
    ExFreeToLookasideListEx(ListIndex, v1);
  }
  v3 = (PVOID *)Entry[8];
  if ( v3 )
  {
    WfpAleFreePeerTargetName(v3);
  }
  v4 = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)Entry + 74) )
  {
    v5 = peerInfoPPLookasideList;
  }
  v6 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v5, v4);
  ExFreeToLookasideListEx(v6, Entry);
}
