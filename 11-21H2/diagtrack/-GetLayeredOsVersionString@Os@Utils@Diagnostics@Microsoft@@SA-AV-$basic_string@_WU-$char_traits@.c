/*
 * XREFs of ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801945F4
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194B54 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x180194368 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801952A0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionString(_OWORD *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int128 v17[2]; // [rsp+20h] [rbp-49h] BYREF
  __m128i v18; // [rsp+40h] [rbp-29h]
  __m128i v19; // [rsp+50h] [rbp-19h] BYREF
  __m128i v20; // [rsp+60h] [rbp-9h]
  __int128 Src; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+90h] [rbp+27h]
  __int64 v24; // [rsp+98h] [rbp+2Fh]

  v18.m128i_i64[0] = (__int64)a1;
  std::wstring::wstring(&Src, &LocaleName);
  v23 = 0x200000;
  v24 = 0LL;
  Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(v17);
  v4 = 0LL;
  v5 = *(_QWORD *)&v17[0];
  if ( (__int64)(*((_QWORD *)&v17[0] + 1) - *(_QWORD *)&v17[0]) >> 6 )
  {
    v6 = 0LL;
    do
    {
      if ( v4 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L",", v2, v3);
        v5 = *(_QWORD *)&v17[0];
      }
      v7 = (_QWORD *)(v6 + v5);
      v8 = *(_QWORD *)(v6 + v5 + 16);
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v18.m128i_i64[0] = (__int64)v7;
      v18.m128i_i64[1] = v8;
      v19 = v18;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v19, v2, v3);
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"=", v10, v11);
      v14 = (_QWORD *)(v6 + *(_QWORD *)&v17[0] + 32LL);
      v15 = v14[2];
      if ( v14[3] >= 8uLL )
        v14 = (_QWORD *)*v14;
      v20.m128i_i64[0] = (__int64)v14;
      v20.m128i_i64[1] = v15;
      v19 = v20;
      Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v19, (__int64)v12, v13);
      ++v4;
      v6 += 64LL;
      v5 = *(_QWORD *)&v17[0];
    }
    while ( v4 < (__int64)(*((_QWORD *)&v17[0] + 1) - *(_QWORD *)&v17[0]) >> 6 );
  }
  *a1 = Src;
  a1[1] = v22;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(Src) = 0;
  std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
