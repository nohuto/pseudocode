/*
 * XREFs of WfpAleReleaseTokenInformation @ 0x1C00C8118
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0060D38 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0062F30 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C008F3D0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01631DC (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessTokenReference @ 0x1C01642B0 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 */

unsigned __int64 __fastcall WfpAleReleaseTokenInformation(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 32);
}
