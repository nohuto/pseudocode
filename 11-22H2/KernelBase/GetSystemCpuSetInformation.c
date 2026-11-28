/*
 * XREFs of GetSystemCpuSetInformation @ 0x18017E430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl GetSystemCpuSetInformation(
        PSYSTEM_CPU_SET_INFORMATION Information,
        ULONG BufferLength,
        PULONG ReturnedLength,
        HANDLE Process,
        ULONG Flags)
{
  int v5; // eax
  HANDLE InputBuffer; // [rsp+58h] [rbp+20h] BYREF

  InputBuffer = Process;
  *ReturnedLength = 0;
  if ( Flags )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v5 = NtQuerySystemInformationEx(
           SystemCpuSetInformation,
           &InputBuffer,
           8u,
           Information,
           BufferLength,
           ReturnedLength);
    if ( v5 >= 0 )
      return 1;
    sub_18002BF60(v5);
  }
  return 0;
}
