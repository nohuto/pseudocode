/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180050B38
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180117980 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4A4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800511E0 (-reset@-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMet.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18005127C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A4650 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BA@$$CB_W@Z @ 0x1800D3344 (--$-8_WU-$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0O@$$CB_W@Z @ 0x1800D9B84 (--$-8_WU-$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  void ***v3; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // r11
  void **v12; // rcx
  __int64 v13; // rax
  void **v14; // rcx
  unsigned __int64 v15; // rax
  void **v16; // rcx
  __int64 v17; // rax
  __m128i v18; // xmm1
  _QWORD *v19; // rax
  __int64 v20; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // rcx
  void **v22; // rcx
  __int64 v23; // rax
  __m128i v24; // xmm6
  __m128i v25; // xmm1
  __m128i v26; // xmm1
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __m128i v29; // xmm1
  __m128i v30; // xmm1
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  __m128i v33[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v34[2]; // [rsp+40h] [rbp-40h] BYREF

  v3 = (void ***)(a1 + 432);
  if ( !*(_QWORD *)(a1 + 432) )
  {
    v33[0].m128i_i64[0] = (__int64)operator new(0x98uLL);
    v7 = v33[0].m128i_i64[0];
    memset_0((void *)v33[0].m128i_i64[0], 0, 0x98uLL);
    *(_QWORD *)v33[0].m128i_i64[0] = 0LL;
    *(_QWORD *)(v7 + 24) = 7LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_WORD *)v7 = 0;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 48) = 0LL;
    *(_QWORD *)(v7 + 56) = 7LL;
    *(_WORD *)(v7 + 32) = 0;
    *(_QWORD *)(v7 + 64) = 0LL;
    *(_QWORD *)(v7 + 80) = 0LL;
    *(_QWORD *)(v7 + 88) = 7LL;
    *(_WORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 96) = 0LL;
    *(_QWORD *)(v7 + 104) = 0LL;
    *(_QWORD *)(v7 + 112) = 0LL;
    *(_QWORD *)(v7 + 120) = 0LL;
    *(_QWORD *)(v7 + 136) = 0LL;
    *(_QWORD *)(v7 + 144) = 7LL;
    *(_WORD *)(v7 + 120) = 0;
    std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(v3, v7);
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( v8 < 0xC )
    __int2c();
  v9 = v8 - 12;
  v10 = -1LL;
  if ( v9 != -1 )
    v10 = v9;
  v11 = *(_QWORD *)(a2 + 16) + 24LL;
  v33[0].m128i_i64[0] = v11;
  v33[0].m128i_i64[1] = v10;
  if ( v10 != 13 )
  {
    if ( v10 == 11 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PackageName", 11LL) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*v3 + 13);
      if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
      {
        v22 = *v3;
        v23 = *a3 >> 1;
        v33[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v14 = v22 + 4;
        v33[0].m128i_i64[1] = v23;
        goto LABEL_21;
      }
      return;
    }
LABEL_9:
    if ( v10 == 5 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PRAID", 5LL) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*v3 + 13);
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 22 )
      {
        v16 = *v3;
        v17 = *a3 >> 1;
        v33[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v14 = v16 + 8;
        v33[0].m128i_i64[1] = v17;
        goto LABEL_21;
      }
      return;
    }
    if ( v10 == 13 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageChecksum", 13LL) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*v3 + 13);
      if ( *(_WORD *)(a2 + 44) == 8 )
        *((_DWORD *)*v3 + 24) = *(_DWORD *)a3[1];
      return;
    }
    if ( v10 == 18 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageTimeDateStamp", 18LL) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*v3 + 13);
      if ( *(_WORD *)(a2 + 44) == 8 )
        *((_DWORD *)*v3 + 25) = *(_DWORD *)a3[1];
      return;
    }
    if ( v10 == 11 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"Commandline", 11LL) )
    {
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
      {
        v12 = *v3;
        v13 = *a3 >> 1;
        v33[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v14 = v12 + 15;
        v33[0].m128i_i64[1] = v13;
LABEL_21:
        std::wstring::assign<std::wstring_view,0>(v14, v33);
        return;
      }
      return;
    }
    if ( !*(_QWORD *)(a1 + 448) )
      return;
    if ( v10 != 17 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingProducerId", 17LL) )
    {
      v24 = v33[0];
      if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[16],0>(
                               v33,
                               L"ViewingCategory") )
      {
        v33[0].m128i_i64[1] = 25LL;
        v33[0].m128i_i64[0] = (__int64)L"ViewingPayloadDecoderPath";
        v34[0] = v24;
        if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v34, v33) )
        {
          v26 = *(__m128i *)a3;
          v33[0].m128i_i64[1] = *a3;
          v33[0].m128i_i64[0] = _mm_srli_si128(v26, 8).m128i_u64[0];
          v34[0] = v33[0];
          v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v33, (__int64)v34);
          v28 = *(_QWORD *)(a1 + 448) + 64LL;
        }
        else
        {
          v33[0].m128i_i64[1] = 30LL;
          v33[0].m128i_i64[0] = (__int64)L"ViewingPayloadEncodedFieldName";
          v34[0] = v33[0];
          v33[0] = v24;
          if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v33, v34) )
          {
            v29 = *(__m128i *)a3;
            v33[0].m128i_i64[1] = *a3;
            v33[0].m128i_i64[0] = _mm_srli_si128(v29, 8).m128i_u64[0];
            v34[0] = v33[0];
            v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v33, (__int64)v34);
            v28 = *(_QWORD *)(a1 + 448) + 96LL;
          }
          else
          {
            v34[0] = v24;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                    v34,
                                    L"ViewingExtra1") )
            {
              v30 = *(__m128i *)a3;
              v33[0].m128i_i64[1] = *a3;
              v33[0].m128i_i64[0] = _mm_srli_si128(v30, 8).m128i_u64[0];
              v34[0] = v33[0];
              v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v33, (__int64)v34);
              v28 = *(_QWORD *)(a1 + 448) + 128LL;
            }
            else
            {
              v34[0] = v24;
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                      v34,
                                      L"ViewingExtra2") )
              {
                v31 = *(__m128i *)a3;
                v33[0].m128i_i64[1] = *a3;
                v33[0].m128i_i64[0] = _mm_srli_si128(v31, 8).m128i_u64[0];
                v34[0] = v33[0];
                v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v33, (__int64)v34);
                v28 = *(_QWORD *)(a1 + 448) + 160LL;
              }
              else
              {
                v34[0] = v24;
                if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                         v34,
                                         L"ViewingExtra3") )
                  return;
                v32 = *(__m128i *)a3;
                v33[0].m128i_i64[1] = *a3;
                v33[0].m128i_i64[0] = _mm_srli_si128(v32, 8).m128i_u64[0];
                v34[0] = v33[0];
                v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v33, (__int64)v34);
                v28 = *(_QWORD *)(a1 + 448) + 192LL;
              }
            }
          }
        }
        std::wstring::operator=(v28, (__int64)v27);
        v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33;
LABEL_33:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v21);
        return;
      }
      v25 = *(__m128i *)a3;
      v33[0].m128i_i64[1] = *a3;
      v33[0].m128i_i64[0] = _mm_srli_si128(v25, 8).m128i_u64[0];
      v19 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v34, (__int64)v33);
      v20 = *(_QWORD *)(a1 + 448) + 32LL;
    }
    else
    {
      v18 = *(__m128i *)a3;
      v33[0].m128i_i64[1] = *a3;
      v33[0].m128i_i64[0] = _mm_srli_si128(v18, 8).m128i_u64[0];
      v19 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v34, (__int64)v33);
      v20 = *(_QWORD *)(a1 + 448);
    }
    std::wstring::operator=(v20, (__int64)v19);
    v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34;
    goto LABEL_33;
  }
  if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageFileName", 13LL) )
    goto LABEL_9;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*v3 + 13);
  if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
  {
    v14 = *v3;
    v15 = *a3;
    v33[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
    v33[0].m128i_i64[1] = v15 >> 1;
    goto LABEL_21;
  }
}
