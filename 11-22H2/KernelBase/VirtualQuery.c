/*
 * XREFs of VirtualQuery @ 0x1800698A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
{
  int v3; // eax
  SIZE_T v4; // rbx
  ULONG_PTR ResultLength; // [rsp+58h] [rbp+20h] BYREF

  v3 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID)lpAddress,
         MemoryBasicInformation,
         lpBuffer,
         dwLength,
         &ResultLength);
  v4 = 0LL;
  if ( v3 >= 0 )
    return ResultLength;
  sub_18002BF60(v3);
  return v4;
}
