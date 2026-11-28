/*
 * XREFs of EvtFormatMessage @ 0x180179A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtFormatMessage(
        EVT_HANDLE PublisherMetadata,
        EVT_HANDLE Event,
        DWORD MessageId,
        DWORD ValueCount,
        PEVT_VARIANT Values,
        DWORD Flags,
        DWORD BufferSize,
        LPWSTR Buffer,
        PDWORD BufferUsed)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
