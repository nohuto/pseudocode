/*
 * XREFs of EtwpCovSampCaptureBufferRelease
 * Callers:
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     EtwpCovSampCaptureReleaseToLookaside
 */

__int64 __fastcall EtwpCovSampCaptureBufferRelease(__int64 a1, __int64 a2)
{
  return EtwpCovSampCaptureReleaseToLookaside(a1, *(_QWORD *)(a2 + 48), (_SLIST_ENTRY *)a2);
}
