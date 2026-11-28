/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E6660
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198BB4 (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B8204 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  double v2; // xmm0_8
  double v3; // xmm0_8
  __int128 v5; // [rsp+20h] [rbp-29h] BYREF
  __int128 v6; // [rsp+30h] [rbp-19h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-9h] BYREF
  wchar_t v8[8]; // [rsp+48h] [rbp-1h] BYREF
  __m128i v9; // [rsp+58h] [rbp+Fh]
  wchar_t v10[8]; // [rsp+68h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+78h] [rbp+2Fh]

  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  v5 = *(_OWORD *)&off_180389F30;
  v6 = *(_OWORD *)&off_180389F10;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v6, (__int64)&v5, (char *)this + 96);
  v6 = *(_OWORD *)&off_180389F20;
  v5 = *(_OWORD *)&off_180389F10;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, (__int64)&v6, (char *)this + 104);
  v6 = *(_OWORD *)&off_180389EE0;
  v5 = *(_OWORD *)&off_180389F10;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, (__int64)&v6, (char *)this + 112);
  *(_QWORD *)v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)v8 = 0LL;
  v9 = si128;
  v6 = *(_OWORD *)&off_180389F00;
  v5 = *(_OWORD *)&off_180389F10;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (__int64)&v6, (__int64)v10);
  v6 = *(_OWORD *)&off_180389EF0;
  v5 = *(_OWORD *)&off_180389F10;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (__int64)&v6, (__int64)v8);
  v2 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(v10);
  *((double *)this + 15) = v2;
  if ( v2 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 13) = 0LL;
  v3 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(v8);
  *((double *)this + 16) = v3;
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 14) = 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return this;
}
