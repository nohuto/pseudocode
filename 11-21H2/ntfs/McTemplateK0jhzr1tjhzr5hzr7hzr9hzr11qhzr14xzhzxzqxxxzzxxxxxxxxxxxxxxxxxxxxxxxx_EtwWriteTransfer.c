/*
 * XREFs of McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C002DE90
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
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
        int a31,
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
        char a55)
{
  const wchar_t *v55; // rdx
  int v56; // r8d
  __int64 v57; // rax
  __int64 v58; // rcx
  int v59; // r9d
  const wchar_t *v60; // rcx
  __int64 v61; // rdx
  int v62; // r9d
  const wchar_t *v63; // rcx
  __int64 v64; // rdx
  int v65; // r9d
  const wchar_t *v66; // rcx
  bool v67; // zf
  __int64 v68; // rdx
  _BYTE v70[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v73; // [rsp+50h] [rbp-B0h]
  __int64 v74; // [rsp+58h] [rbp-A8h]
  __int64 v75; // [rsp+60h] [rbp-A0h]
  int v76; // [rsp+68h] [rbp-98h]
  int v77; // [rsp+6Ch] [rbp-94h]
  char *v78; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h]
  __int64 v80; // [rsp+80h] [rbp-80h]
  __int64 v81; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v82; // [rsp+90h] [rbp-70h]
  __int64 v83; // [rsp+98h] [rbp-68h]
  __int64 v84; // [rsp+A0h] [rbp-60h]
  int v85; // [rsp+A8h] [rbp-58h]
  int v86; // [rsp+ACh] [rbp-54h]
  unsigned __int16 *v87; // [rsp+B0h] [rbp-50h]
  __int64 v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h]
  int v90; // [rsp+C8h] [rbp-38h]
  int v91; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v92; // [rsp+D0h] [rbp-30h]
  __int64 v93; // [rsp+D8h] [rbp-28h]
  __int64 v94; // [rsp+E0h] [rbp-20h]
  int v95; // [rsp+E8h] [rbp-18h]
  int v96; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v97; // [rsp+F0h] [rbp-10h]
  __int64 v98; // [rsp+F8h] [rbp-8h]
  __int64 v99; // [rsp+100h] [rbp+0h]
  int v100; // [rsp+108h] [rbp+8h]
  int v101; // [rsp+10Ch] [rbp+Ch]
  char *v102; // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v104; // [rsp+120h] [rbp+20h]
  __int64 v105; // [rsp+128h] [rbp+28h]
  __int64 v106; // [rsp+130h] [rbp+30h]
  int v107; // [rsp+138h] [rbp+38h]
  int v108; // [rsp+13Ch] [rbp+3Ch]
  char *v109; // [rsp+140h] [rbp+40h]
  __int64 v110; // [rsp+148h] [rbp+48h]
  const wchar_t *v111; // [rsp+150h] [rbp+50h]
  int v112; // [rsp+158h] [rbp+58h]
  int v113; // [rsp+15Ch] [rbp+5Ch]
  char *v114; // [rsp+160h] [rbp+60h]
  __int64 v115; // [rsp+168h] [rbp+68h]
  const wchar_t *v116; // [rsp+170h] [rbp+70h]
  int v117; // [rsp+178h] [rbp+78h]
  int v118; // [rsp+17Ch] [rbp+7Ch]
  char *v119; // [rsp+180h] [rbp+80h]
  __int64 v120; // [rsp+188h] [rbp+88h]
  const wchar_t *v121; // [rsp+190h] [rbp+90h]
  int v122; // [rsp+198h] [rbp+98h]
  int v123; // [rsp+19Ch] [rbp+9Ch]
  char *v124; // [rsp+1A0h] [rbp+A0h]
  __int64 v125; // [rsp+1A8h] [rbp+A8h]
  char *v126; // [rsp+1B0h] [rbp+B0h]
  __int64 v127; // [rsp+1B8h] [rbp+B8h]
  char *v128; // [rsp+1C0h] [rbp+C0h]
  __int64 v129; // [rsp+1C8h] [rbp+C8h]
  char *v130; // [rsp+1D0h] [rbp+D0h]
  __int64 v131; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v132; // [rsp+1E0h] [rbp+E0h]
  int v133; // [rsp+1E8h] [rbp+E8h]
  int v134; // [rsp+1ECh] [rbp+ECh]
  _WORD *v135; // [rsp+1F0h] [rbp+F0h]
  int v136; // [rsp+1F8h] [rbp+F8h]
  int v137; // [rsp+1FCh] [rbp+FCh]
  char *v138; // [rsp+200h] [rbp+100h]
  __int64 v139; // [rsp+208h] [rbp+108h]
  char *v140; // [rsp+210h] [rbp+110h]
  __int64 v141; // [rsp+218h] [rbp+118h]
  char *v142; // [rsp+220h] [rbp+120h]
  __int64 v143; // [rsp+228h] [rbp+128h]
  char *v144; // [rsp+230h] [rbp+130h]
  __int64 v145; // [rsp+238h] [rbp+138h]
  char *v146; // [rsp+240h] [rbp+140h]
  __int64 v147; // [rsp+248h] [rbp+148h]
  char *v148; // [rsp+250h] [rbp+150h]
  __int64 v149; // [rsp+258h] [rbp+158h]
  char *v150; // [rsp+260h] [rbp+160h]
  __int64 v151; // [rsp+268h] [rbp+168h]
  char *v152; // [rsp+270h] [rbp+170h]
  __int64 v153; // [rsp+278h] [rbp+178h]
  char *v154; // [rsp+280h] [rbp+180h]
  __int64 v155; // [rsp+288h] [rbp+188h]
  char *v156; // [rsp+290h] [rbp+190h]
  __int64 v157; // [rsp+298h] [rbp+198h]
  char *v158; // [rsp+2A0h] [rbp+1A0h]
  __int64 v159; // [rsp+2A8h] [rbp+1A8h]
  char *v160; // [rsp+2B0h] [rbp+1B0h]
  __int64 v161; // [rsp+2B8h] [rbp+1B8h]
  char *v162; // [rsp+2C0h] [rbp+1C0h]
  __int64 v163; // [rsp+2C8h] [rbp+1C8h]
  char *v164; // [rsp+2D0h] [rbp+1D0h]
  __int64 v165; // [rsp+2D8h] [rbp+1D8h]
  char *v166; // [rsp+2E0h] [rbp+1E0h]
  __int64 v167; // [rsp+2E8h] [rbp+1E8h]
  char *v168; // [rsp+2F0h] [rbp+1F0h]
  __int64 v169; // [rsp+2F8h] [rbp+1F8h]
  char *v170; // [rsp+300h] [rbp+200h]
  __int64 v171; // [rsp+308h] [rbp+208h]
  char *v172; // [rsp+310h] [rbp+210h]
  __int64 v173; // [rsp+318h] [rbp+218h]
  char *v174; // [rsp+320h] [rbp+220h]
  __int64 v175; // [rsp+328h] [rbp+228h]
  char *v176; // [rsp+330h] [rbp+230h]
  __int64 v177; // [rsp+338h] [rbp+238h]
  char *v178; // [rsp+340h] [rbp+240h]
  __int64 v179; // [rsp+348h] [rbp+248h]
  char *v180; // [rsp+350h] [rbp+250h]
  __int64 v181; // [rsp+358h] [rbp+258h]
  char *v182; // [rsp+360h] [rbp+260h]
  __int64 v183; // [rsp+368h] [rbp+268h]
  char *v184; // [rsp+370h] [rbp+270h]
  __int64 v185; // [rsp+378h] [rbp+278h]

  v55 = a21;
  v73 = &a5;
  v75 = a6;
  v71 = a4;
  v76 = 2 * a5;
  v56 = 10;
  v72 = 16LL;
  v78 = &a7;
  v80 = a8;
  v82 = &a9;
  v84 = a10;
  v74 = 2LL;
  v85 = 2 * a9;
  v87 = &a11;
  v89 = a12;
  v77 = 0;
  v90 = 2 * a11;
  v92 = &a13;
  v94 = a14;
  v79 = 4LL;
  v95 = 2 * a13;
  v97 = &a15;
  v99 = a16;
  v81 = 16LL;
  v100 = 2 * a15;
  v102 = &a17;
  v104 = &a18;
  v106 = a19;
  v83 = 2LL;
  v107 = 2 * a18;
  v109 = &a20;
  v57 = -1LL;
  v86 = 0;
  v88 = 2LL;
  v91 = 0;
  v93 = 2LL;
  v96 = 0;
  v98 = 2LL;
  v101 = 0;
  v103 = 4LL;
  v105 = 2LL;
  v108 = 0;
  v110 = 8LL;
  if ( a21 )
  {
    v58 = -1LL;
    do
      ++v58;
    while ( a21[v58] );
    v59 = 2 * v58 + 2;
  }
  else
  {
    v59 = 10;
  }
  v112 = v59;
  v114 = &a22;
  v60 = a23;
  if ( !a21 )
    v55 = L"NULL";
  v113 = 0;
  v111 = v55;
  v115 = 2LL;
  if ( a23 )
  {
    v61 = -1LL;
    do
      ++v61;
    while ( a23[v61] );
    v62 = 2 * v61 + 2;
  }
  else
  {
    v62 = 10;
  }
  v117 = v62;
  v118 = 0;
  if ( !a23 )
    v60 = L"NULL";
  v120 = 8LL;
  v116 = v60;
  v119 = &a24;
  v63 = a25;
  if ( a25 )
  {
    v64 = -1LL;
    do
      ++v64;
    while ( a25[v64] );
    v65 = 2 * v64 + 2;
  }
  else
  {
    v65 = 10;
  }
  v122 = v65;
  v123 = 0;
  if ( !a25 )
    v63 = L"NULL";
  v125 = 4LL;
  v121 = v63;
  v124 = &a26;
  v126 = &a27;
  v128 = &a28;
  v130 = &a29;
  v66 = a30;
  v127 = 8LL;
  v129 = 8LL;
  v131 = 8LL;
  v67 = a30 == 0LL;
  if ( a30 )
  {
    v68 = -1LL;
    do
      ++v68;
    while ( a30[v68] );
    v56 = 2 * v68 + 2;
    v67 = a30 == 0LL;
  }
  if ( v67 )
    v66 = L"NULL";
  v133 = v56;
  v132 = v66;
  v134 = 0;
  do
    ++v57;
  while ( FsLibIoPerfLatencyLevelsStr[v57] );
  v135 = FsLibIoPerfLatencyLevelsStr;
  v136 = 2 * v57 + 2;
  v137 = 0;
  v138 = &a32;
  v139 = 8LL;
  v140 = &a33;
  v141 = 8LL;
  v142 = &a34;
  v144 = &a35;
  v146 = &a36;
  v148 = &a37;
  v150 = &a38;
  v152 = &a39;
  v154 = &a40;
  v156 = &a41;
  v158 = &a42;
  v160 = &a43;
  v162 = &a44;
  v164 = &a45;
  v166 = &a46;
  v168 = &a47;
  v170 = &a48;
  v172 = &a49;
  v174 = &a50;
  v176 = &a51;
  v178 = &a52;
  v180 = &a53;
  v182 = &a54;
  v184 = &a55;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  v149 = 8LL;
  v151 = 8LL;
  v153 = 8LL;
  v155 = 8LL;
  v157 = 8LL;
  v159 = 8LL;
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
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_TYPE_LATENCY_SUMMARY_BASIC,
           0LL,
           0x35u,
           (PEVENT_DATA_DESCRIPTOR)v70);
}
