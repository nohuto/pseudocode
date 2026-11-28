/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180108D28
 * Callers:
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x1801BAF78 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BD96C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, _OWORD *a2)
{
  wchar_t **v4; // rax
  unsigned __int128 v5; // xmm6
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 v14; // rdx
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  unsigned __int64 v21; // rdx
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  wchar_t *v25; // rdx
  unsigned __int128 v27; // [rsp+20h] [rbp-60h] BYREF
  __int128 Src; // [rsp+38h] [rbp-48h] BYREF
  __m128i si128; // [rsp+48h] [rbp-38h]
  int v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h]

  *(_QWORD *)&v27 = a2;
  v4 = &off_180375008;
  if ( *(_WORD *)(a1 + 6) )
    v4 = &off_180375018;
  v5 = *(_OWORD *)v4;
  std::wstring::wstring(&Src, &LocaleName);
  v30 = 0x200000;
  v31 = 0LL;
  v27 = v5;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__m128i *)&v27, v6, v7);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v9, v10);
  v14 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v14 = *(_QWORD *)(a1 + 104);
  v27 = __PAIR128__(*(_QWORD *)(a1 + 120), v14);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__m128i *)&v27, v12, v13);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, L".", v16, v17);
  v21 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v21 = *(_QWORD *)(a1 + 136);
  v27 = __PAIR128__(*(_QWORD *)(a1 + 152), v21);
  v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__m128i *)&v27, v19, v20);
  v25 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v25 = L".json";
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, v25, v23, v24);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
