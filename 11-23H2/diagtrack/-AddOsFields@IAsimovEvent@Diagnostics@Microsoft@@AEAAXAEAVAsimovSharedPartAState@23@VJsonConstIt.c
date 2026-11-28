/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x180089E24
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180089F8C (-GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(__int64 *a1, __int64 a2, __int64 a3)
{
  int **v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  bool v9; // bl
  _QWORD *BuildId; // rax
  __m128i *v11; // rax
  __m128i v12; // xmm0
  __int64 v13; // r8
  __int64 v14; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+38h] [rbp-41h]
  __int128 v16; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v18[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp+7h] BYREF

  v6 = (int **)(a1 + 2);
  v14 = (__int64)L"name";
  v15 = 4LL;
  JsonImplementType<wchar_t *>::AddValue(&v16, a1 + 2, 0, a3, (char **)&v14, (char *)L"Windows");
  v8 = (__int64)(a1 + 50);
  if ( (unsigned __int64)a1[53] >= 8 )
    v8 = a1[50];
  v14 = v8;
  v15 = a1[52];
  *(_QWORD *)&v16 = L"ver";
  *((_QWORD *)&v16 + 1) = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    v6,
    v7,
    a3,
    (char **)&v16,
    (char **)&v14);
  v9 = *(_QWORD *)(Microsoft::Diagnostics::AsimovSharedPartAState::GetBuildId(a2, v18) + 16) != 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  if ( v9 )
  {
    BuildId = (_QWORD *)Microsoft::Diagnostics::AsimovSharedPartAState::GetBuildId(a2, v19);
    v11 = (__m128i *)std::wstring::operator std::wstring_view(BuildId, &v17);
    v12 = *v11;
    *(_QWORD *)&v16 = v11->m128i_i64[0];
    *((_QWORD *)&v16 + 1) = _mm_srli_si128(v12, 8).m128i_u64[0];
    v14 = (__int64)L"buildId";
    v15 = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      v18,
      v6,
      v13,
      a3,
      (char **)&v14,
      (char **)&v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  }
}
