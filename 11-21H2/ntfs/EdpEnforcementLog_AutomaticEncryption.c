/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x1C02A31D8
 * Callers:
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02A42E8 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C02A43E0 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm1
  __m128i v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  unsigned __int16 *v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // xmm0_8
  unsigned __int16 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _QWORD *v19; // rax
  unsigned __int16 *v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  _QWORD *v24; // rax
  unsigned __int16 *v25; // rax
  int v26; // ecx
  unsigned __int16 *v27; // rcx
  int v28; // eax
  unsigned __int16 *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  unsigned __int16 *v32; // rcx
  _QWORD *v33; // rax
  BOOL v34; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v36; // [rsp+40h] [rbp-C8h] BYREF
  int v37; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v44[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v45; // [rsp+98h] [rbp-70h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-50h]
  __int128 v48; // [rsp+C8h] [rbp-40h]
  __m128i v49; // [rsp+D8h] [rbp-30h]
  __int128 v50; // [rsp+E8h] [rbp-20h]
  __int128 v51; // [rsp+F8h] [rbp-10h]
  _OWORD v52[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v53; // [rsp+148h] [rbp+40h]
  _BYTE v54[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  __int64 v57; // [rsp+188h] [rbp+80h]
  _DWORD v58[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  __int64 v61; // [rsp+1A8h] [rbp+A0h]
  _DWORD v62[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v63; // [rsp+1B8h] [rbp+B0h]
  __int64 v64; // [rsp+1C0h] [rbp+B8h]
  __int64 v65; // [rsp+1C8h] [rbp+C0h]
  _DWORD v66[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  BOOL *v67; // [rsp+1D8h] [rbp+D0h]
  __int64 v68; // [rsp+1E0h] [rbp+D8h]
  __int64 *v69; // [rsp+1E8h] [rbp+E0h]
  __int64 v70; // [rsp+1F0h] [rbp+E8h]
  int *v71; // [rsp+1F8h] [rbp+F0h]
  __int64 v72; // [rsp+200h] [rbp+F8h]
  _DWORD *v73; // [rsp+208h] [rbp+100h]
  __int64 v74; // [rsp+210h] [rbp+108h]
  __int64 v75; // [rsp+218h] [rbp+110h]
  _DWORD v76[2]; // [rsp+220h] [rbp+118h] BYREF
  BOOL *v77; // [rsp+228h] [rbp+120h]
  __int64 v78; // [rsp+230h] [rbp+128h]
  __int64 *v79; // [rsp+238h] [rbp+130h]
  __int64 v80; // [rsp+240h] [rbp+138h]
  int *v81; // [rsp+248h] [rbp+140h]
  __int64 v82; // [rsp+250h] [rbp+148h]
  _DWORD *v83; // [rsp+258h] [rbp+150h]
  __int64 v84; // [rsp+260h] [rbp+158h]
  __int64 v85; // [rsp+268h] [rbp+160h]
  _DWORD v86[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v87; // [rsp+278h] [rbp+170h]
  __int64 v88; // [rsp+280h] [rbp+178h]
  __int64 v89; // [rsp+288h] [rbp+180h]
  _DWORD v90[2]; // [rsp+290h] [rbp+188h] BYREF
  _DWORD *v91; // [rsp+298h] [rbp+190h]
  __int64 v92; // [rsp+2A0h] [rbp+198h]
  __int64 v93; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v94[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v95; // [rsp+2B8h] [rbp+1B0h]
  __int64 v96; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v97; // [rsp+2C8h] [rbp+1C0h]
  __int64 v98; // [rsp+2D0h] [rbp+1C8h]
  int *v99; // [rsp+2D8h] [rbp+1D0h]
  __int64 v100; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v101; // [rsp+2E8h] [rbp+1E0h]
  __int64 v102; // [rsp+2F0h] [rbp+1E8h]
  __int64 v103; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v104[2]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 *v105; // [rsp+308h] [rbp+200h]
  __int64 v106; // [rsp+310h] [rbp+208h]
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF

  result = &retaddr;
  if ( dword_1C00A3100 )
  {
    ProcessInfo = EEL_GetProcessInfo(v52);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v48 = v8;
    v44[0] = v8;
    v49 = v9;
    v44[1] = v9;
    v50 = v10;
    v45 = v10;
    v51 = v11;
    v46 = v11;
    v47 = v12;
    if ( (unsigned int)dword_1C00A3100 <= 5 )
    {
LABEL_64:
      v52[0] = v8;
      v52[1] = v9;
      v52[2] = v10;
      v52[3] = v11;
      v53 = v12;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v52);
    }
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v56 = 2LL;
    v55 = v58;
    v57 = *((_QWORD *)a1 + 1);
    v58[0] = *a1;
    v13 = (unsigned __int16 *)v8;
    v58[1] = 0;
    if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
      v13 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v14 = *v13;
    v61 = *((_QWORD *)v13 + 1);
    v62[0] = v14;
    v15 = _mm_srli_si128(v9, 8).m128i_u64[0];
    v63 = v66;
    v16 = (unsigned __int16 *)v44 + 4;
    if ( !v9.m128i_i64[0] )
      v16 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v59 = v62;
    v60 = 2LL;
    v62[1] = 0;
    v64 = 2LL;
    v65 = *((_QWORD *)v16 + 1);
    v66[0] = *v16;
    v66[1] = 0;
    v68 = 4LL;
    v34 = v15 != 0;
    v67 = &v34;
    if ( v15 )
      v17 = *(_QWORD *)(v15 + 8);
    else
      v17 = 0LL;
    v41 = v17;
    v69 = &v41;
    v70 = 8LL;
    if ( v15 )
      v18 = *(_DWORD *)(v15 + 4);
    else
      v18 = 0;
    v35 = v18;
    v71 = &v35;
    v72 = 4LL;
    if ( !v15 )
      goto LABEL_21;
    if ( *(_DWORD *)(v15 + 4) && v15 == -16LL )
      goto LABEL_25;
    v19 = (_QWORD *)(v15 + 16);
    if ( !*(_DWORD *)(v15 + 4) )
LABEL_21:
      v19 = &EEL_EmptyUnicodeString;
    if ( v19[1] )
    {
      if ( v15 )
      {
        v20 = (unsigned __int16 *)(v15 + 16);
        if ( *(_DWORD *)(v15 + 4) )
        {
LABEL_26:
          v21 = *v20;
          v75 = *((_QWORD *)v20 + 1);
          v76[0] = v21;
          v73 = v76;
          v74 = 2LL;
          v76[1] = 0;
          v36 = (_QWORD)v10 != 0LL;
          v77 = &v36;
          v78 = 4LL;
          if ( (_QWORD)v10 )
            v22 = *(_QWORD *)(v10 + 8);
          else
            v22 = 0LL;
          v42 = v22;
          v79 = &v42;
          v80 = 8LL;
          if ( (_QWORD)v10 )
            v23 = *(_DWORD *)(v10 + 4);
          else
            v23 = 0;
          v37 = v23;
          v81 = &v37;
          v82 = 4LL;
          if ( !(_QWORD)v10 )
            goto LABEL_36;
          if ( *(_DWORD *)(v10 + 4) && (_QWORD)v10 == -16LL )
            goto LABEL_40;
          v24 = (_QWORD *)(v10 + 16);
          if ( !*(_DWORD *)(v10 + 4) )
LABEL_36:
            v24 = &EEL_EmptyUnicodeString;
          if ( v24[1] )
          {
            if ( (_QWORD)v10 )
            {
              v25 = (unsigned __int16 *)(v10 + 16);
              if ( *(_DWORD *)(v10 + 4) )
              {
LABEL_41:
                v26 = *v25;
                v85 = *((_QWORD *)v25 + 1);
                v86[0] = v26;
                v83 = v86;
                v87 = v90;
                v27 = (unsigned __int16 *)&v45 + 4;
                if ( !(_QWORD)v11 )
                  v27 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v84 = 2LL;
                v86[1] = 0;
                v88 = 2LL;
                v89 = *((_QWORD *)v27 + 1);
                v28 = *v27;
                v29 = (unsigned __int16 *)&v46 + 4;
                v90[0] = v28;
                if ( !v47 )
                  v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v90[1] = 0;
                v91 = v94;
                v92 = 2LL;
                v93 = *((_QWORD *)v29 + 1);
                v94[0] = *v29;
                v94[1] = 0;
                v38 = a2 != 0;
                v95 = &v38;
                v96 = 4LL;
                if ( a2 )
                  v30 = *(_QWORD *)(a2 + 8);
                else
                  v30 = 0LL;
                v43 = v30;
                v97 = &v43;
                v98 = 8LL;
                if ( a2 )
                  v31 = *(_DWORD *)(a2 + 4);
                else
                  v31 = 0;
                v39 = v31;
                v99 = &v39;
                v100 = 4LL;
                if ( a2 && *(_DWORD *)(a2 + 4) )
                {
                  v32 = (unsigned __int16 *)(a2 + 16);
                  if ( a2 == -16 )
                  {
LABEL_62:
                    v32 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_63:
                    v102 = 2LL;
                    v101 = v104;
                    v103 = *((_QWORD *)v32 + 1);
                    v104[0] = *v32;
                    v105 = &v40;
                    v104[1] = 0;
                    LODWORD(v40) = a3;
                    v106 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C00A3100,
                      (unsigned __int8 *)dword_1C007DFFF,
                      0LL,
                      0LL,
                      0x1Cu,
                      (PEVENT_DATA_DESCRIPTOR)v54);
                    v8 = v48;
                    v9 = v49;
                    v10 = v50;
                    v11 = v51;
                    v12 = v47;
                    goto LABEL_64;
                  }
                }
                else
                {
                  v32 = (unsigned __int16 *)(a2 + 16);
                }
                if ( !a2 || (v33 = v32, !*(_DWORD *)(a2 + 4)) )
                  v33 = &EEL_EmptyUnicodeString;
                if ( v33[1] && a2 && *(_DWORD *)(a2 + 4) )
                  goto LABEL_63;
                goto LABEL_62;
              }
            }
          }
LABEL_40:
          v25 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
          goto LABEL_41;
        }
      }
    }
LABEL_25:
    v20 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_26;
  }
  return result;
}
