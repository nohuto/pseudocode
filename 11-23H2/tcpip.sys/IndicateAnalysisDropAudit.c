/*
 * XREFs of IndicateAnalysisDropAudit
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify
 * Callees:
 *     EdpAuditLogApplicationLearningNetwork
 *     GetUserIdField
 *     LayerHasFqbn
 *     SrpGetAppUniqueIdFromTokenAccessInfo
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IndicateAnalysisDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  unsigned __int16 UserIdField; // ax
  __int64 v7; // r9
  __int64 v8; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v10; // rcx
  PVOID v11; // rbx
  const char *v12; // rdx
  PVOID P; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF
  int v15; // [rsp+5Ch] [rbp+24h]

  v15 = HIDWORD(a4);
  P = 0LL;
  v14 = 0;
  if ( LayerHasFqbn(a1) )
  {
    UserIdField = GetUserIdField(v5);
    if ( UserIdField != 0xFFFF )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL * UserIdField + 8) + 8LL);
      if ( v8 )
      {
        AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v8, (UNICODE_STRING **)&P, &v14);
        v11 = P;
        if ( AppUniqueIdFromTokenAccessInfo )
        {
          v12 = "SrpGetAppUniqueIdFromTokenAccessInfo";
        }
        else
        {
          AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(
                                             DeviceObject,
                                             *((_WORD **)P + 1),
                                             *(_QWORD *)(a3 + 616));
          if ( !AppUniqueIdFromTokenAccessInfo )
          {
            goto LABEL_9;
          }
          v12 = "EdpAuditLogApplicationLearningNetworkEx";
        }
        WfpReportSysErrorAsNtStatus(v10, v12, AppUniqueIdFromTokenAccessInfo);
LABEL_9:
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
      }
    }
  }
}
