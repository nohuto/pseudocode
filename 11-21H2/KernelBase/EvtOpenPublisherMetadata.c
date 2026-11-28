/*
 * XREFs of EvtOpenPublisherMetadata @ 0x180179AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

EVT_HANDLE __stdcall EvtOpenPublisherMetadata(
        EVT_HANDLE Session,
        LPCWSTR PublisherId,
        LPCWSTR LogFilePath,
        LCID Locale,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
