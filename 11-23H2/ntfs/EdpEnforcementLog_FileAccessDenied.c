/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C02B1D08
 * Callers:
 *     EfspPostCreate @ 0x1C02A6CE4 (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02B2968 (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C02B29E4 (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C02B2A60 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm5
  __m128i v9; // xmm3
  __m128i v10; // xmm2
  WCHAR *v11; // xmm0_8
  unsigned __int16 *v12; // xmm4_8
  __m128i v13; // xmm5
  unsigned int v14; // eax
  const WCHAR *v15; // r14
  unsigned __int16 v16; // r12
  const WCHAR *v17; // rsi
  unsigned __int16 v18; // r15
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  const WCHAR *v21; // rax
  unsigned __int16 *v22; // rax
  unsigned int v23; // ecx
  unsigned __int16 v24; // cx
  const WCHAR *v25; // rax
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  _QWORD *v34; // rax
  unsigned __int16 *v35; // rax
  int v36; // ecx
  const WCHAR *v37; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v39; // rax
  unsigned __int16 v40; // cx
  __int64 v41; // rax
  int v42; // eax
  unsigned __int16 *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // r8
  int v46; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v47; // [rsp+3Ch] [rbp-CCh] BYREF
  int v48; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v49; // [rsp+44h] [rbp-C4h] BYREF
  int v50; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v51; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v52; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+70h] [rbp-98h] BYREF
  __int128 v57; // [rsp+80h] [rbp-88h]
  __int128 v58; // [rsp+90h] [rbp-78h]
  __m128i v59; // [rsp+A0h] [rbp-68h]
  __m128i v60; // [rsp+B0h] [rbp-58h]
  __int128 v61; // [rsp+C8h] [rbp-40h]
  __int128 v62; // [rsp+D8h] [rbp-30h]
  WCHAR *v63; // [rsp+108h] [rbp+0h]
  _OWORD v64[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v65; // [rsp+138h] [rbp+30h]
  __m128i v66; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v67; // [rsp+158h] [rbp+50h]
  __int64 v68; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v69; // [rsp+168h] [rbp+60h]
  __int64 v70; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v71; // [rsp+178h] [rbp+70h]
  __int64 v72; // [rsp+180h] [rbp+78h] BYREF
  int *v73; // [rsp+188h] [rbp+80h]
  __int64 v74; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v75; // [rsp+198h] [rbp+90h]
  __int64 v76; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v77; // [rsp+1A8h] [rbp+A0h]
  _DWORD v78[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  BOOL *v79; // [rsp+1B8h] [rbp+B0h]
  __int64 v80; // [rsp+1C0h] [rbp+B8h]
  __int64 *v81; // [rsp+1C8h] [rbp+C0h]
  __int64 v82; // [rsp+1D0h] [rbp+C8h]
  int *v83; // [rsp+1D8h] [rbp+D0h]
  __int64 v84; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v85; // [rsp+1E8h] [rbp+E0h]
  __int64 v86; // [rsp+1F0h] [rbp+E8h]
  __int64 v87; // [rsp+1F8h] [rbp+F0h]
  _DWORD v88[2]; // [rsp+200h] [rbp+F8h] BYREF
  BOOL *v89; // [rsp+208h] [rbp+100h]
  __int64 v90; // [rsp+210h] [rbp+108h]
  __int64 *v91; // [rsp+218h] [rbp+110h]
  __int64 v92; // [rsp+220h] [rbp+118h]
  int *v93; // [rsp+228h] [rbp+120h]
  __int64 v94; // [rsp+230h] [rbp+128h]
  _DWORD *v95; // [rsp+238h] [rbp+130h]
  __int64 v96; // [rsp+240h] [rbp+138h]
  __int64 v97; // [rsp+248h] [rbp+140h]
  _DWORD v98[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v99; // [rsp+258h] [rbp+150h]
  __int64 v100; // [rsp+260h] [rbp+158h]
  const WCHAR *v101; // [rsp+268h] [rbp+160h]
  _DWORD v102[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v103; // [rsp+278h] [rbp+170h]
  __int64 v104; // [rsp+280h] [rbp+178h]
  const WCHAR *v105; // [rsp+288h] [rbp+180h]
  _DWORD v106[2]; // [rsp+290h] [rbp+188h] BYREF
  BOOL *v107; // [rsp+298h] [rbp+190h]
  __int64 v108; // [rsp+2A0h] [rbp+198h]
  __int64 *v109; // [rsp+2A8h] [rbp+1A0h]
  __int64 v110; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v111; // [rsp+2B8h] [rbp+1B0h]
  __int64 v112; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v113; // [rsp+2C8h] [rbp+1C0h]
  __int64 v114; // [rsp+2D0h] [rbp+1C8h]
  __int64 v115; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v116[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v117; // [rsp+2E8h] [rbp+1E0h]
  __int64 v118; // [rsp+2F0h] [rbp+1E8h]
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF

  result = &retaddr;
  if ( !dword_1C00A70F0 )
    return result;
  ProcessInfo = EEL_GetProcessInfo(v64);
  v56 = 0LL;
  v8 = *(_OWORD *)(ProcessInfo + 16);
  v9 = *(__m128i *)(ProcessInfo + 32);
  v10 = *(__m128i *)(ProcessInfo + 48);
  v11 = *(WCHAR **)(ProcessInfo + 64);
  v57 = *(_OWORD *)ProcessInfo;
  v61 = v57;
  v58 = v8;
  v62 = v8;
  v59 = v9;
  v60 = v10;
  v63 = v11;
  EEL_GetExtension(a1, &v56);
  v14 = dword_1C00A70F0;
  v15 = (const WCHAR *)v62;
  v16 = WORD4(v61);
  v17 = (const WCHAR *)*((_QWORD *)&v56 + 1);
  v18 = v56;
  if ( (unsigned int)dword_1C00A70F0 > 5 )
  {
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v65.m128i_i64[0] = (__int64)&v66.m128i_i64[1];
    v66.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v19 = *a1;
    v65.m128i_i64[1] = 2LL;
    v66.m128i_i64[1] = v19;
    if ( *((_QWORD *)&v56 + 1) )
    {
      v20 = v56;
      v21 = (const WCHAR *)*((_QWORD *)&v56 + 1);
    }
    else
    {
      v20 = 0;
      v21 = &word_1C00761D0;
    }
    v69 = (__int64 *)v21;
    v70 = v20;
    v22 = v12;
    v67 = &v70;
    v68 = 2LL;
    if ( !v12 || !*((_QWORD *)v12 + 1) )
      v22 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v23 = *v22;
    v73 = (int *)*((_QWORD *)v22 + 1);
    v71 = &v74;
    v72 = 2LL;
    v74 = v23;
    if ( (_QWORD)v62 )
    {
      v24 = WORD4(v61);
      v25 = (const WCHAR *)v62;
    }
    else
    {
      v24 = 0;
      v25 = &word_1C00761D0;
    }
    v77 = v25;
    v78[0] = v24;
    v26 = _mm_srli_si128(v13, 8).m128i_u64[0];
    v75 = (__int64 *)v78;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    v47 = v26 != 0;
    v79 = &v47;
    if ( v26 )
      v27 = *(_QWORD *)(v26 + 8);
    else
      v27 = 0LL;
    v55 = v27;
    v81 = &v55;
    v82 = 8LL;
    if ( v26 )
      v28 = *(_DWORD *)(v26 + 4);
    else
      v28 = 0;
    v48 = v28;
    v83 = &v48;
    v84 = 4LL;
    if ( !v26 )
      goto LABEL_25;
    if ( *(_DWORD *)(v26 + 4) && v26 == -16LL )
      goto LABEL_29;
    v29 = (_QWORD *)(v26 + 16);
    if ( !*(_DWORD *)(v26 + 4) )
LABEL_25:
      v29 = &EEL_EmptyUnicodeString;
    if ( v29[1] )
    {
      if ( v26 )
      {
        v30 = (unsigned __int16 *)(v26 + 16);
        if ( *(_DWORD *)(v26 + 4) )
        {
LABEL_30:
          v31 = *v30;
          v87 = *((_QWORD *)v30 + 1);
          v88[0] = v31;
          v85 = v88;
          v86 = 2LL;
          v88[1] = 0;
          v49 = v9.m128i_i64[0] != 0;
          v89 = &v49;
          v90 = 4LL;
          if ( v9.m128i_i64[0] )
            v32 = *(_QWORD *)(v9.m128i_i64[0] + 8);
          else
            v32 = 0LL;
          v53 = v32;
          v91 = &v53;
          v92 = 8LL;
          if ( v9.m128i_i64[0] )
            v33 = *(_DWORD *)(v9.m128i_i64[0] + 4);
          else
            v33 = 0;
          v50 = v33;
          v93 = &v50;
          v94 = 4LL;
          if ( !v9.m128i_i64[0] )
            goto LABEL_40;
          if ( *(_DWORD *)(v9.m128i_i64[0] + 4) && v9.m128i_i64[0] == -16 )
          {
LABEL_44:
            v35 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v36 = *v35;
            v97 = *((_QWORD *)v35 + 1);
            v37 = (const WCHAR *)v10.m128i_i64[0];
            v95 = v98;
            v96 = 2LL;
            v98[0] = v36;
            v98[1] = 0;
            if ( v10.m128i_i64[0] )
            {
              epi16 = _mm_extract_epi16(v9, 4);
            }
            else
            {
              epi16 = 0;
              v37 = &word_1C00761D0;
            }
            v101 = v37;
            v102[0] = epi16;
            v39 = v63;
            v99 = v102;
            v100 = 2LL;
            v102[1] = 0;
            if ( v63 )
            {
              v40 = _mm_extract_epi16(v10, 4);
            }
            else
            {
              v40 = 0;
              v39 = &word_1C00761D0;
            }
            v105 = v39;
            v106[0] = v40;
            v103 = v106;
            v51 = a2 != 0;
            v107 = &v51;
            v104 = 2LL;
            v106[1] = 0;
            v108 = 4LL;
            if ( a2 )
              v41 = *(_QWORD *)(a2 + 8);
            else
              v41 = 0LL;
            v54 = v41;
            v109 = &v54;
            v110 = 8LL;
            if ( a2 )
              v42 = *(_DWORD *)(a2 + 4);
            else
              v42 = 0;
            LODWORD(v52) = v42;
            v111 = &v52;
            v112 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v43 = (unsigned __int16 *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_68:
                v43 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_69:
                v114 = 2LL;
                v113 = v116;
                v115 = *((_QWORD *)v43 + 1);
                v116[0] = *v43;
                v117 = &v46;
                v116[1] = 0;
                v46 = a3;
                v118 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C0080AE7,
                  0LL,
                  0LL,
                  0x1Eu,
                  (PEVENT_DATA_DESCRIPTOR)v64);
                v14 = dword_1C00A70F0;
                goto LABEL_70;
              }
            }
            else
            {
              v43 = (unsigned __int16 *)(a2 + 16);
            }
            if ( !a2 || (v44 = v43, !*(_DWORD *)(a2 + 4)) )
              v44 = &EEL_EmptyUnicodeString;
            if ( v44[1] && a2 && *(_DWORD *)(a2 + 4) )
              goto LABEL_69;
            goto LABEL_68;
          }
          v34 = (_QWORD *)(v9.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v9.m128i_i64[0] + 4) )
LABEL_40:
            v34 = &EEL_EmptyUnicodeString;
          if ( v34[1] )
          {
            if ( v9.m128i_i64[0] )
            {
              v35 = (unsigned __int16 *)(v9.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v9.m128i_i64[0] + 4) )
                goto LABEL_45;
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v30 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
LABEL_70:
  if ( v14 > 5 && tlgKeywordOn((__int64)&dword_1C00A70F0, 0x400000000000LL) )
  {
    v65.m128i_i64[0] = (__int64)&v54;
    v54 = 1LL;
    v65.m128i_i64[1] = 8LL;
    if ( !v17 )
    {
      v18 = 0;
      v17 = &word_1C00761D0;
    }
    v66.m128i_i64[1] = 2LL;
    v66.m128i_i64[0] = (__int64)&v68;
    v68 = v18;
    v67 = (__int64 *)v17;
    if ( !v15 )
    {
      v16 = 0;
      v15 = &word_1C00761D0;
    }
    v70 = 2LL;
    v69 = &v72;
    v72 = v16;
    v71 = (__int64 *)v15;
    v73 = &v46;
    v75 = &v53;
    v46 = a3;
    v74 = 4LL;
    v53 = 0x1000000LL;
    v76 = 8LL;
    tlgWriteAgg((__int64)&dword_1C00A70F0, (unsigned __int8 *)dword_1C0080C69, v45, 9u, (PEVENT_DATA_DESCRIPTOR)v64);
  }
  v64[0] = v57;
  v64[1] = v58;
  v65 = v59;
  v67 = (__int64 *)v63;
  v66 = v60;
  return (_UNKNOWN **)EEL_FreeProcessInfo(v64);
}
