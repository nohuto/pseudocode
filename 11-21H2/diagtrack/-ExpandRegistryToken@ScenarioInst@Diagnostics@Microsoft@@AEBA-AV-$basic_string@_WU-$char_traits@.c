/*
 * XREFs of ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180224450
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800718C0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18014DFFC (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_0a7600c7647d430c322e31c124628ba5_::operator() @ 0x18022357C (_lambda_0a7600c7647d430c322e31c124628ba5_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180224FC0 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rsi
  __m128i v16; // xmm6
  int v17; // r9d
  __int32 v18; // esi
  char *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  signed int AsString; // esi
  __int64 v23; // rax
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __m128i v32; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v33[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v34; // [rsp+58h] [rbp-B0h]
  __m128i v35; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v36; // [rsp+78h] [rbp-90h] BYREF
  __m128i v37; // [rsp+88h] [rbp-80h] BYREF
  __m128i Src; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v39; // [rsp+B8h] [rbp-50h]
  _QWORD v40[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]

  v37.m128i_i64[0] = a2;
  v33[0] = a1;
  v33[1] = a3;
  v34 = 1;
  v6 = a3[1];
  v8 = std::_Traits_find<std::char_traits<wchar_t>>(*a3, v6, 0LL, L"\\", 1uLL);
  if ( v8 >= v6 - 1 )
  {
    std::wstring::wstring((_QWORD *)a2, &LocaleName);
    v34 = 0;
    lambda_0a7600c7647d430c322e31c124628ba5_::operator()((__int64)v33);
    return a2;
  }
  std::wstring_view::substr(a3, &v32, v7, v8);
  std::wstring_view::substr(a3, &v37, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v37.m128i_i64[1];
  v10 = std::_Traits_find<std::char_traits<wchar_t>>(v37.m128i_i64[0], v37.m128i_u64[1], 0LL, L"?", 1uLL);
  std::wstring_view::substr(v37.m128i_i64, &v36, v11, v10);
  if ( v10 >= v9 - 1 )
    goto LABEL_19;
  v37 = *(__m128i *)std::wstring_view::substr(v37.m128i_i64, &Src, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v12 = _mm_srli_si128(v37, 8).m128i_u64[0];
  v13 = std::_Traits_find<std::char_traits<wchar_t>>(v37.m128i_i64[0], v12, 0LL, L"=", 1uLL);
  v15 = v13;
  if ( v13 > v12 - 1
    || (std::wstring_view::substr(v37.m128i_i64, &Src, v14, v13),
        std::wstring_view::substr(v37.m128i_i64, &v35, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL),
        v37.m128i_i64[0] = (__int64)L"v",
        v37.m128i_i64[1] = 1LL,
        (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src.m128i_i64, v37.m128i_i64)) )
  {
LABEL_19:
    std::wstring::wstring((_QWORD *)a2, &LocaleName);
    v34 = 0;
    lambda_0a7600c7647d430c322e31c124628ba5_::operator()((__int64)v33);
    return a2;
  }
  v37.m128i_i64[0] = 0LL;
  v16 = v32;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v32, 0, &v37) >= 0 )
  {
    v18 = v37.m128i_i32[0];
  }
  else
  {
    v37.m128i_i64[0] = (__int64)L"HKCU";
    v37.m128i_i64[1] = 4LL;
    v32 = v37;
    Src = v16;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src.m128i_i64, v32.m128i_i64) )
    {
      v37.m128i_i64[0] = (__int64)L"HKEY_CURRENT_USER";
      v37.m128i_i64[1] = 17LL;
      v32 = v37;
      Src = v16;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src.m128i_i64, v32.m128i_i64) )
        goto LABEL_19;
    }
    if ( !*(_QWORD *)(a1 + 120) )
      goto LABEL_19;
    v18 = -2147483645;
    v19 = std::operator+<wchar_t>(v37.m128i_i8, (_QWORD *)(a1 + 104), L"\\");
    v32 = v35;
    v20 = Microsoft::Diagnostics::operator+(&Src, (__int64)v19, &v32);
    v21 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    v35.m128i_i64[0] = (__int64)v20;
    v35.m128i_i64[1] = v21;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
  }
  *(_QWORD *)&v39 = 0LL;
  *((_QWORD *)&v39 + 1) = 7LL;
  Src.m128i_i16[0] = 0;
  v32 = v35;
  AsString = Microsoft::Diagnostics::Utils::Registry::GetAsString(
               v18,
               (unsigned int)&v36,
               (unsigned int)&v32,
               v17,
               (__int64)&Src);
  if ( AsString < 0 )
  {
    std::wstring::wstring(v40, &LocaleName);
    v41 = 0x200000;
    v42 = 0LL;
    v37.m128i_i8[0] = 1;
    *(__int32 *)((char *)v37.m128i_i32 + 2) = 0x10000;
    v37.m128i_i16[3] = 32;
    v37.m128i_i64[1] = 0LL;
    v35.m128i_i8[0] = 1;
    *(__int32 *)((char *)v35.m128i_i32 + 2) = 1;
    v35.m128i_i16[3] = 48;
    v35.m128i_i64[1] = 0LL;
    v36 = (__m128i)v37.m128i_u64[0];
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v40, (__int64)&v36);
    v36 = v35;
    v24 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)&v36);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"<ERROR_HR=0x", v25, v26);
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, AsString);
    Microsoft::Diagnostics::WideStringStream::operator<<(v28, L">", v29, v30);
    std::wstring::operator=((__int64)&Src, (__int64)v40);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
  }
  *(__m128i *)a2 = Src;
  *(_OWORD *)(a2 + 16) = v39;
  *(_QWORD *)&v39 = 0LL;
  *((_QWORD *)&v39 + 1) = 7LL;
  Src.m128i_i16[0] = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  v34 = 0;
  lambda_0a7600c7647d430c322e31c124628ba5_::operator()((__int64)v33);
  return a2;
}
