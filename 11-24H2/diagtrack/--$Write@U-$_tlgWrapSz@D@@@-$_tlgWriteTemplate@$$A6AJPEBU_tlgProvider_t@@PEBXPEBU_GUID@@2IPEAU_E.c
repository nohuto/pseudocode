/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18009B030 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ??R_lambda_1_@?1??TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180133D88 (--R_lambda_1_@-1--TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ.c)
 *     ??R_lambda_1_@?1??CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180138360 (--R_lambda_1_@-1--CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@X.c)
 *     RunDll32Main @ 0x1801CF3C0 (RunDll32Main.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_[::G]::_lambda_11_::operator() @ 0x1801FFAC8 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_[--G]--_lambda_11_--operat.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18022B474 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull @ 0x180281A8C (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18028328C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator() @ 0x180285580 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D1A28 (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ??R_lambda_1_@?1??SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180311A5C (--R_lambda_1_@-1--SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0 @ 0x1803121FC (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull_0.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5)
{
  const wchar_t *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v5 = *a5;
  if ( *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_BYTE *)v5 + v6) );
    v7 = v6 + 1;
  }
  else
  {
    v5 = &unk_1803B5E07;
    v7 = 1;
  }
  v12 = 0;
  v11 = v7;
  v10 = v5;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_180466348, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
