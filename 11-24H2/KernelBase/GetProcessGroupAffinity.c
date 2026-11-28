/*
 * XREFs of GetProcessGroupAffinity @ 0x180110B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessGroupAffinity(HANDLE hProcess, PUSHORT GroupCount, PUSHORT GroupArray)
{
  int v3; // r9d
  int v5; // eax
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  v3 = *GroupCount;
  ReturnLength = 0;
  v5 = NtQueryInformationProcess(hProcess, ProcessGroupInformation, GroupArray, 2 * v3, &ReturnLength);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -1073741789 )
  {
    *GroupCount = ReturnLength >> 1;
    if ( v5 >= 0 )
      return 1;
  }
  BaseSetLastNTError(v5);
  return 0;
}
