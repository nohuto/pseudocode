/*
 * XREFs of NtfsRepairCheckpointCurrentTransaction
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRepairRecoverOrphanFile
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 */

__int64 __fastcall NtfsRepairCheckpointCurrentTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v5; // rax
  __int64 result; // rax

  NtfsCheckpointCurrentTransaction(a1);
  v5 = *(_OWORD **)(a3 + 112);
  *v5 = *(_OWORD *)a3;
  v5[1] = *(_OWORD *)(a3 + 16);
  v5[2] = *(_OWORD *)(a3 + 32);
  v5[3] = *(_OWORD *)(a3 + 48);
  v5[4] = *(_OWORD *)(a3 + 64);
  v5[5] = *(_OWORD *)(a3 + 80);
  v5[6] = *(_OWORD *)(a3 + 96);
  result = *(_QWORD *)(a3 + 112);
  *(_OWORD *)(result + 120) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(result + 136) = *(_OWORD *)(a2 + 128);
  *(_DWORD *)(a3 + 12) |= 8u;
  return result;
}
