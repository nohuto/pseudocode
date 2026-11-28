/*
 * XREFs of GetThreadSelectedCpuSetMasks @ 0x18017CE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     sub_18017DD40 @ 0x18017DD40 (sub_18017DD40.c)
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
    return sub_18017DD40((unsigned int)ThreadInformation, v7, v6, CpuSetMaskCount, (__int64)RequiredMaskCount);
  sub_18002BF60(InformationThread);
  return 0;
}
