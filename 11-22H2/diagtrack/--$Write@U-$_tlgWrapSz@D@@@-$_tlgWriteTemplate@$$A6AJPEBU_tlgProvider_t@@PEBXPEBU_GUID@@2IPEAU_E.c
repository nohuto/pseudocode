/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4
 * Callers:
 *     ??R_lambda_0f5336a1f60ad18403a2e3e3d8d2e5cd_@@QEBA@XZ @ 0x180057984 (--R_lambda_0f5336a1f60ad18403a2e3e3d8d2e5cd_@@QEBA@XZ.c)
 *     ??R_lambda_8c3815da981fc8123a108cfe506ce4ce_@@QEBA@XZ @ 0x180058008 (--R_lambda_8c3815da981fc8123a108cfe506ce4ce_@@QEBA@XZ.c)
 *     RunDll32Main @ 0x18017BFC0 (RunDll32Main.c)
 *     _lambda_3bfab8d619b80a2ab04c0ad1adb58a03_::operator() @ 0x1801B4A30 (_lambda_3bfab8d619b80a2ab04c0ad1adb58a03_--operator().c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B7110 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E7AA0 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull @ 0x18023BAEC (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18023CEEC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x18023EC1C (_lambda_d6576621e0df0dc49e951a7f6f4e7e0e_--operator().c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802A20EC (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ??R_lambda_bed98bfb2e719c69580a002c3fe1a8a2_@@QEBA@XZ @ 0x180305A50 (--R_lambda_bed98bfb2e719c69580a002c3fe1a8a2_@@QEBA@XZ.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0 @ 0x180305F70 (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull_0.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        __int64 a1,
        int a2,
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
    v5 = &word_18039969C;
    v7 = 1;
  }
  v12 = 0;
  v11 = v7;
  v10 = v5;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044F228, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
