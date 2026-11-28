/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x1C02B16B4
 * Callers:
 *     EfspPostCreate @ 0x1C02A6CE4 (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02B2968 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C02B2A60 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm3
  __m128i v9; // xmm4
  __m128i v10; // xmm2
  __m128i v11; // xmm1
  const WCHAR *v12; // xmm0_8
  unsigned __int16 v13; // r14
  const WCHAR *v14; // rsi
  unsigned __int16 *v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  const WCHAR *v19; // rax
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // rax
  int v22; // eax
  _QWORD *v23; // rax
  unsigned __int16 *v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  const WCHAR *v31; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v33; // rax
  unsigned __int16 v34; // cx
  __int64 v35; // rax
  int v36; // eax
  unsigned __int16 *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // r8
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v41; // [rsp+3Ch] [rbp-CCh] BYREF
  int v42; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v43; // [rsp+44h] [rbp-C4h] BYREF
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v45; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v50; // [rsp+70h] [rbp-98h]
  __m128i v51; // [rsp+80h] [rbp-88h]
  __m128i v52; // [rsp+90h] [rbp-78h]
  __m128i v53; // [rsp+A0h] [rbp-68h]
  __int128 v54; // [rsp+B8h] [rbp-50h]
  __m128i v55; // [rsp+C8h] [rbp-40h]
  const WCHAR *v56; // [rsp+F8h] [rbp-10h]
  _OWORD v57[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i v58; // [rsp+128h] [rbp+20h]
  __m128i v59; // [rsp+138h] [rbp+30h]
  const WCHAR *v60; // [rsp+148h] [rbp+40h]
  _DWORD v61[2]; // [rsp+150h] [rbp+48h] BYREF
  int *v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h]
  __int64 *v64; // [rsp+168h] [rbp+60h]
  __int64 v65; // [rsp+170h] [rbp+68h]
  char v66[32]; // [rsp+178h] [rbp+70h] BYREF
  _DWORD *v67; // [rsp+198h] [rbp+90h]
  __int64 v68; // [rsp+1A0h] [rbp+98h]
  __int64 v69; // [rsp+1A8h] [rbp+A0h]
  _DWORD v70[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v71; // [rsp+1B8h] [rbp+B0h]
  __int64 v72; // [rsp+1C0h] [rbp+B8h]
  __int64 v73; // [rsp+1C8h] [rbp+C0h]
  _DWORD v74[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v75; // [rsp+1D8h] [rbp+D0h]
  __int64 v76; // [rsp+1E0h] [rbp+D8h]
  const WCHAR *v77; // [rsp+1E8h] [rbp+E0h]
  _DWORD v78[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  BOOL *v79; // [rsp+1F8h] [rbp+F0h]
  __int64 v80; // [rsp+200h] [rbp+F8h]
  __int64 *v81; // [rsp+208h] [rbp+100h]
  __int64 v82; // [rsp+210h] [rbp+108h]
  int *v83; // [rsp+218h] [rbp+110h]
  __int64 v84; // [rsp+220h] [rbp+118h]
  _DWORD *v85; // [rsp+228h] [rbp+120h]
  __int64 v86; // [rsp+230h] [rbp+128h]
  __int64 v87; // [rsp+238h] [rbp+130h]
  _DWORD v88[2]; // [rsp+240h] [rbp+138h] BYREF
  BOOL *v89; // [rsp+248h] [rbp+140h]
  __int64 v90; // [rsp+250h] [rbp+148h]
  __int64 *v91; // [rsp+258h] [rbp+150h]
  __int64 v92; // [rsp+260h] [rbp+158h]
  int *v93; // [rsp+268h] [rbp+160h]
  __int64 v94; // [rsp+270h] [rbp+168h]
  _DWORD *v95; // [rsp+278h] [rbp+170h]
  __int64 v96; // [rsp+280h] [rbp+178h]
  __int64 v97; // [rsp+288h] [rbp+180h]
  _DWORD v98[2]; // [rsp+290h] [rbp+188h] BYREF
  _DWORD *v99; // [rsp+298h] [rbp+190h]
  __int64 v100; // [rsp+2A0h] [rbp+198h]
  const WCHAR *v101; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v102[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  _DWORD *v103; // [rsp+2B8h] [rbp+1B0h]
  __int64 v104; // [rsp+2C0h] [rbp+1B8h]
  const WCHAR *v105; // [rsp+2C8h] [rbp+1C0h]
  _DWORD v106[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  BOOL *v107; // [rsp+2D8h] [rbp+1D0h]
  __int64 v108; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v109; // [rsp+2E8h] [rbp+1E0h]
  __int64 v110; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v111; // [rsp+2F8h] [rbp+1F0h]
  __int64 v112; // [rsp+300h] [rbp+1F8h]
  _DWORD *v113; // [rsp+308h] [rbp+200h]
  __int64 v114; // [rsp+310h] [rbp+208h]
  __int64 v115; // [rsp+318h] [rbp+210h]
  _DWORD v116[2]; // [rsp+320h] [rbp+218h] BYREF
  int *v117; // [rsp+328h] [rbp+220h]
  __int64 v118; // [rsp+330h] [rbp+228h]
  _UNKNOWN *retaddr; // [rsp+370h] [rbp+268h] BYREF

  result = &retaddr;
  if ( dword_1C00A70F0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v57);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(__m128i *)(ProcessInfo + 32);
    v11 = *(__m128i *)(ProcessInfo + 48);
    v12 = *(const WCHAR **)(ProcessInfo + 64);
    v54 = v8;
    v13 = WORD4(v8);
    v55 = v9;
    v14 = (const WCHAR *)v9.m128i_i64[0];
    v56 = v12;
    v50 = v8;
    v51 = v9;
    v52 = v10;
    v53 = v11;
    if ( (unsigned int)dword_1C00A70F0 <= 5 )
    {
LABEL_71:
      v57[0] = v50;
      v57[1] = v51;
      v58 = v52;
      v60 = v56;
      v59 = v53;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v57);
    }
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v68 = 2LL;
    v67 = v70;
    v69 = *((_QWORD *)a1 + 1);
    v70[0] = *a1;
    v15 = (unsigned __int16 *)v8;
    v70[1] = 0;
    if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
      v15 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v16 = *v15;
    v17 = *((_QWORD *)v15 + 1);
    v71 = v74;
    v73 = v17;
    v72 = 2LL;
    v74[0] = v16;
    v74[1] = 0;
    if ( v9.m128i_i64[0] )
    {
      v18 = WORD4(v8);
      v19 = (const WCHAR *)v9.m128i_i64[0];
    }
    else
    {
      v18 = 0;
      v19 = &word_1C00761D0;
    }
    v77 = v19;
    v78[0] = v18;
    v20 = _mm_srli_si128(v9, 8).m128i_u64[0];
    v75 = v78;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    v41 = v20 != 0;
    v79 = &v41;
    if ( v20 )
      v21 = *(_QWORD *)(v20 + 8);
    else
      v21 = 0LL;
    v49 = v21;
    v81 = &v49;
    v82 = 8LL;
    if ( v20 )
      v22 = *(_DWORD *)(v20 + 4);
    else
      v22 = 0;
    v42 = v22;
    v83 = &v42;
    v84 = 4LL;
    if ( !v20 )
      goto LABEL_22;
    if ( *(_DWORD *)(v20 + 4) && v20 == -16LL )
      goto LABEL_26;
    v23 = (_QWORD *)(v20 + 16);
    if ( !*(_DWORD *)(v20 + 4) )
LABEL_22:
      v23 = &EEL_EmptyUnicodeString;
    if ( v23[1] )
    {
      if ( v20 )
      {
        v24 = (unsigned __int16 *)(v20 + 16);
        if ( *(_DWORD *)(v20 + 4) )
        {
LABEL_27:
          v25 = *v24;
          v87 = *((_QWORD *)v24 + 1);
          v88[0] = v25;
          v85 = v88;
          v86 = 2LL;
          v88[1] = 0;
          v43 = v10.m128i_i64[0] != 0;
          v89 = &v43;
          v90 = 4LL;
          if ( v10.m128i_i64[0] )
            v26 = *(_QWORD *)(v10.m128i_i64[0] + 8);
          else
            v26 = 0LL;
          v47 = v26;
          v91 = &v47;
          v92 = 8LL;
          if ( v10.m128i_i64[0] )
            v27 = *(_DWORD *)(v10.m128i_i64[0] + 4);
          else
            v27 = 0;
          v44 = v27;
          v93 = &v44;
          v94 = 4LL;
          if ( !v10.m128i_i64[0] )
            goto LABEL_37;
          if ( *(_DWORD *)(v10.m128i_i64[0] + 4) && v10.m128i_i64[0] == -16 )
          {
LABEL_41:
            v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_42:
            v30 = *v29;
            v97 = *((_QWORD *)v29 + 1);
            v31 = (const WCHAR *)v11.m128i_i64[0];
            v95 = v98;
            v96 = 2LL;
            v98[0] = v30;
            v98[1] = 0;
            if ( v11.m128i_i64[0] )
            {
              epi16 = _mm_extract_epi16(v10, 4);
            }
            else
            {
              epi16 = 0;
              v31 = &word_1C00761D0;
            }
            v101 = v31;
            v102[0] = epi16;
            v33 = v56;
            v99 = v102;
            v100 = 2LL;
            v102[1] = 0;
            if ( v56 )
            {
              v34 = _mm_extract_epi16(v11, 4);
            }
            else
            {
              v34 = 0;
              v33 = &word_1C00761D0;
            }
            v105 = v33;
            v106[0] = v34;
            v103 = v106;
            v45 = a2 != 0;
            v107 = &v45;
            v104 = 2LL;
            v106[1] = 0;
            v108 = 4LL;
            if ( a2 )
              v35 = *(_QWORD *)(a2 + 8);
            else
              v35 = 0LL;
            v48 = v35;
            v109 = &v48;
            v110 = 8LL;
            if ( a2 )
              v36 = *(_DWORD *)(a2 + 4);
            else
              v36 = 0;
            LODWORD(v46) = v36;
            v111 = &v46;
            v112 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v37 = (unsigned __int16 *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_65:
                v37 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_66:
                v114 = 2LL;
                v113 = v116;
                v115 = *((_QWORD *)v37 + 1);
                v116[0] = *v37;
                v117 = &v40;
                v116[1] = 0;
                v40 = a3;
                v118 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C0080CD4,
                  0LL,
                  0LL,
                  0x1Cu,
                  (PEVENT_DATA_DESCRIPTOR)v66);
                if ( (unsigned int)dword_1C00A70F0 > 5 && tlgKeywordOn((__int64)&dword_1C00A70F0, 0x400000000000LL) )
                {
                  v48 = 1LL;
                  v58.m128i_i64[0] = (__int64)&v48;
                  v58.m128i_i64[1] = 8LL;
                  if ( !v14 )
                  {
                    v14 = &word_1C00761D0;
                    v13 = 0;
                  }
                  v59.m128i_i64[1] = 2LL;
                  v59.m128i_i64[0] = (__int64)v61;
                  v61[0] = v13;
                  v60 = v14;
                  v62 = &v40;
                  v64 = &v47;
                  v61[1] = 0;
                  v40 = a3;
                  v63 = 4LL;
                  v47 = 0x1000000LL;
                  v65 = 8LL;
                  tlgWriteAgg(
                    (__int64)&dword_1C00A70F0,
                    (unsigned __int8 *)dword_1C0080E45,
                    v39,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v57);
                }
                goto LABEL_71;
              }
            }
            else
            {
              v37 = (unsigned __int16 *)(a2 + 16);
            }
            if ( !a2 || (v38 = v37, !*(_DWORD *)(a2 + 4)) )
              v38 = &EEL_EmptyUnicodeString;
            if ( v38[1] && a2 && *(_DWORD *)(a2 + 4) )
              goto LABEL_66;
            goto LABEL_65;
          }
          v28 = (_QWORD *)(v10.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v10.m128i_i64[0] + 4) )
LABEL_37:
            v28 = &EEL_EmptyUnicodeString;
          if ( v28[1] )
          {
            if ( v10.m128i_i64[0] )
            {
              v29 = (unsigned __int16 *)(v10.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v10.m128i_i64[0] + 4) )
                goto LABEL_42;
            }
          }
          goto LABEL_41;
        }
      }
    }
LABEL_26:
    v24 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_27;
  }
  return result;
}
