/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x180154D60
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180098AB0 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180154FDC (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(__int64 a1, unsigned __int64 a2, char a3)
{
  int v3; // edi
  struct _Mtx_internal_imp_t *v6; // rbx
  const char *v7; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  __int128 v9; // xmm6
  __int64 v10; // rdi
  _QWORD *SettingsKey; // rax
  _FILETIME v12; // rcx
  int v13; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v16; // [rsp+40h] [rbp-78h]
  int v17[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v16 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v8 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 120);
  if ( v8 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v8, a2);
  if ( (_BYTE)v3 )
  {
    if ( v3 == 1 )
    {
      v9 = *(_OWORD *)&off_1803467A8;
    }
    else
    {
      if ( v3 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v7);
      v9 = *(_OWORD *)&off_180346798;
    }
  }
  else
  {
    v9 = *(_OWORD *)&off_180336820;
  }
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v10 = (__int64)SystemTimeAsFileTime[0];
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v18);
  v12 = (_FILETIME)SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  SystemTimeAsFileTime[0] = (_FILETIME)SettingsKey;
  SystemTimeAsFileTime[1] = v12;
  *(_OWORD *)v17 = v9;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)SystemTimeAsFileTime,
          (__m128i *)v17,
          v10,
          0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  return _Mtx_unlock(v6);
}
