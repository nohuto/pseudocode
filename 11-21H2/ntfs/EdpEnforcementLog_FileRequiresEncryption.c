/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption @ 0x1C02A3D18
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02A42E8 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C02A43E0 (EEL_GetProcessInfo.c)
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
  __int128 v11; // xmm1
  __m128i v12; // xmm2
  __int128 v13; // xmm3
  __int128 v14; // xmm4
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  _QWORD *v19; // rax
  unsigned __int16 *v20; // rax
  int v21; // ecx
  unsigned __int64 v22; // xmm0_8
  unsigned __int16 *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  _QWORD *v26; // rax
  unsigned __int16 *v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // eax
  _QWORD *v31; // rax
  unsigned __int16 *v32; // rax
  int v33; // ecx
  unsigned __int16 *v34; // rcx
  int v35; // eax
  unsigned __int16 *v36; // rcx
  int v37; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v38; // [rsp+3Ch] [rbp-CCh] BYREF
  int v39; // [rsp+40h] [rbp-C8h] BYREF
  int v40; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh] BYREF
  BOOL v43; // [rsp+50h] [rbp-B8h] BYREF
  int v44; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v48[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v49; // [rsp+98h] [rbp-70h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-50h]
  __int128 v52; // [rsp+C8h] [rbp-40h]
  __m128i v53; // [rsp+D8h] [rbp-30h]
  __int128 v54; // [rsp+E8h] [rbp-20h]
  __int128 v55; // [rsp+F8h] [rbp-10h]
  _OWORD v56[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v57; // [rsp+148h] [rbp+40h]
  _BYTE v58[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  __int64 v61; // [rsp+188h] [rbp+80h]
  _DWORD v62[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  __int64 v65; // [rsp+1A8h] [rbp+A0h]
  _DWORD v66[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v67; // [rsp+1B8h] [rbp+B0h]
  __int64 v68; // [rsp+1C0h] [rbp+B8h]
  BOOL *v69; // [rsp+1C8h] [rbp+C0h]
  __int64 v70; // [rsp+1D0h] [rbp+C8h]
  __int64 *v71; // [rsp+1D8h] [rbp+D0h]
  __int64 v72; // [rsp+1E0h] [rbp+D8h]
  int *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  _DWORD *v75; // [rsp+1F8h] [rbp+F0h]
  __int64 v76; // [rsp+200h] [rbp+F8h]
  __int64 v77; // [rsp+208h] [rbp+100h]
  _DWORD v78[2]; // [rsp+210h] [rbp+108h] BYREF
  int *v79; // [rsp+218h] [rbp+110h]
  __int64 v80; // [rsp+220h] [rbp+118h]
  _DWORD *v81; // [rsp+228h] [rbp+120h]
  __int64 v82; // [rsp+230h] [rbp+128h]
  __int64 v83; // [rsp+238h] [rbp+130h]
  _DWORD v84[2]; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v85; // [rsp+248h] [rbp+140h]
  __int64 v86; // [rsp+250h] [rbp+148h]
  __int64 v87; // [rsp+258h] [rbp+150h]
  _DWORD v88[2]; // [rsp+260h] [rbp+158h] BYREF
  BOOL *v89; // [rsp+268h] [rbp+160h]
  __int64 v90; // [rsp+270h] [rbp+168h]
  __int64 *v91; // [rsp+278h] [rbp+170h]
  __int64 v92; // [rsp+280h] [rbp+178h]
  int *v93; // [rsp+288h] [rbp+180h]
  __int64 v94; // [rsp+290h] [rbp+188h]
  _DWORD *v95; // [rsp+298h] [rbp+190h]
  __int64 v96; // [rsp+2A0h] [rbp+198h]
  __int64 v97; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v98[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v99; // [rsp+2B8h] [rbp+1B0h]
  __int64 v100; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v101; // [rsp+2C8h] [rbp+1C0h]
  __int64 v102; // [rsp+2D0h] [rbp+1C8h]
  int *v103; // [rsp+2D8h] [rbp+1D0h]
  __int64 v104; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v105; // [rsp+2E8h] [rbp+1E0h]
  __int64 v106; // [rsp+2F0h] [rbp+1E8h]
  __int64 v107; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v108[2]; // [rsp+300h] [rbp+1F8h] BYREF
  _DWORD *v109; // [rsp+308h] [rbp+200h]
  __int64 v110; // [rsp+310h] [rbp+208h]
  __int64 v111; // [rsp+318h] [rbp+210h]
  _DWORD v112[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v113; // [rsp+328h] [rbp+220h]
  __int64 v114; // [rsp+330h] [rbp+228h]
  __int64 v115; // [rsp+338h] [rbp+230h]
  _DWORD v116[2]; // [rsp+340h] [rbp+238h] BYREF
  _UNKNOWN *retaddr; // [rsp+370h] [rbp+268h] BYREF

  result = &retaddr;
  if ( dword_1C00A3100 )
  {
    ProcessInfo = EEL_GetProcessInfo(v56);
    v11 = *(_OWORD *)ProcessInfo;
    v12 = *(__m128i *)(ProcessInfo + 16);
    v13 = *(_OWORD *)(ProcessInfo + 32);
    v14 = *(_OWORD *)(ProcessInfo + 48);
    v15 = *(_QWORD *)(ProcessInfo + 64);
    v52 = v11;
    v48[0] = v11;
    v53 = v12;
    v48[1] = v12;
    v54 = v13;
    v49 = v13;
    v55 = v14;
    v50 = v14;
    v51 = v15;
    if ( (unsigned int)dword_1C00A3100 <= 5 )
    {
LABEL_67:
      v56[0] = v11;
      v56[1] = v12;
      v56[2] = v13;
      v56[3] = v14;
      v57 = v15;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v56);
    }
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v60 = 2LL;
    v59 = v62;
    v61 = *((_QWORD *)a1 + 1);
    v62[0] = *a1;
    v62[1] = 0;
    if ( !a2 || !*((_QWORD *)a2 + 1) )
      a2 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v64 = 2LL;
    v63 = v66;
    v65 = *((_QWORD *)a2 + 1);
    v66[0] = *a2;
    v67 = &v37;
    v66[1] = 0;
    v38 = a4 != 0;
    v69 = &v38;
    v37 = a3;
    v68 = 4LL;
    v70 = 4LL;
    if ( a4 )
      v16 = *(_QWORD *)(a4 + 8);
    else
      v16 = 0LL;
    v45 = v16;
    v71 = &v45;
    v72 = 8LL;
    if ( a4 )
      v17 = *(_DWORD *)(a4 + 4);
    else
      v17 = 0;
    v39 = v17;
    v73 = &v39;
    v74 = 4LL;
    if ( a4 && *(_DWORD *)(a4 + 4) )
    {
      v18 = (unsigned __int16 *)(a4 + 16);
      if ( a4 == -16 )
      {
LABEL_26:
        v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_27:
        v76 = 2LL;
        v75 = v78;
        v77 = *((_QWORD *)v18 + 1);
        v78[0] = *v18;
        v40 = a5;
        v79 = &v40;
        v20 = (unsigned __int16 *)v11;
        v78[1] = 0;
        v80 = 4LL;
        if ( !(_QWORD)v11 || !*(_QWORD *)(v11 + 8) )
          v20 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        v21 = *v20;
        v83 = *((_QWORD *)v20 + 1);
        v84[0] = v21;
        v22 = _mm_srli_si128(v12, 8).m128i_u64[0];
        v85 = v88;
        v23 = (unsigned __int16 *)v48 + 4;
        if ( !v12.m128i_i64[0] )
          v23 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        v81 = v84;
        v82 = 2LL;
        v84[1] = 0;
        v86 = 2LL;
        v87 = *((_QWORD *)v23 + 1);
        v88[0] = *v23;
        v88[1] = 0;
        v90 = 4LL;
        v41 = v22 != 0;
        v89 = &v41;
        if ( v22 )
          v24 = *(_QWORD *)(v22 + 8);
        else
          v24 = 0LL;
        v46 = v24;
        v91 = &v46;
        v92 = 8LL;
        if ( v22 )
          v25 = *(_DWORD *)(v22 + 4);
        else
          v25 = 0;
        v42 = v25;
        v93 = &v42;
        v94 = 4LL;
        if ( !v22 )
          goto LABEL_42;
        if ( *(_DWORD *)(v22 + 4) && v22 == -16LL )
          goto LABEL_46;
        v26 = (_QWORD *)(v22 + 16);
        if ( !*(_DWORD *)(v22 + 4) )
LABEL_42:
          v26 = &EEL_EmptyUnicodeString;
        if ( v26[1] )
        {
          if ( v22 )
          {
            v27 = (unsigned __int16 *)(v22 + 16);
            if ( *(_DWORD *)(v22 + 4) )
            {
LABEL_47:
              v28 = *v27;
              v97 = *((_QWORD *)v27 + 1);
              v98[0] = v28;
              v95 = v98;
              v96 = 2LL;
              v98[1] = 0;
              v43 = (_QWORD)v13 != 0LL;
              v99 = &v43;
              v100 = 4LL;
              if ( (_QWORD)v13 )
                v29 = *(_QWORD *)(v13 + 8);
              else
                v29 = 0LL;
              v47 = v29;
              v101 = &v47;
              v102 = 8LL;
              if ( (_QWORD)v13 )
                v30 = *(_DWORD *)(v13 + 4);
              else
                v30 = 0;
              v44 = v30;
              v103 = &v44;
              v104 = 4LL;
              if ( !(_QWORD)v13 )
                goto LABEL_57;
              if ( *(_DWORD *)(v13 + 4) && (_QWORD)v13 == -16LL )
              {
LABEL_61:
                v32 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_62:
                v33 = *v32;
                v107 = *((_QWORD *)v32 + 1);
                v108[0] = v33;
                v105 = v108;
                v109 = v112;
                v34 = (unsigned __int16 *)&v49 + 4;
                if ( !(_QWORD)v14 )
                  v34 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v106 = 2LL;
                v108[1] = 0;
                v110 = 2LL;
                v111 = *((_QWORD *)v34 + 1);
                v35 = *v34;
                v36 = (unsigned __int16 *)&v50 + 4;
                if ( !v51 )
                  v36 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
                v112[0] = v35;
                v112[1] = 0;
                v113 = v116;
                v114 = 2LL;
                v115 = *((_QWORD *)v36 + 1);
                v116[0] = *v36;
                v116[1] = 0;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C00A3100,
                  (unsigned __int8 *)dword_1C007E2CA,
                  0LL,
                  0LL,
                  0x1Fu,
                  (PEVENT_DATA_DESCRIPTOR)v58);
                v11 = v52;
                v12 = v53;
                v13 = v54;
                v14 = v55;
                v15 = v51;
                goto LABEL_67;
              }
              v31 = (_QWORD *)(v13 + 16);
              if ( !*(_DWORD *)(v13 + 4) )
LABEL_57:
                v31 = &EEL_EmptyUnicodeString;
              if ( v31[1] )
              {
                if ( (_QWORD)v13 )
                {
                  v32 = (unsigned __int16 *)(v13 + 16);
                  if ( *(_DWORD *)(v13 + 4) )
                    goto LABEL_62;
                }
              }
              goto LABEL_61;
            }
          }
        }
LABEL_46:
        v27 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
        goto LABEL_47;
      }
    }
    else
    {
      v18 = (unsigned __int16 *)(a4 + 16);
    }
    if ( !a4 || (v19 = v18, !*(_DWORD *)(a4 + 4)) )
      v19 = &EEL_EmptyUnicodeString;
    if ( v19[1] && a4 && *(_DWORD *)(a4 + 4) )
      goto LABEL_27;
    goto LABEL_26;
  }
  return result;
}
