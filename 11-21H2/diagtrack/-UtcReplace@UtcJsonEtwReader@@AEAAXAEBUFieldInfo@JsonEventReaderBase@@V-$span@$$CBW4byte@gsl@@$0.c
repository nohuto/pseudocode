/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800608BC
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180060BC0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180131C84 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801398CC (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3)
{
  __int16 v5; // dx
  char v6; // r9
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // r15
  char v13; // r12
  int v14; // r8d
  void **v15; // rax
  unsigned __int64 v16; // rdx
  void *v17; // rcx
  int v18; // [rsp+20h] [rbp-59h]
  __int64 v19[2]; // [rsp+40h] [rbp-39h] BYREF
  int v20[4]; // [rsp+50h] [rbp-29h] BYREF
  DWORD v21[4]; // [rsp+60h] [rbp-19h] BYREF
  void *v22[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v23; // [rsp+80h] [rbp+7h]
  unsigned __int64 v24; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(__m128i *)v19 = *a3;
  v5 = *(_WORD *)(a2 + 44);
  v6 = 0;
  v20[0] = 0;
  *(_QWORD *)&v20[2] = 0LL;
  if ( v5 == 4 )
    goto LABEL_4;
  if ( v5 != 8 )
  {
    if ( v5 == 13 )
    {
LABEL_4:
      *(_OWORD *)v20 = *(_OWORD *)(a1 + 336);
      goto LABEL_5;
    }
    if ( v5 == 15 )
    {
      if ( v19[0] < 0x10uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x770,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          0LL);
      *(_OWORD *)v21 = *(_OWORD *)v19[1];
      v20[0] = _mm_cvtsi128_si32(*(__m128i *)v21);
      *(_QWORD *)&v20[2] = *(_QWORD *)&v21[2];
      *(_OWORD *)(a1 + 336) = *(_OWORD *)v20;
      v5 = *(_WORD *)(a2 + 44);
      goto LABEL_5;
    }
    if ( v5 != 20 )
      goto LABEL_5;
  }
  if ( v19[0] < 4uLL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x77D,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      0LL);
  v20[0] = *(_DWORD *)v19[1];
LABEL_5:
  v7 = 0LL;
  v8 = 0LL;
  if ( v5 == 300 || v5 == 22 || v5 == 1 )
  {
    v8 = (unsigned __int64)a3->m128i_i64[0] >> 1;
    v7 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( v9 < 0xB )
      goto LABEL_35;
    while ( 1 )
    {
      v10 = v9 - 11;
      v11 = -1LL;
      if ( v10 != -1LL )
        v11 = v10;
      v12 = *(_QWORD *)(a2 + 16) + 22LL;
      v19[0] = v12;
      v19[1] = v11;
      v13 = v6;
      if ( v11 > 0xE && !memcmp_0((const void *)(v12 - 28 + 2 * v11), L"_FromEventData", 0x1CuLL) )
      {
        v13 = 1;
        v19[0] = v12;
        v19[1] = v11 - 14;
      }
      *(_QWORD *)v21 = v7;
      *(_QWORD *)&v21[2] = v8;
      LOBYTE(v18) = v13;
      UtcJsonEtwReader::LookupUtcMetadataFieldValue(a1, v22, v20, v19, v18, v21, a2);
      if ( v23 )
      {
        if ( *(_DWORD *)(a1 + 292) )
        {
          *(_OWORD *)v21 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(v20, v22);
          UtcJsonEtwReader::PushBackPartCHash(a1, a2, v19, v21);
        }
        else
        {
          v15 = v22;
          if ( v24 >= 8 )
            v15 = (void **)v22[0];
          *(_QWORD *)v21 = v15;
          *(_QWORD *)&v21[2] = v23;
          JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
            (int)v20,
            *(_QWORD *)(a1 + 40),
            v14,
            a2,
            (__int64)v19,
            (DWORD)v21);
        }
      }
      if ( v24 < 8 )
        break;
      v16 = 2 * v24 + 2;
      v17 = v22[0];
      if ( v16 < 0x1000
        || (v16 = 2 * v24 + 41,
            v17 = (void *)*((_QWORD *)v22[0] - 1),
            (unsigned __int64)((char *)v22[0] - (char *)v17 - 8) <= 0x1F) )
      {
        operator delete(v17, v16);
        return;
      }
      v9 = _o__invalid_parameter_noinfo_noreturn(v17, v16);
      __debugbreak();
LABEL_35:
      __int2c();
    }
  }
}
