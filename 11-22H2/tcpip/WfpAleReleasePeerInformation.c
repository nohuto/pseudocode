/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C0170910
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00BF930 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0170AC4 (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PVOID Entry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(Entry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
