/*
 * XREFs of TcpTraceConnectionSummary
 * Callers:
 *     TcpConnectionRundown
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer
 *     memset
 *     ShouldLogAggregateRodTelemetry
 *     SOCKADDR_SIZE
 */

void __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdi
  __int64 QuadPart; // rbx
  LONGLONG v4; // r14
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
  char v15; // si
  char *v16; // rax
  USHORT v17; // r15
  __int64 v18; // r12
  __int64 *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // rbx
  int v23; // edi
  _QWORD *v24; // r9
  _DWORD *v25; // r13
  int v26; // r14d
  __int64 v27; // r8
  UCHAR v28; // al
  __int64 v29; // r8
  ULONG ActiveProcessorCount; // eax
  int v31; // r10d
  int v32; // r11d
  int v33; // ebx
  unsigned int v34; // r15d
  unsigned int v35; // r12d
  unsigned int v36; // r13d
  _QWORD *v37; // r8
  unsigned int v38; // r9d
  LONGLONG v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // r14
  int v42; // esi
  unsigned int v43; // edi
  _QWORD *v44; // r14
  int v45; // eax
  _DWORD *v46; // rax
  bool v47; // zf
  int v48; // r10d
  int v49; // r11d
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r9
  _DWORD *v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rcx
  unsigned int v57; // eax
  unsigned int v58; // edx
  int v59; // eax
  int v60; // eax
  _KPROCESS *v61; // rcx
  char v62; // r8
  __int64 v63; // r9
  unsigned int v64; // ecx
  __int64 v65; // rax
  unsigned int v66; // edx
  unsigned int v67; // ecx
  char v68; // al
  char v69; // dl
  bool v70; // al
  int v71; // ecx
  char v72; // al
  int v73; // ecx
  char v74; // al
  unsigned int v75; // kr00_4
  unsigned int v76; // kr04_4
  int v77; // ecx
  int v78; // ecx
  int v79; // ecx
  int v80; // eax
  __int64 v81; // rcx
  _BYTE *ProcessImageFileName; // rax
  __int64 v83; // rdx
  int v84; // ecx
  char v85; // al
  char v86; // al
  int v87; // [rsp+140h] [rbp-D8h]
  char v88; // [rsp+188h] [rbp-90h]
  char v89; // [rsp+198h] [rbp-80h] BYREF
  char v90; // [rsp+199h] [rbp-7Fh] BYREF
  char v91; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v92; // [rsp+19Bh] [rbp-7Dh] BYREF
  char v93; // [rsp+19Ch] [rbp-7Ch] BYREF
  char v94; // [rsp+19Dh] [rbp-7Bh] BYREF
  char v95; // [rsp+19Eh] [rbp-7Ah] BYREF
  char v96; // [rsp+19Fh] [rbp-79h] BYREF
  char v97; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v98[3]; // [rsp+1A1h] [rbp-77h] BYREF
  int v99; // [rsp+1A4h] [rbp-74h] BYREF
  int v100; // [rsp+1A8h] [rbp-70h] BYREF
  int v101; // [rsp+1ACh] [rbp-6Ch] BYREF
  int v102; // [rsp+1B0h] [rbp-68h] BYREF
  int v103; // [rsp+1B4h] [rbp-64h] BYREF
  unsigned int v104; // [rsp+1B8h] [rbp-60h] BYREF
  int v105; // [rsp+1BCh] [rbp-5Ch] BYREF
  __int64 v106; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned __int64 v107; // [rsp+1C8h] [rbp-50h] BYREF
  bool v108; // [rsp+1D0h] [rbp-48h] BYREF
  char v109; // [rsp+1D1h] [rbp-47h] BYREF
  bool v110; // [rsp+1D2h] [rbp-46h] BYREF
  bool v111; // [rsp+1D3h] [rbp-45h] BYREF
  char v112; // [rsp+1D4h] [rbp-44h] BYREF
  char v113; // [rsp+1D5h] [rbp-43h] BYREF
  char v114; // [rsp+1D6h] [rbp-42h] BYREF
  int v115; // [rsp+1D8h] [rbp-40h] BYREF
  int v116; // [rsp+1DCh] [rbp-3Ch] BYREF
  unsigned int v117; // [rsp+1E0h] [rbp-38h] BYREF
  unsigned int ProcessId; // [rsp+1E4h] [rbp-34h] BYREF
  unsigned int v119; // [rsp+1E8h] [rbp-30h] BYREF
  int v120; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v121; // [rsp+1F0h] [rbp-28h] BYREF
  _DWORD *v122; // [rsp+1F8h] [rbp-20h] BYREF
  int v123; // [rsp+200h] [rbp-18h] BYREF
  _QWORD *v124; // [rsp+208h] [rbp-10h] BYREF
  _QWORD *v125; // [rsp+210h] [rbp-8h] BYREF
  LONGLONG v126; // [rsp+218h] [rbp+0h] BYREF
  _QWORD *v127; // [rsp+220h] [rbp+8h] BYREF
  __int64 v128; // [rsp+228h] [rbp+10h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+230h] [rbp+18h] BYREF
  unsigned int v130; // [rsp+238h] [rbp+20h] BYREF
  int v131; // [rsp+23Ch] [rbp+24h] BYREF
  int v132; // [rsp+240h] [rbp+28h] BYREF
  int v133; // [rsp+244h] [rbp+2Ch] BYREF
  int v134; // [rsp+248h] [rbp+30h] BYREF
  int v135; // [rsp+24Ch] [rbp+34h] BYREF
  sockaddr a[7]; // [rsp+258h] [rbp+40h] BYREF
  __int64 v137; // [rsp+2C8h] [rbp+B0h] BYREF
  __int64 v138; // [rsp+2D0h] [rbp+B8h] BYREF
  LONGLONG v139; // [rsp+2D8h] [rbp+C0h] BYREF
  __int64 v140; // [rsp+2E0h] [rbp+C8h] BYREF
  __int64 v141; // [rsp+2E8h] [rbp+D0h] BYREF
  __int64 v142; // [rsp+2F0h] [rbp+D8h] BYREF
  __int64 v143; // [rsp+2F8h] [rbp+E0h] BYREF
  GUID v144; // [rsp+300h] [rbp+E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v145; // [rsp+318h] [rbp+100h] BYREF
  int *v146; // [rsp+338h] [rbp+120h]
  __int64 v147; // [rsp+340h] [rbp+128h]
  int *v148; // [rsp+348h] [rbp+130h]
  __int64 v149; // [rsp+350h] [rbp+138h]
  int *v150; // [rsp+358h] [rbp+140h]
  __int64 v151; // [rsp+360h] [rbp+148h]
  int *v152; // [rsp+368h] [rbp+150h]
  __int64 v153; // [rsp+370h] [rbp+158h]
  unsigned int *v154; // [rsp+378h] [rbp+160h]
  __int64 v155; // [rsp+380h] [rbp+168h]
  __int64 *v156; // [rsp+388h] [rbp+170h]
  __int64 v157; // [rsp+390h] [rbp+178h]
  sockaddr *v158; // [rsp+398h] [rbp+180h]
  __int64 v159; // [rsp+3A0h] [rbp+188h] BYREF
  __int64 *v160; // [rsp+3A8h] [rbp+190h]
  __int64 v161; // [rsp+3B0h] [rbp+198h]
  CHAR *v162; // [rsp+3B8h] [rbp+1A0h]
  __int64 v163; // [rsp+3C0h] [rbp+1A8h] BYREF
  unsigned int *v164; // [rsp+3C8h] [rbp+1B0h]
  __int64 v165; // [rsp+3D0h] [rbp+1B8h]
  unsigned int *p_ProcessId; // [rsp+3D8h] [rbp+1C0h]
  __int64 v167; // [rsp+3E0h] [rbp+1C8h]
  unsigned __int64 *v168; // [rsp+3E8h] [rbp+1D0h]
  __int64 v169; // [rsp+3F0h] [rbp+1D8h]
  char *v170; // [rsp+3F8h] [rbp+1E0h]
  __int64 v171; // [rsp+400h] [rbp+1E8h]
  LONGLONG *v172; // [rsp+408h] [rbp+1F0h]
  __int64 v173; // [rsp+410h] [rbp+1F8h]
  unsigned __int64 *v174; // [rsp+418h] [rbp+200h]
  __int64 v175; // [rsp+420h] [rbp+208h]
  unsigned int *v176; // [rsp+428h] [rbp+210h]
  __int64 v177; // [rsp+430h] [rbp+218h]
  unsigned int *v178; // [rsp+438h] [rbp+220h]
  __int64 v179; // [rsp+440h] [rbp+228h]
  int *v180; // [rsp+448h] [rbp+230h]
  __int64 v181; // [rsp+450h] [rbp+238h]
  char *v182; // [rsp+458h] [rbp+240h]
  __int64 v183; // [rsp+460h] [rbp+248h]
  char *v184; // [rsp+468h] [rbp+250h]
  __int64 v185; // [rsp+470h] [rbp+258h]
  int *v186; // [rsp+478h] [rbp+260h]
  __int64 v187; // [rsp+480h] [rbp+268h]
  int *v188; // [rsp+488h] [rbp+270h]
  __int64 v189; // [rsp+490h] [rbp+278h]
  char *v190; // [rsp+498h] [rbp+280h]
  __int64 v191; // [rsp+4A0h] [rbp+288h]
  char *v192; // [rsp+4A8h] [rbp+290h]
  __int64 v193; // [rsp+4B0h] [rbp+298h]
  char *v194; // [rsp+4B8h] [rbp+2A0h]
  __int64 v195; // [rsp+4C0h] [rbp+2A8h]
  char *v196; // [rsp+4C8h] [rbp+2B0h]
  __int64 v197; // [rsp+4D0h] [rbp+2B8h]
  unsigned __int64 *v198; // [rsp+4D8h] [rbp+2C0h]
  __int64 v199; // [rsp+4E0h] [rbp+2C8h]
  char *v200; // [rsp+4E8h] [rbp+2D0h]
  __int64 v201; // [rsp+4F0h] [rbp+2D8h]
  __int64 *v202; // [rsp+4F8h] [rbp+2E0h]
  __int64 v203; // [rsp+500h] [rbp+2E8h]
  __int64 *v204; // [rsp+508h] [rbp+2F0h]
  __int64 v205; // [rsp+510h] [rbp+2F8h]
  __int64 *v206; // [rsp+518h] [rbp+300h]
  __int64 v207; // [rsp+520h] [rbp+308h]
  int *v208; // [rsp+528h] [rbp+310h]
  __int64 v209; // [rsp+530h] [rbp+318h]
  char *v210; // [rsp+538h] [rbp+320h]
  __int64 v211; // [rsp+540h] [rbp+328h]
  char *v212; // [rsp+548h] [rbp+330h]
  __int64 v213; // [rsp+550h] [rbp+338h]
  __int64 *v214; // [rsp+558h] [rbp+340h]
  __int64 v215; // [rsp+560h] [rbp+348h]
  bool *v216; // [rsp+568h] [rbp+350h]
  __int64 v217; // [rsp+570h] [rbp+358h]
  char *v218; // [rsp+578h] [rbp+360h]
  __int64 v219; // [rsp+580h] [rbp+368h]
  bool *v220; // [rsp+588h] [rbp+370h]
  __int64 v221; // [rsp+590h] [rbp+378h]
  bool *v222; // [rsp+598h] [rbp+380h]
  __int64 v223; // [rsp+5A0h] [rbp+388h]
  char *v224; // [rsp+5A8h] [rbp+390h]
  __int64 v225; // [rsp+5B0h] [rbp+398h]
  int *v226; // [rsp+5B8h] [rbp+3A0h]
  __int64 v227; // [rsp+5C0h] [rbp+3A8h]
  unsigned int *v228; // [rsp+5C8h] [rbp+3B0h]
  __int64 v229; // [rsp+5D0h] [rbp+3B8h]
  unsigned int *v230; // [rsp+5D8h] [rbp+3C0h]
  __int64 v231; // [rsp+5E0h] [rbp+3C8h]
  int *v232; // [rsp+5E8h] [rbp+3D0h]
  __int64 v233; // [rsp+5F0h] [rbp+3D8h]
  int *v234; // [rsp+5F8h] [rbp+3E0h]
  __int64 v235; // [rsp+600h] [rbp+3E8h]
  int *v236; // [rsp+608h] [rbp+3F0h]
  __int64 v237; // [rsp+610h] [rbp+3F8h]
  int *v238; // [rsp+618h] [rbp+400h]
  __int64 v239; // [rsp+620h] [rbp+408h]
  int *v240; // [rsp+628h] [rbp+410h]
  __int64 v241; // [rsp+630h] [rbp+418h]
  int *v242; // [rsp+638h] [rbp+420h]
  __int64 v243; // [rsp+640h] [rbp+428h]
  int *v244; // [rsp+648h] [rbp+430h]
  __int64 v245; // [rsp+650h] [rbp+438h]
  __int64 *v246; // [rsp+658h] [rbp+440h]
  __int64 v247; // [rsp+660h] [rbp+448h]
  char v248[16]; // [rsp+668h] [rbp+450h] BYREF
  LONGLONG *v249; // [rsp+678h] [rbp+460h]
  __int64 v250; // [rsp+680h] [rbp+468h]
  _QWORD *v251; // [rsp+688h] [rbp+470h]
  __int64 v252; // [rsp+690h] [rbp+478h]
  _QWORD **v253; // [rsp+698h] [rbp+480h]
  __int64 v254; // [rsp+6A0h] [rbp+488h]
  char *v255; // [rsp+6A8h] [rbp+490h]
  __int64 v256; // [rsp+6B0h] [rbp+498h]
  int *v257; // [rsp+6B8h] [rbp+4A0h]
  __int64 v258; // [rsp+6C0h] [rbp+4A8h]
  char *v259; // [rsp+6C8h] [rbp+4B0h]
  __int64 v260; // [rsp+6D0h] [rbp+4B8h]
  _QWORD *v261; // [rsp+6D8h] [rbp+4C0h]
  __int64 v262; // [rsp+6E0h] [rbp+4C8h]
  _DWORD **v263; // [rsp+6E8h] [rbp+4D0h]
  __int64 v264; // [rsp+6F0h] [rbp+4D8h]
  GUID *v265; // [rsp+6F8h] [rbp+4E0h]
  __int64 v266; // [rsp+700h] [rbp+4E8h]
  int *v267; // [rsp+708h] [rbp+4F0h]
  __int64 v268; // [rsp+710h] [rbp+4F8h]

  v1 = *(_BYTE *)(a1 + 784) & 7;
  v127 = (_QWORD *)a1;
  CurrentTime.QuadPart = 0LL;
  v2 = a1;
  if ( v1 == 7 && *(_QWORD *)(a1 + 24) )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    QuadPart = CurrentTime.QuadPart;
    v4 = (CurrentTime.QuadPart - *(_QWORD *)(v2 + 880)) / 10000;
    v126 = v4;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v2 + 814) < 0) && (unk_1C0222708 & 0x10) != 0 )
    {
      v12 = *(_DWORD *)(v2 + 116) & 0x10;
      v13 = *(_QWORD *)(v2 + 16);
      if ( v12 )
      {
        LOWORD(v99) = 23;
        v14 = 23;
      }
      else
      {
        v14 = *(_WORD *)(v13 + 24);
        LOWORD(v99) = v14;
      }
      v15 = v12 != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v13 + 24),
              v12 != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(v2 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(v2 + 24) + 8LL),
              *(_WORD *)(v2 + 114));
      v17 = *(_WORD *)(v2 + 112);
      v18 = (__int64)v16;
      v19 = *(__int64 **)(v2 + 24);
      *(_QWORD *)&v144.Data1 = v2;
      *(_QWORD *)v144.Data4 = 0LL;
      v20 = *v19;
      v21 = *(_QWORD **)(v2 + 936);
      v22 = *(_QWORD *)(v20 + 8);
      v23 = (*(_DWORD *)(v2 + 816) >> 5) & 1;
      v24 = (_QWORD *)*v21;
      v25 = (_DWORD *)v21[1];
      v122 = (_DWORD *)v21[2];
      v125 = v24;
      v26 = SOCKADDR_SIZE(v14);
      InetFormatLocalSockAddrAtDispatchLevel(v127[2], v15, v27, v17);
      v28 = SOCKADDR_SIZE(v99);
      v88 = v23;
      v2 = (__int64)v127;
      v87 = v26;
      v4 = v126;
      McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v28,
        &v144,
        v2,
        *(_QWORD *)(v2 + 392),
        *(_QWORD *)(v2 + 520),
        *v125,
        v125[1],
        v125[2],
        v125[3],
        v122[18],
        v122[19],
        *(_DWORD *)(v2 + 1144),
        *(_DWORD *)(v2 + 1136),
        *(_DWORD *)(v2 + 1148),
        v122[32],
        *(_DWORD *)(v2 + 1140),
        v25[5],
        v25[3],
        v25[4],
        *(_DWORD *)(v2 + 416),
        *(_DWORD *)(v2 + 420),
        *(_QWORD *)(v2 + 424),
        *(_DWORD *)(v2 + 432),
        *(_DWORD *)(v2 + 436),
        *(_QWORD *)(v2 + 440),
        *(_DWORD *)(v2 + 400),
        *(_DWORD *)(v2 + 404),
        *(_QWORD *)(v2 + 408),
        v126,
        (*(_BYTE *)(v2 + 801) & 4) != 0,
        *(_DWORD *)(v2 + 720) >> 3,
        *(_DWORD *)(v2 + 728),
        *(_DWORD *)(v2 + 732),
        *(_BYTE *)(v2 + 1152),
        *(_BYTE *)(v2 + 800) & 7,
        *(_DWORD *)(v2 + 108),
        v28,
        v29,
        v87,
        v18,
        *(_DWORD *)(v2 + 200),
        *(_DWORD *)(v2 + 204),
        *(_DWORD *)(v2 + 552),
        *(_DWORD *)(v2 + 768),
        *(_DWORD *)(v2 + 152),
        *(_DWORD *)(v22 + 8),
        v17,
        v88);
      QuadPart = CurrentTime.QuadPart;
    }
    if ( (*(_DWORD *)(v2 + 120) & 2) != 0
      && !TcpipIsServerSKU
      && (unsigned int)dword_1C021B798 > 0x10
      && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      v6 = 0LL;
      v123 = 0;
      v128 = 0LL;
      if ( !TcpFirstConnectionTime )
      {
        TcpFirstConnectionTime = QuadPart;
      }
      if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= QuadPart )
      {
        v7 = (unsigned __int128)((TcpTelemetryLastResetTime - QuadPart + 36000000000LL) * (__int128)v5) >> 64;
        v6 = ((unsigned __int64)v7 >> 63) + (v7 >> 11);
        v128 = v6;
      }
      else
      {
        TcpTelemetryEventCount = 0;
        TcpTelemetryConnectionCountSinceLastReset = 0;
        TcpTelemetryLastResetTime = QuadPart;
      }
      ++TcpTelemetryConnectionCountSinceLastReset;
      if ( (*(_DWORD *)(v2 + 816) & 0x20) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
      {
        v8 = *(_QWORD *)(v2 + 56);
        if ( v8 )
        {
          if ( v8 % 0x3E8 < 0xA )
          {
            v123 = 5;
            ++TcpTelemetryEventCount;
          }
        }
      }
      if ( ShouldLogAggregateRodTelemetry(v2, QuadPart) )
      {
        memset(a, 0, 0x68uLL);
        if ( *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL) == 2 )
        {
          TcpGlobalRodIPV4LogSystemTime = QuadPart;
        }
        else
        {
          TcpGlobalRodIPV6LogSystemTime = QuadPart;
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v31 = *(_DWORD *)&a[6].sa_family;
        v32 = *(_DWORD *)&a[5].sa_data[10];
        v33 = *(_DWORD *)&a[5].sa_data[6];
        v34 = *(_DWORD *)&a[5].sa_data[2];
        v35 = *(_DWORD *)&a[5].sa_family;
        v36 = *(_DWORD *)&a[4].sa_data[10];
        if ( ActiveProcessorCount )
        {
          v37 = *(_QWORD **)&a[3].sa_data[6];
          v38 = *(_DWORD *)&a[3].sa_data[2];
          v39 = *(_QWORD *)&a[4].sa_family;
          v40 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 128LL) + 8LL;
          v41 = *(_QWORD **)&a[2].sa_family;
          v42 = *(_DWORD *)&a[2].sa_data[10];
          LODWORD(v106) = *(_DWORD *)&a[2].sa_data[6];
          v122 = *(_DWORD **)&a[1].sa_data[6];
          v105 = *(_DWORD *)&a[1].sa_data[2];
          v104 = *(_DWORD *)&a[1].sa_family;
          v99 = *(_DWORD *)&a[0].sa_data[10];
          v101 = *(_DWORD *)&a[0].sa_data[6];
          v102 = *(_DWORD *)&a[0].sa_data[2];
          v124 = (_QWORD *)ActiveProcessorCount;
          v103 = *(_DWORD *)&a[0].sa_family;
          v43 = *(_DWORD *)&a[3].sa_family;
          v100 = *(_DWORD *)&a[4].sa_data[6];
          while ( 1 )
          {
            v44 = (_QWORD *)((char *)v41 + *(_QWORD *)(v40 + 40));
            v42 += *(_DWORD *)(v40 + 52);
            v43 += *(_DWORD *)(v40 + 56);
            v38 += *(_DWORD *)(v40 + 60);
            v37 = (_QWORD *)((char *)v37 + *(_QWORD *)(v40 + 64));
            v39 += *(_QWORD *)(v40 + 72);
            v36 += *(_DWORD *)(v40 + 84);
            v35 += *(_DWORD *)(v40 + 88);
            v34 += *(_DWORD *)(v40 + 92);
            v33 += *(_DWORD *)(v40 + 96);
            v32 += *(_DWORD *)(v40 + 100);
            v31 += *(_DWORD *)(v40 + 104);
            v103 += *(_DWORD *)(v40 - 8);
            v102 += *(_DWORD *)(v40 - 4);
            v45 = *(_DWORD *)v40 + v101;
            v40 += 192LL;
            v101 = v45;
            v99 += *(_DWORD *)(v40 - 188);
            v104 += *(_DWORD *)(v40 - 184);
            v105 += *(_DWORD *)(v40 - 180);
            v46 = (_DWORD *)((char *)v122 + *(_QWORD *)(v40 - 160));
            v125 = v44;
            LODWORD(v44) = *(_DWORD *)(v40 - 144) + v106;
            v122 = v46;
            LODWORD(v46) = *(_DWORD *)(v40 - 112) + v100;
            v47 = v124 == (_QWORD *)1;
            v124 = (_QWORD *)((char *)v124 - 1);
            LODWORD(v106) = (_DWORD)v44;
            v4 = v126;
            v100 = (int)v46;
            if ( v47 )
            {
              break;
            }
            v41 = v125;
          }
          HIDWORD(v106) = v42;
          v6 = v128;
          v107 = __PAIR64__(v38, v43);
          v2 = (__int64)v127;
          v124 = v37;
          v126 = v39;
        }
        else
        {
          v100 = *(_DWORD *)&a[4].sa_data[6];
          v126 = *(_QWORD *)&a[4].sa_family;
          v124 = *(_QWORD **)&a[3].sa_data[6];
          v107 = *(_QWORD *)&a[3].sa_family;
          v106 = *(_QWORD *)&a[2].sa_data[6];
          v125 = *(_QWORD **)&a[2].sa_family;
          v122 = *(_DWORD **)&a[1].sa_data[6];
          v105 = *(_DWORD *)&a[1].sa_data[2];
          v104 = *(_DWORD *)&a[1].sa_family;
          v99 = *(_DWORD *)&a[0].sa_data[10];
          v101 = *(_DWORD *)&a[0].sa_data[6];
          v102 = *(_DWORD *)&a[0].sa_data[2];
          v103 = *(_DWORD *)&a[0].sa_family;
        }
        v9 = dword_1C021B798;
        if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v50 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 24LL);
          v146 = &v116;
          v148 = &v103;
          v150 = &v102;
          v152 = &v101;
          v154 = (unsigned int *)&v99;
          v156 = (__int64 *)&v104;
          v158 = (sockaddr *)&v105;
          v160 = (__int64 *)&v122;
          v127 = v125;
          v162 = (CHAR *)&v127;
          v164 = (unsigned int *)&v106;
          p_ProcessId = (unsigned int *)&v106 + 1;
          v168 = &v107;
          v170 = (char *)&v107 + 4;
          v125 = v124;
          v172 = (LONGLONG *)&v125;
          v124 = (_QWORD *)v126;
          v174 = (unsigned __int64 *)&v124;
          v176 = (unsigned int *)&v100;
          v116 = v50;
          v147 = 4LL;
          v149 = 4LL;
          v151 = 4LL;
          v153 = 4LL;
          v155 = 4LL;
          v157 = 4LL;
          v159 = 4LL;
          v161 = 8LL;
          v163 = 8LL;
          v165 = 4LL;
          v167 = 4LL;
          v169 = 4LL;
          v171 = 4LL;
          v173 = 8LL;
          v175 = 8LL;
          v177 = 4LL;
          v117 = v36;
          v178 = &v117;
          v179 = 4LL;
          v180 = (int *)&ProcessId;
          ProcessId = v35;
          v182 = (char *)&v119;
          v181 = 4LL;
          v184 = (char *)&v120;
          v119 = v34;
          v186 = &v121;
          v183 = 4LL;
          v188 = &v115;
          v120 = v33;
          v185 = 4LL;
          v121 = v49;
          v187 = 4LL;
          v115 = v48;
          v189 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C021B798,
            (unsigned __int8 *)dword_1C01EA17C,
            0LL,
            0LL,
            0x18u,
            &v145);
          v9 = dword_1C021B798;
        }
        QuadPart = CurrentTime.QuadPart;
        v10 = 36000000000LL;
      }
      if ( TcpLogGlobalRw == 1 )
      {
        if ( TcpFirstConnectionTime )
        {
          if ( QuadPart - TcpFirstConnectionTime > v10 )
          {
            TcpLogGlobalRw = 0;
            if ( v9 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
              {
                v51 = *(_QWORD *)(v2 + 16);
                v115 = *(unsigned __int16 *)(v51 + 24);
                v146 = &v115;
                v147 = 4LL;
                v89 = *(_BYTE *)(v51 + 156);
                v148 = (int *)&v89;
                v149 = 1LL;
                v90 = *(_BYTE *)(v51 + 157);
                v150 = (int *)&v90;
                v151 = 1LL;
                v91 = *(_BYTE *)(v51 + 158);
                v152 = (int *)&v91;
                v153 = 1LL;
                v92 = *(_BYTE *)(v51 + 159);
                v154 = (unsigned int *)&v92;
                v156 = (__int64 *)&v121;
                v155 = 1LL;
                v121 = 0;
                v157 = 4LL;
                v93 = *(_BYTE *)(v51 + 161);
                v158 = (sockaddr *)&v93;
                v159 = 1LL;
                v94 = *(_BYTE *)(v51 + 162);
                v160 = (__int64 *)&v94;
                v161 = 1LL;
                v120 = *(unsigned __int8 *)(v51 + 163);
                v162 = (CHAR *)&v120;
                v163 = 4LL;
                v119 = *(_DWORD *)(v51 + 164);
                v164 = &v119;
                v165 = 4LL;
                ProcessId = *(_DWORD *)(v51 + 168);
                p_ProcessId = &ProcessId;
                v167 = 4LL;
                v117 = *(_DWORD *)(v51 + 172);
                v168 = (unsigned __int64 *)&v117;
                v169 = 4LL;
                v116 = *(_DWORD *)(v51 + 176);
                v170 = (char *)&v116;
                v171 = 4LL;
                HIDWORD(v107) = *(_DWORD *)(v51 + 180);
                v172 = (LONGLONG *)((char *)&v107 + 4);
                v173 = 4LL;
                LODWORD(v107) = *(unsigned __int8 *)(v51 + 184);
                v174 = &v107;
                v175 = 4LL;
                v95 = *(_BYTE *)(v51 + 185);
                v176 = (unsigned int *)&v95;
                v177 = 1LL;
                HIDWORD(v106) = *(_DWORD *)(v51 + 188);
                v179 = 4LL;
                v178 = (unsigned int *)&v106 + 1;
                v100 = *(_DWORD *)(v51 + 192);
                v180 = &v100;
                v181 = 4LL;
                v96 = *(_BYTE *)(v51 + 196);
                v182 = &v96;
                v183 = 1LL;
                v97 = *(_BYTE *)(v51 + 197);
                v184 = &v97;
                v186 = (int *)v98;
                v185 = 1LL;
                v98[0] = 0;
                v187 = 1LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1C021B798,
                  (unsigned __int8 *)dword_1C01E9FA6,
                  0LL,
                  0LL,
                  0x17u,
                  &v145);
              }
            }
          }
        }
      }
      v11 = v123;
      if ( v123 )
      {
        v52 = *(_QWORD *)(v2 + 24);
        memset(a, 0, 56);
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL),
          a,
          **(const void ***)(*(_QWORD *)v52 + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)v52 + 16LL) + 8LL),
          *(_WORD *)(v2 + 112));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL),
          (PSOCKADDR)&a[1].sa_data[10],
          *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(v2 + 24) + 8LL),
          *(_WORD *)(v2 + 114));
        if ( (unsigned int)dword_1C021B798 > 0x10 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
          {
            v54 = *(_DWORD **)(v2 + 24);
            v55 = *(_QWORD *)(v2 + 16);
            v115 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 8LL) + 8LL);
            v146 = &v115;
            v147 = 4LL;
            v56 = *(_QWORD *)(*(_QWORD *)v54 + 8LL) + 60LL;
            v149 = v53;
            v148 = (int *)v56;
            LODWORD(v56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 8LL) + 48LL) + 20LL);
            v150 = &v121;
            v121 = v56;
            v151 = 4LL;
            v120 = *(unsigned __int16 *)(v55 + 24);
            v152 = &v120;
            v153 = 4LL;
            v57 = v54[2];
            v58 = v53 + 12;
            v119 = v57 >> 28;
            v154 = &v119;
            v155 = 4LL;
            LOWORD(v56) = *(_WORD *)(v55 + 24);
            v156 = &v159;
            v157 = 2LL;
            v158 = a;
            v59 = v53 + 12;
            HIDWORD(v159) = 0;
            if ( (_WORD)v56 != (_WORD)v53 + 7 )
            {
              v59 = v53;
            }
            LODWORD(v159) = v59;
            v47 = *(_WORD *)(v55 + 24) == (unsigned __int16)(v53 + 7);
            v160 = &v163;
            v60 = *(_DWORD *)(v2 + 816);
            if ( !v47 )
            {
              v58 = v53;
            }
            v162 = &a[1].sa_data[10];
            v61 = *(_KPROCESS **)(v2 + 856);
            v161 = 2LL;
            v98[0] = (v60 & 0x20) != 0;
            v164 = (unsigned int *)v98;
            v163 = v58;
            v165 = 1LL;
            ProcessId = (unsigned int)PsGetProcessId(v61);
            p_ProcessId = &ProcessId;
            v137 = *(_QWORD *)(v2 + 392);
            v168 = (unsigned __int64 *)&v137;
            v138 = *(_QWORD *)(v2 + 520);
            v170 = (char *)&v138;
            v167 = 4LL;
            v169 = 8LL;
            v171 = 8LL;
            v139 = v4;
            v172 = &v139;
            v62 = *(_BYTE *)(v2 + 801);
            v63 = *(_QWORD *)(v2 + 936);
            v64 = *(_DWORD *)(v2 + 720);
            v140 = *(_DWORD *)(v2 + 888) / 0x3E8u;
            v174 = (unsigned __int64 *)&v140;
            v173 = 8LL;
            v176 = &v117;
            v116 = *(_DWORD *)(v2 + 168);
            v178 = (unsigned int *)&v116;
            v117 = v64 / 0x1F40;
            v175 = 8LL;
            v177 = 4LL;
            v179 = 4LL;
            v65 = *(_QWORD *)(v63 + 8);
            v66 = *(_DWORD *)(v65 + 12);
            v67 = *(_DWORD *)(v65 + 16);
            v180 = &v123;
            v68 = *(_BYTE *)(v2 + 116);
            if ( v66 <= v67 )
            {
              v66 = v67;
            }
            v181 = 4LL;
            v123 = v66;
            v69 = *(_BYTE *)(v2 + 805);
            v97 = v68 & 1;
            v182 = &v97;
            v183 = 1LL;
            v96 = (v62 & 2) != 0;
            v184 = &v96;
            v185 = 1LL;
            v95 = (v62 & 4) != 0;
            v186 = (int *)&v95;
            v70 = (*(_DWORD *)(v2 + 816) & 0x4000000) != 0;
            v187 = 1LL;
            v94 = v70;
            v188 = (int *)&v94;
            v189 = 1LL;
            v93 = (v62 & 0x10) != 0;
            v190 = &v93;
            v191 = 1LL;
            v92 = v69 & 7;
            v192 = &v92;
            v193 = 1LL;
            v91 = *(_BYTE *)(v63 + 64) & 7;
            v194 = &v91;
            HIDWORD(v107) = *(_DWORD *)(v2 + 1136);
            v196 = (char *)&v107 + 4;
            v195 = 1LL;
            v197 = 4LL;
            v71 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 68LL);
            v198 = &v107;
            HIDWORD(v106) = *(_DWORD *)(v2 + 1144);
            v200 = (char *)&v106 + 4;
            v141 = *(_QWORD *)(v2 + 424);
            v202 = &v141;
            v142 = *(_QWORD *)(v2 + 440);
            v204 = &v142;
            v143 = *(_QWORD *)(v2 + 408);
            v206 = &v143;
            v208 = &v100;
            v72 = *(_BYTE *)(v2 + 800) & 7;
            LODWORD(v107) = v71;
            v90 = v72;
            v210 = &v90;
            v212 = &v89;
            v199 = 4LL;
            v201 = 4LL;
            v203 = 8LL;
            v205 = 8LL;
            v207 = 8LL;
            v100 = v11;
            v209 = 4LL;
            v211 = 1LL;
            v89 = v62 & 1;
            v213 = 1LL;
            v73 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 124LL);
            v214 = &v106;
            v216 = &v108;
            v218 = &v109;
            LODWORD(v106) = v73;
            LOBYTE(v73) = *(_BYTE *)(v2 + 806);
            v215 = 4LL;
            v110 = (v73 & 0x20) != 0;
            v108 = (v69 & 0x40) != 0;
            v220 = &v110;
            v222 = &v111;
            v74 = ~*(_BYTE *)(v2 + 120);
            v217 = 1LL;
            v109 = 1;
            v219 = 1LL;
            v221 = 1LL;
            v111 = (v73 & 0x40) != 0;
            v223 = 1LL;
            v112 = v74 & 1;
            v224 = &v112;
            v225 = 1LL;
            v75 = *(_DWORD *)(v2 + 728);
            v105 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 136LL);
            v227 = 4LL;
            v226 = &v105;
            v228 = &v104;
            v229 = 4LL;
            v231 = 4LL;
            v233 = 4LL;
            v235 = 4LL;
            v104 = v75 / 0x3E8;
            v76 = *(_DWORD *)(v2 + 732);
            v230 = &v130;
            v131 = *(_DWORD *)(v2 + 1140);
            v232 = &v131;
            v132 = *(_DWORD *)(v2 + 1148);
            v234 = &v132;
            v130 = v76 / 0x3E8;
            v77 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 4LL);
            v236 = &v133;
            v133 = v77;
            v237 = 4LL;
            v78 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 128LL);
            v238 = &v134;
            LOWORD(v101) = *(_WORD *)(v2 + 114);
            v240 = &v101;
            LOWORD(v102) = *(_WORD *)(v2 + 112);
            v242 = &v102;
            v134 = v78;
            v239 = 4LL;
            v241 = 2LL;
            v243 = 2LL;
            v79 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 140LL);
            v244 = &v135;
            v80 = *(_WORD *)(v2 + 124) & 0x1F;
            v135 = v79;
            v81 = *(_QWORD *)(v2 + 856);
            LODWORD(v128) = v80;
            v246 = &v128;
            v245 = 4LL;
            v247 = 4LL;
            ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(v81);
            tlgCreate1Sz_char((__int64)v248, ProcessImageFileName);
            v83 = *(_QWORD *)(v2 + 936);
            LODWORD(v126) = *(_DWORD *)(v2 + 768);
            v249 = &v126;
            v250 = 4LL;
            LODWORD(v124) = *(_DWORD *)(*(_QWORD *)(v83 + 16) + 144LL);
            v251 = &v124;
            v252 = 4LL;
            v84 = *(_DWORD *)(*(_QWORD *)(v83 + 16) + 148LL);
            v253 = &v125;
            v85 = (*(_BYTE *)(v2 + 806) >> 1) & 7;
            LODWORD(v125) = v84;
            v113 = v85;
            v254 = 4LL;
            v255 = &v113;
            LOWORD(v103) = *(_WORD *)(v2 + 790);
            v257 = &v103;
            v114 = *(_BYTE *)(v2 + 800) >> 7;
            v259 = &v114;
            LODWORD(v127) = TcpTelemetryConnectionCountSinceLastReset;
            v261 = &v127;
            LODWORD(v122) = TcpTelemetryEventCount;
            v263 = &v122;
            v265 = &v144;
            v86 = *(_BYTE *)(v2 + 816) & 1;
            v256 = 1LL;
            LOBYTE(v99) = v86;
            v267 = &v99;
            v258 = 2LL;
            v260 = 1LL;
            v262 = 4LL;
            v264 = 4LL;
            *(_QWORD *)&v144.Data1 = v6;
            v266 = 8LL;
            v268 = 1LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C021B798,
              (unsigned __int8 *)dword_1C01E9B1B,
              0LL,
              0LL,
              0x40u,
              &v145);
          }
        }
      }
    }
  }
}
