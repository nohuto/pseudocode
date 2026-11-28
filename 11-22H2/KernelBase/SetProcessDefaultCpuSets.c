/*
 * XREFs of SetProcessDefaultCpuSets @ 0x18017E7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     sub_18017DC9C @ 0x18017DC9C (sub_18017DC9C.c)
 */

BOOL __cdecl SetProcessDefaultCpuSets(HANDLE Process, const ULONG *CpuSetIds, ULONG CpuSetIdCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r10
  void *v6; // rsp
  int v7; // eax
  _QWORD ProcessInformation[4]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (unsigned int)sub_18017DC9C(CpuSetIds, CpuSetIdCount, ProcessInformation, MEMORY[0x7FFE03C4]) )
  {
    v7 = NtSetInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v4);
    if ( v7 >= 0 )
      return 1;
    sub_18002BF60(v7);
  }
  return 0;
}
