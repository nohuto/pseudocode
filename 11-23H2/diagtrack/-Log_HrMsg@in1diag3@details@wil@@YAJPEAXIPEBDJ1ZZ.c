/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180186D3C
 * Callers:
 *     ??$InternalCallback@U_SEB_EVENT_HEADER@@@?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAAXPEBU_SEB_EVENT_HEADER@@K@Z @ 0x180113738 (--$InternalCallback@U_SEB_EVENT_HEADER@@@-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@w.c)
 *     ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x180182D58 (--$InternalCallback@G@-$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z.c)
 *     ??$InternalCallback@I@?$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z @ 0x180182DC4 (--$InternalCallback@I@-$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z.c)
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180182E30 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 *     ??$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@?$wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@QEAAXPEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@K@Z @ 0x180196E30 (--$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@-$wnf_subscription_state@U_CMS_WNF_CONTA.c)
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x1801B1B40 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 *     ??$InternalCallback@T_RM_QUIET_MODE_DATA@@@?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAAXPEBT_RM_QUIET_MODE_DATA@@K@Z @ 0x1801B1BAC (--$InternalCallback@T_RM_QUIET_MODE_DATA@@@-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@detai.c)
 *     ??$InternalCallback@U_PO_POWER_BUTTON_STATE@@@?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@QEAAXPEBU_PO_POWER_BUTTON_STATE@@K@Z @ 0x1801B1C18 (--$InternalCallback@U_PO_POWER_BUTTON_STATE@@@-$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@.c)
 *     ??$InternalCallback@W4PO_BATTERY_LEVEL@@@?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAAXPEBW4PO_BATTERY_LEVEL@@K@Z @ 0x1801B1C84 (--$InternalCallback@W4PO_BATTERY_LEVEL@@@-$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@w.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801B2D74 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ??$InternalCallback@E@?$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z @ 0x1801E2B78 (--$InternalCallback@E@-$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180182E9C (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details *v9; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, (__int64)a4, v8, retaddr, v9);
  return v6;
}
