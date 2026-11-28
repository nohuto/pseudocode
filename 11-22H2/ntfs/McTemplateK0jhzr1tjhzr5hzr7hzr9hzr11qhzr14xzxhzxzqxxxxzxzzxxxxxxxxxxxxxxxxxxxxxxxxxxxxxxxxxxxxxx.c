/*
 * XREFs of McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C0030958
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C01907B0 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        unsigned __int16 a11,
        __int64 a12,
        unsigned __int16 a13,
        __int64 a14,
        unsigned __int16 a15,
        __int64 a16,
        char a17,
        unsigned __int16 a18,
        __int64 a19,
        char a20,
        const wchar_t *a21,
        char a22,
        char a23,
        const wchar_t *a24,
        char a25,
        const wchar_t *a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        const wchar_t *a32,
        char a33,
        const wchar_t *a34,
        const wchar_t *a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+8A0h] [rbp+798h] BYREF
  const wchar_t *v64; // rbx
  const wchar_t *v65; // rdi
  const wchar_t *v66; // rdx
  const wchar_t *v67; // r10
  const wchar_t *v68; // r11
  const wchar_t *v69; // r8
  int v70; // ecx
  __int64 v71; // rax
  __int64 v72; // r9
  int v73; // r9d
  __int64 v74; // r9
  int v75; // r9d
  __int64 v76; // r8
  int v77; // r9d
  __int64 v78; // r8
  int v79; // r9d
  __int64 v80; // r8
  int v81; // r9d
  bool v82; // zf
  _BYTE v84[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v85; // [rsp+48h] [rbp-C0h]
  __int64 v86; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v87; // [rsp+58h] [rbp-B0h]
  __int64 v88; // [rsp+60h] [rbp-A8h]
  __int64 v89; // [rsp+68h] [rbp-A0h]
  __int64 v90; // [rsp+70h] [rbp-98h]
  char *v91; // [rsp+78h] [rbp-90h]
  __int64 v92; // [rsp+80h] [rbp-88h]
  __int64 v93; // [rsp+88h] [rbp-80h]
  __int64 v94; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v95; // [rsp+98h] [rbp-70h]
  __int64 v96; // [rsp+A0h] [rbp-68h]
  __int64 v97; // [rsp+A8h] [rbp-60h]
  int v98; // [rsp+B0h] [rbp-58h]
  int v99; // [rsp+B4h] [rbp-54h]
  unsigned __int16 *v100; // [rsp+B8h] [rbp-50h]
  __int64 v101; // [rsp+C0h] [rbp-48h]
  __int64 v102; // [rsp+C8h] [rbp-40h]
  int v103; // [rsp+D0h] [rbp-38h]
  int v104; // [rsp+D4h] [rbp-34h]
  unsigned __int16 *v105; // [rsp+D8h] [rbp-30h]
  __int64 v106; // [rsp+E0h] [rbp-28h]
  __int64 v107; // [rsp+E8h] [rbp-20h]
  int v108; // [rsp+F0h] [rbp-18h]
  int v109; // [rsp+F4h] [rbp-14h]
  unsigned __int16 *v110; // [rsp+F8h] [rbp-10h]
  __int64 v111; // [rsp+100h] [rbp-8h]
  __int64 v112; // [rsp+108h] [rbp+0h]
  int v113; // [rsp+110h] [rbp+8h]
  int v114; // [rsp+114h] [rbp+Ch]
  char *v115; // [rsp+118h] [rbp+10h]
  __int64 v116; // [rsp+120h] [rbp+18h]
  unsigned __int16 *v117; // [rsp+128h] [rbp+20h]
  __int64 v118; // [rsp+130h] [rbp+28h]
  __int64 v119; // [rsp+138h] [rbp+30h]
  int v120; // [rsp+140h] [rbp+38h]
  int v121; // [rsp+144h] [rbp+3Ch]
  char *v122; // [rsp+148h] [rbp+40h]
  __int64 v123; // [rsp+150h] [rbp+48h]
  const wchar_t *v124; // [rsp+158h] [rbp+50h]
  int v125; // [rsp+160h] [rbp+58h]
  int v126; // [rsp+164h] [rbp+5Ch]
  char *v127; // [rsp+168h] [rbp+60h]
  __int64 v128; // [rsp+170h] [rbp+68h]
  char *v129; // [rsp+178h] [rbp+70h]
  __int64 v130; // [rsp+180h] [rbp+78h]
  const wchar_t *v131; // [rsp+188h] [rbp+80h]
  int v132; // [rsp+190h] [rbp+88h]
  int v133; // [rsp+194h] [rbp+8Ch]
  char *v134; // [rsp+198h] [rbp+90h]
  __int64 v135; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v136; // [rsp+1A8h] [rbp+A0h]
  int v137; // [rsp+1B0h] [rbp+A8h]
  int v138; // [rsp+1B4h] [rbp+ACh]
  char *v139; // [rsp+1B8h] [rbp+B0h]
  __int64 v140; // [rsp+1C0h] [rbp+B8h]
  char *v141; // [rsp+1C8h] [rbp+C0h]
  __int64 v142; // [rsp+1D0h] [rbp+C8h]
  char *v143; // [rsp+1D8h] [rbp+D0h]
  __int64 v144; // [rsp+1E0h] [rbp+D8h]
  char *v145; // [rsp+1E8h] [rbp+E0h]
  __int64 v146; // [rsp+1F0h] [rbp+E8h]
  char *v147; // [rsp+1F8h] [rbp+F0h]
  __int64 v148; // [rsp+200h] [rbp+F8h]
  const wchar_t *v149; // [rsp+208h] [rbp+100h]
  int v150; // [rsp+210h] [rbp+108h]
  int v151; // [rsp+214h] [rbp+10Ch]
  char *v152; // [rsp+218h] [rbp+110h]
  __int64 v153; // [rsp+220h] [rbp+118h]
  const wchar_t *v154; // [rsp+228h] [rbp+120h]
  int v155; // [rsp+230h] [rbp+128h]
  int v156; // [rsp+234h] [rbp+12Ch]
  const wchar_t *v157; // [rsp+238h] [rbp+130h]
  int v158; // [rsp+240h] [rbp+138h]
  int v159; // [rsp+244h] [rbp+13Ch]
  char *v160; // [rsp+248h] [rbp+140h]
  __int64 v161; // [rsp+250h] [rbp+148h]
  char *v162; // [rsp+258h] [rbp+150h]
  __int64 v163; // [rsp+260h] [rbp+158h]
  char *v164; // [rsp+268h] [rbp+160h]
  __int64 v165; // [rsp+270h] [rbp+168h]
  char *v166; // [rsp+278h] [rbp+170h]
  __int64 v167; // [rsp+280h] [rbp+178h]
  char *v168; // [rsp+288h] [rbp+180h]
  __int64 v169; // [rsp+290h] [rbp+188h]
  char *v170; // [rsp+298h] [rbp+190h]
  __int64 v171; // [rsp+2A0h] [rbp+198h]
  char *v172; // [rsp+2A8h] [rbp+1A0h]
  __int64 v173; // [rsp+2B0h] [rbp+1A8h]
  char *v174; // [rsp+2B8h] [rbp+1B0h]
  __int64 v175; // [rsp+2C0h] [rbp+1B8h]
  char *v176; // [rsp+2C8h] [rbp+1C0h]
  __int64 v177; // [rsp+2D0h] [rbp+1C8h]
  char *v178; // [rsp+2D8h] [rbp+1D0h]
  __int64 v179; // [rsp+2E0h] [rbp+1D8h]
  char *v180; // [rsp+2E8h] [rbp+1E0h]
  __int64 v181; // [rsp+2F0h] [rbp+1E8h]
  char *v182; // [rsp+2F8h] [rbp+1F0h]
  __int64 v183; // [rsp+300h] [rbp+1F8h]
  char *v184; // [rsp+308h] [rbp+200h]
  __int64 v185; // [rsp+310h] [rbp+208h]
  char *v186; // [rsp+318h] [rbp+210h]
  __int64 v187; // [rsp+320h] [rbp+218h]
  char *v188; // [rsp+328h] [rbp+220h]
  __int64 v189; // [rsp+330h] [rbp+228h]
  char *v190; // [rsp+338h] [rbp+230h]
  __int64 v191; // [rsp+340h] [rbp+238h]
  char *v192; // [rsp+348h] [rbp+240h]
  __int64 v193; // [rsp+350h] [rbp+248h]
  char *v194; // [rsp+358h] [rbp+250h]
  __int64 v195; // [rsp+360h] [rbp+258h]
  char *v196; // [rsp+368h] [rbp+260h]
  __int64 v197; // [rsp+370h] [rbp+268h]
  char *v198; // [rsp+378h] [rbp+270h]
  __int64 v199; // [rsp+380h] [rbp+278h]
  char *v200; // [rsp+388h] [rbp+280h]
  __int64 v201; // [rsp+390h] [rbp+288h]
  char *v202; // [rsp+398h] [rbp+290h]
  __int64 v203; // [rsp+3A0h] [rbp+298h]
  char *v204; // [rsp+3A8h] [rbp+2A0h]
  __int64 v205; // [rsp+3B0h] [rbp+2A8h]
  char *v206; // [rsp+3B8h] [rbp+2B0h]
  __int64 v207; // [rsp+3C0h] [rbp+2B8h]
  char *v208; // [rsp+3C8h] [rbp+2C0h]
  __int64 v209; // [rsp+3D0h] [rbp+2C8h]
  char *v210; // [rsp+3D8h] [rbp+2D0h]
  __int64 v211; // [rsp+3E0h] [rbp+2D8h]
  char *v212; // [rsp+3E8h] [rbp+2E0h]
  __int64 v213; // [rsp+3F0h] [rbp+2E8h]
  char *v214; // [rsp+3F8h] [rbp+2F0h]
  __int64 v215; // [rsp+400h] [rbp+2F8h]
  char *v216; // [rsp+408h] [rbp+300h]
  __int64 v217; // [rsp+410h] [rbp+308h]
  unsigned __int64 *v218; // [rsp+418h] [rbp+310h]
  __int64 v219; // [rsp+420h] [rbp+318h]
  unsigned __int64 *v220; // [rsp+428h] [rbp+320h]
  __int64 v221; // [rsp+430h] [rbp+328h]
  unsigned __int64 *v222; // [rsp+438h] [rbp+330h]
  __int64 v223; // [rsp+440h] [rbp+338h]
  unsigned __int64 *v224; // [rsp+448h] [rbp+340h]
  __int64 v225; // [rsp+450h] [rbp+348h]
  unsigned __int64 *v226; // [rsp+458h] [rbp+350h]
  __int64 v227; // [rsp+460h] [rbp+358h]
  unsigned __int64 *v228; // [rsp+468h] [rbp+360h]
  __int64 v229; // [rsp+470h] [rbp+368h]
  unsigned __int64 *v230; // [rsp+478h] [rbp+370h]
  __int64 v231; // [rsp+480h] [rbp+378h]
  unsigned __int64 *v232; // [rsp+488h] [rbp+380h]
  __int64 v233; // [rsp+490h] [rbp+388h]
  unsigned __int64 *v234; // [rsp+498h] [rbp+390h]
  __int64 v235; // [rsp+4A0h] [rbp+398h]
  unsigned __int64 *v236; // [rsp+4A8h] [rbp+3A0h]
  __int64 v237; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 *v238; // [rsp+4B8h] [rbp+3B0h]
  __int64 v239; // [rsp+4C0h] [rbp+3B8h]
  unsigned __int64 *v240; // [rsp+4C8h] [rbp+3C0h]
  __int64 v241; // [rsp+4D0h] [rbp+3C8h]
  unsigned __int64 *v242; // [rsp+4D8h] [rbp+3D0h]
  __int64 v243; // [rsp+4E0h] [rbp+3D8h]
  unsigned __int64 *v244; // [rsp+4E8h] [rbp+3E0h]
  __int64 v245; // [rsp+4F0h] [rbp+3E8h]
  unsigned __int64 *v246; // [rsp+4F8h] [rbp+3F0h]
  __int64 v247; // [rsp+500h] [rbp+3F8h]
  unsigned __int64 *v248; // [rsp+508h] [rbp+400h]
  __int64 v249; // [rsp+510h] [rbp+408h]
  unsigned __int64 *v250; // [rsp+518h] [rbp+410h]
  __int64 v251; // [rsp+520h] [rbp+418h]
  unsigned __int64 *v252; // [rsp+528h] [rbp+420h]
  __int64 v253; // [rsp+530h] [rbp+428h]
  unsigned __int64 *v254; // [rsp+538h] [rbp+430h]
  __int64 v255; // [rsp+540h] [rbp+438h]
  unsigned __int64 *v256; // [rsp+548h] [rbp+440h]
  __int64 v257; // [rsp+550h] [rbp+448h]
  unsigned __int64 *v258; // [rsp+558h] [rbp+450h]
  __int64 v259; // [rsp+560h] [rbp+458h]
  unsigned __int64 *v260; // [rsp+568h] [rbp+460h]
  __int64 v261; // [rsp+570h] [rbp+468h]
  unsigned __int64 *v262; // [rsp+578h] [rbp+470h]
  __int64 v263; // [rsp+580h] [rbp+478h]
  unsigned __int64 *v264; // [rsp+588h] [rbp+480h]
  __int64 v265; // [rsp+590h] [rbp+488h]
  unsigned __int64 *v266; // [rsp+598h] [rbp+490h]
  __int64 v267; // [rsp+5A0h] [rbp+498h]
  unsigned __int64 *v268; // [rsp+5A8h] [rbp+4A0h]
  __int64 v269; // [rsp+5B0h] [rbp+4A8h]
  unsigned __int64 *v270; // [rsp+5B8h] [rbp+4B0h]
  __int64 v271; // [rsp+5C0h] [rbp+4B8h]
  unsigned __int64 *v272; // [rsp+5C8h] [rbp+4C0h]
  __int64 v273; // [rsp+5D0h] [rbp+4C8h]
  unsigned __int64 *v274; // [rsp+5D8h] [rbp+4D0h]
  __int64 v275; // [rsp+5E0h] [rbp+4D8h]
  unsigned __int64 *v276; // [rsp+5E8h] [rbp+4E0h]
  __int64 v277; // [rsp+5F0h] [rbp+4E8h]
  unsigned __int64 *v278; // [rsp+5F8h] [rbp+4F0h]
  __int64 v279; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 *v280; // [rsp+608h] [rbp+500h]
  __int64 v281; // [rsp+610h] [rbp+508h]
  unsigned __int64 *v282; // [rsp+618h] [rbp+510h]
  __int64 v283; // [rsp+620h] [rbp+518h]
  unsigned __int64 *v284; // [rsp+628h] [rbp+520h]
  __int64 v285; // [rsp+630h] [rbp+528h]
  unsigned __int64 *v286; // [rsp+638h] [rbp+530h]
  __int64 v287; // [rsp+640h] [rbp+538h]
  unsigned __int64 *v288; // [rsp+648h] [rbp+540h]
  __int64 v289; // [rsp+650h] [rbp+548h]
  unsigned __int64 *v290; // [rsp+658h] [rbp+550h]
  __int64 v291; // [rsp+660h] [rbp+558h]
  unsigned __int64 *v292; // [rsp+668h] [rbp+560h]
  __int64 v293; // [rsp+670h] [rbp+568h]

  v64 = a21;
  v65 = a35;
  v66 = a34;
  v67 = a32;
  v68 = a26;
  v69 = a24;
  v70 = 10;
  v87 = &a5;
  v89 = a6;
  v85 = a4;
  v90 = 2 * (unsigned int)a5;
  v91 = &a7;
  v93 = a8;
  v95 = &a9;
  v97 = a10;
  v86 = 16LL;
  v98 = 2 * a9;
  v100 = &a11;
  v102 = a12;
  v88 = 2LL;
  v103 = 2 * a11;
  v105 = &a13;
  v107 = a14;
  v108 = 2 * a13;
  v110 = &a15;
  v112 = a16;
  v92 = 4LL;
  v113 = 2 * a15;
  v115 = &a17;
  v117 = &a18;
  v119 = a19;
  v94 = 16LL;
  v120 = 2 * a18;
  v122 = &a20;
  v71 = -1LL;
  v96 = 2LL;
  v99 = 0;
  v101 = 2LL;
  v104 = 0;
  v106 = 2LL;
  v109 = 0;
  v111 = 2LL;
  v114 = 0;
  v116 = 4LL;
  v118 = 2LL;
  v121 = 0;
  v123 = 8LL;
  if ( a21 )
  {
    v72 = -1LL;
    do
      ++v72;
    while ( a21[v72] );
    v73 = 2 * v72 + 2;
  }
  else
  {
    v73 = 10;
  }
  v125 = v73;
  v126 = 0;
  v127 = &a22;
  v128 = 8LL;
  if ( !a21 )
    v64 = L"NULL";
  v129 = &a23;
  v124 = v64;
  v130 = 2LL;
  if ( a24 )
  {
    v74 = -1LL;
    do
      ++v74;
    while ( a24[v74] );
    v75 = 2 * v74 + 2;
  }
  else
  {
    v75 = 10;
  }
  v132 = v75;
  v133 = 0;
  if ( !a24 )
    v69 = L"NULL";
  v135 = 8LL;
  v131 = v69;
  v134 = &a25;
  if ( a26 )
  {
    v76 = -1LL;
    do
      ++v76;
    while ( a26[v76] );
    v77 = 2 * v76 + 2;
  }
  else
  {
    v77 = 10;
  }
  v137 = v77;
  v139 = &a27;
  v138 = 0;
  v141 = &a28;
  if ( !a26 )
    v68 = L"NULL";
  v136 = v68;
  v143 = &a29;
  v145 = &a30;
  v147 = &a31;
  v140 = 4LL;
  v142 = 8LL;
  v144 = 8LL;
  v146 = 8LL;
  v148 = 8LL;
  if ( a32 )
  {
    v78 = -1LL;
    do
      ++v78;
    while ( a32[v78] );
    v79 = 2 * v78 + 2;
  }
  else
  {
    v79 = 10;
  }
  v150 = v79;
  v151 = 0;
  if ( !a32 )
    v67 = L"NULL";
  v152 = &a33;
  v149 = v67;
  v153 = 8LL;
  if ( a34 )
  {
    v80 = -1LL;
    do
      ++v80;
    while ( a34[v80] );
    v81 = 2 * v80 + 2;
  }
  else
  {
    v81 = 10;
  }
  v155 = v81;
  v156 = 0;
  if ( !a34 )
    v66 = L"NULL";
  v154 = v66;
  v82 = a35 == 0LL;
  if ( a35 )
  {
    do
      ++v71;
    while ( a35[v71] );
    v70 = 2 * v71 + 2;
    v82 = a35 == 0LL;
  }
  v158 = v70;
  v160 = &a36;
  if ( v82 )
    v65 = L"NULL";
  v157 = v65;
  v162 = &a37;
  v164 = &a38;
  v166 = &a39;
  v168 = &a40;
  v170 = &a41;
  v172 = &a42;
  v174 = &a43;
  v176 = &a44;
  v178 = &a45;
  v180 = &a46;
  v182 = &a47;
  v184 = &a48;
  v186 = &a49;
  v188 = &a50;
  v190 = &a51;
  v192 = &a52;
  v194 = &a53;
  v196 = &a54;
  v198 = &a55;
  v200 = &a56;
  v202 = &a57;
  v204 = &a58;
  v206 = &a59;
  v208 = &a60;
  v210 = &a61;
  v159 = 0;
  v161 = 8LL;
  v163 = 8LL;
  v165 = 8LL;
  v167 = 8LL;
  v169 = 8LL;
  v171 = 8LL;
  v173 = 8LL;
  v175 = 8LL;
  v177 = 8LL;
  v179 = 8LL;
  v181 = 8LL;
  v183 = 8LL;
  v185 = 8LL;
  v187 = 8LL;
  v189 = 8LL;
  v191 = 8LL;
  v193 = 8LL;
  v195 = 8LL;
  v197 = 8LL;
  v199 = 8LL;
  v201 = 8LL;
  v203 = 8LL;
  v205 = 8LL;
  v207 = 8LL;
  v209 = 8LL;
  v211 = 8LL;
  v212 = &a62;
  v214 = &a63;
  v216 = &a64;
  v218 = &STACK[0x8A8];
  v220 = &STACK[0x8B0];
  v222 = &STACK[0x8B8];
  v224 = &STACK[0x8C0];
  v226 = &STACK[0x8C8];
  v228 = &STACK[0x8D0];
  v230 = &STACK[0x8D8];
  v232 = &STACK[0x8E0];
  v234 = &STACK[0x8E8];
  v236 = &STACK[0x8F0];
  v238 = &STACK[0x8F8];
  v240 = &STACK[0x900];
  v242 = &STACK[0x908];
  v244 = &STACK[0x910];
  v246 = &STACK[0x918];
  v248 = &STACK[0x920];
  v250 = &STACK[0x928];
  v252 = &STACK[0x930];
  v254 = &STACK[0x938];
  v256 = &STACK[0x940];
  v258 = &STACK[0x948];
  v260 = &STACK[0x950];
  v262 = &STACK[0x958];
  v264 = &STACK[0x960];
  v213 = 8LL;
  v215 = 8LL;
  v217 = 8LL;
  v219 = 8LL;
  v221 = 8LL;
  v223 = 8LL;
  v225 = 8LL;
  v227 = 8LL;
  v229 = 8LL;
  v231 = 8LL;
  v233 = 8LL;
  v235 = 8LL;
  v237 = 8LL;
  v239 = 8LL;
  v241 = 8LL;
  v243 = 8LL;
  v245 = 8LL;
  v247 = 8LL;
  v249 = 8LL;
  v251 = 8LL;
  v253 = 8LL;
  v255 = 8LL;
  v257 = 8LL;
  v259 = 8LL;
  v261 = 8LL;
  v263 = 8LL;
  v265 = 8LL;
  v266 = &STACK[0x968];
  v267 = 8LL;
  v268 = &STACK[0x970];
  v269 = 8LL;
  v270 = &STACK[0x978];
  v271 = 8LL;
  v272 = &STACK[0x980];
  v273 = 8LL;
  v274 = &STACK[0x988];
  v276 = &STACK[0x990];
  v278 = &STACK[0x998];
  v280 = &STACK[0x9A0];
  v282 = &STACK[0x9A8];
  v284 = &STACK[0x9B0];
  v286 = &STACK[0x9B8];
  v288 = &STACK[0x9C0];
  v290 = &STACK[0x9C8];
  v292 = &STACK[0x9D0];
  v275 = 8LL;
  v277 = 8LL;
  v279 = 8LL;
  v281 = 8LL;
  v283 = 8LL;
  v285 = 8LL;
  v287 = 8LL;
  v289 = 8LL;
  v291 = 8LL;
  v293 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
           0LL,
           0x64u,
           (PEVENT_DATA_DESCRIPTOR)v84);
}
