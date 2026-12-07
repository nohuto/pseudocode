/*
 * XREFs of ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampAppCleanup@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 */

void __fastcall HampPkgPushUpdate(struct _HAM_PACKAGE *a1)
{
  int v2; // eax
  int v3; // eax
  PTP_WORK WorkReturn; // [rsp+30h] [rbp+8h] BYREF

  WorkReturn = 0LL;
  HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  v2 = *((_DWORD *)a1 + 85) | 0x20;
  *((_DWORD *)a1 + 85) = v2;
  if ( (v2 & 0x10) != 0 )
  {
    goto LABEL_9;
  }
  HampPkgReleaseLockExclusive(a1);
  if ( TpAllocWork(
         &WorkReturn,
         HampPkgUpdateWorker,
         a1,
         (PTP_CALLBACK_ENVIRON)((*(_QWORD *)(*(_QWORD *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                              + 584)) < 0 )
  {
    goto LABEL_6;
  }
  HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  v3 = *((_DWORD *)a1 + 85);
  if ( (v3 & 0x10) != 0 )
  {
LABEL_9:
    HampPkgReleaseLockExclusive(a1);
  }
  else
  {
    *((_DWORD *)a1 + 85) = v3 | 0x10;
    HampPkgReleaseLockExclusive(a1);
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    TpPostWork(WorkReturn);
  }
LABEL_6:
  if ( WorkReturn )
  {
    TpReleaseWork(WorkReturn);
  }
}
