/*
 * XREFs of IcmpSendEcho2Ex @ 0x180194420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall IcmpSendEcho2Ex(
        HANDLE IcmpHandle,
        HANDLE Event,
        FARPROC ApcRoutine,
        PVOID ApcContext,
        IPAddr SourceAddress,
        IPAddr DestinationAddress,
        LPVOID RequestData,
        WORD RequestSize,
        PIP_OPTION_INFORMATION RequestOptions,
        LPVOID ReplyBuffer,
        DWORD ReplySize,
        DWORD Timeout)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
