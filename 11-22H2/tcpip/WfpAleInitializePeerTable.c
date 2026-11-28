/*
 * XREFs of WfpAleInitializePeerTable @ 0x1C00C4F6C
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x1C00C446C (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5380 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx
  __int16 v2; // [rsp+28h] [rbp-20h]
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                WfpAlepPeerInformationAllocateWithQuota,
                                WfpAlepPeerInformationFree,
                                2LL,
                                112LL,
                                1766878273,
                                v2,
                                &peerInfoPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v3) = 0;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  112LL,
                                  1766878273,
                                  v3,
                                  &peerInfoPPLookasideListNoQuota);
    if ( !PerProcessorLookasideList )
    {
      LOWORD(v4) = 0;
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    8LL,
                                    877685825,
                                    v4,
                                    &peerAddrV4PPLookasideList);
      if ( !PerProcessorLookasideList )
      {
        LOWORD(v5) = 0;
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      16LL,
                                      911240257,
                                      v5,
                                      &peerAddrV6PPLookasideList);
      }
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerTable");
  return PerProcessorLookasideList;
}
