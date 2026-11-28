/*
 * XREFs of ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802ED790
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800E476C (-_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_e.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801779B0 (-initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // r14
  char v26; // bl
  __int64 v27; // rdx
  __int64 v28; // r9
  char *v29; // rcx
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __m128i v37; // [rsp+20h] [rbp-39h] BYREF
  __int128 Src; // [rsp+30h] [rbp-29h] BYREF
  __int128 v39; // [rsp+40h] [rbp-19h]
  int v40; // [rsp+50h] [rbp-9h]
  __int64 v41; // [rsp+58h] [rbp-1h]
  _OWORD v42[2]; // [rsp+60h] [rbp+7h] BYREF

  v37.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v40 = 0x200000;
  v41 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v42);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v37.m128i_i64[0] = (__int64)v4;
  v37.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v37, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetProcessDumpAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processDumpInfoString=", v13, v14);
  v18 = (_QWORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v37.m128i_i64[0] = (__int64)v18;
  v37.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v37, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ", v21, v22);
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processDumpType=", v23, v24);
  v26 = *(_BYTE *)(a1 + 128);
  Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize();
  LOBYTE(v27) = v26;
  v37 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_value_loop(v42, v27, 0LL, v28);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v37) )
  {
    v29 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value)[v37.m128i_i64[1]];
    v37.m128i_i8[0] = 1;
    v37.m128i_i64[1] = (__int64)v29;
  }
  else
  {
    v37.m128i_i8[0] = 0;
    v37.m128i_i64[1] = 0LL;
  }
  v30 = Microsoft::Diagnostics::WideStringStream::operator<<(
          v25,
          (_mm_srli_si128(v37, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v37) != 0)) != 0);
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"miniDumpType=", v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(_DWORD *)(a1 + 200));
  *a2 = Src;
  a2[1] = v39;
  *(_QWORD *)&v39 = 0LL;
  *((_QWORD *)&v39 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
