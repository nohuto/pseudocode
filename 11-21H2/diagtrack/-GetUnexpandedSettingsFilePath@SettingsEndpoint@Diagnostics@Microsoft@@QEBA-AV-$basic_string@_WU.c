/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014FF50
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x1801B60C0 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, _OWORD *a2)
{
  wchar_t **v4; // rax
  __m128i v5; // xmm6
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  wchar_t *v27; // rdx
  __m128i v29; // [rsp+20h] [rbp-60h] BYREF
  __int128 Src; // [rsp+30h] [rbp-50h] BYREF
  __int128 v31; // [rsp+40h] [rbp-40h]
  int v32; // [rsp+50h] [rbp-30h]
  __int64 v33; // [rsp+58h] [rbp-28h]

  v29.m128i_i64[0] = (__int64)a2;
  v4 = &off_180336728;
  if ( *(_WORD *)(a1 + 6) )
    v4 = &off_180336718;
  v5 = *(__m128i *)v4;
  std::wstring::wstring(&Src, &LocaleName);
  v32 = 0x200000;
  v33 = 0LL;
  v29 = v5;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v29, v6, v7);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v9, v10);
  v14 = (_QWORD *)(a1 + 104);
  v15 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v29.m128i_i64[0] = (__int64)v14;
  v29.m128i_i64[1] = v15;
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v29, v12, v13);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L".", v17, v18);
  v22 = (_QWORD *)(a1 + 136);
  v23 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v22 = (_QWORD *)*v22;
  v29.m128i_i64[0] = (__int64)v22;
  v29.m128i_i64[1] = v23;
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v29, v20, v21);
  v27 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v27 = L".json";
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, v27, v25, v26);
  *a2 = Src;
  a2[1] = v31;
  *(_QWORD *)&v31 = 0LL;
  *((_QWORD *)&v31 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
