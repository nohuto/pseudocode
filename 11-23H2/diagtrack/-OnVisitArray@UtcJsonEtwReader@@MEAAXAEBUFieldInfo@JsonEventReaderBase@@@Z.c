/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ABF40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180083BB8 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180083EEC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180085A78 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x180089FF4 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A4650 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A4FA0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x1800B38C0 (StartsWith.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800D33AC (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800D6E20 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0L@$$CB_W@Z @ 0x1800DB058 (--$-8_WU-$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY05$$CB_W@Z @ 0x1800DB42C (--$-8_WU-$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800DDDC4 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x180113C68 (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1802AA99C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  __int64 v5; // rax
  __int16 v6; // r14
  __m128i *v7; // rsi
  char v8; // r15
  bool v9; // al
  __int64 *v10; // rcx
  char **v11; // r9
  __int128 *v12; // rdx
  __int128 v13; // xmm6
  char *v14; // r8
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ecx
  __m128i v19; // [rsp+38h] [rbp-29h] BYREF
  __int128 v20; // [rsp+48h] [rbp-19h] BYREF
  __int128 v21; // [rsp+58h] [rbp-9h] BYREF
  __m128i v22; // [rsp+68h] [rbp+7h]
  __int64 v23; // [rsp+78h] [rbp+17h]
  int v24; // [rsp+80h] [rbp+1Fh]
  __int16 v25; // [rsp+84h] [rbp+23h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 81) += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_30;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_30;
  v5 = *((_QWORD *)a2 + 4);
  v21 = *(_OWORD *)a2;
  v22 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v21);
  if ( (v24 & 0x70000000) != 0 )
    goto LABEL_30;
  v6 = v25;
  if ( v25 != 300 && v25 != 22 && v25 != 1 )
    goto LABEL_30;
  v19 = v22;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v19)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (_DWORD *)(v23 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v21),
        v19 = v22,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[6],0>(&v19, L"Value")) )
  {
LABEL_30:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v20 = *JsonEventReaderBase::AddContainer((__int64)this, &v19, (__int64)a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, (__int64)a2, &v20);
    UtcJsonEtwReader::EndArraySchema(this);
    goto LABEL_31;
  }
  v19.m128i_i64[1] = 9LL;
  v7 = (__m128i *)((char *)a2 + 16);
  v19.m128i_i64[0] = (__int64)L"PartAExt_";
  v8 = 0;
  v9 = StartsWith((__int64)a2 + 16, (__int64)&v19);
  v10 = (__int64 *)((char *)a2 + 16);
  if ( v9 )
  {
    v8 = 1;
    v11 = (char **)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                     v10,
                     &v20,
                     9uLL,
                     0xFFFFFFFFFFFFFFFFuLL);
    v12 = (__int128 *)&v19;
LABEL_19:
    v14 = (char *)this + 120;
    goto LABEL_20;
  }
  v19.m128i_i64[1] = 5LL;
  v19.m128i_i64[0] = (__int64)L"PartA";
  if ( StartsWith((__int64)v10, (__int64)&v19) && UtcJsonEtwReader::IsExpectedFieldType(this, a2) )
  {
    v19 = *v7;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>(&v19, L"PartA_Exts") )
    {
      v13 = *(_OWORD *)((char *)this + 120);
      v8 = 1;
LABEL_21:
      ++*((_DWORD *)this + 82);
      goto LABEL_23;
    }
    v19 = *v7;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>(&v19, L"PartA_Tags") )
    {
      v19.m128i_i64[1] = 4LL;
      v19.m128i_i64[0] = (__int64)L"tags";
      v14 = (char *)this + 104;
      v8 = 1;
      v11 = (char **)&v19;
      v12 = &v20;
LABEL_20:
      v13 = *JsonEventReaderBase::AddContainer((__int64)this, v12, (__int64)v14, v11, 0xFFu);
      goto LABEL_21;
    }
    v15 = (__int128)*v7;
    v19.m128i_i64[1] = 16LL;
    v19.m128i_i64[0] = (__int64)L"PartA_Ext_AriaMD";
    v20 = v15;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v20, (__int64)&v19) )
    {
      v19.m128i_i64[1] = 6LL;
      v19.m128i_i64[0] = (__int64)L"ariaMD";
      v11 = (char **)&v19;
      v8 = 1;
      v12 = &v20;
      goto LABEL_19;
    }
  }
  v13 = *JsonEventReaderBase::AddContainer((__int64)this, &v20, (__int64)a2, (char **)a2 + 2, 0xFFu);
  UtcJsonEtwReader::BeginDictionarySchema(this, (char **)a2, (const struct JsonEventReaderBase::FieldInfo *)&v21);
LABEL_23:
  v20 = v13;
  JsonEventReaderBase::VisitDictionary((__int64)this, (__int64)a2, v6, (__int64)&v21, &v20);
  if ( v8 )
  {
    --*((_DWORD *)this + 82);
  }
  else if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v16 = *((_QWORD *)this + 39);
    if ( v16 )
    {
      v17 = v16 - 1;
      *((_QWORD *)this + 39) = v17;
      if ( !v17 )
        *((_QWORD *)this + 38) = 0LL;
    }
  }
LABEL_31:
  v18 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v18 >> 26) & 1;
  *((_DWORD *)this + 81) -= (v18 >> 27) & 1;
}
