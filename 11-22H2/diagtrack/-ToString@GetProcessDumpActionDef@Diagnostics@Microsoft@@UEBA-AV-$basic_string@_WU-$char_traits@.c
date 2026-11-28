/*
 * XREFs of ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18010AD50 (-_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_e.c)
 *     ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801671B0 (-initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180247DC0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // r14
  char v22; // bl
  __int64 v23; // rdx
  __int64 v24; // r9
  char *v25; // rcx
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __m128i v33; // [rsp+20h] [rbp-49h] BYREF
  __int128 v34; // [rsp+38h] [rbp-31h] BYREF
  __int128 Src; // [rsp+48h] [rbp-21h] BYREF
  __m128i si128; // [rsp+58h] [rbp-11h]
  int v37; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h]
  _OWORD v39[2]; // [rsp+78h] [rbp+Fh] BYREF

  v33.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v37 = 0x200000;
  v38 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v39);
  v33 = *(__m128i *)std::wstring::operator std::wstring_view(v4, &v34);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v33, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetProcessDumpAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processDumpInfoString=", v12, v13);
  v33 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v34);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v33, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processDumpType=", v19, v20);
  v22 = *(_BYTE *)(a1 + 128);
  Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize();
  LOBYTE(v23) = v22;
  v33 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_value_loop(&v34, v23, 0LL, v24);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v33) )
  {
    v25 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value)[v33.m128i_i64[1]];
    v33.m128i_i8[0] = 1;
    v33.m128i_i64[1] = (__int64)v25;
  }
  else
  {
    v33.m128i_i8[0] = 0;
    v33.m128i_i64[1] = 0LL;
  }
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(
          v21,
          (_mm_srli_si128(v33, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v33) != 0)) != 0);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, L", ", v27, v28);
  v31 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"miniDumpType=", v29, v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_DWORD *)(a1 + 200));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
