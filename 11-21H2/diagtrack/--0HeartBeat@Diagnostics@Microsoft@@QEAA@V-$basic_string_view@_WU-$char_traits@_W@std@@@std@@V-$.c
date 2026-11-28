/*
 * XREFs of ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802A9740
 * Callers:
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801CEF70 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180282E80 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283ED4 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180284D18 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BBF80 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011E50C (-IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011E648 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18011E8E0 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?test@?$bitset@$08@std@@QEBA_N_K@Z @ 0x18012CF48 (-test@-$bitset@$08@std@@QEBA_N_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801385A8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801385A8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025234C (--0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18026D504 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18026D504.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18026D584 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18026D584.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802AA33C (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::HeartBeat::HeartBeat(
        Microsoft::Diagnostics::HeartBeat *this,
        __m128i *a2,
        int a3,
        char a4)
{
  _QWORD *v7; // rax
  int Key; // eax
  __int64 v9; // rdx
  REGSAM v11; // [rsp+20h] [rbp-60h]
  __m128i v12; // [rsp+30h] [rbp-50h] BYREF
  HKEY v13[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v13[1] = (HKEY)this;
  std::wstring::wstring(this, a2);
  *((_DWORD *)this + 8) = Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) ? 300000 : 1800000;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a3;
  *((_BYTE *)this + 52) = a4;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 7LL;
  *((_WORD *)this + 172) = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>((_DWORD *)this + 94, 10LL);
  Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = -1LL;
  *((_QWORD *)this + 54) = 0LL;
  Microsoft::Diagnostics::TraceSessionUsage::TraceSessionUsage((Microsoft::Diagnostics::HeartBeat *)((char *)this + 440));
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, (__int64)v14);
  v13[0] = 0LL;
  v7 = v14;
  if ( v14[3] >= 8uLL )
    v7 = (_QWORD *)v14[0];
  v12.m128i_i64[0] = (__int64)v7;
  v12.m128i_i64[1] = v14[2];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          (__int128 *)v12.m128i_i8,
          v13,
          0LL,
          0xF003Fu,
          0);
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      (const char *)(unsigned int)Key,
      v11);
  v12 = *(__m128i *)&off_180334628;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v13[0], &v12, (char *)this + 144);
  v12 = *(__m128i *)&off_180334618;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 136);
  if ( std::bitset<9>::test((__int64)this + 48, 0LL) )
  {
    v12 = *(__m128i *)&off_180334A40;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 160);
    v12 = *(__m128i *)&off_180334A60;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 164);
    v12 = *(__m128i *)&off_180334A80;
    Microsoft::Diagnostics::Utils::Registry::GetQword(v13[0], &v12, (char *)this + 184);
    v12 = *(__m128i *)&off_180334A50;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 168);
    v12 = *(__m128i *)&off_180334A70;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 172);
    v12 = *(__m128i *)&off_180334A20;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 176);
    v12 = *(__m128i *)&off_180334A30;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 180);
    v12 = *(__m128i *)&off_180334A10;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 304);
  }
  if ( std::bitset<9>::test((__int64)this + 48, 1uLL) )
  {
    v12 = *(__m128i *)&off_180334710;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 236);
    v12 = *(__m128i *)&off_180334730;
    Microsoft::Diagnostics::Utils::Registry::GetQword(v13[0], &v12, (char *)this + 240);
    v12 = *(__m128i *)&off_180334720;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 196);
    v12 = *(__m128i *)&off_180334740;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 204);
    v12 = *(__m128i *)&off_180334770;
    Microsoft::Diagnostics::Utils::Registry::GetString(v13[0], &v12, (__int64)this + 344);
    v12 = *(__m128i *)&off_1803347E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 224);
    v12 = *(__m128i *)&off_180334800;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 228);
    v12 = *(__m128i *)&off_180334750;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 192);
    v12 = *(__m128i *)&off_1803347A0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 216);
    v12 = *(__m128i *)&off_1803347C0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 220);
    v12 = *(__m128i *)&off_1803347F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 200);
    v12 = *(__m128i *)&off_180334760;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 232);
    v12 = *(__m128i *)&off_1803347D0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 208);
    v12 = *(__m128i *)&off_180334780;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 212);
    v12 = *(__m128i *)&off_1803347B0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 248);
    v12 = *(__m128i *)&off_180334790;
    Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry((char *)this + 376, v9, &v12);
  }
  if ( std::bitset<9>::test((__int64)this + 48, 2uLL) )
  {
    v12 = *(__m128i *)&off_180349750;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 152);
  }
  if ( std::bitset<9>::test((__int64)this + 48, 3uLL) )
  {
    v12 = *(__m128i *)&off_180334910;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 256);
    v12 = *(__m128i *)&off_1803348D0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 268);
    v12 = *(__m128i *)&off_180334930;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 260);
    v12 = *(__m128i *)&off_180334900;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 264);
    v12 = *(__m128i *)&off_180334920;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 272);
    v12 = *(__m128i *)&off_1803348E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 276);
    v12 = *(__m128i *)&off_1803348C0;
    Microsoft::Diagnostics::Utils::Registry::GetQword(v13[0], &v12, (char *)this + 296);
    v12 = *(__m128i *)&off_1803348A0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 280);
    v12 = *(__m128i *)&off_180334890;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 284);
    v12 = *(__m128i *)&off_1803348F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 288);
    v12 = *(__m128i *)&off_1803348B0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 308);
  }
  if ( std::bitset<9>::test((__int64)this + 48, 5uLL) )
  {
    v12 = *(__m128i *)&off_180349740;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 320);
    v12 = *(__m128i *)&off_180349730;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 312);
    v12 = *(__m128i *)&off_180349700;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 316);
  }
  if ( std::bitset<9>::test((__int64)this + 48, 6uLL) )
  {
    v12 = *(__m128i *)&off_1803496F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 324);
    v12 = *(__m128i *)&off_180349720;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 336);
    v12 = *(__m128i *)&off_180349710;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 328);
    v12 = *(__m128i *)&off_1803496E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 332);
    v12 = *(__m128i *)&off_180349730;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 312);
    v12 = *(__m128i *)&off_180349700;
    Microsoft::Diagnostics::Utils::Registry::GetDword(v13[0], (__int128 *)v12.m128i_i8, (char *)this + 316);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return this;
}
