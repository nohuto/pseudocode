/*
 * XREFs of WfpAleReleasePeerInformation
 * Callers:
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepSetPeerTarget
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAlepReleasePeerInformation
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpAleReleasePeerInformation(char *Entry)
{
  _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(Entry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
