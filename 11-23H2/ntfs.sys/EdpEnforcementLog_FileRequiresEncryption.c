/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_FreeProcessInfo
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_FileRequiresEncryption(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4,
        int a5)
{
  __m128i *ProcessInfo; // rax
  __m128i v10; // xmm2
  __m128i v11; // xmm4
  __m128i v12; // xmm3
  __m128i v13; // xmm1
  const WCHAR *v14; // xmm0_8
  unsigned __int16 *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  _QWORD *v19; // rax
  unsigned __int16 *v20; // rax
  int v21; // ecx
  const WCHAR *v22; // rax
  unsigned __int16 epi16; // cx
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // rax
  int v26; // eax
  _QWORD *v27; // rax
  unsigned __int16 *v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  int v31; // eax
  _QWORD *v32; // rax
  int v33; // ecx
  const WCHAR *v34; // rax
  unsigned __int16 v35; // cx
  const WCHAR *v36; // rax
  unsigned __int16 v37; // cx
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v39; // [rsp+3Ch] [rbp-CCh] BYREF
  int v40; // [rsp+40h] [rbp-C8h] BYREF
  int v41; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v42; // [rsp+48h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-BCh] BYREF
  BOOL v44; // [rsp+50h] [rbp-B8h] BYREF
  int v45; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v49; // [rsp+70h] [rbp-98h]
  __m128i v50; // [rsp+80h] [rbp-88h]
  __m128i v51; // [rsp+90h] [rbp-78h]
  __m128i v52; // [rsp+A0h] [rbp-68h]
  _OWORD v53[4]; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v54; // [rsp+F8h] [rbp-10h]
  const WCHAR *v55; // [rsp+148h] [rbp+40h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+180h] [rbp+78h]
  __int64 v59; // [rsp+188h] [rbp+80h]
  _DWORD v60[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  __int64 v63; // [rsp+1A8h] [rbp+A0h]
  _DWORD v64[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v65; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  BOOL *v67; // [rsp+1C8h] [rbp+C0h]
  __int64 v68; // [rsp+1D0h] [rbp+C8h]
  __int64 *v69; // [rsp+1D8h] [rbp+D0h]
  __int64 v70; // [rsp+1E0h] [rbp+D8h]
  int *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  _DWORD *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  __int64 v75; // [rsp+208h] [rbp+100h]
  _DWORD v76[2]; // [rsp+210h] [rbp+108h] BYREF
  int *v77; // [rsp+218h] [rbp+110h]
  __int64 v78; // [rsp+220h] [rbp+118h]
  _DWORD *v79; // [rsp+228h] [rbp+120h]
  __int64 v80; // [rsp+230h] [rbp+128h]
  __int64 v81; // [rsp+238h] [rbp+130h]
  _DWORD v82[2]; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v83; // [rsp+248h] [rbp+140h]
  __int64 v84; // [rsp+250h] [rbp+148h]
  const WCHAR *v85; // [rsp+258h] [rbp+150h]
  _DWORD v86[2]; // [rsp+260h] [rbp+158h] BYREF
  BOOL *v87; // [rsp+268h] [rbp+160h]
  __int64 v88; // [rsp+270h] [rbp+168h]
  __int64 *v89; // [rsp+278h] [rbp+170h]
  __int64 v90; // [rsp+280h] [rbp+178h]
  int *v91; // [rsp+288h] [rbp+180h]
  __int64 v92; // [rsp+290h] [rbp+188h]
  _DWORD *v93; // [rsp+298h] [rbp+190h]
  __int64 v94; // [rsp+2A0h] [rbp+198h]
  __int64 v95; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v96[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v97; // [rsp+2B8h] [rbp+1B0h]
  __int64 v98; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v99; // [rsp+2C8h] [rbp+1C0h]
  __int64 v100; // [rsp+2D0h] [rbp+1C8h]
  int *v101; // [rsp+2D8h] [rbp+1D0h]
  __int64 v102; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v103; // [rsp+2E8h] [rbp+1E0h]
  __int64 v104; // [rsp+2F0h] [rbp+1E8h]
  __int64 v105; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v106[2]; // [rsp+300h] [rbp+1F8h] BYREF
  _DWORD *v107; // [rsp+308h] [rbp+200h]
  __int64 v108; // [rsp+310h] [rbp+208h]
  const WCHAR *v109; // [rsp+318h] [rbp+210h]
  _DWORD v110[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v111; // [rsp+328h] [rbp+220h]
  __int64 v112; // [rsp+330h] [rbp+228h]
  const WCHAR *v113; // [rsp+338h] [rbp+230h]
  _DWORD v114[2]; // [rsp+340h] [rbp+238h] BYREF

  if ( dword_1C00A70F0 )
  {
    ProcessInfo = (__m128i *)EEL_GetProcessInfo((_WORD **)v53);
    v10 = *ProcessInfo;
    v11 = ProcessInfo[1];
    v12 = ProcessInfo[2];
    v13 = ProcessInfo[3];
    v14 = (const WCHAR *)ProcessInfo[4].m128i_i64[0];
    v50 = *ProcessInfo;
    v52 = v11;
    v51 = v12;
    v49 = v13;
    v55 = v14;
    if ( (unsigned int)dword_1C00A70F0 <= 5 )
    {
LABEL_70:
      v53[0] = v10;
      v53[1] = v11;
      v53[2] = v12;
      v53[3] = v13;
      v54 = v14;
      EEL_FreeProcessInfo((__int64)v53);
      return;
    }
    v15 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v58 = 2LL;
    v57 = v60;
    v59 = *((_QWORD *)a1 + 1);
    v60[0] = *a1;
    v60[1] = 0;
    if ( !a2 || !*((_QWORD *)a2 + 1) )
    {
      a2 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v62 = 2LL;
    v61 = v64;
    v63 = *((_QWORD *)a2 + 1);
    v64[0] = *a2;
    v65 = &v38;
    v64[1] = 0;
    v39 = a4 != 0;
    v67 = &v39;
    v38 = a3;
    v66 = 4LL;
    v68 = 4LL;
    if ( a4 )
    {
      v16 = *(_QWORD *)(a4 + 8);
    }
    else
    {
      v16 = 0LL;
    }
    v46 = v16;
    v69 = &v46;
    v70 = 8LL;
    if ( a4 )
    {
      v17 = *(_DWORD *)(a4 + 4);
    }
    else
    {
      v17 = 0;
    }
    v40 = v17;
    v71 = &v40;
    v72 = 4LL;
    if ( a4 && *(_DWORD *)(a4 + 4) )
    {
      v18 = (unsigned __int16 *)(a4 + 16);
      if ( a4 == -16 )
      {
LABEL_26:
        v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_27:
        v74 = 2LL;
        v73 = v76;
        v75 = *((_QWORD *)v18 + 1);
        v76[0] = *v18;
        v41 = a5;
        v77 = &v41;
        v20 = (unsigned __int16 *)v10.m128i_i64[0];
        v76[1] = 0;
        v78 = 4LL;
        if ( !v10.m128i_i64[0] || !*(_QWORD *)(v10.m128i_i64[0] + 8) )
        {
          v20 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        }
        v21 = *v20;
        v81 = *((_QWORD *)v20 + 1);
        v22 = (const WCHAR *)v11.m128i_i64[0];
        v79 = v82;
        v80 = 2LL;
        v82[0] = v21;
        v82[1] = 0;
        if ( v11.m128i_i64[0] )
        {
          epi16 = _mm_extract_epi16(v10, 4);
        }
        else
        {
          epi16 = 0;
          v22 = &word_1C00761D0;
        }
        v85 = v22;
        v86[0] = epi16;
        v24 = _mm_srli_si128(v11, 8).m128i_u64[0];
        v83 = v86;
        v84 = 2LL;
        v86[1] = 0;
        v88 = 4LL;
        v42 = v24 != 0;
        v87 = &v42;
        if ( v24 )
        {
          v25 = *(_QWORD *)(v24 + 8);
        }
        else
        {
          v25 = 0LL;
        }
        v47 = v25;
        v89 = &v47;
        v90 = 8LL;
        if ( v24 )
        {
          v26 = *(_DWORD *)(v24 + 4);
        }
        else
        {
          v26 = 0;
        }
        v43 = v26;
        v91 = &v43;
        v92 = 4LL;
        if ( !v24 )
        {
          goto LABEL_43;
        }
        if ( *(_DWORD *)(v24 + 4) && v24 == -16LL )
        {
          goto LABEL_47;
        }
        v27 = (_QWORD *)(v24 + 16);
        if ( !*(_DWORD *)(v24 + 4) )
        {
LABEL_43:
          v27 = &EEL_EmptyUnicodeString;
        }
        if ( v27[1] )
        {
          if ( v24 )
          {
            v28 = (unsigned __int16 *)(v24 + 16);
            if ( *(_DWORD *)(v24 + 4) )
            {
LABEL_48:
              v29 = *v28;
              v95 = *((_QWORD *)v28 + 1);
              v96[0] = v29;
              v93 = v96;
              v94 = 2LL;
              v96[1] = 0;
              v44 = v12.m128i_i64[0] != 0;
              v97 = &v44;
              v98 = 4LL;
              if ( v12.m128i_i64[0] )
              {
                v30 = *(_QWORD *)(v12.m128i_i64[0] + 8);
              }
              else
              {
                v30 = 0LL;
              }
              v48 = v30;
              v99 = &v48;
              v100 = 8LL;
              if ( v12.m128i_i64[0] )
              {
                v31 = *(_DWORD *)(v12.m128i_i64[0] + 4);
              }
              else
              {
                v31 = 0;
              }
              v45 = v31;
              v101 = &v45;
              v102 = 4LL;
              if ( !v12.m128i_i64[0] )
              {
                goto LABEL_58;
              }
              if ( *(_DWORD *)(v12.m128i_i64[0] + 4) && v12.m128i_i64[0] == -16 )
              {
LABEL_63:
                v33 = *v15;
                v105 = *((_QWORD *)v15 + 1);
                v34 = (const WCHAR *)v13.m128i_i64[0];
                v103 = v106;
                v104 = 2LL;
                v106[0] = v33;
                v106[1] = 0;
                if ( v13.m128i_i64[0] )
                {
                  v35 = _mm_extract_epi16(v12, 4);
                }
                else
                {
                  v35 = 0;
                  v34 = &word_1C00761D0;
                }
                v109 = v34;
                v110[0] = v35;
                v36 = v55;
                v107 = v110;
                v108 = 2LL;
                v110[1] = 0;
                if ( v55 )
                {
                  v37 = _mm_extract_epi16(v13, 4);
                }
                else
                {
                  v37 = 0;
                  v36 = &word_1C00761D0;
                }
                v113 = v36;
                v114[0] = v37;
                v111 = v114;
                v112 = 2LL;
                v114[1] = 0;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A70F0,
                  (unsigned __int8 *)dword_1C00811F0,
                  0LL,
                  0LL,
                  0x1Fu,
                  &v56);
                v13 = v49;
                v10 = v50;
                v12 = v51;
                v11 = v52;
                v14 = v55;
                goto LABEL_70;
              }
              v32 = (_QWORD *)(v12.m128i_i64[0] + 16);
              if ( !*(_DWORD *)(v12.m128i_i64[0] + 4) )
              {
LABEL_58:
                v32 = &EEL_EmptyUnicodeString;
              }
              if ( v32[1] && v12.m128i_i64[0] && *(_DWORD *)(v12.m128i_i64[0] + 4) )
              {
                v15 = (unsigned __int16 *)(v12.m128i_i64[0] + 16);
              }
              goto LABEL_63;
            }
          }
        }
LABEL_47:
        v28 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        goto LABEL_48;
      }
    }
    else
    {
      v18 = (unsigned __int16 *)(a4 + 16);
    }
    if ( !a4 || (v19 = v18, !*(_DWORD *)(a4 + 4)) )
    {
      v19 = &EEL_EmptyUnicodeString;
    }
    if ( v19[1] && a4 && *(_DWORD *)(a4 + 4) )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
}
