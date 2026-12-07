/*
 * XREFs of ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrHistoryIsLimitExhausted@@YA_NPEBU_TDR_HISTORY@@PEBU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrIsDisplayOnlyTdr@@YA_NW4_TDR_TIMEOUT_REASON@@@Z
 *     ?TdrRetrieveSecondaryBucketingKey@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAK@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     _guard_dispatch_icall_nop
 *     TdrAllowToDebugTimeout
 *     TdrBugcheckOnTimeout
 */

char __fastcall TdrIsRecoveryRequired(struct _TDR_RECOVERY_CONTEXT *a1)
{
  KIRQL CurrentIrql; // al
  unsigned int v4; // eax
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  DXGADAPTER *v8; // rcx
  int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !g_TdrConfig
    || (unsigned int)TdrAllowToDebugTimeout(a1)
    || _InterlockedCompareExchange64((volatile signed __int64 *)&g_TdrRecoveryInProgress, (signed __int64)a1, 0LL) )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    WdLogSingleEntry2(0LL, (__int64)a1, CurrentIrql);
    return 0;
  }
  if ( KeAreAllApcsDisabled() )
  {
    v4 = *((_DWORD *)a1 + 4);
    if ( v4 > 0xB || (v5 = 3730, !_bittest(&v5, v4)) )
    {
      TdrCollectDbgInfoStage1(a1, 0);
      v10 = 0;
      TdrRetrieveSecondaryBucketingKey(a1, &v10);
      *((_QWORD *)a1 + 355) = 0LL;
      TdrBugcheckOnTimeout((ULONG_PTR)a1, v10, 12);
    }
    WdDiagNotifyUser(8LL, 2LL, 0LL, 0LL);
    return 0;
  }
  TdrUpdateDbgReport(a1, 1);
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 2928LL);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(struct _TDR_RECOVERY_CONTEXT *))(*(_QWORD *)(*(_QWORD *)(v6 + 736) + 8LL) + 584LL))(a1);
    if ( v7 < 0 )
    {
      *((_QWORD *)a1 + 13) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 2928LL) + 736LL) + 8LL)
                                       + 584LL);
      TdrBugcheckOnTimeout((ULONG_PTR)a1, v7, 9);
    }
  }
  TdrCollectDbgInfoStage1(a1, 1);
  if ( ((*((_DWORD *)a1 + 4) - 2) & 0xFFFFFFFB) == 0 && !*((_QWORD *)a1 + 9) && g_TdrDebugMode != 3 )
  {
    TdrBugcheckOnTimeout((ULONG_PTR)a1, 0, 2);
  }
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 4) + 213LL) )
  {
    TdrBugcheckOnTimeout((ULONG_PTR)a1, 0, 19);
  }
  if ( TdrHistoryIsLimitExhausted((const struct _TDR_HISTORY *)&g_TdrHistory, a1, 0) && g_TdrDebugMode != 3 )
  {
    TdrBugcheckOnTimeout((ULONG_PTR)a1, 0, 13);
  }
  if ( g_TdrConfig == 1 )
  {
    TdrBugcheckOnTimeout((ULONG_PTR)a1, 0, 1);
  }
  if ( !TdrIsDisplayOnlyTdr(*((_DWORD *)a1 + 4)) && !DXGADAPTER::IsDxgmms2(*((DXGADAPTER **)a1 + 4)) )
  {
    v9 = DXGADAPTER::PrepareToReset(v8, a1);
    if ( v9 < 0 )
    {
      if ( v9 != -1073741643 )
      {
        *((_QWORD *)a1 + 13) = -1LL;
      }
      TdrBugcheckOnTimeout((ULONG_PTR)a1, v9, 10);
    }
  }
  return 1;
}
