/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C01625FC
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x1C01596BC (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList((char *)peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList((char *)peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideList, 0x69506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideListNoQuota, 0x69506C41u);
}
