/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801251C8
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BD96C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7874 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7A74 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7A74.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7CA0 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??R_lambda_b40c6c487cef35f1a7187ccf79e6fb86_@@QEBA@J@Z @ 0x1801BCE48 (--R_lambda_b40c6c487cef35f1a7187ccf79e6fb86_@@QEBA@J@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // r8
  const char *v16; // r9
  _QWORD *v17; // r14
  unsigned int Qword; // eax
  unsigned int String; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int *v22; // rsi
  unsigned int Dword; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  char v26; // di
  char v27; // al
  unsigned int v28; // eax
  _DWORD v30[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-98h] BYREF
  _OWORD v35[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 Src; // [rsp+90h] [rbp-68h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-58h]
  int v38; // [rsp+B0h] [rbp-48h]
  __int64 v39; // [rsp+B8h] [rbp-40h]
  __int16 v40; // [rsp+108h] [rbp+10h] BYREF

  v40 = a2;
  std::wstring::wstring(&Src, &LocaleName);
  v38 = 0x200000;
  v39 = 0LL;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1803762A8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (__int16 *)&Src,
               (__m128i *)SystemTimeAsFileTime,
               v5,
               v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v8, v9);
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)std::wstring::operator std::wstring_view(
                                                                   (_QWORD *)(a1 + 104),
                                                                   &v32);
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__m128i *)SystemTimeAsFileTime, (__int64)v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, L".", v13, v14);
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)std::wstring::operator std::wstring_view(
                                                                   (_QWORD *)(a1 + 136),
                                                                   &v31);
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__m128i *)SystemTimeAsFileTime, (__int64)v15, v16);
  v35[0] = Src;
  v35[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  SystemTimeAsFileTime[0] = (_FILETIME)&v40;
  v31 = *(_OWORD *)&off_1803762B8;
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v17 = (_QWORD *)(a1 + 24);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v32, (__int64)&v31, (void *)(a1 + 24));
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, Qword);
  v32 = *(_OWORD *)&off_18037FD80;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v31, (__int64)&v32, a1 + 72);
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, String);
  v32 = *(_OWORD *)&off_18037FDB0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v20 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v31, (__int64)&v32, a1 + 168);
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, v20);
  v32 = *(_OWORD *)&off_18037FDC0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v21 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v31, (__int64)&v32, a1 + 200);
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, v21);
  v32 = *(_OWORD *)&off_18037FD90;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v22 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, (void *)(a1 + 16));
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, Dword);
  v32 = *(_OWORD *)&off_18037FDA0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v24 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v31, (__int64)&v32, a1 + 40);
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, v24);
  v32 = *(_OWORD *)&off_18037FDD0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  v25 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v31, (__int64)&v32, (void *)(a1 + 32));
  _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(SystemTimeAsFileTime, v25);
  v30[0] = 0;
  v32 = *(_OWORD *)&off_18037FDE0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, v30) >= 0 && v30[0] )
  {
    v26 = 1;
    v27 = 1;
  }
  else
  {
    v27 = 0;
    v26 = 1;
  }
  *(_BYTE *)(a1 + 1) = v27;
  v32 = *(_OWORD *)&off_18037FDF0;
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v34);
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, v30) < 0 || !v30[0] )
    v26 = 0;
  *(_BYTE *)(a1 + 2) = v26;
  v28 = *v22;
  if ( *v22 < a3 )
    v28 = a3;
  *v22 = v28;
  if ( v28 > 0x1C20 )
    v28 = 7200;
  *v22 = v28;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  if ( *v17 > *(_QWORD *)SystemTimeAsFileTime )
    *v17 = 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return 0LL;
}
