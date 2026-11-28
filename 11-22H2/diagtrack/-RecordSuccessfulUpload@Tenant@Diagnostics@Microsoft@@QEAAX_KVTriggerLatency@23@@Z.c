/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18010AA64
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18001E5B4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010ABE0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180194E10 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  struct _Mtx_internal_imp_t *v6; // rbx
  const char *v7; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  __int128 v9; // xmm6
  __int64 v10; // rdi
  _FILETIME *SettingsKey; // rax
  _FILETIME v12; // rcx
  _FILETIME v13; // rax
  int v14; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+40h] [rbp-78h]
  int v18[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v17 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v8 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 120);
  if ( v8 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v8, a2);
  if ( (_BYTE)v3 )
  {
    if ( v3 == 1 )
    {
      v9 = *(_OWORD *)&off_180387080;
    }
    else
    {
      if ( v3 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v7);
      v9 = *(_OWORD *)&off_180387070;
    }
  }
  else
  {
    v9 = *(_OWORD *)&off_180375158;
  }
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v10 = (__int64)SystemTimeAsFileTime[0];
  SettingsKey = (_FILETIME *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v19);
  v12 = (_FILETIME)SettingsKey;
  if ( *(_QWORD *)&SettingsKey[3] >= 8uLL )
    v12 = *SettingsKey;
  v13 = SettingsKey[2];
  SystemTimeAsFileTime[0] = v12;
  SystemTimeAsFileTime[1] = v13;
  *(_OWORD *)v18 = v9;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)SystemTimeAsFileTime,
          (__int64)v18,
          v10,
          0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  return _Mtx_unlock(v6);
}
