/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C013953C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x1C00BE7B8 (TcpConnectionRundown.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00B3934 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer @ 0x1C0134F8C (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r14
  int v5; // r10d
  __int64 v6; // rcx
  ADDRESS_FAMILY v7; // r14
  bool v8; // si
  char *v9; // rax
  __int16 v10; // r15
  __int64 v11; // r12
  __int64 *v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rbx
  int v16; // edi
  _QWORD *v17; // r9
  _DWORD *v18; // r13
  UCHAR v19; // al
  int v20; // edx
  int v21; // r14d
  __int64 v22; // r8
  UCHAR v23; // al
  __int64 v24; // r8
  unsigned int v25; // r9d
  __int16 v26; // r11
  __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  __int16 v29; // r15
  __int64 v30; // rcx
  ULONG ActiveProcessorCount; // eax
  int v32; // r10d
  int v33; // r11d
  int v34; // ebx
  unsigned int v35; // r15d
  unsigned int v36; // r12d
  int v37; // r13d
  _QWORD *v38; // r8
  unsigned int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // r14
  int v43; // esi
  unsigned int v44; // edi
  _QWORD *v45; // r14
  int v46; // eax
  bool v47; // zf
  int v48; // r10d
  int v49; // r11d
  int v50; // ecx
  __int64 v51; // rcx
  int v52; // ebx
  __int64 v53; // rax
  __int64 v54; // r9
  _DWORD *v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  unsigned int v58; // eax
  unsigned int v59; // edx
  int v60; // eax
  int v61; // eax
  struct _KPROCESS *v62; // rcx
  char v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  unsigned int v66; // edx
  unsigned int v67; // ecx
  char v68; // al
  unsigned __int8 v69; // dl
  bool v70; // al
  char v71; // al
  int v72; // ecx
  char v73; // al
  int v74; // ecx
  int v75; // ecx
  char v76; // al
  char v77; // al
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  int v81; // ecx
  int v82; // eax
  __int64 v83; // rcx
  char *ProcessImageFileName; // rax
  __int64 v85; // rdx
  int v86; // ecx
  int v87; // ecx
  char v88; // al
  char v89; // al
  int v91; // [rsp+140h] [rbp-D8h]
  char v92; // [rsp+188h] [rbp-90h]
  char v93; // [rsp+198h] [rbp-80h] BYREF
  char v94; // [rsp+199h] [rbp-7Fh] BYREF
  char v95; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v96; // [rsp+19Bh] [rbp-7Dh] BYREF
  char v97; // [rsp+19Ch] [rbp-7Ch] BYREF
  char v98; // [rsp+19Dh] [rbp-7Bh] BYREF
  char v99; // [rsp+19Eh] [rbp-7Ah] BYREF
  char v100; // [rsp+19Fh] [rbp-79h] BYREF
  char v101; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v102[3]; // [rsp+1A1h] [rbp-77h] BYREF
  int v103; // [rsp+1A4h] [rbp-74h] BYREF
  int v104; // [rsp+1A8h] [rbp-70h] BYREF
  int v105; // [rsp+1ACh] [rbp-6Ch] BYREF
  int v106; // [rsp+1B0h] [rbp-68h] BYREF
  int v107; // [rsp+1B4h] [rbp-64h] BYREF
  __int64 v108; // [rsp+1B8h] [rbp-60h] BYREF
  __int64 v109; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned __int64 v110; // [rsp+1C8h] [rbp-50h] BYREF
  bool v111; // [rsp+1D0h] [rbp-48h] BYREF
  char v112; // [rsp+1D1h] [rbp-47h] BYREF
  bool v113; // [rsp+1D2h] [rbp-46h] BYREF
  char v114; // [rsp+1D3h] [rbp-45h] BYREF
  char v115; // [rsp+1D4h] [rbp-44h] BYREF
  char v116; // [rsp+1D5h] [rbp-43h] BYREF
  char v117; // [rsp+1D6h] [rbp-42h] BYREF
  char v118; // [rsp+1D7h] [rbp-41h] BYREF
  int v119; // [rsp+1D8h] [rbp-40h] BYREF
  int v120; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v121; // [rsp+1E0h] [rbp-38h] BYREF
  unsigned int ProcessId; // [rsp+1E4h] [rbp-34h] BYREF
  unsigned int v123; // [rsp+1E8h] [rbp-30h] BYREF
  int v124; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v125; // [rsp+1F0h] [rbp-28h] BYREF
  _DWORD *v126; // [rsp+1F8h] [rbp-20h] BYREF
  int v127; // [rsp+200h] [rbp-18h] BYREF
  _QWORD *v128; // [rsp+208h] [rbp-10h] BYREF
  _QWORD *v129; // [rsp+210h] [rbp-8h] BYREF
  __int64 v130; // [rsp+218h] [rbp+0h] BYREF
  _QWORD *v131; // [rsp+220h] [rbp+8h] BYREF
  __int64 v132; // [rsp+228h] [rbp+10h] BYREF
  __int64 v133; // [rsp+230h] [rbp+18h] BYREF
  int v134; // [rsp+238h] [rbp+20h] BYREF
  int v135; // [rsp+23Ch] [rbp+24h] BYREF
  int v136; // [rsp+240h] [rbp+28h] BYREF
  int v137; // [rsp+244h] [rbp+2Ch] BYREF
  int v138; // [rsp+248h] [rbp+30h] BYREF
  int v139; // [rsp+24Ch] [rbp+34h] BYREF
  int v140; // [rsp+250h] [rbp+38h] BYREF
  _OWORD v141[7]; // [rsp+258h] [rbp+40h] BYREF
  __int64 v142; // [rsp+2C8h] [rbp+B0h] BYREF
  __int64 v143; // [rsp+2D0h] [rbp+B8h] BYREF
  __int64 v144; // [rsp+2D8h] [rbp+C0h] BYREF
  unsigned __int64 v145; // [rsp+2E0h] [rbp+C8h] BYREF
  __int64 v146; // [rsp+2E8h] [rbp+D0h] BYREF
  __int64 v147; // [rsp+2F0h] [rbp+D8h] BYREF
  __int64 v148; // [rsp+2F8h] [rbp+E0h] BYREF
  GUID v149; // [rsp+300h] [rbp+E8h] BYREF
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
  int *v181; // [rsp+428h] [rbp+210h]
  __int64 v182; // [rsp+430h] [rbp+218h]
  int *v183; // [rsp+438h] [rbp+220h]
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
  char *v225; // [rsp+588h] [rbp+370h]
  __int64 v226; // [rsp+590h] [rbp+378h]
  bool *v227; // [rsp+598h] [rbp+380h]
  __int64 v228; // [rsp+5A0h] [rbp+388h]
  char *v229; // [rsp+5A8h] [rbp+390h]
  __int64 v230; // [rsp+5B0h] [rbp+398h]
  char *v231; // [rsp+5B8h] [rbp+3A0h]
  __int64 v232; // [rsp+5C0h] [rbp+3A8h]
  char *v233; // [rsp+5C8h] [rbp+3B0h]
  __int64 v234; // [rsp+5D0h] [rbp+3B8h]
  __int64 *v235; // [rsp+5D8h] [rbp+3C0h]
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
  int *v251; // [rsp+658h] [rbp+440h]
  __int64 v252; // [rsp+660h] [rbp+448h]
  int *v253; // [rsp+668h] [rbp+450h]
  __int64 v254; // [rsp+670h] [rbp+458h]
  __int64 *v255; // [rsp+678h] [rbp+460h]
  __int64 v256; // [rsp+680h] [rbp+468h]
  char v257[16]; // [rsp+688h] [rbp+470h] BYREF
  __int64 *v258; // [rsp+698h] [rbp+480h]
  __int64 v259; // [rsp+6A0h] [rbp+488h]
  _QWORD *v260; // [rsp+6A8h] [rbp+490h]
  __int64 v261; // [rsp+6B0h] [rbp+498h]
  _QWORD **v262; // [rsp+6B8h] [rbp+4A0h]
  __int64 v263; // [rsp+6C0h] [rbp+4A8h]
  char *v264; // [rsp+6C8h] [rbp+4B0h]
  __int64 v265; // [rsp+6D0h] [rbp+4B8h]
  int *v266; // [rsp+6D8h] [rbp+4C0h]
  __int64 v267; // [rsp+6E0h] [rbp+4C8h]
  char *v268; // [rsp+6E8h] [rbp+4D0h]
  __int64 v269; // [rsp+6F0h] [rbp+4D8h]
  _QWORD *v270; // [rsp+6F8h] [rbp+4E0h]
  __int64 v271; // [rsp+700h] [rbp+4E8h]
  _DWORD **v272; // [rsp+708h] [rbp+4F0h]
  __int64 v273; // [rsp+710h] [rbp+4F8h]
  GUID *v274; // [rsp+718h] [rbp+500h]
  __int64 v275; // [rsp+720h] [rbp+508h]
  int *v276; // [rsp+728h] [rbp+510h]
  __int64 v277; // [rsp+730h] [rbp+518h]

  LOBYTE(v1) = *(_BYTE *)(a1 + 680) & 7;
  v131 = (_QWORD *)a1;
  v133 = 0LL;
  v2 = a1;
  if ( (_BYTE)v1 == 7 && *(_QWORD *)(a1 + 24) )
  {
    KeQuerySystemTimePrecise(&v133);
    v3 = v133;
    v1 = (unsigned __int64)((unsigned __int128)((v133 - *(_QWORD *)(v2 + 776)) * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
    v4 = (v133 - *(_QWORD *)(v2 + 776)) / 10000;
    v130 = v4;
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v1) = *(_BYTE *)(v2 + 710), (v1 & 0x80u) != 0LL) )
      {
        if ( (byte_1C0219088 & 0x10) != 0 )
        {
          v5 = *(_DWORD *)(v2 + 116) & 0x10;
          v6 = *(_QWORD *)(v2 + 16);
          if ( v5 )
          {
            LOWORD(v103) = 23;
            v7 = 23;
          }
          else
          {
            v7 = *(_WORD *)(v6 + 24);
            LOWORD(v103) = v7;
          }
          v8 = v5 != 0;
          v9 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v6 + 24),
                 v5 != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(v2 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL),
                 *(_WORD *)(v2 + 114));
          v10 = *(_WORD *)(v2 + 112);
          v11 = (__int64)v9;
          v12 = *(__int64 **)(v2 + 24);
          *(_QWORD *)&v149.Data1 = v2;
          *(_QWORD *)v149.Data4 = 0LL;
          v13 = *v12;
          v14 = *(_QWORD **)(v2 + 832);
          v15 = *(_QWORD *)(v13 + 8);
          v16 = (*(_DWORD *)(v2 + 712) >> 5) & 1;
          v17 = (_QWORD *)*v14;
          v18 = (_DWORD *)v14[1];
          v126 = (_DWORD *)v14[2];
          v129 = v17;
          v19 = SOCKADDR_SIZE(v7);
          LOBYTE(v20) = v8;
          v21 = v19;
          InetFormatLocalSockAddrAtDispatchLevel(v131[2], v20, v22, v10);
          v23 = SOCKADDR_SIZE(v103);
          v92 = v16;
          v2 = (__int64)v131;
          v91 = v21;
          v4 = v130;
          LOBYTE(v1) = McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         v23,
                         &v149,
                         v2,
                         *(_QWORD *)(v2 + 272),
                         *(_QWORD *)(v2 + 416),
                         *v129,
                         v129[1],
                         v129[2],
                         v129[3],
                         v126[18],
                         v126[19],
                         *(_DWORD *)(v2 + 1112),
                         *(_DWORD *)(v2 + 1104),
                         *(_DWORD *)(v2 + 1116),
                         v126[32],
                         *(_DWORD *)(v2 + 1108),
                         v18[5],
                         v18[3],
                         v18[4],
                         *(_DWORD *)(v2 + 304),
                         *(_DWORD *)(v2 + 308),
                         *(_QWORD *)(v2 + 312),
                         *(_DWORD *)(v2 + 320),
                         *(_DWORD *)(v2 + 324),
                         *(_QWORD *)(v2 + 328),
                         *(_DWORD *)(v2 + 288),
                         *(_DWORD *)(v2 + 292),
                         *(_QWORD *)(v2 + 296),
                         v130,
                         (*(_BYTE *)(v2 + 697) & 4) != 0,
                         *(_DWORD *)(v2 + 616) >> 3,
                         *(_DWORD *)(v2 + 624),
                         *(_DWORD *)(v2 + 628),
                         *(_BYTE *)(v2 + 1124),
                         *(_BYTE *)(v2 + 696) & 7,
                         *(_DWORD *)(v2 + 108),
                         v23,
                         v24,
                         v91,
                         v11,
                         *(_DWORD *)(v2 + 192),
                         *(_DWORD *)(v2 + 196),
                         *(_DWORD *)(v2 + 448),
                         *(_DWORD *)(v2 + 664),
                         *(_DWORD *)(v2 + 148),
                         *(_DWORD *)(v15 + 8),
                         v10,
                         v92);
          v3 = v133;
        }
      }
    }
    if ( (*(_BYTE *)(v2 + 120) & 2) != 0 && !TcpipIsServerSKU && (unsigned int)dword_1C02117D8 > 0x10 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL);
      if ( (_BYTE)v1 )
      {
        v27 = 0LL;
        v127 = 0;
        v132 = 0LL;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v3;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v3 )
        {
          v27 = (TcpTelemetryLastResetTime - v3 + 36000000000LL) / 10000;
          v132 = v27;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v3;
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( (*(_DWORD *)(v2 + 712) & 0x20) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v28 = *(_QWORD *)(v2 + 56);
          if ( v28 )
          {
            if ( v28 % 0x3E8 < 0xA )
            {
              v127 = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        v29 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
        LOBYTE(v1) = 2;
        if ( v29 == 2 )
        {
          v30 = TcpGlobalRodIPV4LogSystemTime;
        }
        else
        {
          if ( v29 != v26 )
          {
LABEL_45:
            if ( TcpLogGlobalRw == 1 )
            {
              LOBYTE(v1) = TcpFirstConnectionTime;
              if ( TcpFirstConnectionTime )
              {
                if ( v3 - TcpFirstConnectionTime > 36000000000LL )
                {
                  TcpLogGlobalRw = 0;
                  if ( v25 > 5 )
                  {
                    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL);
                    if ( (_BYTE)v1 )
                    {
                      v51 = *(_QWORD *)(v2 + 16);
                      v119 = *(unsigned __int16 *)(v51 + 24);
                      v151 = &v119;
                      v152 = 4LL;
                      v93 = *(_BYTE *)(v51 + 156);
                      v153 = (int *)&v93;
                      v154 = 1LL;
                      v94 = *(_BYTE *)(v51 + 157);
                      v155 = (int *)&v94;
                      v156 = 1LL;
                      v95 = *(_BYTE *)(v51 + 158);
                      v157 = (int *)&v95;
                      v158 = 1LL;
                      v96 = *(_BYTE *)(v51 + 159);
                      v159 = (unsigned int *)&v96;
                      v161 = (__int64 *)&v125;
                      v160 = 1LL;
                      v125 = 0;
                      v162 = 4LL;
                      v97 = *(_BYTE *)(v51 + 161);
                      v163 = &v97;
                      v164 = 1LL;
                      v98 = *(_BYTE *)(v51 + 162);
                      v165 = (__int64 *)&v98;
                      v166 = 1LL;
                      v124 = *(unsigned __int8 *)(v51 + 163);
                      v167 = (char *)&v124;
                      v168 = 4LL;
                      v123 = *(_DWORD *)(v51 + 164);
                      v169 = &v123;
                      v170 = 4LL;
                      ProcessId = *(_DWORD *)(v51 + 168);
                      p_ProcessId = &ProcessId;
                      v172 = 4LL;
                      v121 = *(_DWORD *)(v51 + 172);
                      v173 = (unsigned __int64 *)&v121;
                      v174 = 4LL;
                      v120 = *(_DWORD *)(v51 + 176);
                      v175 = (char *)&v120;
                      v176 = 4LL;
                      HIDWORD(v110) = *(_DWORD *)(v51 + 180);
                      v177 = (__int64 *)((char *)&v110 + 4);
                      v178 = 4LL;
                      LODWORD(v110) = *(unsigned __int8 *)(v51 + 184);
                      v179 = &v110;
                      v180 = 4LL;
                      v99 = *(_BYTE *)(v51 + 185);
                      v181 = (int *)&v99;
                      v182 = 1LL;
                      HIDWORD(v109) = *(_DWORD *)(v51 + 188);
                      v184 = 4LL;
                      v183 = (int *)&v109 + 1;
                      v104 = *(_DWORD *)(v51 + 192);
                      v185 = &v104;
                      v186 = 4LL;
                      v100 = *(_BYTE *)(v51 + 196);
                      v187 = &v100;
                      v188 = 1LL;
                      v101 = *(_BYTE *)(v51 + 197);
                      v189 = &v101;
                      v191 = (int *)v102;
                      v190 = 1LL;
                      v102[0] = 0;
                      v192 = 1LL;
                      LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                                     (__int64)&dword_1C02117D8,
                                     (unsigned __int8 *)dword_1C01E0548,
                                     0LL,
                                     0LL,
                                     0x17u,
                                     (PEVENT_DATA_DESCRIPTOR)v150);
                    }
                  }
                }
              }
            }
            v52 = v127;
            if ( v127 )
            {
              v53 = *(_QWORD *)(v2 + 24);
              memset(v141, 0, 56);
              INETADDR_SETSOCKADDR(
                *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL),
                (__int64)v141,
                **(IN6_ADDR ***)(*(_QWORD *)v53 + 16LL),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v53 + 16LL) + 8LL),
                *(_WORD *)(v2 + 112));
              LOBYTE(v1) = INETADDR_SETSOCKADDR(
                             *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL),
                             (__int64)&v141[1] + 12,
                             *(IN6_ADDR **)(*(_QWORD *)(v2 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL),
                             *(_WORD *)(v2 + 114));
              if ( (unsigned int)dword_1C02117D8 > 0x10 )
              {
                LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL);
                if ( (_BYTE)v1 )
                {
                  v55 = *(_DWORD **)(v2 + 24);
                  v56 = *(_QWORD *)(v2 + 16);
                  v119 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 8LL) + 8LL);
                  v151 = &v119;
                  v152 = 4LL;
                  v57 = *(_QWORD *)(*(_QWORD *)v55 + 8LL) + 60LL;
                  v154 = v54;
                  v153 = (int *)v57;
                  LODWORD(v57) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 8LL) + 48LL) + 20LL);
                  v155 = &v125;
                  v125 = v57;
                  v156 = 4LL;
                  v124 = *(unsigned __int16 *)(v56 + 24);
                  v157 = &v124;
                  v158 = 4LL;
                  v58 = v55[2];
                  v59 = v54 + 12;
                  v123 = v58 >> 28;
                  v159 = &v123;
                  v160 = 4LL;
                  LOWORD(v57) = *(_WORD *)(v56 + 24);
                  v161 = &v164;
                  v162 = 2LL;
                  v163 = (char *)v141;
                  v60 = v54 + 12;
                  HIDWORD(v164) = 0;
                  if ( (_WORD)v57 != (_WORD)v54 + 7 )
                    v60 = v54;
                  LODWORD(v164) = v60;
                  v47 = *(_WORD *)(v56 + 24) == (unsigned __int16)(v54 + 7);
                  v165 = &v168;
                  v61 = *(_DWORD *)(v2 + 712);
                  if ( !v47 )
                    v59 = v54;
                  v167 = (char *)&v141[1] + 12;
                  v62 = *(struct _KPROCESS **)(v2 + 752);
                  v166 = 2LL;
                  v102[0] = (v61 & 0x20) != 0;
                  v169 = (unsigned int *)v102;
                  v168 = v59;
                  v170 = 1LL;
                  ProcessId = (unsigned int)PsGetProcessId(v62);
                  p_ProcessId = &ProcessId;
                  v142 = *(_QWORD *)(v2 + 272);
                  v173 = (unsigned __int64 *)&v142;
                  v143 = *(_QWORD *)(v2 + 416);
                  v175 = (char *)&v143;
                  v172 = 4LL;
                  v174 = 8LL;
                  v176 = 8LL;
                  v144 = v4;
                  v177 = &v144;
                  v63 = *(_BYTE *)(v2 + 697);
                  v64 = *(_QWORD *)(v2 + 832);
                  v145 = (unsigned __int64)*(unsigned int *)(v2 + 784) >> 10;
                  v179 = &v145;
                  v121 = *(_DWORD *)(v2 + 616) >> 13;
                  v181 = &v121;
                  v120 = *(_DWORD *)(v2 + 164);
                  v183 = &v120;
                  v178 = 8LL;
                  v180 = 8LL;
                  v182 = 4LL;
                  v184 = 4LL;
                  v65 = *(_QWORD *)(v64 + 8);
                  v66 = *(_DWORD *)(v65 + 12);
                  v67 = *(_DWORD *)(v65 + 16);
                  v185 = &v127;
                  v68 = *(_BYTE *)(v2 + 116);
                  if ( v66 <= v67 )
                    v66 = v67;
                  v186 = 4LL;
                  v127 = v66;
                  v69 = *(_BYTE *)(v2 + 701);
                  v101 = v68 & 1;
                  v187 = &v101;
                  v188 = 1LL;
                  v100 = (v63 & 2) != 0;
                  v189 = &v100;
                  v190 = 1LL;
                  v99 = (v63 & 4) != 0;
                  v191 = (int *)&v99;
                  v70 = (*(_DWORD *)(v2 + 712) & 0x4000000) != 0;
                  v192 = 1LL;
                  v98 = v70;
                  v193 = (int *)&v98;
                  v194 = 1LL;
                  v97 = (v63 & 0x10) != 0;
                  v195 = &v97;
                  v196 = 1LL;
                  v96 = v69 & 7;
                  v197 = &v96;
                  v198 = 1LL;
                  v71 = *(_BYTE *)(v64 + 64) & 7;
                  v200 = 1LL;
                  v95 = v71;
                  v199 = &v95;
                  HIDWORD(v110) = *(_DWORD *)(v2 + 1104);
                  v201 = (char *)&v110 + 4;
                  v202 = 4LL;
                  v72 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 68LL);
                  v203 = &v110;
                  HIDWORD(v109) = *(_DWORD *)(v2 + 1112);
                  v205 = (char *)&v109 + 4;
                  v146 = *(_QWORD *)(v2 + 312);
                  v207 = &v146;
                  v147 = *(_QWORD *)(v2 + 328);
                  v209 = &v147;
                  v148 = *(_QWORD *)(v2 + 296);
                  v211 = &v148;
                  v213 = &v104;
                  v73 = *(_BYTE *)(v2 + 696) & 7;
                  LODWORD(v110) = v72;
                  v94 = v73;
                  v215 = &v94;
                  v217 = &v93;
                  v204 = 4LL;
                  v206 = 4LL;
                  v208 = 8LL;
                  v210 = 8LL;
                  v212 = 8LL;
                  v104 = v52;
                  v214 = 4LL;
                  v216 = 1LL;
                  v93 = v63 & 1;
                  v218 = 1LL;
                  v74 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 124LL);
                  v219 = &v109;
                  LODWORD(v109) = v74;
                  v111 = (v69 & 0x40) != 0;
                  v221 = &v111;
                  v220 = 4LL;
                  v222 = 1LL;
                  v75 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 132LL);
                  v223 = (char *)&v108 + 4;
                  v225 = &v112;
                  HIDWORD(v108) = v75;
                  LOBYTE(v75) = *(_BYTE *)(v2 + 702);
                  v224 = 4LL;
                  v113 = (v75 & 0x40) != 0;
                  v227 = &v113;
                  v229 = &v114;
                  v76 = *(_BYTE *)(v2 + 703) & 1;
                  v112 = v69 >> 7;
                  v226 = 1LL;
                  v228 = 1LL;
                  v114 = (unsigned __int8)v75 >> 7;
                  v230 = 1LL;
                  v115 = v76;
                  v231 = &v115;
                  v77 = ~*(_BYTE *)(v2 + 120);
                  v232 = 1LL;
                  v234 = 1LL;
                  v116 = v77 & 1;
                  v233 = &v116;
                  v78 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 136LL);
                  v235 = &v108;
                  v134 = *(_DWORD *)(v2 + 624) >> 10;
                  v237 = &v134;
                  v135 = *(_DWORD *)(v2 + 628) >> 10;
                  v239 = &v135;
                  v136 = *(_DWORD *)(v2 + 1108);
                  v241 = &v136;
                  v137 = *(_DWORD *)(v2 + 1116);
                  v243 = &v137;
                  LODWORD(v108) = v78;
                  v236 = 4LL;
                  v238 = 4LL;
                  v240 = 4LL;
                  v242 = 4LL;
                  v244 = 4LL;
                  v79 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 4LL);
                  v245 = &v138;
                  v138 = v79;
                  v246 = 4LL;
                  v80 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 128LL);
                  v247 = &v139;
                  LOWORD(v105) = *(_WORD *)(v2 + 114);
                  v249 = &v105;
                  LOWORD(v106) = *(_WORD *)(v2 + 112);
                  v251 = &v106;
                  v139 = v80;
                  v248 = 4LL;
                  v250 = 2LL;
                  v252 = 2LL;
                  v81 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 140LL);
                  v253 = &v140;
                  v82 = *(_WORD *)(v2 + 122) & 0x1F;
                  v140 = v81;
                  v83 = *(_QWORD *)(v2 + 752);
                  LODWORD(v132) = v82;
                  v255 = &v132;
                  v254 = 4LL;
                  v256 = 4LL;
                  ProcessImageFileName = (char *)PsGetProcessImageFileName(v83);
                  tlgCreate1Sz_char((__int64)v257, ProcessImageFileName);
                  LODWORD(v130) = *(_DWORD *)(v2 + 664);
                  v85 = *(_QWORD *)(v2 + 832);
                  v258 = &v130;
                  v259 = 4LL;
                  v86 = *(_DWORD *)(*(_QWORD *)(v85 + 16) + 144LL);
                  v260 = &v128;
                  LODWORD(v128) = v86;
                  v261 = 4LL;
                  v87 = *(_DWORD *)(*(_QWORD *)(v85 + 16) + 148LL);
                  v262 = &v129;
                  v88 = (*(_BYTE *)(v2 + 702) >> 2) & 7;
                  LODWORD(v129) = v87;
                  v117 = v88;
                  v263 = 4LL;
                  v264 = &v117;
                  LOWORD(v107) = *(_WORD *)(v2 + 686);
                  v266 = &v107;
                  v118 = *(_BYTE *)(v2 + 696) >> 7;
                  v268 = &v118;
                  LODWORD(v131) = TcpTelemetryConnectionCountSinceLastReset;
                  v270 = &v131;
                  LODWORD(v126) = TcpTelemetryEventCount;
                  v272 = &v126;
                  v274 = &v149;
                  v89 = *(_BYTE *)(v2 + 712) & 1;
                  v265 = 1LL;
                  LOBYTE(v103) = v89;
                  v276 = &v103;
                  v267 = 2LL;
                  v269 = 1LL;
                  v271 = 4LL;
                  v273 = 4LL;
                  *(_QWORD *)&v149.Data1 = v27;
                  v275 = 8LL;
                  v277 = 1LL;
                  LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                                 (__int64)&dword_1C02117D8,
                                 (unsigned __int8 *)dword_1C01E00A3,
                                 0LL,
                                 0LL,
                                 0x42u,
                                 (PEVENT_DATA_DESCRIPTOR)v150);
                }
              }
            }
            return v1;
          }
          v30 = TcpGlobalRodIPV6LogSystemTime;
        }
        if ( !v30 || (LOBYTE(v1) = v3 - v30, v3 - v30 > 864000000000LL) )
        {
          memset(v141, 0, 0x68uLL);
          if ( v29 == 2 )
            TcpGlobalRodIPV4LogSystemTime = v3;
          else
            TcpGlobalRodIPV6LogSystemTime = v3;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v32 = v141[6];
          v33 = HIDWORD(v141[5]);
          v34 = DWORD2(v141[5]);
          v35 = DWORD1(v141[5]);
          v36 = v141[5];
          v37 = HIDWORD(v141[4]);
          if ( ActiveProcessorCount )
          {
            v38 = (_QWORD *)*((_QWORD *)&v141[3] + 1);
            v39 = DWORD1(v141[3]);
            v40 = *(_QWORD *)&v141[4];
            v41 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 128LL) + 8LL;
            v42 = *(_QWORD **)&v141[2];
            v43 = HIDWORD(v141[2]);
            LODWORD(v109) = DWORD2(v141[2]);
            v126 = (_DWORD *)*((_QWORD *)&v141[1] + 1);
            v108 = *(_QWORD *)&v141[1];
            v103 = HIDWORD(v141[0]);
            v105 = DWORD2(v141[0]);
            v106 = DWORD1(v141[0]);
            v128 = (_QWORD *)ActiveProcessorCount;
            v107 = v141[0];
            v44 = v141[3];
            v104 = DWORD2(v141[4]);
            while ( 1 )
            {
              v45 = (_QWORD *)((char *)v42 + *(_QWORD *)(v41 + 40));
              v43 += *(_DWORD *)(v41 + 52);
              v44 += *(_DWORD *)(v41 + 56);
              v39 += *(_DWORD *)(v41 + 60);
              v38 = (_QWORD *)((char *)v38 + *(_QWORD *)(v41 + 64));
              v40 += *(_QWORD *)(v41 + 72);
              v37 += *(_DWORD *)(v41 + 84);
              v36 += *(_DWORD *)(v41 + 88);
              v35 += *(_DWORD *)(v41 + 92);
              v34 += *(_DWORD *)(v41 + 96);
              v33 += *(_DWORD *)(v41 + 100);
              v32 += *(_DWORD *)(v41 + 104);
              v107 += *(_DWORD *)(v41 - 8);
              v106 += *(_DWORD *)(v41 - 4);
              v46 = *(_DWORD *)v41 + v105;
              v41 += 192LL;
              v105 = v46;
              v103 += *(_DWORD *)(v41 - 188);
              LODWORD(v108) = *(_DWORD *)(v41 - 184) + v108;
              HIDWORD(v108) += *(_DWORD *)(v41 - 180);
              v1 = (unsigned __int64)v126 + *(_QWORD *)(v41 - 160);
              v129 = v45;
              LODWORD(v45) = *(_DWORD *)(v41 - 144) + v109;
              v126 = (_DWORD *)v1;
              LODWORD(v1) = *(_DWORD *)(v41 - 112) + v104;
              v47 = v128 == (_QWORD *)1;
              v128 = (_QWORD *)((char *)v128 - 1);
              LODWORD(v109) = (_DWORD)v45;
              v4 = v130;
              v104 = v1;
              if ( v47 )
                break;
              v42 = v129;
            }
            HIDWORD(v109) = v43;
            v27 = v132;
            v110 = __PAIR64__(v39, v44);
            v2 = (__int64)v131;
            v128 = v38;
            v130 = v40;
          }
          else
          {
            v104 = DWORD2(v141[4]);
            v130 = *(_QWORD *)&v141[4];
            v128 = (_QWORD *)*((_QWORD *)&v141[3] + 1);
            v110 = *(_QWORD *)&v141[3];
            v109 = *((_QWORD *)&v141[2] + 1);
            v129 = *(_QWORD **)&v141[2];
            v126 = (_DWORD *)*((_QWORD *)&v141[1] + 1);
            v108 = *(_QWORD *)&v141[1];
            v103 = HIDWORD(v141[0]);
            v105 = DWORD2(v141[0]);
            v106 = DWORD1(v141[0]);
            LOBYTE(v1) = v141[0];
            v107 = v141[0];
          }
          v25 = dword_1C02117D8;
          if ( (unsigned int)dword_1C02117D8 > 5 )
          {
            LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL);
            if ( (_BYTE)v1 )
            {
              v50 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 24LL);
              v151 = &v120;
              v153 = &v107;
              v155 = &v106;
              v157 = &v105;
              v159 = (unsigned int *)&v103;
              v161 = &v108;
              v163 = (char *)&v108 + 4;
              v165 = (__int64 *)&v126;
              v131 = v129;
              v167 = (char *)&v131;
              v169 = (unsigned int *)&v109;
              p_ProcessId = (unsigned int *)&v109 + 1;
              v173 = &v110;
              v175 = (char *)&v110 + 4;
              v129 = v128;
              v177 = (__int64 *)&v129;
              v128 = (_QWORD *)v130;
              v179 = (unsigned __int64 *)&v128;
              v181 = &v104;
              v120 = v50;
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
              v121 = v37;
              v183 = &v121;
              v184 = 4LL;
              v185 = (int *)&ProcessId;
              ProcessId = v36;
              v187 = (char *)&v123;
              v186 = 4LL;
              v189 = (char *)&v124;
              v123 = v35;
              v191 = &v125;
              v188 = 4LL;
              v193 = &v119;
              v124 = v34;
              v190 = 4LL;
              v125 = v49;
              v192 = 4LL;
              v119 = v48;
              v194 = 4LL;
              LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                             (__int64)&dword_1C02117D8,
                             (unsigned __int8 *)dword_1C01E071E,
                             0LL,
                             0LL,
                             0x18u,
                             (PEVENT_DATA_DESCRIPTOR)v150);
              v25 = dword_1C02117D8;
            }
          }
          v3 = v133;
        }
        goto LABEL_45;
      }
    }
  }
  return v1;
}
