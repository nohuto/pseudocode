/*
 * XREFs of McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C002E498
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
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
        const wchar_t *a23,
        char a24,
        const wchar_t *a25,
        char a26,
        char a27,
        char a28,
        char a29,
        const wchar_t *a30,
        __int64 a31,
        char a32,
        char a33,
        char a34,
        char a35,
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
  char a64; // [rsp+748h] [rbp+648h] BYREF
  const wchar_t *v64; // rcx
  int v65; // edx
  __int64 v66; // rax
  __int64 v67; // r8
  int v68; // r9d
  const wchar_t *v69; // rcx
  __int64 v70; // r8
  int v71; // r9d
  const wchar_t *v72; // rcx
  __int64 v73; // r8
  int v74; // r9d
  const wchar_t *v75; // rcx
  bool v76; // zf
  __int64 v77; // rdx
  _BYTE v79[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v80; // [rsp+40h] [rbp-C0h]
  __int64 v81; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v82; // [rsp+50h] [rbp-B0h]
  __int64 v83; // [rsp+58h] [rbp-A8h]
  __int64 v84; // [rsp+60h] [rbp-A0h]
  int v85; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+6Ch] [rbp-94h]
  char *v87; // [rsp+70h] [rbp-90h]
  __int64 v88; // [rsp+78h] [rbp-88h]
  __int64 v89; // [rsp+80h] [rbp-80h]
  __int64 v90; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  __int64 v93; // [rsp+A0h] [rbp-60h]
  int v94; // [rsp+A8h] [rbp-58h]
  int v95; // [rsp+ACh] [rbp-54h]
  unsigned __int16 *v96; // [rsp+B0h] [rbp-50h]
  __int64 v97; // [rsp+B8h] [rbp-48h]
  __int64 v98; // [rsp+C0h] [rbp-40h]
  int v99; // [rsp+C8h] [rbp-38h]
  int v100; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v101; // [rsp+D0h] [rbp-30h]
  __int64 v102; // [rsp+D8h] [rbp-28h]
  __int64 v103; // [rsp+E0h] [rbp-20h]
  int v104; // [rsp+E8h] [rbp-18h]
  int v105; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v106; // [rsp+F0h] [rbp-10h]
  __int64 v107; // [rsp+F8h] [rbp-8h]
  __int64 v108; // [rsp+100h] [rbp+0h]
  int v109; // [rsp+108h] [rbp+8h]
  int v110; // [rsp+10Ch] [rbp+Ch]
  char *v111; // [rsp+110h] [rbp+10h]
  __int64 v112; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v113; // [rsp+120h] [rbp+20h]
  __int64 v114; // [rsp+128h] [rbp+28h]
  __int64 v115; // [rsp+130h] [rbp+30h]
  int v116; // [rsp+138h] [rbp+38h]
  int v117; // [rsp+13Ch] [rbp+3Ch]
  char *v118; // [rsp+140h] [rbp+40h]
  __int64 v119; // [rsp+148h] [rbp+48h]
  const wchar_t *v120; // [rsp+150h] [rbp+50h]
  int v121; // [rsp+158h] [rbp+58h]
  int v122; // [rsp+15Ch] [rbp+5Ch]
  char *v123; // [rsp+160h] [rbp+60h]
  __int64 v124; // [rsp+168h] [rbp+68h]
  const wchar_t *v125; // [rsp+170h] [rbp+70h]
  int v126; // [rsp+178h] [rbp+78h]
  int v127; // [rsp+17Ch] [rbp+7Ch]
  char *v128; // [rsp+180h] [rbp+80h]
  __int64 v129; // [rsp+188h] [rbp+88h]
  const wchar_t *v130; // [rsp+190h] [rbp+90h]
  int v131; // [rsp+198h] [rbp+98h]
  int v132; // [rsp+19Ch] [rbp+9Ch]
  char *v133; // [rsp+1A0h] [rbp+A0h]
  __int64 v134; // [rsp+1A8h] [rbp+A8h]
  char *v135; // [rsp+1B0h] [rbp+B0h]
  __int64 v136; // [rsp+1B8h] [rbp+B8h]
  char *v137; // [rsp+1C0h] [rbp+C0h]
  __int64 v138; // [rsp+1C8h] [rbp+C8h]
  char *v139; // [rsp+1D0h] [rbp+D0h]
  __int64 v140; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v141; // [rsp+1E0h] [rbp+E0h]
  int v142; // [rsp+1E8h] [rbp+E8h]
  int v143; // [rsp+1ECh] [rbp+ECh]
  _WORD *v144; // [rsp+1F0h] [rbp+F0h]
  int v145; // [rsp+1F8h] [rbp+F8h]
  int v146; // [rsp+1FCh] [rbp+FCh]
  char *v147; // [rsp+200h] [rbp+100h]
  __int64 v148; // [rsp+208h] [rbp+108h]
  char *v149; // [rsp+210h] [rbp+110h]
  __int64 v150; // [rsp+218h] [rbp+118h]
  char *v151; // [rsp+220h] [rbp+120h]
  __int64 v152; // [rsp+228h] [rbp+128h]
  char *v153; // [rsp+230h] [rbp+130h]
  __int64 v154; // [rsp+238h] [rbp+138h]
  char *v155; // [rsp+240h] [rbp+140h]
  __int64 v156; // [rsp+248h] [rbp+148h]
  char *v157; // [rsp+250h] [rbp+150h]
  __int64 v158; // [rsp+258h] [rbp+158h]
  char *v159; // [rsp+260h] [rbp+160h]
  __int64 v160; // [rsp+268h] [rbp+168h]
  char *v161; // [rsp+270h] [rbp+170h]
  __int64 v162; // [rsp+278h] [rbp+178h]
  char *v163; // [rsp+280h] [rbp+180h]
  __int64 v164; // [rsp+288h] [rbp+188h]
  char *v165; // [rsp+290h] [rbp+190h]
  __int64 v166; // [rsp+298h] [rbp+198h]
  char *v167; // [rsp+2A0h] [rbp+1A0h]
  __int64 v168; // [rsp+2A8h] [rbp+1A8h]
  char *v169; // [rsp+2B0h] [rbp+1B0h]
  __int64 v170; // [rsp+2B8h] [rbp+1B8h]
  char *v171; // [rsp+2C0h] [rbp+1C0h]
  __int64 v172; // [rsp+2C8h] [rbp+1C8h]
  char *v173; // [rsp+2D0h] [rbp+1D0h]
  __int64 v174; // [rsp+2D8h] [rbp+1D8h]
  char *v175; // [rsp+2E0h] [rbp+1E0h]
  __int64 v176; // [rsp+2E8h] [rbp+1E8h]
  char *v177; // [rsp+2F0h] [rbp+1F0h]
  __int64 v178; // [rsp+2F8h] [rbp+1F8h]
  char *v179; // [rsp+300h] [rbp+200h]
  __int64 v180; // [rsp+308h] [rbp+208h]
  char *v181; // [rsp+310h] [rbp+210h]
  __int64 v182; // [rsp+318h] [rbp+218h]
  char *v183; // [rsp+320h] [rbp+220h]
  __int64 v184; // [rsp+328h] [rbp+228h]
  char *v185; // [rsp+330h] [rbp+230h]
  __int64 v186; // [rsp+338h] [rbp+238h]
  char *v187; // [rsp+340h] [rbp+240h]
  __int64 v188; // [rsp+348h] [rbp+248h]
  char *v189; // [rsp+350h] [rbp+250h]
  __int64 v190; // [rsp+358h] [rbp+258h]
  char *v191; // [rsp+360h] [rbp+260h]
  __int64 v192; // [rsp+368h] [rbp+268h]
  char *v193; // [rsp+370h] [rbp+270h]
  __int64 v194; // [rsp+378h] [rbp+278h]
  char *v195; // [rsp+380h] [rbp+280h]
  __int64 v196; // [rsp+388h] [rbp+288h]
  char *v197; // [rsp+390h] [rbp+290h]
  __int64 v198; // [rsp+398h] [rbp+298h]
  char *v199; // [rsp+3A0h] [rbp+2A0h]
  __int64 v200; // [rsp+3A8h] [rbp+2A8h]
  char *v201; // [rsp+3B0h] [rbp+2B0h]
  __int64 v202; // [rsp+3B8h] [rbp+2B8h]
  char *v203; // [rsp+3C0h] [rbp+2C0h]
  __int64 v204; // [rsp+3C8h] [rbp+2C8h]
  char *v205; // [rsp+3D0h] [rbp+2D0h]
  __int64 v206; // [rsp+3D8h] [rbp+2D8h]
  char *v207; // [rsp+3E0h] [rbp+2E0h]
  __int64 v208; // [rsp+3E8h] [rbp+2E8h]
  char *v209; // [rsp+3F0h] [rbp+2F0h]
  __int64 v210; // [rsp+3F8h] [rbp+2F8h]
  char *v211; // [rsp+400h] [rbp+300h]
  __int64 v212; // [rsp+408h] [rbp+308h]
  unsigned __int64 *v213; // [rsp+410h] [rbp+310h]
  __int64 v214; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v215; // [rsp+420h] [rbp+320h]
  __int64 v216; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v217; // [rsp+430h] [rbp+330h]
  __int64 v218; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v219; // [rsp+440h] [rbp+340h]
  __int64 v220; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v221; // [rsp+450h] [rbp+350h]
  __int64 v222; // [rsp+458h] [rbp+358h]
  unsigned __int64 *v223; // [rsp+460h] [rbp+360h]
  __int64 v224; // [rsp+468h] [rbp+368h]
  unsigned __int64 *v225; // [rsp+470h] [rbp+370h]
  __int64 v226; // [rsp+478h] [rbp+378h]
  unsigned __int64 *v227; // [rsp+480h] [rbp+380h]
  __int64 v228; // [rsp+488h] [rbp+388h]
  unsigned __int64 *v229; // [rsp+490h] [rbp+390h]
  __int64 v230; // [rsp+498h] [rbp+398h]
  unsigned __int64 *v231; // [rsp+4A0h] [rbp+3A0h]
  __int64 v232; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 *v233; // [rsp+4B0h] [rbp+3B0h]
  __int64 v234; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v235; // [rsp+4C0h] [rbp+3C0h]
  __int64 v236; // [rsp+4C8h] [rbp+3C8h]
  unsigned __int64 *v237; // [rsp+4D0h] [rbp+3D0h]
  __int64 v238; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 *v239; // [rsp+4E0h] [rbp+3E0h]
  __int64 v240; // [rsp+4E8h] [rbp+3E8h]
  unsigned __int64 *v241; // [rsp+4F0h] [rbp+3F0h]
  __int64 v242; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 *v243; // [rsp+500h] [rbp+400h]
  __int64 v244; // [rsp+508h] [rbp+408h]
  unsigned __int64 *v245; // [rsp+510h] [rbp+410h]
  __int64 v246; // [rsp+518h] [rbp+418h]
  unsigned __int64 *v247; // [rsp+520h] [rbp+420h]
  __int64 v248; // [rsp+528h] [rbp+428h]

  v64 = a21;
  v82 = &a5;
  v84 = a6;
  v80 = a4;
  v85 = 2 * a5;
  v65 = 10;
  v81 = 16LL;
  v87 = &a7;
  v89 = a8;
  v91 = &a9;
  v93 = a10;
  v83 = 2LL;
  v94 = 2 * a9;
  v96 = &a11;
  v98 = a12;
  v86 = 0;
  v99 = 2 * a11;
  v101 = &a13;
  v103 = a14;
  v88 = 4LL;
  v104 = 2 * a13;
  v106 = &a15;
  v108 = a16;
  v90 = 16LL;
  v109 = 2 * a15;
  v111 = &a17;
  v113 = &a18;
  v115 = a19;
  v92 = 2LL;
  v116 = 2 * a18;
  v118 = &a20;
  v66 = -1LL;
  v95 = 0;
  v97 = 2LL;
  v100 = 0;
  v102 = 2LL;
  v105 = 0;
  v107 = 2LL;
  v110 = 0;
  v112 = 4LL;
  v114 = 2LL;
  v117 = 0;
  v119 = 8LL;
  if ( a21 )
  {
    v67 = -1LL;
    do
      ++v67;
    while ( a21[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v121 = v68;
  v122 = 0;
  if ( !a21 )
    v64 = L"NULL";
  v124 = 2LL;
  v120 = v64;
  v123 = &a22;
  v69 = a23;
  if ( a23 )
  {
    v70 = -1LL;
    do
      ++v70;
    while ( a23[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v126 = v71;
  v127 = 0;
  if ( !a23 )
    v69 = L"NULL";
  v129 = 8LL;
  v125 = v69;
  v128 = &a24;
  v72 = a25;
  if ( a25 )
  {
    v73 = -1LL;
    do
      ++v73;
    while ( a25[v73] );
    v74 = 2 * v73 + 2;
  }
  else
  {
    v74 = 10;
  }
  v131 = v74;
  v132 = 0;
  if ( !a25 )
    v72 = L"NULL";
  v134 = 4LL;
  v130 = v72;
  v133 = &a26;
  v135 = &a27;
  v137 = &a28;
  v139 = &a29;
  v75 = a30;
  v136 = 8LL;
  v138 = 8LL;
  v140 = 8LL;
  v76 = a30 == 0LL;
  if ( a30 )
  {
    v77 = -1LL;
    do
      ++v77;
    while ( a30[v77] );
    v65 = 2 * v77 + 2;
    v76 = a30 == 0LL;
  }
  if ( v76 )
    v75 = L"NULL";
  v142 = v65;
  v141 = v75;
  v143 = 0;
  do
    ++v66;
  while ( FsLibIoPerfLatencyLevelsStr[v66] );
  v144 = FsLibIoPerfLatencyLevelsStr;
  v145 = 2 * v66 + 2;
  v147 = &a32;
  v149 = &a33;
  v151 = &a34;
  v153 = &a35;
  v155 = &a36;
  v157 = &a37;
  v159 = &a38;
  v161 = &a39;
  v163 = &a40;
  v165 = &a41;
  v167 = &a42;
  v169 = &a43;
  v171 = &a44;
  v173 = &a45;
  v175 = &a46;
  v177 = &a47;
  v179 = &a48;
  v181 = &a49;
  v183 = &a50;
  v185 = &a51;
  v187 = &a52;
  v189 = &a53;
  v191 = &a54;
  v193 = &a55;
  v195 = &a56;
  v197 = &a57;
  v146 = 0;
  v148 = 8LL;
  v150 = 8LL;
  v152 = 8LL;
  v154 = 8LL;
  v156 = 8LL;
  v158 = 8LL;
  v160 = 8LL;
  v162 = 8LL;
  v164 = 8LL;
  v166 = 8LL;
  v168 = 8LL;
  v170 = 8LL;
  v172 = 8LL;
  v174 = 8LL;
  v176 = 8LL;
  v178 = 8LL;
  v180 = 8LL;
  v182 = 8LL;
  v184 = 8LL;
  v186 = 8LL;
  v188 = 8LL;
  v190 = 8LL;
  v192 = 8LL;
  v194 = 8LL;
  v196 = 8LL;
  v198 = 8LL;
  v199 = &a58;
  v200 = 8LL;
  v201 = &a59;
  v202 = 8LL;
  v203 = &a60;
  v204 = 8LL;
  v205 = &a61;
  v207 = &a62;
  v209 = &a63;
  v211 = &a64;
  v213 = &STACK[0x750];
  v215 = &STACK[0x758];
  v217 = &STACK[0x760];
  v219 = &STACK[0x768];
  v221 = &STACK[0x770];
  v223 = &STACK[0x778];
  v225 = &STACK[0x780];
  v227 = &STACK[0x788];
  v229 = &STACK[0x790];
  v231 = &STACK[0x798];
  v233 = &STACK[0x7A0];
  v235 = &STACK[0x7A8];
  v237 = &STACK[0x7B0];
  v239 = &STACK[0x7B8];
  v241 = &STACK[0x7C0];
  v243 = &STACK[0x7C8];
  v245 = &STACK[0x7D0];
  v247 = &STACK[0x7D8];
  v206 = 8LL;
  v208 = 8LL;
  v210 = 8LL;
  v212 = 8LL;
  v214 = 8LL;
  v216 = 8LL;
  v218 = 8LL;
  v220 = 8LL;
  v222 = 8LL;
  v224 = 8LL;
  v226 = 8LL;
  v228 = 8LL;
  v230 = 8LL;
  v232 = 8LL;
  v234 = 8LL;
  v236 = 8LL;
  v238 = 8LL;
  v240 = 8LL;
  v242 = 8LL;
  v244 = 8LL;
  v246 = 8LL;
  v248 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS,
           0LL,
           0x50u,
           (PEVENT_DATA_DESCRIPTOR)v79);
}
