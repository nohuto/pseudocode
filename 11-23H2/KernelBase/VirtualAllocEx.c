/*
 * XREFs of VirtualAllocEx @ 0x18007AC10
 * Callers:
 *     <none>
 * Callees:
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 */

LPVOID __stdcall VirtualAllocEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect)
{
  return VirtualAllocExNuma(hProcess, lpAddress, dwSize, flAllocationType, flProtect, 0xFFFFFFFF);
}
