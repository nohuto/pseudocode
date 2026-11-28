/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18025CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  wchar_t *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  wchar_t *v15; // rdx
  __m128i v17; // [rsp+30h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-9h] BYREF
  __int128 Src; // [rsp+50h] [rbp+7h] BYREF
  __m128i si128; // [rsp+60h] [rbp+17h]
  int v21; // [rsp+70h] [rbp+27h]
  __int64 v22; // [rsp+78h] [rbp+2Fh]

  v17.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v21 = 0x200000;
  v22 = 0LL;
  v17 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 56), &v18);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v17, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ", v6, v7);
  v10 = L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v10 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, v10, v8, v9);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" AND ", v11, v12);
    v15 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v15 = L"not running";
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, v15, v13, v14);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
