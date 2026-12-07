/*
 * XREFs of MiChargeFullProcessCommitment
 * Callers:
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCommitPageTablesForVad
 *     MiComputeProcessUserVa
 *     MiCopyToUserVa
 *     MiCreateLargePageVad
 *     MiMakeHyperRangeAccessible
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeAndLockPrepare
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiChargeCommit
 *     MiChargeProcessCommitment
 *     MiCommitRequestFailed
 *     MiGetProcessPartition
 *     MiReturnProcessCommitment
 *     PspChangeJobMemoryUsageByProcess
 *     PspChargeQuota
 *     PsReturnProcessPageFileQuota
 */

__int64 __fastcall MiChargeFullProcessCommitment(ULONG_PTR a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  char v5; // bl
  __int64 ProcessPartition; // rax
  __int64 v7; // r9
  unsigned int v9; // ebp
  int v10; // r14d

  if ( (PEPROCESS)a1 == PsInitialSystemProcess || (int)PspChargeQuota(*(_QWORD *)(a1 + 1384), a1, 2, a2) >= 0 )
  {
    v5 = 1;
    if ( (unsigned int)MiChargeProcessCommitment((_QWORD *)a1, a2) )
    {
      v5 = 3;
      if ( (*(_DWORD *)(a1 + 1120) & 0x10) == 0 )
      {
LABEL_5:
        ProcessPartition = MiGetProcessPartition(a1);
        if ( (unsigned int)MiChargeCommit(ProcessPartition, a2, 0LL, v7) )
        {
          return 0LL;
        }
        v10 = 4;
        goto LABEL_13;
      }
      if ( PspChangeJobMemoryUsageByProcess(2, a2, a1, 0LL) )
      {
        v5 = 7;
        goto LABEL_5;
      }
      v10 = 3;
    }
    else
    {
      v10 = 2;
    }
LABEL_13:
    v9 = -1073741523;
    PsReturnProcessPageFileQuota(a1, a2);
    if ( (v5 & 2) != 0 )
    {
      MiReturnProcessCommitment(a1, a2);
    }
    if ( (unsigned __int8)v5 >= 4u )
    {
      PspChangeJobMemoryUsageByProcess(2, -(__int64)a2, a1, 0LL);
    }
    goto LABEL_17;
  }
  v9 = -1073741524;
  v10 = 1;
LABEL_17:
  MiCommitRequestFailed(a1, v4, a2, v10);
  return v9;
}
