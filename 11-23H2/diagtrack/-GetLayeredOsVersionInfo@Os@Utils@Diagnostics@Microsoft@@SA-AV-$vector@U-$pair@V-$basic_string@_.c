/*
 * XREFs of ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801865F0
 * Callers:
 *     ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018687C (-GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180050220 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180183154 (--$_Emplace_reallocate@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??R_lambda_d63feb4d6a523c459f3d2d083a19e057_@@QEBAXAEAU_OSVERSIONINFOEX3W@@GG@Z @ 0x180185350 (--R_lambda_d63feb4d6a523c459f3d2d083a19e057_@@QEBAXAEAU_OSVERSIONINFOEX3W@@GG@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801878B0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=5
__int128 *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(__int128 *a1)
{
  __int128 *v1; // rbx
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  __int64 v10; // rdi
  unsigned __int16 v11; // si
  const char *v12; // r9
  __int128 v14; // [rsp+28h] [rbp-470h] BYREF
  __int64 v15; // [rsp+38h] [rbp-460h]
  __int128 *v16; // [rsp+40h] [rbp-458h]
  __int128 v17; // [rsp+48h] [rbp-450h] BYREF
  __int128 v18; // [rsp+58h] [rbp-440h]
  __int128 v19; // [rsp+68h] [rbp-430h] BYREF
  __int128 v20; // [rsp+78h] [rbp-420h]
  __int128 v21; // [rsp+90h] [rbp-408h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-3F8h]
  __int128 v23; // [rsp+B0h] [rbp-3E8h]
  __int128 v24; // [rsp+C0h] [rbp-3D8h]
  _BYTE v25[294]; // [rsp+D0h] [rbp-3C8h] BYREF
  unsigned __int16 v26; // [rsp+1F6h] [rbp-2A2h]
  _BYTE v27[20]; // [rsp+200h] [rbp-298h] BYREF
  __int16 v28[142]; // [rsp+214h] [rbp-284h] BYREF
  _BYTE v29[20]; // [rsp+330h] [rbp-168h] BYREF
  __int16 v30[142]; // [rsp+344h] [rbp-154h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  v1 = a1;
  v16 = a1;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  v14 = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  memset_0(v25, 0, 0x12CuLL);
  try
  {
    _lambda_d63feb4d6a523c459f3d2d083a19e057_::operator()(v3, (__int64)v25, 0, 0);
    v11 = 0;
    v10 = *((_QWORD *)&v14 + 1);
    while ( v11 < v26 )
    {
      memset_0(v29, 0, 0x12CuLL);
      _lambda_d63feb4d6a523c459f3d2d083a19e057_::operator()(v4, (__int64)v29, v11, 0);
      memset_0(v27, 0, 0x12CuLL);
      _lambda_d63feb4d6a523c459f3d2d083a19e057_::operator()(v5, (__int64)v27, v11, 5);
      std::wstring::wstring(&v19, v28);
      std::wstring::wstring(&v17, v30);
      v6 = v17;
      v21 = v17;
      v7 = v18;
      v22 = v18;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 7LL;
      LOWORD(v17) = 0;
      v8 = v19;
      v23 = v19;
      v9 = v20;
      v24 = v20;
      *(_QWORD *)&v20 = 0LL;
      *((_QWORD *)&v20 + 1) = 7LL;
      LOWORD(v19) = 0;
      if ( v10 == v2 )
      {
        std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
          (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v14,
          (char *)v10,
          (__int64)&v21);
        v2 = v15;
        v10 = *((_QWORD *)&v14 + 1);
      }
      else
      {
        *(_OWORD *)v10 = v6;
        *(_OWORD *)(v10 + 16) = v7;
        *(_QWORD *)&v22 = 0LL;
        *((_QWORD *)&v22 + 1) = 7LL;
        LOWORD(v21) = 0;
        *(_OWORD *)(v10 + 32) = v8;
        *(_OWORD *)(v10 + 48) = v9;
        *(_QWORD *)&v24 = 0LL;
        *((_QWORD *)&v24 + 1) = 7LL;
        LOWORD(v23) = 0;
        v10 += 64LL;
        *((_QWORD *)&v14 + 1) = v10;
      }
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
      ++v11;
    }
    if ( v1 != &v14 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v1);
      *(_QWORD *)v1 = v14;
      *((_QWORD *)v1 + 1) = v10;
      *((_QWORD *)v1 + 2) = v2;
      v14 = 0LL;
      v15 = 0LL;
    }
    std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x260,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v12);
    return v16;
  }
  return v1;
}
