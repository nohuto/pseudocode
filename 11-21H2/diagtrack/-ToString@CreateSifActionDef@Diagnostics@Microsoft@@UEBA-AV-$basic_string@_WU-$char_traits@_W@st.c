/*
 * XREFs of ?ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802F0270
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CreateSifActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  __m128i v21; // [rsp+20h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+30h] [rbp-19h] BYREF
  int v23; // [rsp+50h] [rbp+7h]
  __int64 v24; // [rsp+58h] [rbp+Fh]
  _OWORD v25[2]; // [rsp+60h] [rbp+17h] BYREF

  v21.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v23 = 0x200000;
  v24 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v25);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v21.m128i_i64[0] = (__int64)v4;
  v21.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v21, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"CreateSifAction: ", v11, v12);
  v14 = (_QWORD *)(a1 + 128);
  v15 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 0x10uLL )
    v14 = (_QWORD *)*v14;
  v21.m128i_i64[0] = (__int64)v14;
  v21.m128i_i64[1] = v15;
  v16 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v25, (__int64)&v21);
  v19 = v16[2];
  if ( v16[3] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v21.m128i_i64[0] = (__int64)v16;
  v21.m128i_i64[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v21, v17, v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
