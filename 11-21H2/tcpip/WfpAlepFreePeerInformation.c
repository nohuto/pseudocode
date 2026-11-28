/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C007E298
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C008CC28 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0154144 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0154350 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015464C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01590DC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0162764 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleFreePeerTargetName @ 0x1C007E330 (WfpAleFreePeerTargetName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  int v3; // edx
  PVOID v4; // rcx
  unsigned __int64 v5; // rdi
  PVOID v7; // rcx
  int LockArray_high; // edx
  unsigned __int64 ListIndex; // rdi
  __int64 (__fastcall *v10)(PSLIST_ENTRY, unsigned __int64); // rax

  Next = ListEntry[3].Next;
  if ( Next )
  {
    v7 = peerAddrV4PPLookasideList;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v7 = peerAddrV6PPLookasideList;
    ListIndex = PplpRetrieveListIndex((__int64)v7, LockArray_high);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, Next);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(Next, ListIndex);
    }
  }
  if ( ListEntry[4].Next )
    WfpAleFreePeerTargetName();
  v3 = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v4 = peerInfoPPLookasideList;
  v5 = PplpRetrieveListIndex((__int64)v4, v3);
  ++*(_DWORD *)(v5 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v5) < *(_WORD *)(v5 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v5, ListEntry);
  v10 = *(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v5 + 56);
  ++*(_DWORD *)(v5 + 32);
  return (PSLIST_ENTRY)v10(ListEntry, v5);
}
