/*
 * XREFs of ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018687C
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180187054 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801865F0 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801878B0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionString(_OWORD *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  __int128 v15[2]; // [rsp+20h] [rbp-49h] BYREF
  __m128i v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-1h] BYREF
  __int128 Src; // [rsp+78h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+98h] [rbp+2Fh]
  __int64 v22; // [rsp+A0h] [rbp+37h]

  v16.m128i_i64[0] = (__int64)a1;
  std::wstring::wstring(&Src, &LocaleName);
  v21 = 0x200000;
  v22 = 0LL;
  Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(v15);
  v4 = 0LL;
  v5 = *(_QWORD *)&v15[0];
  if ( (__int64)(*((_QWORD *)&v15[0] + 1) - *(_QWORD *)&v15[0]) >> 6 )
  {
    v6 = 0LL;
    do
    {
      if ( v4 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L",", v2, v3);
        v5 = *(_QWORD *)&v15[0];
      }
      v16 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v6 + v5), &v17);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v16, v7, v8);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"=", v10, v11);
      v16 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v6 + *(_QWORD *)&v15[0] + 32LL), &v18);
      Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v16, (__int64)v12, v13);
      ++v4;
      v6 += 64LL;
      v5 = *(_QWORD *)&v15[0];
    }
    while ( v4 < (__int64)(*((_QWORD *)&v15[0] + 1) - *(_QWORD *)&v15[0]) >> 6 );
  }
  *a1 = Src;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
