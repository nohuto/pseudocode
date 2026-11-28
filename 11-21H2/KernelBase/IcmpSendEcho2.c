/*
 * XREFs of IcmpSendEcho2 @ 0x180166C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall IcmpSendEcho2(
        HANDLE IcmpHandle,
        HANDLE Event,
        FARPROC ApcRoutine,
        PVOID ApcContext,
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
