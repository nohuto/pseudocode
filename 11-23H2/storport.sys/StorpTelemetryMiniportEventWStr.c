/*
 * XREFs of StorpTelemetryMiniportEventWStr
 * Callers:
 *     StorEtwMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     memmove
 *     memset_0
 *     RaidAdapterFindUnit
 */

char __fastcall StorpTelemetryMiniportEventWStr(
        int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned int v13; // eax
  _QWORD *Unit; // rax
  unsigned int v15; // r15d
  _QWORD *v16; // rsi
  _OWORD *v17; // r14
  _WORD *v18; // rdx
  __int64 v19; // r8
  char v20; // si
  char v21; // r14
  char v22; // di
  _WORD *v23; // rdx
  __int64 v24; // r10
  int v25; // ecx
  __int64 v26; // r10
  __int64 *v27; // r11
  __int64 v28; // r10
  __int64 v29; // r10
  int v30; // r8d
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r9
  _WORD *v34; // rdx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int8 *v38; // rdx
  _WORD *v39; // rdx
  __int64 v40; // r10
  int v41; // ecx
  __int64 v42; // r10
  __int64 *v43; // r11
  __int64 v44; // r10
  __int64 v45; // r10
  int v46; // r8d
  int v48; // [rsp+28h] [rbp-E0h]
  int v49; // [rsp+30h] [rbp-D8h]
  ULONG v50; // [rsp+38h] [rbp-D0h]
  char v51; // [rsp+48h] [rbp-C0h] BYREF
  char v52; // [rsp+49h] [rbp-BFh] BYREF
  char v53; // [rsp+4Ah] [rbp-BEh] BYREF
  char v54; // [rsp+4Bh] [rbp-BDh] BYREF
  int v55; // [rsp+4Ch] [rbp-BCh] BYREF
  int v56; // [rsp+50h] [rbp-B8h] BYREF
  int v57; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-98h] BYREF
  __int64 v62; // [rsp+78h] [rbp-90h] BYREF
  __int64 v63; // [rsp+80h] [rbp-88h] BYREF
  __int64 v64; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+90h] [rbp-78h] BYREF
  __int64 v66; // [rsp+98h] [rbp-70h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v68; // [rsp+A8h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v69[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v70; // [rsp+D8h] [rbp-30h]
  __int64 v71; // [rsp+E0h] [rbp-28h]
  char *v72; // [rsp+E8h] [rbp-20h]
  __int64 v73; // [rsp+F0h] [rbp-18h]
  _BYTE v74[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v75; // [rsp+108h] [rbp+0h]
  __int64 v76; // [rsp+110h] [rbp+8h]
  int *v77; // [rsp+118h] [rbp+10h]
  __int64 v78; // [rsp+120h] [rbp+18h]
  __int64 v79; // [rsp+128h] [rbp+20h]
  __int64 v80; // [rsp+130h] [rbp+28h]
  int *v81; // [rsp+138h] [rbp+30h]
  __int64 v82; // [rsp+140h] [rbp+38h]
  _BYTE v83[16]; // [rsp+148h] [rbp+40h] BYREF
  char *v84; // [rsp+158h] [rbp+50h] BYREF
  __int64 v85; // [rsp+160h] [rbp+58h]
  char *v86; // [rsp+168h] [rbp+60h]
  __int64 v87; // [rsp+170h] [rbp+68h]
  char *v88; // [rsp+178h] [rbp+70h] BYREF
  __int64 v89; // [rsp+180h] [rbp+78h]
  __int64 *v90; // [rsp+188h] [rbp+80h]
  __int64 v91; // [rsp+190h] [rbp+88h]
  _BYTE v92[16]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v93[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v94[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v95; // [rsp+1C8h] [rbp+C0h]
  __int64 v96; // [rsp+1D0h] [rbp+C8h]
  _BYTE v97[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 *v98; // [rsp+1E8h] [rbp+E0h]
  __int64 v99; // [rsp+1F0h] [rbp+E8h]
  _BYTE v100[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 *v101; // [rsp+208h] [rbp+100h]
  __int64 v102; // [rsp+210h] [rbp+108h]
  _BYTE v103[16]; // [rsp+218h] [rbp+110h] BYREF
  __int64 *v104; // [rsp+228h] [rbp+120h]
  __int64 v105; // [rsp+230h] [rbp+128h]
  _BYTE v106[16]; // [rsp+238h] [rbp+130h] BYREF
  __int64 *v107; // [rsp+248h] [rbp+140h]
  __int64 v108; // [rsp+250h] [rbp+148h]
  _BYTE v109[16]; // [rsp+258h] [rbp+150h] BYREF
  __int64 *v110; // [rsp+268h] [rbp+160h]
  __int64 v111; // [rsp+270h] [rbp+168h]
  _BYTE v112[16]; // [rsp+278h] [rbp+170h] BYREF
  __int64 *v113; // [rsp+288h] [rbp+180h]
  __int64 v114; // [rsp+290h] [rbp+188h]
  _BYTE v115[16]; // [rsp+298h] [rbp+190h] BYREF
  __int64 *v116; // [rsp+2A8h] [rbp+1A0h]
  __int64 v117; // [rsp+2B0h] [rbp+1A8h]
  _BYTE v118[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 *v119; // [rsp+2C8h] [rbp+1C0h]
  __int64 v120; // [rsp+2D0h] [rbp+1C8h]
  _OWORD v121[4]; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v122; // [rsp+320h] [rbp+218h]
  _WORD v123[36]; // [rsp+328h] [rbp+220h] BYREF
  __int64 v124; // [rsp+370h] [rbp+268h]
  _WORD v125[36]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v126; // [rsp+3C0h] [rbp+2B8h]
  _WORD v127[36]; // [rsp+3C8h] [rbp+2C0h] BYREF
  __int64 v128; // [rsp+410h] [rbp+308h]
  _WORD v129[36]; // [rsp+418h] [rbp+310h] BYREF
  __int64 v130; // [rsp+460h] [rbp+358h]
  _WORD v131[36]; // [rsp+468h] [rbp+360h] BYREF
  __int64 v132; // [rsp+4B0h] [rbp+3A8h]
  _WORD v133[36]; // [rsp+4B8h] [rbp+3B0h] BYREF
  __int64 v134; // [rsp+500h] [rbp+3F8h]
  _WORD v135[36]; // [rsp+508h] [rbp+400h] BYREF
  int v136[2]; // [rsp+550h] [rbp+448h]
  __int128 v137; // [rsp+558h] [rbp+450h] BYREF
  char v138; // [rsp+568h] [rbp+460h]
  __int64 v139; // [rsp+578h] [rbp+470h] BYREF
  wchar_t v140; // [rsp+580h] [rbp+478h]

  LODWORD(v58) = a1;
  memset_0(v121, 0, 0x280uLL);
  memset_0(&v139, 0, 0x82uLL);
  v55 = 0;
  v11 = -1LL;
  v138 = 0;
  v12 = -1LL;
  v137 = 0LL;
  v68 = 0LL;
  do
  {
    ++v12;
  }
  while ( a2[v12] );
  if ( (_DWORD)v12 )
  {
    v13 = 64;
    if ( (unsigned int)v12 < 0x40 )
    {
      v13 = v12;
    }
    memmove(&v139, a2, 2LL * v13);
    LOWORD(Unit) = aNull_0[4];
  }
  else
  {
    LOWORD(Unit) = aNull_0[4];
    v140 = aNull_0[4];
    v139 = *(_QWORD *)L"NULL";
  }
  v15 = 0;
  if ( a6 )
  {
    v16 = a8;
    v17 = v121;
    do
    {
      v18 = *(_WORD **)((char *)v16 + a7 - (_QWORD)a8);
      if ( !v18 )
      {
        goto LABEL_34;
      }
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v18[v12] );
      if ( (_DWORD)v12 )
      {
        v19 = 32LL;
        if ( (unsigned int)v12 < 0x20 )
        {
          v19 = (unsigned int)v12;
        }
        memmove(&v121[5 * v15], v18, 2 * v19);
        *((_QWORD *)v17 + 9) = *v16;
        LOWORD(Unit) = aNull_0[4];
      }
      else
      {
LABEL_34:
        *(_QWORD *)v17 = *(_QWORD *)L"NULL";
        *((_WORD *)v17 + 4) = (_WORD)Unit;
      }
      ++v15;
      ++v16;
      v17 += 5;
    }
    while ( v15 < a6 );
  }
  if ( !a4
    || *(_WORD *)a4 != 1
    || *(_DWORD *)(a4 + 4) < 4u
    || (v20 = *(_BYTE *)(a4 + 8),
        v21 = *(_BYTE *)(a4 + 9),
        v22 = *(_BYTE *)(a4 + 10),
        BYTE2(v55) = v22,
        LOBYTE(v55) = v20,
        BYTE1(v55) = v21,
        (Unit = RaidAdapterFindUnit(a3, v55)) == 0LL) )
  {
    if ( (unsigned int)dword_1C00930C8 <= 5 )
    {
      return (char)Unit;
    }
    LOBYTE(Unit) = tlgKeywordOn(v12, 0x400000000000LL);
    if ( !(_BYTE)Unit )
    {
      return (char)Unit;
    }
    v34 = *(_WORD **)(a3 + 4656);
    v70 = &v67;
    v67 = 0x1000000LL;
    v72 = &v51;
    v71 = 8LL;
    v51 = v33;
    v73 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v74, v34);
    v35 = *(_DWORD *)(a3 + 4212);
    v75 = &v57;
    v56 = *(_DWORD *)(a3 + 56);
    v77 = &v56;
    v79 = a3 + 5000;
    v55 = v58;
    v57 = v35;
    v81 = &v55;
    v76 = 4LL;
    v78 = 4LL;
    v80 = 16LL;
    v82 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v83, &v139);
    tlgCreate1Sz_wchar_t((__int64)&v84, v121);
    v66 = v122;
    v86 = (char *)&v66;
    v87 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)&v88, v123);
    v65 = v124;
    v90 = &v65;
    v91 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v92, v125);
    v64 = v126;
    v93[0] = &v64;
    v93[1] = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v94, v127);
    v63 = v128;
    v95 = &v63;
    v96 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v97, v129);
    v62 = v130;
    v98 = &v62;
    v99 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v100, v131);
    v101 = &v61;
    v61 = v132;
    v102 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v103, v133);
    v60 = v134;
    v104 = &v60;
    v105 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v106, v135);
    v108 = 8LL;
    v107 = &v59;
    v38 = (unsigned __int8 *)&dword_1C0088534;
    v50 = 26;
