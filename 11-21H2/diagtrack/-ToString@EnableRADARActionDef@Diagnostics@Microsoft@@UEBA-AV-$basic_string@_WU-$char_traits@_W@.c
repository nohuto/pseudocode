/*
 * XREFs of ?ToString@EnableRADARActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D82F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::EnableRADARActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __m128i v21; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v23; // [rsp+40h] [rbp-9h]
  int v24; // [rsp+50h] [rbp+7h]
  __int64 v25; // [rsp+58h] [rbp+Fh]
  _OWORD v26[2]; // [rsp+60h] [rbp+17h] BYREF

  v21.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v24 = 0x200000;
  v25 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v26);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v21.m128i_i64[0] = (__int64)v4;
  v21.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v21, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"EnableRADARAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processId = ", v13, v14);
  v18 = (_QWORD *)(a1 + 128);
  v19 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v21.m128i_i64[0] = (__int64)v18;
  v21.m128i_i64[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v21, v16, v17);
  *a2 = Src;
  a2[1] = v23;
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
