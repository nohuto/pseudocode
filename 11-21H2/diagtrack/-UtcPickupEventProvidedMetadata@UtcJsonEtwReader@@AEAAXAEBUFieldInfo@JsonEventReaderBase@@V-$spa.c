/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180101694
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800E5030 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180101D54 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1801027AC (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180102850 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BA@$$CB_W@Z @ 0x18012185C (--$-8_WU-$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0O@$$CB_W@Z @ 0x180125824 (--$-8_WU-$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r11
  __int64 v12; // r10
  __int64 v13; // r10
  __m128i v14; // xmm1
  __int64 v15; // rax
  __int64 v16; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v17; // rcx
  void **v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __m128i v27; // xmm6
  __m128i v28; // xmm1
  __m128i v29; // xmm1
  __int64 v30; // rax
  __int64 v31; // rcx
  __m128i v32; // xmm1
  __m128i v33; // xmm1
  __m128i v34; // xmm1
  __m128i v35; // xmm1
  __m128i v36[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v37[2]; // [rsp+40h] [rbp-40h] BYREF

  if ( !*(_QWORD *)(a1 + 400) )
  {
    v36[0].m128i_i64[0] = (__int64)operator new(0x98uLL);
    v6 = v36[0].m128i_i64[0];
    memset_0((void *)v36[0].m128i_i64[0], 0, 0x98uLL);
    *(_QWORD *)(v36[0].m128i_i64[0] + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 7LL;
    *(_WORD *)v6 = 0;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 7LL;
    *(_WORD *)(v6 + 32) = 0;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_QWORD *)(v6 + 88) = 7LL;
    *(_WORD *)(v6 + 64) = 0;
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_QWORD *)(v6 + 104) = 0LL;
    *(_QWORD *)(v6 + 112) = 0LL;
    *(_QWORD *)(v6 + 136) = 0LL;
    *(_QWORD *)(v6 + 144) = 7LL;
    *(_WORD *)(v6 + 120) = 0;
    v8 = *(_QWORD *)(a1 + 400);
    *(_QWORD *)(a1 + 400) = v6;
    if ( v8 )
      std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(v7);
  }
  v9 = *(_QWORD *)(a2 + 24);
  if ( v9 < 0xC )
    __int2c();
  v10 = v9 - 12;
  v11 = -1LL;
  if ( v10 != -1 )
    v11 = v10;
  v12 = *(_QWORD *)(a2 + 16) + 24LL;
  v36[0].m128i_i64[0] = v12;
  v36[0].m128i_i64[1] = v11;
  switch ( v11 )
  {
    case 13LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"ImageFileName", 13LL) )
      {
        if ( !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v13, L"ImageChecksum", 13LL) )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 400) + 104LL);
          if ( *(_WORD *)(a2 + 44) == 8 )
            *(_DWORD *)(*(_QWORD *)(a1 + 400) + 96LL) = *(_DWORD *)a3[1];
          return;
        }
