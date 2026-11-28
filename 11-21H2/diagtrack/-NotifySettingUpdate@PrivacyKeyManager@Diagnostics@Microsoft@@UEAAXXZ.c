/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18009FBB0
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019E15C (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18009FE60 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009FEE0 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE1C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v2; // rax
  __int32 v3; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *appended; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // xmm1_8
  __int128 *v13; // rdx
  int String; // eax
  _QWORD *v15; // rbx
  Microsoft::Diagnostics::PrivacyKeyManager *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __m128i v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+78h] [rbp-90h] BYREF
  __m128i v24; // [rsp+88h] [rbp-80h]
  int v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  char Src[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  __int128 v30; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v31; // [rsp+D8h] [rbp-30h]
  _BYTE v32[224]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19.m128i_i64[0] = (__int64)L"Asimov.HashCycleMinutes";
  v19.m128i_i64[1] = 23LL;
  v20 = 43200;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v32, &v20, &v19, 0LL);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v32);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
  {
    std::wstring::wstring(&v23, &LocaleName);
    v25 = 0x200000;
    v26 = 0LL;
    v19 = *(__m128i *)&off_180333380;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v23, &v19, v4, v5);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v7, v8);
    v19 = *(__m128i *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v19, v10, v11);
    v30 = v23;
    v12 = v24.m128i_i64[0];
    v31 = v24;
    v24.m128i_i64[0] = 0LL;
    v24.m128i_i64[1] = 7LL;
    LOWORD(v23) = 0;
    v28 = 0LL;
    v29 = 7LL;
    *(_WORD *)Src = 0;
    v13 = &v30;
    if ( _mm_srli_si128(v31, 8).m128i_u64[0] >= 8 )
      v13 = (__int128 *)v30;
    *(_QWORD *)v21 = v13;
    *(_QWORD *)&v21[2] = v12;
    v19 = *(__m128i *)&off_1803333A0;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v21, &v19, Src);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v15 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)std::wstring::compare(Src, (char *)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v16);
      std::wstring::operator=((char *)this + 16, Src);
      v17 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v15 = (_QWORD *)*v15;
      *(_QWORD *)v22 = v15;
      *(_QWORD *)&v22[2] = v17;
      *(_OWORD *)v21 = *(_OWORD *)off_18033F930;
      v19 = *(__m128i *)&off_18033F940;
      v18 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)&v19, (int)v21, (int)v22, 0);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v18);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
