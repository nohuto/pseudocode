/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802EEAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFBFC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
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
  void **v18; // rcx
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  const char *v25; // r9
  _QWORD *v26; // rcx
  __int64 v27; // r8
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __m128i v39; // [rsp+20h] [rbp-49h] BYREF
  void *v40[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v41; // [rsp+40h] [rbp-29h]
  unsigned __int64 v42; // [rsp+48h] [rbp-21h]
  __int128 Src; // [rsp+50h] [rbp-19h] BYREF
  __int128 v44; // [rsp+60h] [rbp-9h]
  int v45; // [rsp+70h] [rbp+7h]
  __int64 v46; // [rsp+78h] [rbp+Fh]
  _OWORD v47[2]; // [rsp+80h] [rbp+17h] BYREF

  v39.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v45 = 0x200000;
  v46 = 0LL;
  v41 = 0LL;
  v42 = 7LL;
  LOWORD(v40[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(a1[24], 1, v40) < 0 )
    std::wstring::assign(v40, L"<invalid hive>");
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v47);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v39.m128i_i64[0] = (__int64)v4;
  v39.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v39, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetRegKeyAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"hive=", v13, v14);
  v18 = v40;
  if ( v42 >= 8 )
    v18 = (void **)v40[0];
  v39.m128i_i64[0] = (__int64)v18;
  v39.m128i_i64[1] = v41;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v39, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, L", ", v20, v21);
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKey=", v22, v23);
  v26 = a1 + 16;
  v27 = a1[18];
  if ( a1[19] >= 8uLL )
    v26 = (_QWORD *)*v26;
  v39.m128i_i64[0] = (__int64)v26;
  v39.m128i_i64[1] = v27;
  v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, &v39, v27, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L", ", v29, v30);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKeyValue=", v31, v32);
  v36 = a1 + 20;
  v37 = a1[22];
  if ( a1[23] >= 8uLL )
    v36 = (_QWORD *)*v36;
  v39.m128i_i64[0] = (__int64)v36;
  v39.m128i_i64[1] = v37;
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, &v39, v34, v35);
  *a2 = Src;
  a2[1] = v44;
  *(_QWORD *)&v44 = 0LL;
  *((_QWORD *)&v44 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
