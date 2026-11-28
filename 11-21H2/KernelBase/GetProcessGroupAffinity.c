/*
 * XREFs of GetProcessGroupAffinity @ 0x18014AC00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessGroupAffinity(HANDLE hProcess, PUSHORT GroupCount, PUSHORT GroupArray)
{
  int v4; // eax
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = NtQueryInformationProcess(hProcess, ProcessGroupInformation, GroupArray, 2 * *GroupCount, &ReturnLength);
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -1073741789 )
  {
    *GroupCount = ReturnLength >> 1;
    if ( v4 >= 0 )
      return 1;
  }
  BaseSetLastNTError(v4);
  return 0;
}
