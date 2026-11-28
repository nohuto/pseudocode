/*
 * XREFs of GetThreadSelectedCpuSetMasks @ 0x1801757D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 *     BasepCpuSetMasksToGroupAffinities @ 0x1801766F0 (BasepCpuSetMasksToGroupAffinities.c)
 */

BOOL __cdecl GetThreadSelectedCpuSetMasks(
        HANDLE Thread,
        PGROUP_AFFINITY CpuSetMasks,
        USHORT CpuSetMaskCount,
        PUSHORT RequiredMaskCount)
{
  int v6; // r15d
  unsigned __int16 v7; // di
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationThread; // eax
  _QWORD ThreadInformation[4]; // [rsp+30h] [rbp+0h] BYREF

  v6 = (int)CpuSetMasks;
  v7 = MEMORY[0x7FFE03C4];
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationThread = NtQueryInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v8, 0LL);
  if ( InformationThread >= 0 )
    return BasepCpuSetMasksToGroupAffinities(
             (unsigned int)ThreadInformation,
             v7,
             v6,
             CpuSetMaskCount,
             (__int64)RequiredMaskCount);
  BaseSetLastNTError(InformationThread);
  return 0;
}