LABEL_15:
        if ( !*(_QWORD *)(a1 + 416) )
          return;
        if ( v11 != 17 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"ViewingProducerId", 17LL) )
        {
          v27 = v36[0];
          if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[16],0>(
                                   v36,
                                   L"ViewingCategory") )
          {
            v36[0].m128i_i64[1] = 25LL;
            v36[0].m128i_i64[0] = (__int64)L"ViewingPayloadDecoderPath";
            v37[0] = v27;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v37, (__int64)v36) )
            {
              v29 = *(__m128i *)a3;
              v36[0].m128i_i64[1] = *a3;
              v36[0].m128i_i64[0] = _mm_srli_si128(v29, 8).m128i_u64[0];
              v37[0] = v36[0];
              v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)v37);
              v31 = *(_QWORD *)(a1 + 416) + 64LL;
            }
            else
            {
              v36[0].m128i_i64[1] = 30LL;
              v36[0].m128i_i64[0] = (__int64)L"ViewingPayloadEncodedFieldName";
              v37[0] = v36[0];
              v36[0] = v27;
              if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v36, (__int64)v37) )
              {
                v32 = *(__m128i *)a3;
                v36[0].m128i_i64[1] = *a3;
                v36[0].m128i_i64[0] = _mm_srli_si128(v32, 8).m128i_u64[0];
                v37[0] = v36[0];
                v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)v37);
                v31 = *(_QWORD *)(a1 + 416) + 96LL;
              }
              else
              {
                v37[0] = v27;
                if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                        v37,
                                        L"ViewingExtra1") )
                {
                  v33 = *(__m128i *)a3;
                  v36[0].m128i_i64[1] = *a3;
                  v36[0].m128i_i64[0] = _mm_srli_si128(v33, 8).m128i_u64[0];
                  v37[0] = v36[0];
                  v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)v37);
                  v31 = *(_QWORD *)(a1 + 416) + 128LL;
                }
                else
                {
                  v37[0] = v27;
                  if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                          v37,
                                          L"ViewingExtra2") )
                  {
                    v34 = *(__m128i *)a3;
                    v36[0].m128i_i64[1] = *a3;
                    v36[0].m128i_i64[0] = _mm_srli_si128(v34, 8).m128i_u64[0];
                    v37[0] = v36[0];
                    v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)v37);
                    v31 = *(_QWORD *)(a1 + 416) + 160LL;
                  }
                  else
                  {
                    v37[0] = v27;
                    if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                             v37,
                                             L"ViewingExtra3") )
                      return;
                    v35 = *(__m128i *)a3;
                    v36[0].m128i_i64[1] = *a3;
                    v36[0].m128i_i64[0] = _mm_srli_si128(v35, 8).m128i_u64[0];
                    v37[0] = v36[0];
                    v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)v37);
                    v31 = *(_QWORD *)(a1 + 416) + 192LL;
                  }
                }
              }
            }
            std::wstring::operator=(v31, v30);
            v17 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36;
LABEL_20:
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v17);
            return;
          }
          v28 = *(__m128i *)a3;
          v36[0].m128i_i64[1] = *a3;
          v36[0].m128i_i64[0] = _mm_srli_si128(v28, 8).m128i_u64[0];
          v15 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)v36);
          v16 = *(_QWORD *)(a1 + 416) + 32LL;
        }
        else
        {
          v14 = *(__m128i *)a3;
          v36[0].m128i_i64[1] = *a3;
          v36[0].m128i_i64[0] = _mm_srli_si128(v14, 8).m128i_u64[0];
          v15 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)v36);
          v16 = *(_QWORD *)(a1 + 416);
        }
        std::wstring::operator=(v16, v15);
        v17 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37;
        goto LABEL_20;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 400) + 104LL);
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
      {
        v18 = *(void ***)(a1 + 400);
        v19 = *a3;
        v36[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v36[0].m128i_i64[1] = v19 >> 1;
LABEL_23:
        std::wstring::assign<std::wstring_view,0>(v18, v36);
      }
      break;
    case 11LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"PackageName", 11LL) )
      {
        if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v20, L"Commandline", 11LL) )
          goto LABEL_15;
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v21 = *(_QWORD *)(a1 + 400);
          v22 = *a3 >> 1;
          v36[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v18 = (void **)(v21 + 120);
          v36[0].m128i_i64[1] = v22;
          goto LABEL_23;
        }
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 400) + 104LL);
        if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
        {
          v25 = *(_QWORD *)(a1 + 400);
          v26 = *a3 >> 1;
          v36[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v18 = (void **)(v25 + 32);
          v36[0].m128i_i64[1] = v26;
          goto LABEL_23;
        }
      }
      break;
    case 5LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"PRAID", 5LL) )
        goto LABEL_15;
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 400) + 104LL);
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 22 )
      {
        v23 = *(_QWORD *)(a1 + 400);
        v24 = *a3 >> 1;
        v36[0].m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v18 = (void **)(v23 + 64);
        v36[0].m128i_i64[1] = v24;
        goto LABEL_23;
      }
      break;
    default:
      if ( v11 != 18 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"ImageTimeDateStamp", 18LL) )
        goto LABEL_15;
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 400) + 104LL);
      if ( *(_WORD *)(a2 + 44) == 8 )
        *(_DWORD *)(*(_QWORD *)(a1 + 400) + 100LL) = *(_DWORD *)a3[1];
      break;
  }
}
