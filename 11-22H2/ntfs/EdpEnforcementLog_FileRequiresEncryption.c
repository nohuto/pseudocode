/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption @ 0x1C02B2538
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02A5DE0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02B2B08 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C02B2C00 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileRequiresEncryption(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4,
        int a5)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __m128i v11; // xmm2
  __m128i v12; // xmm4
  __m128i v13; // xmm3
  __m128i v14; // xmm1
  const WCHAR *v15; // xmm0_8
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  unsigned __int16 *v19; // rcx
  _QWORD *v20; // rax
  unsigned __int16 *v21; // rax
  int v22; // ecx
  const WCHAR *v23; // rax
  unsigned __int16 epi16; // cx
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // eax
  _QWORD *v33; // rax
  int v34; // ecx
  const WCHAR *v35; // rax
  unsigned __int16 v36; // cx
  const WCHAR *v37; // rax
  unsigned __int16 v38; // cx
  int v39; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v40; // [rsp+3Ch] [rbp-CCh] BYREF
  int v41; // [rsp+40h] [rbp-C8h] BYREF
  int v42; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v43; // [rsp+48h] [rbp-C0h] BYREF
  int v44; // [rsp+4Ch] [rbp-BCh] BYREF
  BOOL v45; // [rsp+50h] [rbp-B8h] BYREF
  int v46; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v50; // [rsp+70h] [rbp-98h]
  __m128i v51; // [rsp+80h] [rbp-88h]
  __m128i v52; // [rsp+90h] [rbp-78h]
  __m128i v53; // [rsp+A0h] [rbp-68h]
  _OWORD v54[4]; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v55; // [rsp+F8h] [rbp-10h]
  const WCHAR *v56; // [rsp+148h] [rbp+40h]
  char v57[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  __int64 v60; // [rsp+188h] [rbp+80h]
  _DWORD v61[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v62; // [rsp+198h] [rbp+90h]
  __int64 v63; // [rsp+1A0h] [rbp+98h]
  __int64 v64; // [rsp+1A8h] [rbp+A0h]
  _DWORD v65[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  BOOL *v68; // [rsp+1C8h] [rbp+C0h]
  __int64 v69; // [rsp+1D0h] [rbp+C8h]
  __int64 *v70; // [rsp+1D8h] [rbp+D0h]
  __int64 v71; // [rsp+1E0h] [rbp+D8h]
  int *v72; // [rsp+1E8h] [rbp+E0h]
  __int64 v73; // [rsp+1F0h] [rbp+E8h]
  _DWORD *v74; // [rsp+1F8h] [rbp+F0h]
  __int64 v75; // [rsp+200h] [rbp+F8h]
  __int64 v76; // [rsp+208h] [rbp+100h]
  _DWORD v77[2]; // [rsp+210h] [rbp+108h] BYREF
  int *v78; // [rsp+218h] [rbp+110h]
  __int64 v79; // [rsp+220h] [rbp+118h]
  _DWORD *v80; // [rsp+228h] [rbp+120h]
  __int64 v81; // [rsp+230h] [rbp+128h]
  __int64 v82; // [rsp+238h] [rbp+130h]
  _DWORD v83[2]; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  const WCHAR *v86; // [rsp+258h] [rbp+150h]
  _DWORD v87[2]; // [rsp+260h] [rbp+158h] BYREF
  BOOL *v88; // [rsp+268h] [rbp+160h]
  __int64 v89; // [rsp+270h] [rbp+168h]
  __int64 *v90; // [rsp+278h] [rbp+170h]
  __int64 v91; // [rsp+280h] [rbp+178h]
  int *v92; // [rsp+288h] [rbp+180h]
  __int64 v93; // [rsp+290h] [rbp+188h]
  _DWORD *v94; // [rsp+298h] [rbp+190h]
  __int64 v95; // [rsp+2A0h] [rbp+198h]
  __int64 v96; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v97[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v98; // [rsp+2B8h] [rbp+1B0h]
  __int64 v99; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v100; // [rsp+2C8h] [rbp+1C0h]
  __int64 v101; // [rsp+2D0h] [rbp+1C8h]
  int *v102; // [rsp+2D8h] [rbp+1D0h]
  __int64 v103; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v104; // [rsp+2E8h] [rbp+1E0h]
  __int64 v105; // [rsp+2F0h] [rbp+1E8h]
  __int64 v106; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v107[2]; // [rsp+300h] [rbp+1F8h] BYREF
  _DWORD *v108; // [rsp+308h] [rbp+200h]
  __int64 v109; // [rsp+310h] [rbp+208h]
  const WCHAR *v110; // [rsp+318h] [rbp+210h]
  _DWORD v111[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v112; // [rsp+328h] [rbp+220h]
  __int64 v113; // [rsp+330h] [rbp+228h]
  const WCHAR *v114; // [rsp+338h] [rbp+230h]
  _DWORD v115[2]; // [rsp+340h] [rbp+238h] BYREF
  _UNKNOWN *retaddr; // [rsp+370h] [rbp+268h] BYREF

  result = &retaddr;
  if ( dword_1C00A70F0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v54);
    v11 = *(__m128i *)ProcessInfo;
    v12 = *(__m128i *)(ProcessInfo + 16);
    v13 = *(__m128i *)(ProcessInfo + 32);
    v14 = *(__m128i *)(ProcessInfo + 48);
    v15 = *(const WCHAR **)(ProcessInfo + 64);
    v51 = *(__m128i *)ProcessInfo;
    v53 = v12;
    v52 = v13;
    v50 = v14;
    v56 = v15;
    if ( (unsigned int)dword_1C00A70F0 <= 5 )
    {
LABEL_70:
      v54[0] = v11;
      v54[1] = v12;
      v54[2] = v13;
      v54[3] = v14;
      v55 = v15;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v54);
    }
    v16 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v59 = 2LL;
    v58 = v61;
    v60 = *((_QWORD *)a1 + 1);
    v61[0] = *a1;
    v61[1] = 0;
    if ( !a2 || !*((_QWORD *)a2 + 1) )
      a2 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v63 = 2LL;
    v62 = v65;
    v64 = *((_QWORD *)a2 + 1);
    v65[0] = *a2;
    v66 = &v39;
    v65[1] = 0;
    v40 = a4 != 0;
    v68 = &v40;
    v39 = a3;
    v67 = 4LL;
    v69 = 4LL;
    if ( a4 )
      v17 = *(_QWORD *)(a4 + 8);
    else
      v17 = 0LL;
    v47 = v17;
    v70 = &v47;
    v71 = 8LL;
    if ( a4 )
      v18 = *(_DWORD *)(a4 + 4);
    else
      v18 = 0;
    v41 = v18;
    v72 = &v41;
    v73 = 4LL;
    if ( a4 && *(_DWORD *)(a4 + 4) )
    {
      v19 = (unsigned __int16 *)(a4 + 16);
      if ( a4 == -16 )
      {
LABEL_26:
        v19 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_27:
        v75 = 2LL;
        v74 = v77;
        v76 = *((_QWORD *)v19 + 1);
        v77[0] = *v19;
        v42 = a5;
        v78 = &v42;
        v21 = (unsigned __int16 *)v11.m128i_i64[0];
        v77[1] = 0;
        v79 = 4LL;
        if ( !v11.m128i_i64[0] || !*(_QWORD *)(v11.m128i_i64[0] + 8) )
          v21 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        v22 = *v21;
        v82 = *((_QWORD *)v21 + 1);
        v23 = (const WCHAR *)v12.m128i_i64[0];
        v80 = v83;
        v81 = 2LL;
        v83[0] = v22;
        v83[1] = 0;
        if ( v12.m128i_i64[0] )
        {
          epi16 = _mm_extract_epi16(v11, 4);
        }
        else
        {
          epi16 = 0;
          v23 = &word_1C00761D0;
        }
        v86 = v23;
        v87[0] = epi16;
        v25 = _mm_srli_si128(v12, 8).m128i_u64[0];
        v84 = v87;
        v85 = 2LL;
        v87[1] = 0;
        v89 = 4LL;
        v43 = v25 != 0;
        v88 = &v43;
        if ( v25 )
          v26 = *(_QWORD *)(v25 + 8);
        else
          v26 = 0LL;
        v48 = v26;
        v90 = &v48;
        v91 = 8LL;
        if ( v25 )
          v27 = *(_DWORD *)(v25 + 4);
        else
          v27 = 0;
        v44 = v27;
        v92 = &v44;
        v93 = 4LL;
        if ( !v25 )
          goto LABEL_43;
        if ( *(_DWORD *)(v25 + 4) && v25 == -16LL )
          goto LABEL_47;
        v28 = (_QWORD *)(v25 + 16);
        if ( !*(_DWORD *)(v25 + 4) )
LABEL_43:
          v28 = &EEL_EmptyUnicodeString;
        if ( v28[1] )
        {
          if ( v25 )
          {
            v29 = (unsigned __int16 *)(v25 + 16);
            if ( *(_DWORD *)(v25 + 4) )
            {
LABEL_48:
              v30 = *v29;
              v96 = *((_QWORD *)v29 + 1);
              v97[0] = v30;
              v94 = v97;
              v95 = 2LL;
              v97[1] = 0;
              v45 = v13.m128i_i64[0] != 0;
              v98 = &v45;
              v99 = 4LL;
              if ( v13.m128i_i64[0] )
                v31 = *(_QWORD *)(v13.m128i_i64[0] + 8);
              else
                v31 = 0LL;
              v49 = v31;
              v100 = &v49;
              v101 = 8LL;
              if ( v13.m128i_i64[0] )
                v32 = *(_DWORD *)(v13.m128i_i64[0] + 4);
              else
                v32 = 0;
              v46 = v32;
              v102 = &v46;
              v103 = 4LL;
              if ( !v13.m128i_i64[0] )
                goto LABEL_58;
              if ( *(_DWORD *)(v13.m128i_i64[0] + 4) && v13.m128i_i64[0] == -16 )
              {
LABEL_63:
                v34 = *v16;
                v106 = *((_QWORD *)v16 + 1);
                v35 = (const WCHAR *)v14.m128i_i64[0];
                v104 = v107;
                v105 = 2LL;
                v107[0] = v34;
                v107[1] = 0;
                if ( v14.m128i_i64[0] )
                {
                  v36 = _mm_extract_epi16(v13, 4);
                }
                else
                {
                  v36 = 0;
                  v35 = &word_1C00761D0;
                }
                v110 = v35;
                v111[0] = v36;
                v37 = v56;
                v108 = v111;
                v109 = 2LL;
                v111[1] = 0;
                if ( v56 )
                {
                  v38 = _mm_extract_epi16(v14, 4);
                }
                else
                {
                  v38 = 0;
                  v37 = &word_1C00761D0;
                }
                v114 = v37;
                v115[0] = v38;
                v112 = v115;
                v113 = 2LL;
                v115[1] = 0;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C00811F0,
                  0LL,
                  0LL,
                  0x1Fu,
                  (PEVENT_DATA_DESCRIPTOR)v57);
                v14 = v50;
                v11 = v51;
                v13 = v52;
                v12 = v53;
                v15 = v56;
                goto LABEL_70;
              }
              v33 = (_QWORD *)(v13.m128i_i64[0] + 16);
              if ( !*(_DWORD *)(v13.m128i_i64[0] + 4) )
LABEL_58:
                v33 = &EEL_EmptyUnicodeString;
              if ( v33[1] && v13.m128i_i64[0] && *(_DWORD *)(v13.m128i_i64[0] + 4) )
                v16 = (unsigned __int16 *)(v13.m128i_i64[0] + 16);
              goto LABEL_63;
            }
          }
        }
LABEL_47:
        v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        goto LABEL_48;
      }
    }
    else
    {
      v19 = (unsigned __int16 *)(a4 + 16);
    }
    if ( !a4 || (v20 = v19, !*(_DWORD *)(a4 + 4)) )
      v20 = &EEL_EmptyUnicodeString;
    if ( v20[1] && a4 && *(_DWORD *)(a4 + 4) )
      goto LABEL_27;
    goto LABEL_26;
  }
  return result;
}
