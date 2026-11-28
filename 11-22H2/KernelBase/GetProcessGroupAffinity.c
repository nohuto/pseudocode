/*
 * XREFs of GetProcessGroupAffinity @ 0x18017E230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v4);
  return 0;
}
