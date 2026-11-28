/*
 * XREFs of Icmp6SendEcho2 @ 0x180194390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall Icmp6SendEcho2(
        HANDLE IcmpHandle,
        HANDLE Event,
        FARPROC ApcRoutine,
        PVOID ApcContext,
        struct sockaddr_in6 *SourceAddress,
        struct sockaddr_in6 *DestinationAddress,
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