LABEL_32:
    v59 = *(_QWORD *)v136;
    LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v136, v38, v36, v37, v48, v49, v50, v69);
    return (char)Unit;
  }
  Unit = (_QWORD *)Unit[19];
  if ( Unit )
  {
    v137 = *(_OWORD *)((char *)Unit + 90);
  }
  if ( a5 )
  {
    if ( (unsigned int)dword_1C00930C8 <= 5 )
    {
      return (char)Unit;
    }
    LOBYTE(Unit) = tlgKeywordOn(v12, 0x400000000000LL);
    if ( !(_BYTE)Unit )
    {
      return (char)Unit;
    }
    v39 = *(_WORD **)(a3 + 4656);
    v70 = &v67;
    v67 = 0x1000000LL;
    v72 = &v51;
    v71 = 8LL;
    v51 = 1;
    v73 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v74, v39);
    v41 = *(_DWORD *)(v40 + 3344);
    v75 = &v57;
    v56 = *(_DWORD *)(a3 + 56);
    v77 = &v56;
    v79 = a3 + 5000;
    v55 = v58;
    v57 = v41;
    v81 = &v55;
    v76 = 4LL;
    v78 = 4LL;
    v80 = 16LL;
    v82 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v83, &v139);
    v54 = v20;
    v85 = 1LL;
    v84 = &v54;
    v53 = v21;
    v86 = &v53;
    v87 = 1LL;
    v88 = &v52;
    v52 = v22;
    v89 = 1LL;
    v90 = v43;
    v91 = 16LL;
    tlgCreate1Sz_char((__int64)v92, (char *)(v42 + 160));
    tlgCreate1Sz_char((__int64)v93, (char *)(v44 + 169));
    tlgCreate1Sz_char((__int64)v94, (char *)(v45 + 186));
    do
    {
      ++v11;
    }
    while ( *((_BYTE *)&v137 + v11) );
    v96 = (unsigned int)(v46 + v11);
    v95 = (__int64 *)&v137;
    tlgCreate1Sz_wchar_t((__int64)v97, v121);
    v66 = v122;
    v98 = &v66;
    v99 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v100, v123);
    v65 = v124;
    v101 = &v65;
    v102 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v103, v125);
    v64 = v126;
    v104 = &v64;
    v105 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v106, v127);
    v63 = v128;
    v107 = &v63;
    v108 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v109, v129);
    v62 = v130;
    v110 = &v62;
    v111 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v112, v131);
    v61 = v132;
    v113 = &v61;
    v114 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v115, v133);
    v60 = v134;
    v116 = &v60;
    v117 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v118, v135);
    v120 = 8LL;
    v119 = &v59;
    v38 = (unsigned __int8 *)&unk_1C0085CBB;
    v50 = 34;
    goto LABEL_32;
  }
  if ( (unsigned int)dword_1C00930C8 > 5 )
  {
    LOBYTE(Unit) = tlgKeywordOn(v12, 0x400000000000LL);
    if ( (_BYTE)Unit )
    {
      v23 = *(_WORD **)(a3 + 4656);
      v70 = &v59;
      v59 = 0x1000000LL;
      v72 = &v52;
      v71 = 8LL;
      v52 = 1;
      v73 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v74, v23);
      v25 = *(_DWORD *)(v24 + 3344);
      v75 = &v55;
      v56 = *(_DWORD *)(a3 + 56);
      v77 = &v56;
      v79 = a3 + 5000;
      v57 = v58;
      v55 = v25;
      v81 = &v57;
      v76 = 4LL;
      v78 = 4LL;
      v80 = 16LL;
      v82 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v83, &v139);
      v53 = v20;
      v85 = 1LL;
      v84 = &v53;
      v54 = v21;
      v86 = &v54;
      v87 = 1LL;
      v88 = &v51;
      v51 = v22;
      v89 = 1LL;
      v90 = v27;
      v91 = 16LL;
      tlgCreate1Sz_char((__int64)v92, (char *)(v26 + 160));
      tlgCreate1Sz_char((__int64)v93, (char *)(v28 + 169));
      tlgCreate1Sz_char((__int64)v94, (char *)(v29 + 186));
      do
      {
        ++v11;
      }
      while ( *((_BYTE *)&v137 + v11) );
      v96 = (unsigned int)(v30 + v11);
      v95 = (__int64 *)&v137;
      tlgCreate1Sz_wchar_t((__int64)v97, v121);
      v60 = v122;
      v98 = &v60;
      v99 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v100, v123);
      v61 = v124;
      v101 = &v61;
      v102 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v103, v125);
      v62 = v126;
      v104 = &v62;
      v105 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v106, v127);
      v63 = v128;
      v107 = &v63;
      v108 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v109, v129);
      v64 = v130;
      v110 = &v64;
      v111 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v112, v131);
      v65 = v132;
      v113 = &v65;
      v114 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v115, v133);
      v66 = v134;
      v116 = &v66;
      v117 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v118, v135);
      v119 = &v67;
      v67 = *(_QWORD *)v136;
      v120 = 8LL;
      LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v136, byte_1C00879D1, v31, v32, v48, v49, 0x22u, v69);
    }
  }
  return (char)Unit;
}
