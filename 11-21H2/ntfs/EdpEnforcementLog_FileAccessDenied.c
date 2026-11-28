/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C02A3740
 * Callers:
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02A42E8 (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C02A4364 (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C02A43E0 (EEL_GetProcessInfo.c)
 */

void __fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  __int64 ProcessInfo; // rax
  __int128 v7; // xmm3
  __m128i v8; // xmm2
  __int128 v9; // xmm4
  __int128 v10; // xmm5
  __int64 v11; // xmm0_8
  __int128 v12; // xmm4
  __int128 v13; // xmm5
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // ecx
  unsigned __int64 v17; // xmm0_8
  unsigned __int16 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  _QWORD *v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // eax
  _QWORD *v26; // rax
  unsigned __int16 *v27; // rax
  int v28; // ecx
  unsigned __int16 *v29; // rcx
  int v30; // eax
  unsigned __int16 *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  unsigned __int16 *v34; // rcx
  _QWORD *v35; // rax
  BOOL v36; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v38; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+3Ch] [rbp-C4h] BYREF
  BOOL v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh] BYREF
  int v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v47[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h]
  __m128i v51; // [rsp+D0h] [rbp-30h]
  __int128 v52; // [rsp+E0h] [rbp-20h]
  __int128 v53; // [rsp+F0h] [rbp-10h]
  __int128 v54; // [rsp+100h] [rbp+0h]
  _OWORD v55[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v56; // [rsp+150h] [rbp+50h]
  _BYTE v57[32]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  __int64 v60; // [rsp+190h] [rbp+90h]
  _DWORD v61[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  __int64 v64; // [rsp+1B0h] [rbp+B0h]
  _DWORD v65[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  __int64 v68; // [rsp+1D0h] [rbp+D0h]
  _DWORD v69[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  __int64 v72; // [rsp+1F0h] [rbp+F0h]
  _DWORD v73[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  BOOL *v74; // [rsp+200h] [rbp+100h]
  __int64 v75; // [rsp+208h] [rbp+108h]
  __int64 *v76; // [rsp+210h] [rbp+110h]
  __int64 v77; // [rsp+218h] [rbp+118h]
  int *v78; // [rsp+220h] [rbp+120h]
  __int64 v79; // [rsp+228h] [rbp+128h]
  _DWORD *v80; // [rsp+230h] [rbp+130h]
  __int64 v81; // [rsp+238h] [rbp+138h]
  __int64 v82; // [rsp+240h] [rbp+140h]
  _DWORD v83[2]; // [rsp+248h] [rbp+148h] BYREF
  BOOL *v84; // [rsp+250h] [rbp+150h]
  __int64 v85; // [rsp+258h] [rbp+158h]
  __int64 *v86; // [rsp+260h] [rbp+160h]
  __int64 v87; // [rsp+268h] [rbp+168h]
  int *v88; // [rsp+270h] [rbp+170h]
  __int64 v89; // [rsp+278h] [rbp+178h]
  _DWORD *v90; // [rsp+280h] [rbp+180h]
  __int64 v91; // [rsp+288h] [rbp+188h]
  __int64 v92; // [rsp+290h] [rbp+190h]
  _DWORD v93[2]; // [rsp+298h] [rbp+198h] BYREF
  _DWORD *v94; // [rsp+2A0h] [rbp+1A0h]
  __int64 v95; // [rsp+2A8h] [rbp+1A8h]
  __int64 v96; // [rsp+2B0h] [rbp+1B0h]
  _DWORD v97[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _DWORD *v98; // [rsp+2C0h] [rbp+1C0h]
  __int64 v99; // [rsp+2C8h] [rbp+1C8h]
  __int64 v100; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v101[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  BOOL *v102; // [rsp+2E0h] [rbp+1E0h]
  __int64 v103; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v104; // [rsp+2F0h] [rbp+1F0h]
  __int64 v105; // [rsp+2F8h] [rbp+1F8h]
  int *v106; // [rsp+300h] [rbp+200h]
  __int64 v107; // [rsp+308h] [rbp+208h]
  _DWORD *v108; // [rsp+310h] [rbp+210h]
  __int64 v109; // [rsp+318h] [rbp+218h]
  __int64 v110; // [rsp+320h] [rbp+220h]
  _DWORD v111[2]; // [rsp+328h] [rbp+228h] BYREF
  int *v112; // [rsp+330h] [rbp+230h]
  __int64 v113; // [rsp+338h] [rbp+238h]

  if ( dword_1C00A3100 )
  {
    ProcessInfo = EEL_GetProcessInfo(v55);
    v46 = 0LL;
    v7 = *(_OWORD *)ProcessInfo;
    v8 = *(__m128i *)(ProcessInfo + 16);
    v9 = *(_OWORD *)(ProcessInfo + 32);
    v10 = *(_OWORD *)(ProcessInfo + 48);
    v11 = *(_QWORD *)(ProcessInfo + 64);
    v52 = v7;
    v47[0] = v7;
    v51 = v8;
    v47[1] = v8;
    v53 = v9;
    v48 = v9;
    v54 = v10;
    v49 = v10;
    v50 = v11;
    EEL_GetExtension(a1, &v46);
    if ( (unsigned int)dword_1C00A3100 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A3100, 0x200000000000LL) )
      goto LABEL_67;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v58 = v61;
    v14 = (unsigned __int16 *)&v46;
    if ( !*((_QWORD *)&v46 + 1) )
      v14 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v60 = *((_QWORD *)a1 + 1);
    v61[0] = *a1;
    v62 = v65;
    v64 = *((_QWORD *)v14 + 1);
    v65[0] = *v14;
    v15 = (unsigned __int16 *)v7;
    v59 = 2LL;
    v61[1] = 0;
    v63 = 2LL;
    v65[1] = 0;
    if ( !(_QWORD)v7 || !*(_QWORD *)(v7 + 8) )
      v15 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v16 = *v15;
    v68 = *((_QWORD *)v15 + 1);
    v69[0] = v16;
    v17 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v70 = v73;
    v18 = (unsigned __int16 *)v47 + 4;
    if ( !v8.m128i_i64[0] )
      v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v66 = v69;
    v67 = 2LL;
    v69[1] = 0;
    v71 = 2LL;
    v72 = *((_QWORD *)v18 + 1);
    v73[0] = *v18;
    v73[1] = 0;
    v75 = 4LL;
    v36 = v17 != 0;
    v74 = &v36;
    if ( v17 )
      v19 = *(_QWORD *)(v17 + 8);
    else
      v19 = 0LL;
    v43 = v19;
    v76 = &v43;
    v77 = 8LL;
    if ( v17 )
      v20 = *(_DWORD *)(v17 + 4);
    else
      v20 = 0;
    v37 = v20;
    v78 = &v37;
    v79 = 4LL;
    if ( !v17 )
      goto LABEL_24;
    if ( *(_DWORD *)(v17 + 4) && v17 == -16LL )
      goto LABEL_28;
    v21 = (_QWORD *)(v17 + 16);
    if ( !*(_DWORD *)(v17 + 4) )
LABEL_24:
      v21 = &EEL_EmptyUnicodeString;
    if ( v21[1] )
    {
      if ( v17 )
      {
        v22 = (unsigned __int16 *)(v17 + 16);
        if ( *(_DWORD *)(v17 + 4) )
        {
LABEL_29:
          v23 = *v22;
          v82 = *((_QWORD *)v22 + 1);
          v83[0] = v23;
          v80 = v83;
          v81 = 2LL;
          v83[1] = 0;
          v38 = (_QWORD)v12 != 0LL;
          v84 = &v38;
          v85 = 4LL;
          if ( (_QWORD)v12 )
            v24 = *(_QWORD *)(v12 + 8);
          else
            v24 = 0LL;
          v44 = v24;
          v86 = &v44;
          v87 = 8LL;
          if ( (_QWORD)v12 )
            v25 = *(_DWORD *)(v12 + 4);
          else
            v25 = 0;
          v39 = v25;
          v88 = &v39;
          v89 = 4LL;
          if ( !(_QWORD)v12 )
            goto LABEL_39;
          if ( *(_DWORD *)(v12 + 4) && (_QWORD)v12 == -16LL )
            goto LABEL_43;
          v26 = (_QWORD *)(v12 + 16);
          if ( !*(_DWORD *)(v12 + 4) )
LABEL_39:
            v26 = &EEL_EmptyUnicodeString;
          if ( v26[1] )
          {
            if ( (_QWORD)v12 )
            {
              v27 = (unsigned __int16 *)(v12 + 16);
              if ( *(_DWORD *)(v12 + 4) )
              {
LABEL_44:
                v28 = *v27;
                v92 = *((_QWORD *)v27 + 1);
                v93[0] = v28;
                v90 = v93;
                v94 = v97;
                v29 = (unsigned __int16 *)&v48 + 4;
                if ( !(_QWORD)v13 )
                  v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v91 = 2LL;
                v93[1] = 0;
                v95 = 2LL;
                v96 = *((_QWORD *)v29 + 1);
                v30 = *v29;
                v31 = (unsigned __int16 *)&v49 + 4;
                v97[0] = v30;
                if ( !v50 )
                  v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v97[1] = 0;
                v98 = v101;
                v99 = 2LL;
                v100 = *((_QWORD *)v31 + 1);
                v101[0] = *v31;
                v101[1] = 0;
                v40 = a2 != 0;
                v102 = &v40;
                v103 = 4LL;
                if ( a2 )
                  v32 = *(_QWORD *)(a2 + 8);
                else
                  v32 = 0LL;
                v45 = v32;
                v104 = &v45;
                v105 = 8LL;
                if ( a2 )
                  v33 = *(_DWORD *)(a2 + 4);
                else
                  v33 = 0;
                v41 = v33;
                v106 = &v41;
                v107 = 4LL;
                if ( a2 && *(_DWORD *)(a2 + 4) )
                {
                  v34 = (unsigned __int16 *)(a2 + 16);
                  if ( a2 == -16 )
                  {
LABEL_65:
                    v34 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_66:
                    v109 = 2LL;
                    v108 = v111;
                    v110 = *((_QWORD *)v34 + 1);
                    v111[0] = *v34;
                    v112 = &v42;
                    v111[1] = 0;
                    v42 = a3;
                    v113 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C00A3100,
                      (unsigned __int8 *)dword_1C007DCA5,
                      0LL,
                      0LL,
                      0x1Eu,
                      (PEVENT_DATA_DESCRIPTOR)v57);
                    v8 = v51;
                    v7 = v52;
                    v12 = v53;
                    v13 = v54;
                    v11 = v50;
LABEL_67:
                    v55[0] = v7;
                    v55[1] = v8;
                    v55[2] = v12;
                    v55[3] = v13;
                    v56 = v11;
                    EEL_FreeProcessInfo(v55);
                    return;
                  }
                }
                else
                {
                  v34 = (unsigned __int16 *)(a2 + 16);
                }
                if ( !a2 || (v35 = v34, !*(_DWORD *)(a2 + 4)) )
                  v35 = &EEL_EmptyUnicodeString;
                if ( v35[1] && a2 && *(_DWORD *)(a2 + 4) )
                  goto LABEL_66;
                goto LABEL_65;
              }
            }
          }
LABEL_43:
          v27 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
          goto LABEL_44;
        }
      }
    }
LABEL_28:
    v22 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_29;
  }
}
