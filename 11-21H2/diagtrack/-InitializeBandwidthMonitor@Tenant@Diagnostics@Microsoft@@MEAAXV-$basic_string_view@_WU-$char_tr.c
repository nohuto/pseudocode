/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x180282A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?4U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018E138 (--$-4U-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VBandwid.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18018E170 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018F6EC (--1-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _QWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  __int16 *appended; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  __int64 *v19; // rax
  __m128i v20; // [rsp+30h] [rbp-69h] BYREF
  __int128 v21; // [rsp+40h] [rbp-59h] BYREF
  __int128 v22; // [rsp+50h] [rbp-49h] BYREF
  _QWORD Src[4]; // [rsp+60h] [rbp-39h] BYREF
  int v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  _OWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v24 = 0x200000;
  v25 = 0LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v26);
  v11 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v20.m128i_i64[0] = (__int64)SettingsKey;
  v20.m128i_i64[1] = v11;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v20, v9, v10);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"BandwidthMonitor", v16, v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  v20.m128i_i64[0] = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v18 = Src;
  if ( Src[3] >= 8uLL )
    v18 = (_QWORD *)Src[0];
  *(_QWORD *)&v21 = v18;
  *((_QWORD *)&v21 + 1) = Src[2];
  v22 = *a2;
  v26[0] = v21;
  v19 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)&v21,
                     v26,
                     (int)&v22,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=<std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>,0>(
    (__int64 *)(a1 + 120),
    v19);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>((__int64 (__fastcall ****)(_QWORD, __int64))&v21);
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
