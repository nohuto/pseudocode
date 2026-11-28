/*
 * XREFs of SetProcessGroupAffinity @ 0x18017E970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetProcessGroupAffinity(HANDLE ProcessHandle, PVOID ProcessInformation, _OWORD *a3)
{
  int v6; // eax
  __int128 ProcessInformationa; // [rsp+30h] [rbp-38h] BYREF

  ProcessInformationa = 0LL;
  if ( a3
    && (v6 = NtQueryInformationProcess(ProcessHandle, ProcessAffinityMask, &ProcessInformationa, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationProcess(ProcessHandle, ProcessAffinityMask, ProcessInformation, 0x10u), v6 < 0) )
  {
    sub_18002BF60(v6);
    return 0LL;
  }
  else
  {
    if ( a3 )
      *a3 = ProcessInformationa;
    return 1LL;
  }
}
