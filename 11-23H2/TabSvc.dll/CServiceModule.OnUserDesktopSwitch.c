/*
 * XREFs of ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::OnUserDesktopSwitch(CServiceModule *this, struct CPenSession *a2, __int64 a3, int *a4)
{
  __int64 v6; // rcx
  CServiceModule *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  const struct CPenProcessInfo *v10; // rdx
  int v11; // [rsp+20h] [rbp-40h]
  _DWORD v12[6]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v13[6]; // [rsp+48h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v11 = *((_DWORD *)a2 + 1);
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x79u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnUserDesktopSwitch",
      v11);
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_180035D78);
  }
  v12[0] = 0;
  v12[1] = 0;
  v12[2] = 0;
  v12[5] = 0;
  v12[4] = 0;
  v12[3] = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4)
    || !CServiceModule::_IsRailSession(v7, *((_DWORD *)a2 + 1)) )
  {
    CServiceModule::StartPenProcessAsUser(
      (HANDLE *)this,
      *((const struct CPenProcessInfo **)this + 70),
      a2,
      (const struct CPenProcessStartInfo *)v12);
  }
  LOBYTE(v8) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  v10 = (const struct CPenProcessInfo *)*((_QWORD *)this + 73);
  v13[0] = 0;
  v13[1] = 0;
  v13[2] = 0;
  v13[5] = 0;
  v13[4] = 0;
  v13[3] = 1;
  CServiceModule::StartPenProcessAsUser((HANDLE *)this, v10, a2, (const struct CPenProcessStartInfo *)v13);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x7Au,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnUserDesktopSwitch");
  }
}
