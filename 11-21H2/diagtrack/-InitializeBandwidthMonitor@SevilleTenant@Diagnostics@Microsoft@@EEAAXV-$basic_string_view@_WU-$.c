/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x180284840
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x180169754 (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18019C20C (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??1?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EBBC (--1-$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VSevilleBandwi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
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
  __int64 v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, __int64); // rdx
  __m128i v22; // [rsp+30h] [rbp-59h] BYREF
  __int128 v23; // [rsp+40h] [rbp-49h] BYREF
  _QWORD Src[4]; // [rsp+50h] [rbp-39h] BYREF
  int v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  _OWORD v27[2]; // [rsp+80h] [rbp-9h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v25 = 0x200000;
  v26 = 0LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v27);
  v11 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v22.m128i_i64[0] = (__int64)SettingsKey;
  v22.m128i_i64[1] = v11;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v22, v9, v10);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"BandwidthMonitor", v16, v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  v18 = Src;
  if ( Src[3] >= 8uLL )
    v18 = (_QWORD *)Src[0];
  v22.m128i_i64[0] = (__int64)v18;
  v22.m128i_i64[1] = Src[2];
  v23 = *a2;
  v27[0] = v22;
  v19 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)&v22,
                     v27,
                     (int)&v23,
                     a3,
                     a4);
  v20 = *v19;
  *v19 = 0LL;
  v21 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 120);
  *(_QWORD *)(a1 + 120) = v20;
  if ( v21 )
    std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v20, v21);
  std::unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>(&v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
