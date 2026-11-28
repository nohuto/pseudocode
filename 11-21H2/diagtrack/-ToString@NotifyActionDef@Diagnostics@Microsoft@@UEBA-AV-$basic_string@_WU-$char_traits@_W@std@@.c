/*
 * XREFs of ?ToString@NotifyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802F9650
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::NotifyActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v18; // rsi
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  __m128i v26; // [rsp+20h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+30h] [rbp-19h] BYREF
  int v28; // [rsp+50h] [rbp+7h]
  __int64 v29; // [rsp+58h] [rbp+Fh]
  _OWORD v30[2]; // [rsp+60h] [rbp+17h] BYREF

  v26.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v28 = 0x200000;
  v29 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v30);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v26.m128i_i64[0] = (__int64)v4;
  v26.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v26, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"NotifyAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"subscriberId = ", v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(unsigned __int8 *)(a1 + 128));
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"data = ", v16, v17);
  v19 = (_QWORD *)(a1 + 136);
  v20 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 0x10uLL )
    v19 = (_QWORD *)*v19;
  v26.m128i_i64[0] = (__int64)v19;
  v26.m128i_i64[1] = v20;
  v21 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v30, (__int64)&v26);
  v24 = v21[2];
  if ( v21[3] >= 8uLL )
    v21 = (_QWORD *)*v21;
  v26.m128i_i64[0] = (__int64)v21;
  v26.m128i_i64[1] = v24;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v26, v22, v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
