/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180046250 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18009DD60 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180102290 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272B88 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  const wchar_t *v9; // rax
  bool v10; // cc
  wchar_t v11; // cx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  bool v16; // cc
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // dx
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  bool v22; // cc
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // dx
  __int64 v25; // rax
  bool v26; // cc
  unsigned __int16 v27; // cx
  unsigned __int16 v28; // dx
  __int64 v29; // rax
  __int64 v30; // r8
  bool v31; // cc
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // dx
  __int64 v34; // r11
  const wchar_t *v35; // rax
  __int64 v36; // r8
  bool v37; // cc
  wchar_t v38; // cx
  __int64 v39; // rax
  __int64 v40; // rdi
  const wchar_t *v41; // rax
  __int64 v42; // r8
  bool v43; // cc
  wchar_t v44; // cx
  __int64 v45; // rax
  __int64 v46; // r8
  bool v47; // cc
  unsigned __int16 v48; // cx
  unsigned __int16 v49; // dx
  const wchar_t *v50; // rax
  __int64 v51; // r8
  bool v52; // cc
  wchar_t v53; // cx
  __int64 v54; // r10
  const wchar_t *v55; // rax
  __int64 v56; // r8
  bool v57; // cc
  wchar_t v58; // cx
  const wchar_t *v59; // rax
  bool v60; // cc
  wchar_t v61; // cx
  const wchar_t *v62; // rax
  bool v63; // cc
  wchar_t v64; // cx
  __int64 v65; // r8
  const wchar_t *v66; // rax
  bool v67; // cc
  wchar_t v68; // cx
  const wchar_t *v69; // rax
  __int64 v70; // r8
  bool v71; // cc
  wchar_t v72; // cx
  const wchar_t *v73; // rax
  bool v74; // cc
  wchar_t v75; // cx
  const wchar_t *v76; // rax
  bool v77; // cc
  wchar_t v78; // cx
  __m128i *v79; // rdx
  __int64 v80; // rax
  __int64 v81; // r8
  const wchar_t *v82; // rax
  bool v83; // cc
  wchar_t v84; // cx
  __int64 v85; // r10
  __int64 v86; // r10
  __int64 v87; // r11
  __int64 v88; // rcx
  int v89; // ecx
  unsigned int v90; // ecx
  char **v91; // rcx
  __int64 v92; // xmm1_8
  __int128 v93; // xmm0
  int v94; // ecx
  __int128 v95; // xmm0
  const wchar_t *v96; // rax
  const unsigned __int8 *v97; // rax
  const unsigned __int8 *v98; // rax
  char **v99; // rcx
  char **v100; // rcx
  char **v101; // rcx
  char **v102; // rcx
  char **v103; // rcx
  char **v104; // rcx
  char **v105; // rcx
  char **v106; // rcx
  char **v107; // rcx
  char **v108; // rcx
  __int64 v109; // xmm1_8
  __int128 v110; // xmm0
  int v111; // [rsp+20h] [rbp-39h]
  int v112; // [rsp+28h] [rbp-31h]
  __m128i v113; // [rsp+40h] [rbp-19h] BYREF
  int v114[4]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v115; // [rsp+60h] [rbp+7h] BYREF
  const wchar_t *v116; // [rsp+70h] [rbp+17h]
  __int64 v117; // [rsp+78h] [rbp+1Fh]
  __int128 v118; // [rsp+80h] [rbp+27h]
  __int64 v119; // [rsp+90h] [rbp+37h]
  unsigned __int64 v120; // [rsp+C0h] [rbp+67h] BYREF

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) += v4 & 1;
  if ( *((_WORD *)a2 + 22) == 6
    && ((v5 = *((_QWORD *)a2 + 3), v5 > 6)
     && (v6 = *((_QWORD *)a2 + 2), *(_QWORD *)(v6 + 2 * v5 - 12) == 0x75006F0043002ELL)
     && *(_DWORD *)(v6 + 2 * v5 - 4) == 7602286
     || v5 > 7
     && (v7 = *((_QWORD *)a2 + 2), *(_QWORD *)(v7 + 2 * v5 - 14) == 0x6E0065004C002ELL)
     && *(_DWORD *)(v7 + 2 * v5 - 6) == 7602279
     && *(_WORD *)(v7 + 2 * v5 - 2) == 104) )
  {
    JsonEventReaderBase::ConsumePayload(this, a2, 2u);
  }
  else
  {
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
      if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 9 && **(_WORD **)v114 >= 0x5Fu )
      {
        v8 = 9LL;
        v9 = L"__TlgCV__";
        v10 = **(_WORD **)v114 <= 0x5Fu;
        while ( v10 )
        {
          if ( v8 == 1 )
          {
            v90 = *((_DWORD *)this + 72);
            ++*((_DWORD *)this + 74);
            *((_DWORD *)this + 9) += (v90 >> 25) & 1;
            *((_DWORD *)this + 73) += (v90 >> 26) & 1;
            if ( !*((_DWORD *)this + 60) )
            {
              v91 = (char **)*((_QWORD *)this + 5);
              v113.m128i_i64[0] = (__int64)L"mscv";
              v113.m128i_i64[1] = 4LL;
              JsonBuilder::AddValue(v91, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
              *(_OWORD *)((char *)this + 232) = *(_OWORD *)v114;
            }
            v92 = *((_QWORD *)a2 + 6);
            v115 = *(_OWORD *)((char *)this + 232);
            v116 = L"cV";
            v93 = *((_OWORD *)a2 + 2);
            v117 = 2LL;
            v119 = v92;
            v118 = v93;
            JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v115);
            v94 = *((_DWORD *)this + 72) >> 26;
            *((_DWORD *)this + 9) -= (*((_DWORD *)this + 72) >> 25) & 1;
            *((_DWORD *)this + 73) -= v94 & 1;
            --*((_DWORD *)this + 74);
            goto LABEL_133;
          }
          v11 = *(const wchar_t *)((char *)v9++ + *(_QWORD *)v114 - (_QWORD)L"__TlgCV__" + 2);
          --v8;
          v10 = v11 <= *v9;
          if ( v11 < *v9 )
            break;
        }
      }
      if ( *((_QWORD *)a2 + 3) > 5uLL )
      {
        v12 = *((_QWORD *)a2 + 2);
        if ( *(_QWORD *)v12 == 0x74007200610050LL
          && *(_WORD *)(v12 + 8) == 65
          && UtcJsonEtwReader::IsExpectedFieldType(this, a2) )
        {
          v13 = 10LL;
          *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 10 )
          {
            v14 = *(_QWORD *)v114;
            if ( **(_WORD **)v114 >= 0x50u )
            {
              v15 = 10LL;
              v16 = **(_WORD **)v114 <= 0x50u;
              while ( v16 )
              {
                if ( v15 == 1 )
                {
                  v95 = *(_OWORD *)((char *)this + 104);
                  v96 = (const wchar_t *)L"iKey";
                  v117 = 4LL;
LABEL_176:
                  ++*((_DWORD *)this + 74);
                  v109 = *((_QWORD *)a2 + 6);
                  v115 = v95;
                  v116 = v96;
                  v110 = *((_OWORD *)a2 + 2);
                  v119 = v109;
                  v118 = v110;
                  JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v115);
                  --*((_DWORD *)this + 74);
                  goto LABEL_133;
                }
                v17 = *(_WORD *)(v14 + 2);
                v14 += 2LL;
                --v15;
                v18 = *(wchar_t *)((char *)L"PartA_iKey" + v14 - *(_QWORD *)v114);
                v16 = v17 <= v18;
                if ( v17 < v18 )
                  break;
              }
            }
          }
          v19 = 17LL;
          *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 17 )
          {
            v20 = *(_QWORD *)v114;
            if ( **(_WORD **)v114 >= 0x50u )
            {
              v21 = 17LL;
              v22 = **(_WORD **)v114 <= 0x50u;
              while ( v22 )
              {
                if ( v21 == 1 )
                {
                  v95 = *(_OWORD *)((char *)this + 104);
                  v96 = L"time";
                  v117 = 4LL;
                  goto LABEL_176;
                }
                v23 = *(_WORD *)(v20 + 2);
                v20 += 2LL;
                --v21;
                v24 = *(wchar_t *)((char *)L"PartAReplace_Time" + v20 - *(_QWORD *)v114);
                v22 = v23 <= v24;
                if ( v23 < v24 )
                  break;
              }
            }
          }
          *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 10 )
          {
            v25 = *(_QWORD *)v114;
            if ( **(_WORD **)v114 >= 0x50u )
            {
              v26 = **(_WORD **)v114 <= 0x50u;
              while ( v26 )
              {
                if ( v13 == 1 )
                {
                  v95 = *(_OWORD *)((char *)this + 136);
                  v96 = L"cpId";
                  v117 = 4LL;
                  goto LABEL_176;
                }
                v27 = *(_WORD *)(v25 + 2);
                v25 += 2LL;
                --v13;
                v28 = *(wchar_t *)((char *)L"PartA_cpId" + v25 - *(_QWORD *)v114);
                v26 = v27 <= v28;
                if ( v27 < v28 )
                  break;
              }
            }
          }
          *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 14 )
          {
            v29 = *(_QWORD *)v114;
            if ( **(_WORD **)v114 >= 0x50u )
            {
              v30 = 14LL;
              v31 = **(_WORD **)v114 <= 0x50u;
              while ( v31 )
              {
                if ( v30 == 1 )
                {
                  v97 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
                  if ( v97 )
                    *((_QWORD *)this + 47) |= *(_QWORD *)v97;
                  goto LABEL_133;
                }
                v32 = *(_WORD *)(v29 + 2);
                v29 += 2LL;
                --v30;
                v33 = *(wchar_t *)((char *)L"PartA_PrivTags" + v29 - *(_QWORD *)v114);
                v31 = v32 <= v33;
                if ( v32 < v33 )
                  break;
              }
            }
          }
          v34 = 20LL;
          *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 20 && **(_WORD **)v114 >= 0x50u )
          {
            v35 = L"PartA_TargetProducts";
            v36 = 20LL;
            v37 = **(_WORD **)v114 <= 0x50u;
            while ( v37 )
            {
              if ( v36 == 1 )
              {
                v98 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
                if ( v98 )
                  *((_QWORD *)this + 48) |= *(_QWORD *)v98;
                goto LABEL_133;
              }
              v38 = *(const wchar_t *)((char *)v35++ + *(_QWORD *)v114 - (_QWORD)L"PartA_TargetProducts" + 2);
              --v36;
              v37 = v38 <= *v35;
              if ( v38 < *v35 )
                break;
            }
          }
          if ( *((_QWORD *)a2 + 3) > 9uLL )
          {
            v39 = *((_QWORD *)a2 + 2);
            if ( *(_QWORD *)v39 == 0x74007200610050LL
              && *(_QWORD *)(v39 + 8) == 0x780045005F0041LL
              && *(_WORD *)(v39 + 16) == 116 )
            {
              v40 = 18LL;
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 18 && **(_WORD **)v114 >= 0x50u )
              {
                v41 = L"PartA_Ext_App_Name";
                v42 = 18LL;
                v43 = **(_WORD **)v114 <= 0x50u;
                while ( v43 )
                {
                  if ( v42 == 1 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v99 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"app";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v99, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 152);
                    v96 = L"name";
                    v117 = 4LL;
                    goto LABEL_176;
                  }
                  v44 = *(const wchar_t *)((char *)v41++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_App_Name" + 2);
                  --v42;
                  v43 = v44 <= *v41;
                  if ( v44 < *v41 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 20 )
              {
                v45 = *(_QWORD *)v114;
                if ( **(_WORD **)v114 >= 0x50u )
                {
                  v46 = 20LL;
                  v47 = **(_WORD **)v114 <= 0x50u;
                  while ( v47 )
                  {
                    if ( v46 == 1 )
                    {
                      if ( !*((_DWORD *)this + 40) )
                      {
                        v100 = (char **)*((_QWORD *)this + 5);
                        v113.m128i_i64[0] = (__int64)L"app";
                        v113.m128i_i64[1] = 3LL;
                        JsonBuilder::AddValue(v100, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                        *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                      }
                      v95 = *(_OWORD *)((char *)this + 152);
                      v96 = L"seqNum";
LABEL_175:
                      v117 = 6LL;
                      goto LABEL_176;
                    }
                    v48 = *(_WORD *)(v45 + 2);
                    v45 += 2LL;
                    --v46;
                    v49 = *(wchar_t *)((char *)L"PartA_Ext_App_SeqNum" + v45 - *(_QWORD *)v114);
                    v47 = v48 <= v49;
                    if ( v48 < v49 )
                      break;
                  }
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 20 && **(_WORD **)v114 >= 0x50u )
              {
                v50 = L"PartA_Ext_App_UserId";
                v51 = 20LL;
                v52 = **(_WORD **)v114 <= 0x50u;
                while ( v52 )
                {
                  if ( v51 == 1 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v101 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"app";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v101, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 152);
                    v96 = L"userId";
                    goto LABEL_175;
                  }
                  v53 = *(const wchar_t *)((char *)v50++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_App_UserId" + 2);
                  --v51;
                  v52 = v53 <= *v50;
                  if ( v53 < *v50 )
                    break;
                }
              }
              v54 = 19LL;
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 19 && **(_WORD **)v114 >= 0x50u )
              {
                v55 = L"PartA_Ext_App_ExpId";
                v56 = 19LL;
                v57 = **(_WORD **)v114 <= 0x50u;
                while ( v57 )
                {
                  if ( v56 == 1 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v102 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"app";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v102, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 152);
                    v96 = L"expId";
                    v117 = 5LL;
                    goto LABEL_176;
                  }
                  v58 = *(const wchar_t *)((char *)v55++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_App_ExpId" + 2);
                  --v56;
                  v57 = v58 <= *v55;
                  if ( v58 < *v55 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 20 && **(_WORD **)v114 >= 0x50u )
              {
                v59 = L"PartA_Ext_App_Locale";
                v60 = **(_WORD **)v114 <= 0x50u;
                while ( v60 )
                {
                  if ( v34 == 1 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v103 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"app";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v103, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 152);
LABEL_174:
                    v96 = L"locale";
                    goto LABEL_175;
                  }
                  v61 = *(const wchar_t *)((char *)v59++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_App_Locale" + 2);
                  --v34;
                  v60 = v61 <= *v59;
                  if ( v61 < *v59 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 17 && **(_WORD **)v114 >= 0x50u )
              {
                v62 = L"PartA_Ext_App_Env";
                v63 = **(_WORD **)v114 <= 0x50u;
                while ( v63 )
                {
                  if ( v19 == 1 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v104 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"app";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v104, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 152);
                    v96 = L"env";
                    v117 = 3LL;
                    goto LABEL_176;
                  }
                  v64 = *(const wchar_t *)((char *)v62++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_App_Env" + 2);
                  --v19;
                  v63 = v64 <= *v62;
                  if ( v64 < *v62 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 22 && **(_WORD **)v114 >= 0x50u )
              {
                v65 = 22LL;
                v66 = L"PartA_Ext_Net_Provider";
                v67 = **(_WORD **)v114 <= 0x50u;
                while ( v67 )
                {
                  if ( v65 == 1 )
                  {
                    if ( !*((_DWORD *)this + 44) )
                    {
                      v105 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"net";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v105, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 168) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 168);
                    v96 = L"provider";
                    v117 = 8LL;
                    goto LABEL_176;
                  }
                  v68 = *(const wchar_t *)((char *)v66++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_Net_Provider" + 2);
                  --v65;
                  v67 = v68 <= *v66;
                  if ( v68 < *v66 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 18 && **(_WORD **)v114 >= 0x50u )
              {
                v69 = L"PartA_Ext_Net_Cost";
                v70 = 18LL;
                v71 = **(_WORD **)v114 <= 0x50u;
                while ( v71 )
                {
                  if ( v70 == 1 )
                  {
                    if ( !*((_DWORD *)this + 44) )
                    {
                      v106 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"net";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v106, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 168) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 168);
                    v96 = L"cost";
                    v117 = 4LL;
                    goto LABEL_176;
                  }
                  v72 = *(const wchar_t *)((char *)v69++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_Net_Cost" + 2);
                  --v70;
                  v71 = v72 <= *v69;
                  if ( v72 < *v69 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 18 && **(_WORD **)v114 >= 0x50u )
              {
                v73 = L"PartA_Ext_Net_Type";
                v74 = **(_WORD **)v114 <= 0x50u;
                while ( v74 )
                {
                  if ( v40 == 1 )
                  {
                    if ( !*((_DWORD *)this + 44) )
                    {
                      v107 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"net";
                      v113.m128i_i64[1] = 3LL;
                      JsonBuilder::AddValue(v107, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 168) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 168);
                    v96 = L"type";
                    v117 = 4LL;
                    goto LABEL_176;
                  }
                  v75 = *(const wchar_t *)((char *)v73++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_Net_Type" + 2);
                  --v40;
                  v74 = v75 <= *v73;
                  if ( v75 < *v73 )
                    break;
                }
              }
              *(_OWORD *)v114 = *((_OWORD *)a2 + 1);
              if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 19 && **(_WORD **)v114 >= 0x50u )
              {
                v76 = L"PartA_Ext_Os_Locale";
                v77 = **(_WORD **)v114 <= 0x50u;
                while ( v77 )
                {
                  if ( v54 == 1 )
                  {
                    if ( !*((_DWORD *)this + 48) )
                    {
                      v108 = (char **)*((_QWORD *)this + 5);
                      v113.m128i_i64[0] = (__int64)L"os";
                      v113.m128i_i64[1] = 2LL;
                      JsonBuilder::AddValue(v108, v114, 0, (__int64)this + 120, (char **)&v113, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 184) = *(_OWORD *)v114;
                    }
                    v95 = *(_OWORD *)((char *)this + 184);
                    goto LABEL_174;
                  }
                  v78 = *(const wchar_t *)((char *)v76++ + *(_QWORD *)v114 - (_QWORD)L"PartA_Ext_Os_Locale" + 2);
                  --v54;
                  v77 = v78 <= *v76;
                  if ( v78 < *v76 )
                    break;
                }
              }
            }
          }
        }
      }
    }
    if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
    {
      v79 = (__m128i *)((char *)a2 + 16);
      if ( *((_QWORD *)a2 + 3) <= 0xCuLL
        || (v80 = v79->m128i_i64[0], *(_QWORD *)v79->m128i_i64[0] != 0x4D004300540055LL)
        || *(_QWORD *)(v80 + 8) != 0x64006100740065LL
        || *(_QWORD *)(v80 + 16) != 0x5F006100740061LL )
      {
        *(__m128i *)v114 = *v79;
        if ( _mm_srli_si128(*(__m128i *)v114, 8).m128i_u64[0] == 13 && **(_WORD **)v114 >= 0x50u )
        {
          v81 = 13LL;
          v82 = L"PartA_UserSid";
          v83 = **(_WORD **)v114 <= 0x50u;
          do
          {
            if ( !v83 )
              break;
            if ( v81 == 1 )
              goto LABEL_132;
            v84 = *(const wchar_t *)((char *)v82++ + *(_QWORD *)v114 - (_QWORD)L"PartA_UserSid" + 2);
            --v81;
            v83 = v84 <= *v82;
          }
          while ( v84 >= *v82 );
        }
        v112 = *((unsigned __int16 *)a2 + 23);
        v111 = *((unsigned __int16 *)a2 + 22);
        LOBYTE(v120) = 1;
        v113 = 0uLL;
        UtcJsonEtwReader::GetSchemaTypeInfo((__int64)this, v79, &v113, (char *)&v120, v111, v112);
        if ( *((_QWORD *)this + 35) )
        {
          if ( *((_QWORD *)a2 + 3) )
          {
            v85 = *((_QWORD *)this + 34) + *((_QWORD *)this + 35);
            *(_QWORD *)v114 = (char *)this + 248;
            *(_QWORD *)&v114[2] = v85;
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v85 - 1) & (*((_QWORD *)this + 33) - 1LL))) + 8LL) )
            {
              v120 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v120, 0, 0);
              if ( v120 )
              {
                v88 = *(_QWORD *)(v87 + 16) - 1LL;
                *(_QWORD *)v114 = v87;
                *(_QWORD *)&v114[2] = v86;
                UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                  (__int64)this,
                  v114,
                  *(_QWORD *)(*(_QWORD *)(v87 + 8) + 8 * ((v86 - 1) & v88)),
                  (char **)&v113,
                  (char *)&v120);
              }
            }
          }
        }
      }
    }
LABEL_132:
    JsonEventReaderBase::VisitScalar(this, a2);
  }
LABEL_133:
  v89 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) -= (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) -= v89 & 1;
}
