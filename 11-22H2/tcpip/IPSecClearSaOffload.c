/*
 * XREFs of IPSecClearSaOffload @ 0x1C026C050
 * Callers:
 *     IPSecOffloadExpireSaIndication @ 0x1C0263E6C (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C026BFD0 (IPSecCheckSaForOffloadProcessing.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C026D320 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C026D3C4 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C02706B0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0270DE4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaOffload @ 0x1C026C274 (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecClearSaOffload", 979LL);
  return v4;
}
