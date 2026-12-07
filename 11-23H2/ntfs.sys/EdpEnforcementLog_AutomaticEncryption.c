/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_FreeProcessInfo
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, int a3)
{
  __m128i *ProcessInfo; // rax
  _EVENT_DATA_DESCRIPTOR v7; // xmm3
  __m128i v8; // xmm4
  __m128i v9; // xmm2
  __m128i v10; // xmm1
  const WCHAR *v11; // xmm0_8
  unsigned __int16 Size; // r14
  const WCHAR *v13; // rsi
  unsigned __int16 *Ptr; // rax
  int v15; // ecx
  __int64 v16; // rax
  unsigned __int16 v17; // cx
  const WCHAR *v18; // rax
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // rax
  int v21; // eax
  _QWORD *v22; // rax
  unsigned __int16 *v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // eax
  _QWORD *v27; // rax
  unsigned __int16 *v28; // rax
  int v29; // ecx
  const WCHAR *v30; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v32; // rax
  unsigned __int16 v33; // cx
  __int64 v34; // rax
  int v35; // eax
  unsigned __int16 *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // r8
  int v39; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v40; // [rsp+3Ch] [rbp-CCh] BYREF
  int v41; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v42; // [rsp+44h] [rbp-C4h] BYREF
  int v43; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v44; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v45; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+70h] [rbp-98h]
  __m128i v50; // [rsp+80h] [rbp-88h]
  __m128i v51; // [rsp+90h] [rbp-78h]
  __m128i v52; // [rsp+A0h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+B8h] [rbp-50h]
  __m128i v54; // [rsp+C8h] [rbp-40h]
  const WCHAR *v55; // [rsp+F8h] [rbp-10h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+108h] [rbp+0h] BYREF
  __m128i v57; // [rsp+118h] [rbp+10h]
  __m128i v58; // [rsp+128h] [rbp+20h]
  __m128i v59; // [rsp+138h] [rbp+30h]
  const WCHAR *v60; // [rsp+148h] [rbp+40h]
  _DWORD v61[2]; // [rsp+150h] [rbp+48h] BYREF
  int *v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h]
  __int64 *v64; // [rsp+168h] [rbp+60h]
  __int64 v65; // [rsp+170h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v66; // [rsp+178h] [rbp+70h] BYREF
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

  if ( dword_1C00A70F0 )
  {
    ProcessInfo = (__m128i *)EEL_GetProcessInfo(&v56);
    v7 = (_EVENT_DATA_DESCRIPTOR)*ProcessInfo;
    v8 = ProcessInfo[1];
    v9 = ProcessInfo[2];
    v10 = ProcessInfo[3];
    v11 = (const WCHAR *)ProcessInfo[4].m128i_i64[0];
    v53 = v7;
    Size = v7.Size;
    v54 = v8;
    v13 = (const WCHAR *)v8.m128i_i64[0];
    v55 = v11;
    v49 = v7;
    v50 = v8;
    v51 = v9;
    v52 = v10;
    if ( (unsigned int)dword_1C00A70F0 <= 5 )
    {
LABEL_71:
      v56 = v49;
      v57 = v50;
      v58 = v51;
      v60 = v55;
      v59 = v52;
      EEL_FreeProcessInfo((__int64)&v56);
      return;
    }
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v68 = 2LL;
    v67 = v70;
    v69 = *((_QWORD *)a1 + 1);
    v70[0] = *a1;
    Ptr = (unsigned __int16 *)v7.Ptr;
    v70[1] = 0;
    if ( !v7.Ptr || !*(_QWORD *)(v7.Ptr + 8) )
    {
      Ptr = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v15 = *Ptr;
    v16 = *((_QWORD *)Ptr + 1);
    v71 = v74;
    v73 = v16;
    v72 = 2LL;
    v74[0] = v15;
    v74[1] = 0;
    if ( v8.m128i_i64[0] )
    {
      v17 = v7.Size;
      v18 = (const WCHAR *)v8.m128i_i64[0];
    }
    else
    {
      v17 = 0;
      v18 = &word_1C00761D0;
    }
    v77 = v18;
    v78[0] = v17;
    v19 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v75 = v78;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    v40 = v19 != 0;
    v79 = &v40;
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 8);
    }
    else
    {
      v20 = 0LL;
    }
    v48 = v20;
    v81 = &v48;
    v82 = 8LL;
    if ( v19 )
    {
      v21 = *(_DWORD *)(v19 + 4);
    }
    else
    {
      v21 = 0;
    }
    v41 = v21;
    v83 = &v41;
    v84 = 4LL;
    if ( !v19 )
    {
      goto LABEL_22;
    }
    if ( *(_DWORD *)(v19 + 4) && v19 == -16LL )
    {
      goto LABEL_26;
    }
    v22 = (_QWORD *)(v19 + 16);
    if ( !*(_DWORD *)(v19 + 4) )
    {
LABEL_22:
      v22 = &EEL_EmptyUnicodeString;
    }
    if ( v22[1] )
    {
      if ( v19 )
      {
        v23 = (unsigned __int16 *)(v19 + 16);
        if ( *(_DWORD *)(v19 + 4) )
        {
LABEL_27:
          v24 = *v23;
          v87 = *((_QWORD *)v23 + 1);
          v88[0] = v24;
          v85 = v88;
          v86 = 2LL;
          v88[1] = 0;
          v42 = v9.m128i_i64[0] != 0;
          v89 = &v42;
          v90 = 4LL;
          if ( v9.m128i_i64[0] )
          {
            v25 = *(_QWORD *)(v9.m128i_i64[0] + 8);
          }
          else
          {
            v25 = 0LL;
          }
          v46 = v25;
          v91 = &v46;
          v92 = 8LL;
          if ( v9.m128i_i64[0] )
          {
            v26 = *(_DWORD *)(v9.m128i_i64[0] + 4);
          }
          else
          {
            v26 = 0;
          }
          v43 = v26;
          v93 = &v43;
          v94 = 4LL;
          if ( !v9.m128i_i64[0] )
          {
            goto LABEL_37;
          }
          if ( *(_DWORD *)(v9.m128i_i64[0] + 4) && v9.m128i_i64[0] == -16 )
          {
LABEL_41:
            v28 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_42:
            v29 = *v28;
            v97 = *((_QWORD *)v28 + 1);
            v30 = (const WCHAR *)v10.m128i_i64[0];
            v95 = v98;
            v96 = 2LL;
            v98[0] = v29;
            v98[1] = 0;
            if ( v10.m128i_i64[0] )
            {
              epi16 = _mm_extract_epi16(v9, 4);
            }
            else
            {
              epi16 = 0;
              v30 = &word_1C00761D0;
            }
            v101 = v30;
            v102[0] = epi16;
            v32 = v55;
            v99 = v102;
            v100 = 2LL;
            v102[1] = 0;
            if ( v55 )
            {
              v33 = _mm_extract_epi16(v10, 4);
            }
            else
            {
              v33 = 0;
              v32 = &word_1C00761D0;
            }
            v105 = v32;
            v106[0] = v33;
            v103 = v106;
            v44 = a2 != 0;
            v107 = &v44;
            v104 = 2LL;
            v106[1] = 0;
            v108 = 4LL;
            if ( a2 )
            {
              v34 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v34 = 0LL;
            }
            v47 = v34;
            v109 = &v47;
            v110 = 8LL;
            if ( a2 )
            {
              v35 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v35 = 0;
            }
            LODWORD(v45) = v35;
            v111 = &v45;
            v112 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v36 = (unsigned __int16 *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_65:
                v36 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_66:
                v114 = 2LL;
                v113 = v116;
                v115 = *((_QWORD *)v36 + 1);
                v116[0] = *v36;
                v117 = &v39;
                v116[1] = 0;
                v39 = a3;
                v118 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C0080CD4,
                  0LL,
                  0LL,
                  0x1Cu,
                  &v66);
                if ( (unsigned int)dword_1C00A70F0 > 5 && tlgKeywordOn((__int64)&dword_1C00A70F0, 0x400000000000LL) )
                {
                  v47 = 1LL;
                  v58.m128i_i64[0] = (__int64)&v47;
                  v58.m128i_i64[1] = 8LL;
                  if ( !v13 )
                  {
                    v13 = &word_1C00761D0;
                    Size = 0;
                  }
                  v59.m128i_i64[1] = 2LL;
                  v59.m128i_i64[0] = (__int64)v61;
                  v61[0] = Size;
                  v60 = v13;
                  v62 = &v39;
                  v64 = &v46;
                  v61[1] = 0;
                  v39 = a3;
                  v63 = 4LL;
                  v46 = 0x1000000LL;
                  v65 = 8LL;
                  tlgWriteAgg((__int64)&dword_1C00A70F0, (unsigned __int8 *)dword_1C0080E45, v38, 7u, &v56);
                }
                goto LABEL_71;
              }
            }
            else
            {
              v36 = (unsigned __int16 *)(a2 + 16);
            }
            if ( !a2 || (v37 = v36, !*(_DWORD *)(a2 + 4)) )
            {
              v37 = &EEL_EmptyUnicodeString;
            }
            if ( v37[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              goto LABEL_66;
            }
            goto LABEL_65;
          }
          v27 = (_QWORD *)(v9.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v9.m128i_i64[0] + 4) )
          {
LABEL_37:
            v27 = &EEL_EmptyUnicodeString;
          }
          if ( v27[1] )
          {
            if ( v9.m128i_i64[0] )
            {
              v28 = (unsigned __int16 *)(v9.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v9.m128i_i64[0] + 4) )
              {
                goto LABEL_42;
              }
            }
          }
          goto LABEL_41;
        }
      }
    }
LABEL_26:
    v23 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_27;
  }
}
