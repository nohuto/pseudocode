/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B280
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACA1C (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD530 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800875A8 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008D218 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18008DB40 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A7C10 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     StartsWith @ 0x1800AED30 (StartsWith.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0P@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0P@$$CB_W@Z @ 0x1800C68A4 (--$-8_WU-$char_traits@_W@utl@@AEAY0P@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY09$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY09$$CB_W@Z @ 0x1800CAE50 (--$-8_WU-$char_traits@_W@utl@@AEAY09$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CFE1C (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0L@$$CB_W@Z @ 0x1800DAB88 (--$-8_WU-$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     EndsWith @ 0x1800DB7F0 (EndsWith.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BD@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BD@$$CB_W@Z @ 0x1800DD780 (--$-8_WU-$char_traits@_W@utl@@AEAY0BD@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BF@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BF@$$CB_W@Z @ 0x1800E6354 (--$-8_WU-$char_traits@_W@utl@@AEAY0BF@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BC@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BC@$$CB_W@Z @ 0x180119684 (--$-8_WU-$char_traits@_W@utl@@AEAY0BC@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  _QWORD *v2; // rsi
  int v3; // r14d
  int v4; // r15d
  int v7; // eax
  unsigned int v8; // ecx
  unsigned __int64 *v9; // rcx
  __int128 v10; // xmm0
  int v11; // ecx
  const wchar_t *v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  __int128 v15; // xmm0
  const unsigned __int8 *v16; // rax
  const unsigned __int8 *v17; // rax
  __int128 v18; // xmm0
  const unsigned __int8 *v19; // rax
  const unsigned __int8 *v20; // rax
  unsigned __int64 *v21; // rcx
  unsigned __int64 *v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 *v24; // rcx
  __int128 v25; // xmm0
  unsigned __int64 *v26; // rcx
  unsigned __int64 *v27; // rcx
  unsigned __int64 *v28; // rcx
  __int128 v29; // xmm0
  unsigned __int64 *v30; // rcx
  unsigned __int64 *v31; // rcx
  __int64 v32; // r11
  unsigned __int64 *v33; // rcx
  __int128 v34; // xmm0
  unsigned __int64 *v35; // rcx
  unsigned int v36; // ecx
  __int64 v37[2]; // [rsp+48h] [rbp-29h] BYREF
  int v38[4]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v39; // [rsp+68h] [rbp-9h] BYREF
  const wchar_t *v40; // [rsp+78h] [rbp+7h]
  __int64 v41; // [rsp+80h] [rbp+Fh]
  __int128 v42; // [rsp+88h] [rbp+17h]
  __int64 v43; // [rsp+98h] [rbp+27h]

  v2 = (_QWORD *)((char *)a2 + 16);
  v3 = *((_DWORD *)this + 9) + ((*((_DWORD *)a2 + 10) >> 26) & 1);
  v4 = ((*((_DWORD *)a2 + 10) >> 27) & 1) + *((_DWORD *)this + 81);
  *((_DWORD *)this + 9) = v3;
  *((_DWORD *)this + 81) = v4;
  if ( *((_WORD *)a2 + 22) == 6 )
  {
    v37[1] = 6LL;
    v37[0] = (__int64)L".Count";
    if ( EndsWith((_QWORD *)a2 + 2, (__int64)v37)
      || (v37[1] = 7LL, v37[0] = (__int64)L".Length", EndsWith(v2, (__int64)v37)) )
    {
      JsonEventReaderBase::ConsumePayload(this, a2, 2u);
      goto LABEL_85;
    }
  }
  v7 = *((_DWORD *)a2 + 2);
  if ( v7 != *((_DWORD *)this + 52) )
  {
    if ( v7 == *((_DWORD *)this + 68) )
    {
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[10],0>((__m128i *)v38, L"_typeName") )
      {
        v13 = *(_OWORD *)((char *)this + 200);
        v12 = L"baseType";
LABEL_66:
        v41 = 8LL;
        goto LABEL_17;
      }
    }
    else if ( v7 == *((_DWORD *)this + 28) )
    {
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
             (__m128i *)v38,
             L"ext_privacy_dataType") )
      {
LABEL_23:
        v16 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
        if ( v16 )
          *((_QWORD *)this + 50) |= *(_QWORD *)v16;
        goto LABEL_85;
      }
    }
LABEL_84:
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar((const wchar_t **)this, a2);
    goto LABEL_85;
  }
  *(_OWORD *)v37 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[10],0>((__m128i *)v37, L"__TlgCV__") )
  {
    v8 = *((_DWORD *)this + 80);
    ++*((_DWORD *)this + 82);
    *((_DWORD *)this + 9) = v3 + ((v8 >> 25) & 1);
    *((_DWORD *)this + 81) = v4 + ((v8 >> 26) & 1);
    if ( !*((_DWORD *)this + 60) )
    {
      v9 = (unsigned __int64 *)*((_QWORD *)this + 5);
      v37[0] = (__int64)L"mscv";
      v37[1] = 4LL;
      JsonBuilder::AddValue(v9, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
      *(_OWORD *)((char *)this + 232) = *(_OWORD *)v38;
    }
    v43 = *((_QWORD *)a2 + 6);
    v10 = *(_OWORD *)((char *)this + 232);
    v40 = L"cV";
    v39 = v10;
    v41 = 2LL;
    v42 = *((_OWORD *)a2 + 2);
    JsonEventReaderBase::VisitScalar((const wchar_t **)this, (const struct JsonEventReaderBase::FieldInfo *)&v39);
    v11 = *((_DWORD *)this + 80) >> 26;
    *((_DWORD *)this + 9) -= (*((_DWORD *)this + 80) >> 25) & 1;
    *((_DWORD *)this + 81) -= v11 & 1;
    goto LABEL_10;
  }
  v37[0] = (__int64)L"PartA";
  v37[1] = 5LL;
  if ( !StartsWith((__int64)v2, (__int64)v37) || !UtcJsonEtwReader::IsExpectedFieldType(this, a2) )
    goto LABEL_84;
  *(_OWORD *)v38 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>((__m128i *)v38, L"PartA_iKey") )
  {
    v12 = L"iKey";
LABEL_15:
    v13 = *(_OWORD *)((char *)this + 104);
LABEL_16:
    v41 = 4LL;
LABEL_17:
    ++*((_DWORD *)this + 82);
    v14 = *((_QWORD *)a2 + 6);
    v39 = v13;
    v40 = v12;
    v15 = *((_OWORD *)a2 + 2);
    v43 = v14;
    v42 = v15;
    JsonEventReaderBase::VisitScalar((const wchar_t **)this, (const struct JsonEventReaderBase::FieldInfo *)&v39);
LABEL_10:
    --*((_DWORD *)this + 82);
    goto LABEL_85;
  }
  *(_OWORD *)v38 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[18],0>((__m128i *)v38, L"PartAReplace_Time") )
  {
    v12 = L"time";
    goto LABEL_15;
  }
  *(_OWORD *)v38 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>((__m128i *)v38, L"PartA_cpId") )
  {
    v13 = *(_OWORD *)((char *)this + 136);
    v12 = L"cpId";
    goto LABEL_16;
  }
  *(_OWORD *)v38 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[15],0>((__m128i *)v38, L"PartA_PrivTags") )
    goto LABEL_23;
  *(_OWORD *)v38 = *(_OWORD *)v2;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
         (__m128i *)v38,
         L"PartA_TargetProducts") )
  {
    v17 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
    if ( v17 )
      *((_QWORD *)this + 52) |= *(_QWORD *)v17;
    goto LABEL_85;
  }
  v18 = *(_OWORD *)v2;
  v37[1] = 25LL;
  v37[0] = (__int64)L"PartA_PrivacyDataCategory";
  *(_OWORD *)v38 = v18;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v38, (__int64)v37) )
  {
    v19 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
    if ( v19 )
      *((_WORD *)this + 204) = *(_WORD *)v19;
    goto LABEL_85;
  }
  *(_OWORD *)v38 = v18;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
          (__m128i *)v38,
          L"PartA_PrivacyProduct") )
  {
    v37[1] = 9LL;
    v37[0] = (__int64)L"PartA_Ext";
    if ( StartsWith((__int64)v2, (__int64)v37) )
    {
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[19],0>(
             (__m128i *)v38,
             L"PartA_Ext_App_Name") )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v21 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v21, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v12 = L"name";
        v13 = *(_OWORD *)((char *)this + 152);
        goto LABEL_16;
      }
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
             (__m128i *)v38,
             L"PartA_Ext_App_SeqNum") )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v22 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v22, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v23 = 152LL;
        v12 = L"seqNum";
        goto LABEL_43;
      }
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
             (__m128i *)v38,
             L"PartA_Ext_App_UserId") )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v24 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v24, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v12 = L"userId";
        v13 = *(_OWORD *)((char *)this + 152);
        goto LABEL_44;
      }
      v25 = *(_OWORD *)v2;
      v37[0] = (__int64)L"PartA_Ext_App_ExpId";
      v37[1] = 19LL;
      *(_OWORD *)v38 = v25;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v38, (__int64)v37) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v26 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v26, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v41 = 5LL;
        v12 = L"expId";
        v13 = *(_OWORD *)((char *)this + 152);
        goto LABEL_17;
      }
      *(_OWORD *)v38 = v25;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
             (__m128i *)v38,
             L"PartA_Ext_App_Locale") )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v27 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v27, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v23 = 152LL;
