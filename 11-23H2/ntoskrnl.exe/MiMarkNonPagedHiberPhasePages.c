/*
 * XREFs of MiMarkNonPagedHiberPhasePages
 * Callers:
 *     MiMarkHotPatchesForHiberPhase
 *     MiMarkHotPatchForHiberPhase
 *     MmMarkHiberPhase
 *     MmMarkImageForHiberPhase
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

__int64 __fastcall MiMarkNonPagedHiberPhasePages(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  _QWORD v7[22]; // [rsp+20h] [rbp-D8h] BYREF

  memset(v7, 0, sizeof(v7));
  LODWORD(v7[0]) = a3 | 0x901;
  v7[19] = MiMarkNonPagedHiberPhasePte;
  v7[3] = MiGetAnyMultiplexedVm(3);
  HIBYTE(v7[0]) = 17;
  v7[4] = a1;
  v7[5] = a2;
  return MiWalkPageTables((__int64)v7);
}
