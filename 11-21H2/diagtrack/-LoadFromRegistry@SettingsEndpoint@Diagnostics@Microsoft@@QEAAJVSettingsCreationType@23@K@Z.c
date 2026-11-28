/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801195B4
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C021C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C041C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C041C.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C0890 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??R_lambda_858e75a600eac45e3c4e7955a0eabc73_@@QEBAXJ@Z @ 0x1801B770C (--R_lambda_858e75a600eac45e3c4e7955a0eabc73_@@QEBAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rcx
  _FILETIME v14; // rdx
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rcx
  _FILETIME v22; // rdx
  __int128 *v23; // xmm0_8
  __m128i v24; // xmm1
  __int128 *v25; // rdx
  _QWORD *v26; // r14
  unsigned int v27; // eax
  __int128 *v28; // rax
  unsigned int String; // eax
  __int128 *v30; // rax
  unsigned int v31; // eax
  __int128 *v32; // rax
  unsigned int v33; // eax
  __int128 *v34; // rax
  unsigned int *v35; // rsi
  unsigned int Dword; // eax
  __int128 *v37; // rax
  unsigned int v38; // eax
  __int128 *v39; // rax
  unsigned int v40; // eax
  __int128 *v41; // rax
  char v42; // di
  char v43; // al
  __int128 *v44; // rax
  unsigned int v45; // eax
  __m128i v47; // [rsp+20h] [rbp-C8h] BYREF
  _DWORD v48[4]; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v49; // [rsp+40h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v51; // [rsp+60h] [rbp-88h] BYREF
  __m128i v52; // [rsp+70h] [rbp-78h]
  __int128 Src; // [rsp+80h] [rbp-68h] BYREF
  __m128i v54; // [rsp+90h] [rbp-58h]
  int v55; // [rsp+A0h] [rbp-48h]
  __int64 v56; // [rsp+A8h] [rbp-40h]
  __int16 v57; // [rsp+F8h] [rbp+10h] BYREF

  v57 = a2;
  std::wstring::wstring(&Src, &LocaleName);
  v55 = 0x200000;
  v56 = 0LL;
  v47 = *(__m128i *)&off_180335C30;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v47, v5, v6);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v8, v9);
  v13 = (_QWORD *)(a1 + 104);
  v14 = *(_FILETIME *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v13 = (_QWORD *)*v13;
  SystemTimeAsFileTime[0] = (_FILETIME)v13;
  SystemTimeAsFileTime[1] = v14;
  v47 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v47, v11, v12);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, L".", v16, v17);
  v21 = (_QWORD *)(a1 + 136);
  v22 = *(_FILETIME *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v21 = (_QWORD *)*v21;
  SystemTimeAsFileTime[0] = (_FILETIME)v21;
  SystemTimeAsFileTime[1] = v22;
  v47 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v47, v19, v20);
  v23 = (__int128 *)Src;
  v51 = Src;
  v24 = v54;
  v52 = v54;
  v54.m128i_i64[0] = 0LL;
  v54.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  SystemTimeAsFileTime[0] = (_FILETIME)&v57;
  v25 = &v51;
  if ( _mm_srli_si128(v24, 8).m128i_u64[0] >= 8 )
    v25 = v23;
  v47.m128i_i64[0] = (__int64)v25;
  v47.m128i_i64[1] = v24.m128i_i64[0];
  v49 = *(__m128i *)&off_180335C50;
  v26 = (_QWORD *)(a1 + 24);
  v27 = ((__int64 (__fastcall *)(__int64, __m128i *, __m128i *, __int64))Microsoft::Diagnostics::Utils::Registry::GetQword)(
          -2147483646LL,
          &v47,
          &v49,
          a1 + 24);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, v27);
  v28 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v28 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v28;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_1803400E0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v47.m128i_i8,
             &v49,
             a1 + 72);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, String);
  v30 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v30 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v30;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340110;
  v31 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v47.m128i_i8, &v49, a1 + 168);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, v31);
  v32 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v32 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v32;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340120;
  v33 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v47.m128i_i8, &v49, a1 + 200);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, v33);
  v34 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v34 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v34;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_1803400F0;
  v35 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v47, &v49, (void *)(a1 + 16));
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, Dword);
  v37 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v37 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v37;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340100;
  v38 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v47.m128i_i8, &v49, a1 + 40);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, v38);
  v39 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v39 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v39;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340130;
  v40 = ((__int64 (__fastcall *)(__int64, __m128i *, __m128i *, __int64))Microsoft::Diagnostics::Utils::Registry::GetQword)(
          -2147483646LL,
          &v47,
          &v49,
          a1 + 32);
  _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(SystemTimeAsFileTime, v40);
  v48[0] = 0;
  v41 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v41 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v41;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340140;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v47, &v49, v48) >= 0 && v48[0] )
  {
    v42 = 1;
    v43 = 1;
  }
  else
  {
    v43 = 0;
    v42 = 1;
  }
  *(_BYTE *)(a1 + 1) = v43;
  v44 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v44 = (__int128 *)v51;
  v47.m128i_i64[0] = (__int64)v44;
  v47.m128i_i64[1] = v52.m128i_i64[0];
  v49 = *(__m128i *)&off_180340150;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v47, &v49, v48) < 0 || !v48[0] )
    v42 = 0;
  *(_BYTE *)(a1 + 2) = v42;
  v45 = *v35;
  if ( *v35 < a3 )
    v45 = a3;
  *v35 = v45;
  if ( v45 > 0x1C20 )
    v45 = 7200;
  *v35 = v45;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  if ( *v26 > *(_QWORD *)SystemTimeAsFileTime )
    *v26 = 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v51);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return 0LL;
}