LABEL_57:
        v12 = L"locale";
LABEL_43:
        v13 = *(_OWORD *)((char *)this + v23);
LABEL_44:
        v41 = 6LL;
        goto LABEL_17;
      }
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[18],0>(
             (__m128i *)v38,
             L"PartA_Ext_App_Env") )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v28 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"app";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v28, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = *(_OWORD *)v38;
        }
        v41 = 3LL;
        v12 = L"env";
        v13 = *(_OWORD *)((char *)this + 152);
        goto LABEL_17;
      }
      v29 = *(_OWORD *)v2;
      v37[1] = 22LL;
      v37[0] = (__int64)L"PartA_Ext_Net_Provider";
      *(_OWORD *)v38 = v29;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v38, (__int64)v37) )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v30 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"net";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v30, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = *(_OWORD *)v38;
        }
        v12 = L"provider";
        v13 = *(_OWORD *)((char *)this + 168);
        goto LABEL_66;
      }
      *(_OWORD *)v38 = v29;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[19],0>(
             (__m128i *)v38,
             L"PartA_Ext_Net_Cost") )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v31 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"net";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v31, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = *(_OWORD *)v38;
        }
        v12 = L"cost";
        v13 = *(_OWORD *)((char *)this + 168);
        goto LABEL_16;
      }
      *(_OWORD *)v38 = *(_OWORD *)v2;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[19],0>(
             (__m128i *)v38,
             L"PartA_Ext_Net_Type") )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v33 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"net";
          v37[1] = 3LL;
          JsonBuilder::AddValue(v33, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = *(_OWORD *)v38;
        }
        v12 = L"type";
        v13 = *(_OWORD *)((char *)this + 168);
        goto LABEL_16;
      }
      v34 = *(_OWORD *)v2;
      v37[1] = v32;
      v37[0] = (__int64)L"PartA_Ext_Os_Locale";
      *(_OWORD *)v38 = v34;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v38, (__int64)v37) )
      {
        if ( !*((_DWORD *)this + 48) )
        {
          v35 = (unsigned __int64 *)*((_QWORD *)this + 5);
          v37[0] = (__int64)L"os";
          v37[1] = 2LL;
          JsonBuilder::AddValue(v35, v38, 0, (__int64)this + 120, (char *)v37, 0xFFu, 0, 0LL);
          *(_OWORD *)((char *)this + 184) = *(_OWORD *)v38;
        }
        v23 = 184LL;
        goto LABEL_57;
      }
    }
    goto LABEL_84;
  }
  v20 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
  if ( v20 )
    *((_WORD *)this + 205) = *(_WORD *)v20;
LABEL_85:
  v36 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v36 >> 26) & 1;
  *((_DWORD *)this + 81) -= (v36 >> 27) & 1;
}
