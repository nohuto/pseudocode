/*
 * XREFs of WlanDeviceServiceCommand @ 0x1800ACD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanDeviceServiceCommand(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPGUID pDeviceServiceGuid,
        DWORD dwOpCode,
        DWORD dwInBufferSize,
        PVOID pInBuffer,
        DWORD dwOutBufferSize,
        PVOID pOutBuffer,
        PDWORD pdwBytesReturned)
{
  return 127;
}
