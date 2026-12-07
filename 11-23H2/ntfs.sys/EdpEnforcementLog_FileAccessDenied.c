/*
 * XREFs of EdpEnforcementLog_FileAccessDenied
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_FreeProcessInfo
 *     EEL_GetExtension
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  _WORD **ProcessInfo; // rax
  __int128 v7; // xmm5
  __m128i v8; // xmm3
  __m128i v9; // xmm2
  WCHAR *v10; // xmm0_8
  unsigned __int16 *v11; // xmm4_8
  __m128i v12; // xmm5
  unsigned int v13; // eax
  const WCHAR *v14; // r14
  unsigned __int16 Size; // r12
  const WCHAR *v16; // rsi
  unsigned __int16 v17; // r15
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  const WCHAR *v20; // rax
  unsigned __int16 *v21; // rax
  unsigned int v22; // ecx
  unsigned __int16 v23; // cx
  const WCHAR *v24; // rax
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // eax
  _QWORD *v33; // rax
  unsigned __int16 *v34; // rax
  int v35; // ecx
  const WCHAR *v36; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v38; // rax
  unsigned __int16 v39; // cx
  __int64 v40; // rax
  int v41; // eax
  unsigned __int16 *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // r8
  int v45; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v46; // [rsp+3Ch] [rbp-CCh] BYREF
  int v47; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v48; // [rsp+44h] [rbp-C4h] BYREF
  int v49; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v50; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v55; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+80h] [rbp-88h]
  __int128 v57; // [rsp+90h] [rbp-78h]
  __m128i v58; // [rsp+A0h] [rbp-68h]
  __m128i v59; // [rsp+B0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v60; // [rsp+C8h] [rbp-40h]
  __int128 v61; // [rsp+D8h] [rbp-30h]
  WCHAR *v62; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v63; // [rsp+118h] [rbp+10h] BYREF
  __int128 v64; // [rsp+128h] [rbp+20h]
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

  if ( !dword_1C00A70F0 )
  {
    return;
  }
  ProcessInfo = EEL_GetProcessInfo(&v63);
  v55 = 0LL;
  v7 = *((_OWORD *)ProcessInfo + 1);
  v8 = *((__m128i *)ProcessInfo + 2);
  v9 = *((__m128i *)ProcessInfo + 3);
  v10 = ProcessInfo[8];
  v56 = *(_EVENT_DATA_DESCRIPTOR *)ProcessInfo;
  v60 = v56;
  v57 = v7;
  v61 = v7;
  v58 = v8;
  v59 = v9;
  v62 = v10;
  EEL_GetExtension((__int64)a1, (__int64)&v55);
  v13 = dword_1C00A70F0;
  v14 = (const WCHAR *)v61;
  Size = v60.Size;
  v16 = (const WCHAR *)*((_QWORD *)&v55 + 1);
  v17 = v55;
  if ( (unsigned int)dword_1C00A70F0 > 5 )
  {
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v65.m128i_i64[0] = (__int64)&v66.m128i_i64[1];
    v66.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v18 = *a1;
    v65.m128i_i64[1] = 2LL;
    v66.m128i_i64[1] = v18;
    if ( *((_QWORD *)&v55 + 1) )
    {
      v19 = v55;
      v20 = (const WCHAR *)*((_QWORD *)&v55 + 1);
    }
    else
    {
      v19 = 0;
      v20 = &word_1C00761D0;
    }
    v69 = (__int64 *)v20;
    v70 = v19;
    v21 = v11;
    v67 = &v70;
    v68 = 2LL;
    if ( !v11 || !*((_QWORD *)v11 + 1) )
    {
      v21 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v22 = *v21;
    v73 = (int *)*((_QWORD *)v21 + 1);
    v71 = &v74;
    v72 = 2LL;
    v74 = v22;
    if ( (_QWORD)v61 )
    {
      v23 = v60.Size;
      v24 = (const WCHAR *)v61;
    }
    else
    {
      v23 = 0;
      v24 = &word_1C00761D0;
    }
    v77 = v24;
    v78[0] = v23;
    v25 = _mm_srli_si128(v12, 8).m128i_u64[0];
    v75 = (__int64 *)v78;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    v46 = v25 != 0;
    v79 = &v46;
    if ( v25 )
    {
      v26 = *(_QWORD *)(v25 + 8);
    }
    else
    {
      v26 = 0LL;
    }
    v54 = v26;
    v81 = &v54;
    v82 = 8LL;
    if ( v25 )
    {
      v27 = *(_DWORD *)(v25 + 4);
    }
    else
    {
      v27 = 0;
    }
    v47 = v27;
    v83 = &v47;
    v84 = 4LL;
    if ( !v25 )
    {
      goto LABEL_25;
    }
    if ( *(_DWORD *)(v25 + 4) && v25 == -16LL )
    {
      goto LABEL_29;
    }
    v28 = (_QWORD *)(v25 + 16);
    if ( !*(_DWORD *)(v25 + 4) )
    {
LABEL_25:
      v28 = &EEL_EmptyUnicodeString;
    }
    if ( v28[1] )
    {
      if ( v25 )
      {
        v29 = (unsigned __int16 *)(v25 + 16);
        if ( *(_DWORD *)(v25 + 4) )
        {
LABEL_30:
          v30 = *v29;
          v87 = *((_QWORD *)v29 + 1);
          v88[0] = v30;
          v85 = v88;
          v86 = 2LL;
          v88[1] = 0;
          v48 = v8.m128i_i64[0] != 0;
          v89 = &v48;
          v90 = 4LL;
          if ( v8.m128i_i64[0] )
          {
            v31 = *(_QWORD *)(v8.m128i_i64[0] + 8);
          }
          else
          {
            v31 = 0LL;
          }
          v52 = v31;
          v91 = &v52;
          v92 = 8LL;
          if ( v8.m128i_i64[0] )
          {
            v32 = *(_DWORD *)(v8.m128i_i64[0] + 4);
          }
          else
          {
            v32 = 0;
          }
          v49 = v32;
          v93 = &v49;
          v94 = 4LL;
          if ( !v8.m128i_i64[0] )
          {
            goto LABEL_40;
          }
          if ( *(_DWORD *)(v8.m128i_i64[0] + 4) && v8.m128i_i64[0] == -16 )
          {
LABEL_44:
            v34 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v35 = *v34;
            v97 = *((_QWORD *)v34 + 1);
            v36 = (const WCHAR *)v9.m128i_i64[0];
            v95 = v98;
            v96 = 2LL;
            v98[0] = v35;
            v98[1] = 0;
            if ( v9.m128i_i64[0] )
            {
              epi16 = _mm_extract_epi16(v8, 4);
            }
            else
            {
              epi16 = 0;
              v36 = &word_1C00761D0;
            }
            v101 = v36;
            v102[0] = epi16;
            v38 = v62;
            v99 = v102;
            v100 = 2LL;
            v102[1] = 0;
            if ( v62 )
            {
              v39 = _mm_extract_epi16(v9, 4);
            }
            else
            {
              v39 = 0;
              v38 = &word_1C00761D0;
            }
            v105 = v38;
            v106[0] = v39;
            v103 = v106;
            v50 = a2 != 0;
            v107 = &v50;
            v104 = 2LL;
            v106[1] = 0;
            v108 = 4LL;
            if ( a2 )
            {
              v40 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v40 = 0LL;
            }
            v53 = v40;
            v109 = &v53;
            v110 = 8LL;
            if ( a2 )
            {
              v41 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v41 = 0;
            }
            LODWORD(v51) = v41;
            v111 = &v51;
            v112 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v42 = (unsigned __int16 *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_68:
                v42 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_69:
                v114 = 2LL;
                v113 = v116;
                v115 = *((_QWORD *)v42 + 1);
                v116[0] = *v42;
                v117 = &v45;
                v116[1] = 0;
                v45 = a3;
                v118 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C0080AE7,
                  0LL,
                  0LL,
                  0x1Eu,
                  &v63);
                v13 = dword_1C00A70F0;
                goto LABEL_70;
              }
            }
            else
            {
              v42 = (unsigned __int16 *)(a2 + 16);
            }
            if ( !a2 || (v43 = v42, !*(_DWORD *)(a2 + 4)) )
            {
              v43 = &EEL_EmptyUnicodeString;
            }
            if ( v43[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              goto LABEL_69;
            }
            goto LABEL_68;
          }
          v33 = (_QWORD *)(v8.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v8.m128i_i64[0] + 4) )
          {
LABEL_40:
            v33 = &EEL_EmptyUnicodeString;
          }
          if ( v33[1] )
          {
            if ( v8.m128i_i64[0] )
            {
              v34 = (unsigned __int16 *)(v8.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v8.m128i_i64[0] + 4) )
              {
                goto LABEL_45;
              }
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
LABEL_70:
  if ( v13 > 5 && tlgKeywordOn((__int64)&dword_1C00A70F0, 0x400000000000LL) )
  {
    v65.m128i_i64[0] = (__int64)&v53;
    v53 = 1LL;
    v65.m128i_i64[1] = 8LL;
    if ( !v16 )
    {
      v17 = 0;
      v16 = &word_1C00761D0;
    }
    v66.m128i_i64[1] = 2LL;
    v66.m128i_i64[0] = (__int64)&v68;
    v68 = v17;
    v67 = (__int64 *)v16;
    if ( !v14 )
    {
      Size = 0;
      v14 = &word_1C00761D0;
    }
    v70 = 2LL;
    v69 = &v72;
    v72 = Size;
    v71 = (__int64 *)v14;
    v73 = &v45;
    v75 = &v52;
    v45 = a3;
    v74 = 4LL;
    v52 = 0x1000000LL;
    v76 = 8LL;
    tlgWriteAgg((__int64)&dword_1C00A70F0, (unsigned __int8 *)dword_1C0080C69, v44, 9u, &v63);
  }
  v63 = v56;
  v64 = v57;
  v65 = v58;
  v67 = (__int64 *)v62;
  v66 = v59;
  EEL_FreeProcessInfo((__int64)&v63);
}
