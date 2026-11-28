/*
 * XREFs of VirtualQueryEx @ 0x18006E030
 * Callers:
 *     sub_18006DF2C @ 0x18006DF2C (sub_18006DF2C.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

SIZE_T __stdcall VirtualQueryEx(
        HANDLE hProcess,
        LPCVOID lpAddress,
        PMEMORY_BASIC_INFORMATION lpBuffer,
        SIZE_T dwLength)
{
  int VirtualMemory; // eax
  ULONG_PTR ResultLength[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtQueryVirtualMemory(
                    hProcess,
                    (PVOID)lpAddress,
                    MemoryBasicInformation,
                    lpBuffer,
                    dwLength,
                    ResultLength);
  if ( VirtualMemory >= 0 )
    return ResultLength[0];
  sub_18002BF60(VirtualMemory);
  return 0LL;
}
