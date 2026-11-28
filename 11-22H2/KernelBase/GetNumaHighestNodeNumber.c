/*
 * XREFs of GetNumaHighestNodeNumber @ 0x180088030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetNumaHighestNodeNumber(PULONG HighestNodeNumber)
{
  int v2; // eax
  ULONG ReturnLength; // [rsp+38h] [rbp+10h] BYREF
  ULONG SystemInformation; // [rsp+40h] [rbp+18h] BYREF

  v2 = NtQuerySystemInformation(SystemNumaProcessorMap, &SystemInformation, 8u, &ReturnLength);
  if ( v2 < 0 )
  {
    sub_18002BF60(v2);
  }
  else
  {
    if ( ReturnLength >= 4 )
    {
      *HighestNodeNumber = SystemInformation;
      return 1;
    }
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
