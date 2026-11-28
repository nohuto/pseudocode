/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C01715CC
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x1C01689A0 (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList((char *)peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList((char *)peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideList, 0x69506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideListNoQuota, 0x69506C41u);
}
