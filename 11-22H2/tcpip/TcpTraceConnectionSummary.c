/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C0001CB0
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 * Callees:
 *     ShouldLogAggregateRodTelemetry @ 0x1C0001EFC (ShouldLogAggregateRodTelemetry.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00AC55C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00BF3F0 (_tlgCreate1Sz_char.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer @ 0x1C0147140 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r11
  __int64 v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned int v9; // r9d
  __int64 v10; // r10
  int v11; // ebx
  int v12; // r10d
  __int64 v13; // rcx
  ADDRESS_FAMILY v14; // r14
  __int64 v15; // rdx
  bool v16; // si
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned __int16 v20; // r15
  __int64 v21; // r12
  __int64 *v22; // rax
  __int64 v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rbx
  int v26; // edi
  _QWORD *v27; // r9
  _DWORD *v28; // r13
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // r14d
  __int64 v32; // r8
  UCHAR v33; // al
  __int64 v34; // r8
  ULONG ActiveProcessorCount; // eax
  int v36; // r10d
  int v37; // r11d
  int v38; // ebx
  unsigned int v39; // r15d
  unsigned int v40; // r12d
  unsigned int v41; // r13d
  _QWORD *v42; // r8
  unsigned int v43; // r9d
  __int64 v44; // rcx
  __int64 v45; // rdx
  _QWORD *v46; // r14
  int v47; // esi
  unsigned int v48; // edi
  _QWORD *v49; // r14
  int v50; // eax
  _DWORD *v51; // rax
  bool v52; // zf
  int v53; // r10d
  int v54; // r11d
  int v55; // ecx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // r9
  _DWORD *v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  unsigned int v62; // eax
  unsigned int v63; // edx
  int v64; // eax
  int v65; // eax
  struct _KPROCESS *v66; // rcx
  char v67; // r8
  __int64 v68; // r9
  unsigned int v69; // ecx
  __int64 v70; // rax
  unsigned int v71; // edx
  unsigned int v72; // ecx
  char v73; // al
  char v74; // dl
  bool v75; // al
  int v76; // ecx
  char v77; // al
  int v78; // ecx
  char v79; // al
  unsigned int v80; // kr00_4
  unsigned int v81; // kr04_4
  int v82; // ecx
  int v83; // ecx
  int v84; // ecx
  int v85; // eax
  __int64 v86; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v88; // rdx
  int v89; // ecx
  char v90; // al
  char v91; // al
  int v93; // [rsp+140h] [rbp-D8h]
  char v94; // [rsp+188h] [rbp-90h]
  char v95; // [rsp+198h] [rbp-80h] BYREF
  char v96; // [rsp+199h] [rbp-7Fh] BYREF
  char v97; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v98; // [rsp+19Bh] [rbp-7Dh] BYREF
  char v99; // [rsp+19Ch] [rbp-7Ch] BYREF
  char v100; // [rsp+19Dh] [rbp-7Bh] BYREF
  char v101; // [rsp+19Eh] [rbp-7Ah] BYREF
  char v102; // [rsp+19Fh] [rbp-79h] BYREF
  char v103; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v104[3]; // [rsp+1A1h] [rbp-77h] BYREF
  int v105; // [rsp+1A4h] [rbp-74h] BYREF
  int v106; // [rsp+1A8h] [rbp-70h] BYREF
  int v107; // [rsp+1ACh] [rbp-6Ch] BYREF
  int v108; // [rsp+1B0h] [rbp-68h] BYREF
  int v109; // [rsp+1B4h] [rbp-64h] BYREF
  __int64 v110; // [rsp+1B8h] [rbp-60h] BYREF
  __int64 v111; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned __int64 v112; // [rsp+1C8h] [rbp-50h] BYREF
  bool v113; // [rsp+1D0h] [rbp-48h] BYREF
  char v114; // [rsp+1D1h] [rbp-47h] BYREF
  bool v115; // [rsp+1D2h] [rbp-46h] BYREF
  bool v116; // [rsp+1D3h] [rbp-45h] BYREF
  char v117; // [rsp+1D4h] [rbp-44h] BYREF
  char v118; // [rsp+1D5h] [rbp-43h] BYREF
  char v119; // [rsp+1D6h] [rbp-42h] BYREF
  int v120; // [rsp+1D8h] [rbp-40h] BYREF
  int v121; // [rsp+1DCh] [rbp-3Ch] BYREF
  unsigned int v122; // [rsp+1E0h] [rbp-38h] BYREF
  unsigned int ProcessId; // [rsp+1E4h] [rbp-34h] BYREF
  unsigned int v124; // [rsp+1E8h] [rbp-30h] BYREF
  int v125; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v126; // [rsp+1F0h] [rbp-28h] BYREF
  _DWORD *v127; // [rsp+1F8h] [rbp-20h] BYREF
  int v128; // [rsp+200h] [rbp-18h] BYREF
  _QWORD *v129; // [rsp+208h] [rbp-10h] BYREF
  _QWORD *v130; // [rsp+210h] [rbp-8h] BYREF
  __int64 v131; // [rsp+218h] [rbp+0h] BYREF
  _QWORD *v132; // [rsp+220h] [rbp+8h] BYREF
  __int64 v133; // [rsp+228h] [rbp+10h] BYREF
  __int64 v134; // [rsp+230h] [rbp+18h] BYREF
  unsigned int v135; // [rsp+238h] [rbp+20h] BYREF
  int v136; // [rsp+23Ch] [rbp+24h] BYREF
  int v137; // [rsp+240h] [rbp+28h] BYREF
  int v138; // [rsp+244h] [rbp+2Ch] BYREF
  int v139; // [rsp+248h] [rbp+30h] BYREF
  int v140; // [rsp+24Ch] [rbp+34h] BYREF
  _OWORD v141[7]; // [rsp+258h] [rbp+40h] BYREF
  __int64 v142; // [rsp+2C8h] [rbp+B0h] BYREF
  __int64 v143; // [rsp+2D0h] [rbp+B8h] BYREF
  __int64 v144; // [rsp+2D8h] [rbp+C0h] BYREF
  __int64 v145; // [rsp+2E0h] [rbp+C8h] BYREF
  __int64 v146; // [rsp+2E8h] [rbp+D0h] BYREF
  __int64 v147; // [rsp+2F0h] [rbp+D8h] BYREF
  __int64 v148; // [rsp+2F8h] [rbp+E0h] BYREF
  _QWORD v149[3]; // [rsp+300h] [rbp+E8h] BYREF
  _BYTE v150[32]; // [rsp+318h] [rbp+100h] BYREF
  int *v151; // [rsp+338h] [rbp+120h]
  __int64 v152; // [rsp+340h] [rbp+128h]
  int *v153; // [rsp+348h] [rbp+130h]
  __int64 v154; // [rsp+350h] [rbp+138h]
  int *v155; // [rsp+358h] [rbp+140h]
  __int64 v156; // [rsp+360h] [rbp+148h]
  int *v157; // [rsp+368h] [rbp+150h]
  __int64 v158; // [rsp+370h] [rbp+158h]
  unsigned int *v159; // [rsp+378h] [rbp+160h]
  __int64 v160; // [rsp+380h] [rbp+168h]
  __int64 *v161; // [rsp+388h] [rbp+170h]
  __int64 v162; // [rsp+390h] [rbp+178h]
  char *v163; // [rsp+398h] [rbp+180h]
  __int64 v164; // [rsp+3A0h] [rbp+188h] BYREF
  __int64 *v165; // [rsp+3A8h] [rbp+190h]
  __int64 v166; // [rsp+3B0h] [rbp+198h]
  char *v167; // [rsp+3B8h] [rbp+1A0h]
  __int64 v168; // [rsp+3C0h] [rbp+1A8h] BYREF
  unsigned int *v169; // [rsp+3C8h] [rbp+1B0h]
  __int64 v170; // [rsp+3D0h] [rbp+1B8h]
  unsigned int *p_ProcessId; // [rsp+3D8h] [rbp+1C0h]
  __int64 v172; // [rsp+3E0h] [rbp+1C8h]
  unsigned __int64 *v173; // [rsp+3E8h] [rbp+1D0h]
  __int64 v174; // [rsp+3F0h] [rbp+1D8h]
  char *v175; // [rsp+3F8h] [rbp+1E0h]
  __int64 v176; // [rsp+400h] [rbp+1E8h]
  __int64 *v177; // [rsp+408h] [rbp+1F0h]
  __int64 v178; // [rsp+410h] [rbp+1F8h]
  unsigned __int64 *v179; // [rsp+418h] [rbp+200h]
  __int64 v180; // [rsp+420h] [rbp+208h]
  unsigned int *v181; // [rsp+428h] [rbp+210h]
  __int64 v182; // [rsp+430h] [rbp+218h]
  unsigned int *v183; // [rsp+438h] [rbp+220h]
  __int64 v184; // [rsp+440h] [rbp+228h]
  int *v185; // [rsp+448h] [rbp+230h]
  __int64 v186; // [rsp+450h] [rbp+238h]
  char *v187; // [rsp+458h] [rbp+240h]
  __int64 v188; // [rsp+460h] [rbp+248h]
  char *v189; // [rsp+468h] [rbp+250h]
  __int64 v190; // [rsp+470h] [rbp+258h]
  int *v191; // [rsp+478h] [rbp+260h]
  __int64 v192; // [rsp+480h] [rbp+268h]
  int *v193; // [rsp+488h] [rbp+270h]
  __int64 v194; // [rsp+490h] [rbp+278h]
  char *v195; // [rsp+498h] [rbp+280h]
  __int64 v196; // [rsp+4A0h] [rbp+288h]
  char *v197; // [rsp+4A8h] [rbp+290h]
  __int64 v198; // [rsp+4B0h] [rbp+298h]
  char *v199; // [rsp+4B8h] [rbp+2A0h]
  __int64 v200; // [rsp+4C0h] [rbp+2A8h]
  char *v201; // [rsp+4C8h] [rbp+2B0h]
  __int64 v202; // [rsp+4D0h] [rbp+2B8h]
  unsigned __int64 *v203; // [rsp+4D8h] [rbp+2C0h]
  __int64 v204; // [rsp+4E0h] [rbp+2C8h]
  char *v205; // [rsp+4E8h] [rbp+2D0h]
  __int64 v206; // [rsp+4F0h] [rbp+2D8h]
  __int64 *v207; // [rsp+4F8h] [rbp+2E0h]
  __int64 v208; // [rsp+500h] [rbp+2E8h]
  __int64 *v209; // [rsp+508h] [rbp+2F0h]
  __int64 v210; // [rsp+510h] [rbp+2F8h]
  __int64 *v211; // [rsp+518h] [rbp+300h]
  __int64 v212; // [rsp+520h] [rbp+308h]
  int *v213; // [rsp+528h] [rbp+310h]
  __int64 v214; // [rsp+530h] [rbp+318h]
  char *v215; // [rsp+538h] [rbp+320h]
  __int64 v216; // [rsp+540h] [rbp+328h]
  char *v217; // [rsp+548h] [rbp+330h]
  __int64 v218; // [rsp+550h] [rbp+338h]
  __int64 *v219; // [rsp+558h] [rbp+340h]
  __int64 v220; // [rsp+560h] [rbp+348h]
  bool *v221; // [rsp+568h] [rbp+350h]
  __int64 v222; // [rsp+570h] [rbp+358h]
  char *v223; // [rsp+578h] [rbp+360h]
  __int64 v224; // [rsp+580h] [rbp+368h]
  bool *v225; // [rsp+588h] [rbp+370h]
  __int64 v226; // [rsp+590h] [rbp+378h]
  bool *v227; // [rsp+598h] [rbp+380h]
  __int64 v228; // [rsp+5A0h] [rbp+388h]
  char *v229; // [rsp+5A8h] [rbp+390h]
  __int64 v230; // [rsp+5B0h] [rbp+398h]
  char *v231; // [rsp+5B8h] [rbp+3A0h]
  __int64 v232; // [rsp+5C0h] [rbp+3A8h]
  __int64 *v233; // [rsp+5C8h] [rbp+3B0h]
  __int64 v234; // [rsp+5D0h] [rbp+3B8h]
  unsigned int *v235; // [rsp+5D8h] [rbp+3C0h]
  __int64 v236; // [rsp+5E0h] [rbp+3C8h]
  int *v237; // [rsp+5E8h] [rbp+3D0h]
  __int64 v238; // [rsp+5F0h] [rbp+3D8h]
  int *v239; // [rsp+5F8h] [rbp+3E0h]
  __int64 v240; // [rsp+600h] [rbp+3E8h]
  int *v241; // [rsp+608h] [rbp+3F0h]
  __int64 v242; // [rsp+610h] [rbp+3F8h]
  int *v243; // [rsp+618h] [rbp+400h]
  __int64 v244; // [rsp+620h] [rbp+408h]
  int *v245; // [rsp+628h] [rbp+410h]
  __int64 v246; // [rsp+630h] [rbp+418h]
  int *v247; // [rsp+638h] [rbp+420h]
  __int64 v248; // [rsp+640h] [rbp+428h]
  int *v249; // [rsp+648h] [rbp+430h]
  __int64 v250; // [rsp+650h] [rbp+438h]
  __int64 *v251; // [rsp+658h] [rbp+440h]
  __int64 v252; // [rsp+660h] [rbp+448h]
  char v253[16]; // [rsp+668h] [rbp+450h] BYREF
  __int64 *v254; // [rsp+678h] [rbp+460h]
  __int64 v255; // [rsp+680h] [rbp+468h]
  _QWORD *v256; // [rsp+688h] [rbp+470h]
  __int64 v257; // [rsp+690h] [rbp+478h]
  _QWORD **v258; // [rsp+698h] [rbp+480h]
  __int64 v259; // [rsp+6A0h] [rbp+488h]
  char *v260; // [rsp+6A8h] [rbp+490h]
  __int64 v261; // [rsp+6B0h] [rbp+498h]
  int *v262; // [rsp+6B8h] [rbp+4A0h]
  __int64 v263; // [rsp+6C0h] [rbp+4A8h]
  char *v264; // [rsp+6C8h] [rbp+4B0h]
  __int64 v265; // [rsp+6D0h] [rbp+4B8h]
  _QWORD *v266; // [rsp+6D8h] [rbp+4C0h]
  __int64 v267; // [rsp+6E0h] [rbp+4C8h]
  _DWORD **v268; // [rsp+6E8h] [rbp+4D0h]
  __int64 v269; // [rsp+6F0h] [rbp+4D8h]
  _QWORD *v270; // [rsp+6F8h] [rbp+4E0h]
  __int64 v271; // [rsp+700h] [rbp+4E8h]
  int *v272; // [rsp+708h] [rbp+4F0h]
  __int64 v273; // [rsp+710h] [rbp+4F8h]

  LOBYTE(v1) = *(_BYTE *)(a1 + 784) & 7;
  v132 = (_QWORD *)a1;
  v134 = 0LL;
  v2 = (_QWORD *)a1;
  if ( (_BYTE)v1 == 7 && *(_QWORD *)(a1 + 24) )
  {
    KeQuerySystemTimePrecise(&v134);
    v3 = v134;
    v4 = (v134 - v2[110]) / 10000;
    v131 = v4;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v2 + 814) < 0) && (byte_1C0221748 & 0x10) != 0 )
    {
      v12 = *((_DWORD *)v2 + 29) & 0x10;
      v13 = v2[2];
      if ( v12 )
      {
        LOWORD(v105) = 23;
        v14 = 23;
      }
      else
      {
        v14 = *(_WORD *)(v13 + 24);
        LOWORD(v105) = v14;
      }
      v15 = v2[3];
      v16 = v12 != 0;
      v17 = *(_DWORD *)(v15 + 8);
      v18 = *(_QWORD *)(v15 + 16);
      LOBYTE(v15) = v12 != 0;
      v19 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v13 + 24), v15, 1, v18, v17, *((_WORD *)v2 + 57));
      v20 = *((_WORD *)v2 + 56);
      v21 = v19;
      v22 = (__int64 *)v2[3];
      v149[0] = v2;
      v149[1] = 0LL;
      v23 = *v22;
      v24 = (_QWORD *)v2[117];
      v25 = *(_QWORD *)(v23 + 8);
      v26 = (*((_DWORD *)v2 + 204) >> 5) & 1;
      v27 = (_QWORD *)*v24;
      v28 = (_DWORD *)v24[1];
      v127 = (_DWORD *)v24[2];
      v130 = v27;
      v29 = SOCKADDR_SIZE(v14);
      LOBYTE(v30) = v16;
      v31 = v29;
      InetFormatLocalSockAddrAtDispatchLevel(v132[2], v30, v32, v20);
      v33 = SOCKADDR_SIZE(v105);
      v94 = v26;
      v2 = v132;
      v93 = v31;
      v4 = v131;
      McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v33,
        (unsigned int)v149,
        (_DWORD)v2,
        v2[49],
        v2[65],
        *v130,
        v130[1],
        v130[2],
        v130[3],
        v127[18],
        v127[19],
        *((_DWORD *)v2 + 286),
        *((_DWORD *)v2 + 284),
        *((_DWORD *)v2 + 287),
        v127[32],
        *((_DWORD *)v2 + 285),
        v28[5],
        v28[3],
        v28[4],
        *((_DWORD *)v2 + 104),
        *((_DWORD *)v2 + 105),
        v2[53],
        *((_DWORD *)v2 + 108),
        *((_DWORD *)v2 + 109),
        v2[55],
        *((_DWORD *)v2 + 100),
        *((_DWORD *)v2 + 101),
        v2[51],
        v131,
        (*((_BYTE *)v2 + 801) & 4) != 0,
        *((_DWORD *)v2 + 180) >> 3,
        *((_DWORD *)v2 + 182),
        *((_DWORD *)v2 + 183),
        *((_BYTE *)v2 + 1152),
        v2[100] & 7,
        *((_DWORD *)v2 + 27),
        v33,
        v34,
        v93,
        v21,
        *((_DWORD *)v2 + 50),
        *((_DWORD *)v2 + 51),
        *((_DWORD *)v2 + 138),
        *((_DWORD *)v2 + 192),
        *((_DWORD *)v2 + 38),
        *(_DWORD *)(v25 + 8),
        v20,
        v94);
      v3 = v134;
    }
    v1 = *((_DWORD *)v2 + 30);
    if ( (v1 & 2) != 0 && !TcpipIsServerSKU && (unsigned int)dword_1C021A798 > 0x10 )
    {
      LOBYTE(v1) = tlgKeywordOn(&dword_1C021A798, 0x200000000000LL);
      if ( (_BYTE)v1 )
      {
        v6 = 0LL;
        v128 = 0;
        v133 = 0LL;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v3;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v3 )
        {
          v7 = (unsigned __int128)((TcpTelemetryLastResetTime - v3 + 36000000000LL) * (__int128)v5) >> 64;
          v6 = ((unsigned __int64)v7 >> 63) + (v7 >> 11);
          v133 = v6;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v3;
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( (v2[102] & 0x20) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v8 = v2[7];
          if ( v8 )
          {
            if ( v8 % 0x3E8 < 0xA )
            {
              v128 = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        LOBYTE(v1) = ShouldLogAggregateRodTelemetry(v2, v3);
        if ( (_BYTE)v1 )
        {
          memset(v141, 0, 0x68uLL);
          if ( *(_WORD *)(v2[2] + 24LL) == 2 )
            TcpGlobalRodIPV4LogSystemTime = v3;
          else
            TcpGlobalRodIPV6LogSystemTime = v3;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v36 = v141[6];
          v37 = HIDWORD(v141[5]);
          v38 = DWORD2(v141[5]);
          v39 = DWORD1(v141[5]);
          v40 = v141[5];
          v41 = HIDWORD(v141[4]);
          if ( ActiveProcessorCount )
          {
            v42 = (_QWORD *)*((_QWORD *)&v141[3] + 1);
            v43 = DWORD1(v141[3]);
            v44 = *(_QWORD *)&v141[4];
            v45 = *(_QWORD *)(v2[2] + 128LL) + 8LL;
            v46 = *(_QWORD **)&v141[2];
            v47 = HIDWORD(v141[2]);
            LODWORD(v111) = DWORD2(v141[2]);
            v127 = (_DWORD *)*((_QWORD *)&v141[1] + 1);
            v110 = *(_QWORD *)&v141[1];
            v105 = HIDWORD(v141[0]);
            v107 = DWORD2(v141[0]);
            v108 = DWORD1(v141[0]);
            v129 = (_QWORD *)ActiveProcessorCount;
            v109 = v141[0];
            v48 = v141[3];
            v106 = DWORD2(v141[4]);
            while ( 1 )
            {
              v49 = (_QWORD *)((char *)v46 + *(_QWORD *)(v45 + 40));
              v47 += *(_DWORD *)(v45 + 52);
              v48 += *(_DWORD *)(v45 + 56);
              v43 += *(_DWORD *)(v45 + 60);
              v42 = (_QWORD *)((char *)v42 + *(_QWORD *)(v45 + 64));
              v44 += *(_QWORD *)(v45 + 72);
              v41 += *(_DWORD *)(v45 + 84);
              v40 += *(_DWORD *)(v45 + 88);
              v39 += *(_DWORD *)(v45 + 92);
              v38 += *(_DWORD *)(v45 + 96);
              v37 += *(_DWORD *)(v45 + 100);
              v36 += *(_DWORD *)(v45 + 104);
              v109 += *(_DWORD *)(v45 - 8);
              v108 += *(_DWORD *)(v45 - 4);
              v50 = *(_DWORD *)v45 + v107;
              v45 += 192LL;
              v107 = v50;
              v105 += *(_DWORD *)(v45 - 188);
              LODWORD(v110) = *(_DWORD *)(v45 - 184) + v110;
              HIDWORD(v110) += *(_DWORD *)(v45 - 180);
              v51 = (_DWORD *)((char *)v127 + *(_QWORD *)(v45 - 160));
              v130 = v49;
              LODWORD(v49) = *(_DWORD *)(v45 - 144) + v111;
              v127 = v51;
              v1 = *(_DWORD *)(v45 - 112) + v106;
              v52 = v129 == (_QWORD *)1;
              v129 = (_QWORD *)((char *)v129 - 1);
              LODWORD(v111) = (_DWORD)v49;
              v4 = v131;
              v106 = v1;
              if ( v52 )
                break;
              v46 = v130;
            }
            HIDWORD(v111) = v47;
            v6 = v133;
            v112 = __PAIR64__(v43, v48);
            v2 = v132;
            v129 = v42;
            v131 = v44;
          }
          else
          {
            v106 = DWORD2(v141[4]);
            v131 = *(_QWORD *)&v141[4];
            v129 = (_QWORD *)*((_QWORD *)&v141[3] + 1);
            v112 = *(_QWORD *)&v141[3];
            v111 = *((_QWORD *)&v141[2] + 1);
            v130 = *(_QWORD **)&v141[2];
            v127 = (_DWORD *)*((_QWORD *)&v141[1] + 1);
            v110 = *(_QWORD *)&v141[1];
            v105 = HIDWORD(v141[0]);
            v107 = DWORD2(v141[0]);
            v108 = DWORD1(v141[0]);
            LOBYTE(v1) = v141[0];
            v109 = v141[0];
          }
          v9 = dword_1C021A798;
          if ( (unsigned int)dword_1C021A798 > 5 )
          {
            LOBYTE(v1) = tlgKeywordOn(&dword_1C021A798, 0x400000000000LL);
            if ( (_BYTE)v1 )
            {
              v55 = *(unsigned __int16 *)(v2[2] + 24LL);
              v151 = &v121;
              v153 = &v109;
              v155 = &v108;
              v157 = &v107;
              v159 = (unsigned int *)&v105;
              v161 = &v110;
              v163 = (char *)&v110 + 4;
              v165 = (__int64 *)&v127;
              v132 = v130;
              v167 = (char *)&v132;
              v169 = (unsigned int *)&v111;
              p_ProcessId = (unsigned int *)&v111 + 1;
              v173 = &v112;
              v175 = (char *)&v112 + 4;
              v130 = v129;
              v177 = (__int64 *)&v130;
              v129 = (_QWORD *)v131;
              v179 = (unsigned __int64 *)&v129;
              v181 = (unsigned int *)&v106;
              v121 = v55;
              v152 = 4LL;
              v154 = 4LL;
              v156 = 4LL;
              v158 = 4LL;
              v160 = 4LL;
              v162 = 4LL;
              v164 = 4LL;
              v166 = 8LL;
              v168 = 8LL;
              v170 = 4LL;
              v172 = 4LL;
              v174 = 4LL;
              v176 = 4LL;
              v178 = 8LL;
              v180 = 8LL;
              v182 = 4LL;
              v122 = v41;
              v183 = &v122;
              v184 = 4LL;
              v185 = (int *)&ProcessId;
              ProcessId = v40;
              v187 = (char *)&v124;
              v186 = 4LL;
              v189 = (char *)&v125;
              v124 = v39;
              v191 = &v126;
              v188 = 4LL;
              v193 = &v120;
              v125 = v38;
              v190 = 4LL;
              v126 = v54;
              v192 = 4LL;
              v120 = v53;
              v194 = 4LL;
              LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                             (int)&dword_1C021A798,
                             (int)&dword_1C01E917C,
                             0,
                             0,
                             0x18u,
                             (PEVENT_DATA_DESCRIPTOR)v150);
              v9 = dword_1C021A798;
            }
          }
          v3 = v134;
          v10 = 36000000000LL;
        }
        if ( TcpLogGlobalRw == 1 )
        {
          LOBYTE(v1) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            if ( v3 - TcpFirstConnectionTime > v10 )
            {
              TcpLogGlobalRw = 0;
              if ( v9 > 5 )
              {
                LOBYTE(v1) = tlgKeywordOn(&dword_1C021A798, 0x400000000000LL);
                if ( (_BYTE)v1 )
                {
                  v56 = v2[2];
                  v120 = *(unsigned __int16 *)(v56 + 24);
                  v151 = &v120;
                  v152 = 4LL;
                  v95 = *(_BYTE *)(v56 + 156);
                  v153 = (int *)&v95;
                  v154 = 1LL;
                  v96 = *(_BYTE *)(v56 + 157);
                  v155 = (int *)&v96;
                  v156 = 1LL;
                  v97 = *(_BYTE *)(v56 + 158);
                  v157 = (int *)&v97;
                  v158 = 1LL;
                  v98 = *(_BYTE *)(v56 + 159);
                  v159 = (unsigned int *)&v98;
                  v161 = (__int64 *)&v126;
                  v160 = 1LL;
                  v126 = 0;
                  v162 = 4LL;
                  v99 = *(_BYTE *)(v56 + 161);
                  v163 = &v99;
                  v164 = 1LL;
                  v100 = *(_BYTE *)(v56 + 162);
                  v165 = (__int64 *)&v100;
                  v166 = 1LL;
                  v125 = *(unsigned __int8 *)(v56 + 163);
                  v167 = (char *)&v125;
                  v168 = 4LL;
                  v124 = *(_DWORD *)(v56 + 164);
                  v169 = &v124;
                  v170 = 4LL;
                  ProcessId = *(_DWORD *)(v56 + 168);
                  p_ProcessId = &ProcessId;
                  v172 = 4LL;
                  v122 = *(_DWORD *)(v56 + 172);
                  v173 = (unsigned __int64 *)&v122;
                  v174 = 4LL;
                  v121 = *(_DWORD *)(v56 + 176);
                  v175 = (char *)&v121;
                  v176 = 4LL;
                  HIDWORD(v112) = *(_DWORD *)(v56 + 180);
                  v177 = (__int64 *)((char *)&v112 + 4);
                  v178 = 4LL;
                  LODWORD(v112) = *(unsigned __int8 *)(v56 + 184);
                  v179 = &v112;
                  v180 = 4LL;
                  v101 = *(_BYTE *)(v56 + 185);
                  v181 = (unsigned int *)&v101;
                  v182 = 1LL;
                  HIDWORD(v111) = *(_DWORD *)(v56 + 188);
                  v184 = 4LL;
                  v183 = (unsigned int *)&v111 + 1;
                  v106 = *(_DWORD *)(v56 + 192);
                  v185 = &v106;
                  v186 = 4LL;
                  v102 = *(_BYTE *)(v56 + 196);
                  v187 = &v102;
                  v188 = 1LL;
                  v103 = *(_BYTE *)(v56 + 197);
                  v189 = &v103;
                  v191 = (int *)v104;
                  v190 = 1LL;
                  v104[0] = 0;
                  v192 = 1LL;
                  LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                                 (int)&dword_1C021A798,
                                 (int)&dword_1C01E8FA6,
                                 0,
                                 0,
                                 0x17u,
                                 (PEVENT_DATA_DESCRIPTOR)v150);
                }
              }
            }
          }
        }
        v11 = v128;
        if ( v128 )
        {
          v57 = v2[3];
          memset(v141, 0, 56);
          INETADDR_SETSOCKADDR(
            *(unsigned __int16 *)(v2[2] + 24LL),
            (unsigned int)v141,
            **(_QWORD **)(*(_QWORD *)v57 + 16LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 16LL) + 8LL),
            *((_WORD *)v2 + 56));
          LOBYTE(v1) = INETADDR_SETSOCKADDR(
                         *(unsigned __int16 *)(v2[2] + 24LL),
                         (unsigned int)&v141[1] + 12,
                         *(_QWORD *)(v2[3] + 16LL),
                         *(_DWORD *)(v2[3] + 8LL),
                         *((_WORD *)v2 + 57));
          if ( (unsigned int)dword_1C021A798 > 0x10 )
          {
            LOBYTE(v1) = tlgKeywordOn(&dword_1C021A798, 0x400000000000LL);
            if ( (_BYTE)v1 )
            {
              v59 = (_DWORD *)v2[3];
              v60 = v2[2];
              v120 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59 + 8LL) + 8LL);
              v151 = &v120;
              v152 = 4LL;
              v61 = *(_QWORD *)(*(_QWORD *)v59 + 8LL) + 60LL;
              v154 = v58;
              v153 = (int *)v61;
              LODWORD(v61) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v59 + 8LL) + 48LL) + 20LL);
              v155 = &v126;
              v126 = v61;
              v156 = 4LL;
              v125 = *(unsigned __int16 *)(v60 + 24);
              v157 = &v125;
              v158 = 4LL;
              v62 = v59[2];
              v63 = v58 + 12;
              v124 = v62 >> 28;
              v159 = &v124;
              v160 = 4LL;
              LOWORD(v61) = *(_WORD *)(v60 + 24);
              v161 = &v164;
              v162 = 2LL;
              v163 = (char *)v141;
              v64 = v58 + 12;
              HIDWORD(v164) = 0;
              if ( (_WORD)v61 != (_WORD)v58 + 7 )
                v64 = v58;
              LODWORD(v164) = v64;
              v52 = *(_WORD *)(v60 + 24) == (unsigned __int16)(v58 + 7);
              v165 = &v168;
              v65 = *((_DWORD *)v2 + 204);
              if ( !v52 )
                v63 = v58;
              v167 = (char *)&v141[1] + 12;
              v66 = (struct _KPROCESS *)v2[107];
              v166 = 2LL;
              v104[0] = (v65 & 0x20) != 0;
              v169 = (unsigned int *)v104;
              v168 = v63;
              v170 = 1LL;
              ProcessId = (unsigned int)PsGetProcessId(v66);
              p_ProcessId = &ProcessId;
              v142 = v2[49];
              v173 = (unsigned __int64 *)&v142;
              v143 = v2[65];
              v175 = (char *)&v143;
              v172 = 4LL;
              v174 = 8LL;
              v176 = 8LL;
              v144 = v4;
              v177 = &v144;
              v67 = *((_BYTE *)v2 + 801);
              v68 = v2[117];
              v69 = *((_DWORD *)v2 + 180);
              v145 = *((_DWORD *)v2 + 222) / 0x3E8u;
              v179 = (unsigned __int64 *)&v145;
              v178 = 8LL;
              v181 = &v122;
              v121 = *((_DWORD *)v2 + 42);
              v183 = (unsigned int *)&v121;
              v122 = v69 / 0x1F40;
              v180 = 8LL;
              v182 = 4LL;
              v184 = 4LL;
              v70 = *(_QWORD *)(v68 + 8);
              v71 = *(_DWORD *)(v70 + 12);
              v72 = *(_DWORD *)(v70 + 16);
              v185 = &v128;
              v73 = *((_BYTE *)v2 + 116);
              if ( v71 <= v72 )
                v71 = v72;
              v186 = 4LL;
              v128 = v71;
              v74 = *((_BYTE *)v2 + 805);
              v103 = v73 & 1;
              v187 = &v103;
              v188 = 1LL;
              v102 = (v67 & 2) != 0;
              v189 = &v102;
              v190 = 1LL;
              v101 = (v67 & 4) != 0;
              v191 = (int *)&v101;
              v75 = (v2[102] & 0x4000000) != 0;
              v192 = 1LL;
              v100 = v75;
              v193 = (int *)&v100;
              v194 = 1LL;
              v99 = (v67 & 0x10) != 0;
              v195 = &v99;
              v196 = 1LL;
              v98 = v74 & 7;
              v197 = &v98;
              v198 = 1LL;
              v97 = *(_BYTE *)(v68 + 64) & 7;
              v199 = &v97;
              HIDWORD(v112) = *((_DWORD *)v2 + 284);
              v201 = (char *)&v112 + 4;
              v200 = 1LL;
              v202 = 4LL;
              v76 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 68LL);
              v203 = &v112;
              HIDWORD(v111) = *((_DWORD *)v2 + 286);
              v205 = (char *)&v111 + 4;
              v146 = v2[53];
              v207 = &v146;
              v147 = v2[55];
              v209 = &v147;
              v148 = v2[51];
              v211 = &v148;
              v213 = &v106;
              v77 = v2[100] & 7;
              LODWORD(v112) = v76;
              v96 = v77;
              v215 = &v96;
              v217 = &v95;
              v204 = 4LL;
              v206 = 4LL;
              v208 = 8LL;
              v210 = 8LL;
              v212 = 8LL;
              v106 = v11;
              v214 = 4LL;
              v216 = 1LL;
              v95 = v67 & 1;
              v218 = 1LL;
              v78 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 124LL);
              v219 = &v111;
              v221 = &v113;
              v223 = &v114;
              LODWORD(v111) = v78;
              LOBYTE(v78) = *((_BYTE *)v2 + 806);
              v220 = 4LL;
              v115 = (v78 & 0x20) != 0;
              v113 = (v74 & 0x40) != 0;
              v225 = &v115;
              v227 = &v116;
              v79 = ~*((_BYTE *)v2 + 120);
              v222 = 1LL;
              v114 = 1;
              v224 = 1LL;
              v226 = 1LL;
              v116 = (v78 & 0x40) != 0;
              v228 = 1LL;
              v117 = v79 & 1;
              v229 = &v117;
              v230 = 1LL;
              v80 = *((_DWORD *)v2 + 182);
              HIDWORD(v110) = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 136LL);
              v232 = 4LL;
              v231 = (char *)&v110 + 4;
              v233 = &v110;
              v234 = 4LL;
              v236 = 4LL;
              v238 = 4LL;
              v240 = 4LL;
              LODWORD(v110) = v80 / 0x3E8;
              v81 = *((_DWORD *)v2 + 183);
              v235 = &v135;
              v136 = *((_DWORD *)v2 + 285);
              v237 = &v136;
              v137 = *((_DWORD *)v2 + 287);
              v239 = &v137;
              v135 = v81 / 0x3E8;
              v82 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 4LL);
              v241 = &v138;
              v138 = v82;
              v242 = 4LL;
              v83 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 128LL);
              v243 = &v139;
              LOWORD(v107) = *((_WORD *)v2 + 57);
              v245 = &v107;
              LOWORD(v108) = *((_WORD *)v2 + 56);
              v247 = &v108;
              v139 = v83;
              v244 = 4LL;
              v246 = 2LL;
              v248 = 2LL;
              v84 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 140LL);
              v249 = &v140;
              v85 = *((_WORD *)v2 + 62) & 0x1F;
              v140 = v84;
              v86 = v2[107];
              LODWORD(v133) = v85;
              v251 = &v133;
              v250 = 4LL;
              v252 = 4LL;
              ProcessImageFileName = PsGetProcessImageFileName(v86);
              tlgCreate1Sz_char(v253, ProcessImageFileName);
              v88 = v2[117];
              LODWORD(v131) = *((_DWORD *)v2 + 192);
              v254 = &v131;
              v255 = 4LL;
              LODWORD(v129) = *(_DWORD *)(*(_QWORD *)(v88 + 16) + 144LL);
              v256 = &v129;
              v257 = 4LL;
              v89 = *(_DWORD *)(*(_QWORD *)(v88 + 16) + 148LL);
              v258 = &v130;
              v90 = (*((_BYTE *)v2 + 806) >> 1) & 7;
              LODWORD(v130) = v89;
              v118 = v90;
              v259 = 4LL;
              v260 = &v118;
              LOWORD(v109) = *((_WORD *)v2 + 395);
              v262 = &v109;
              v119 = *((_BYTE *)v2 + 800) >> 7;
              v264 = &v119;
              LODWORD(v132) = TcpTelemetryConnectionCountSinceLastReset;
              v266 = &v132;
              LODWORD(v127) = TcpTelemetryEventCount;
              v268 = &v127;
              v270 = v149;
              v91 = v2[102] & 1;
              v261 = 1LL;
              LOBYTE(v105) = v91;
              v272 = &v105;
              v263 = 2LL;
              v265 = 1LL;
              v267 = 4LL;
              v269 = 4LL;
              v149[0] = v6;
              v271 = 8LL;
              v273 = 1LL;
              LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                             (int)&dword_1C021A798,
                             (int)&dword_1C01E8B1B,
                             0,
                             0,
                             0x40u,
                             (PEVENT_DATA_DESCRIPTOR)v150);
            }
          }
        }
      }
    }
  }
  return v1;
}
