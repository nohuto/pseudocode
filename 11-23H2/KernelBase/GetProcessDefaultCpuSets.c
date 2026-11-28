/*
 * XREFs of GetProcessDefaultCpuSets @ 0x180176B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 *     BasepCpuSetMasksToIdList @ 0x18017678C (BasepCpuSetMasksToIdList.c)
 */

BOOL __cdecl GetProcessDefaultCpuSets(HANDLE Process, PULONG CpuSetIds, ULONG CpuSetIdCount, PULONG RequiredIdCount)
{
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationProcess; // eax
  unsigned __int64 ProcessInformation[4]; // [rsp+30h] [rbp+0h] BYREF

  *RequiredIdCount = 0;
  v7 = MEMORY[0x7FFE03C4];
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationProcess = NtQueryInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v8, 0LL);
  if ( InformationProcess >= 0 )
    return BasepCpuSetMasksToIdList(ProcessInformation, v7, (__int64)CpuSetIds, CpuSetIdCount, RequiredIdCount);
  BaseSetLastNTError(InformationProcess);
  return 0;
}
