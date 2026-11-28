/*
 * XREFs of IcmpSendEcho @ 0x180166C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall IcmpSendEcho(
        HANDLE IcmpHandle,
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
