/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802494F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  wchar_t *v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  wchar_t *v17; // rdx
  __m128i v19; // [rsp+20h] [rbp-50h] BYREF
  __int128 Src; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h]
  int v22; // [rsp+50h] [rbp-20h]
  __int64 v23; // [rsp+58h] [rbp-18h]

  v19.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v22 = 0x200000;
  v23 = 0LL;
  v6 = (_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v19.m128i_i64[0] = (__int64)v6;
  v19.m128i_i64[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v19, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ", v8, v9);
  v12 = L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v12 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, v12, v10, v11);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" AND ", v13, v14);
    v17 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v17 = L"not running";
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, v17, v15, v16);
  }
  *a2 = Src;
  a2[1] = v21;
  *(_QWORD *)&v21 = 0LL;
  *((_QWORD *)&v21 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
