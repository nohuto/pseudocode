/*
 * XREFs of ReadProcessMemory @ 0x1800598E0
 * Callers:
 *     sub_18005953C @ 0x18005953C (sub_18005953C.c)
 *     K32GetModuleBaseNameW @ 0x180059600 (K32GetModuleBaseNameW.c)
 *     sub_180059700 @ 0x180059700 (sub_180059700.c)
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 *     sub_1800D7648 @ 0x1800D7648 (sub_1800D7648.c)
 *     sub_1800D770C @ 0x1800D770C (sub_1800D770C.c)
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 *     sub_1800E666C @ 0x1800E666C (sub_1800E666C.c)
 *     sub_18016FAC0 @ 0x18016FAC0 (sub_18016FAC0.c)
 *     sub_18016FDA8 @ 0x18016FDA8 (sub_18016FDA8.c)
 *     sub_18016FEF0 @ 0x18016FEF0 (sub_18016FEF0.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  int VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  sub_18002BF60(VirtualMemory);
  return 0;
}
