/*
 * XREFs of SetProcessDefaultCpuSetMasks @ 0x180191860
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepCpuSetGroupAffinitiesToMasks @ 0x180190550 (BasepCpuSetGroupAffinitiesToMasks.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessDefaultCpuSetMasks(HANDLE Process, PGROUP_AFFINITY CpuSetMasks, USHORT CpuSetMaskCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r10
  void *v6; // rsp
  int v8; // eax
  _QWORD ProcessInformation[4]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( !(unsigned int)BasepCpuSetGroupAffinitiesToMasks(
                        (__int64)CpuSetMasks,
                        CpuSetMaskCount,
                        ProcessInformation,
                        MEMORY[0x7FFE03C4]) )
    return 0;
  v8 = NtSetInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v4);
  if ( v8 < 0 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  return 1;
}
