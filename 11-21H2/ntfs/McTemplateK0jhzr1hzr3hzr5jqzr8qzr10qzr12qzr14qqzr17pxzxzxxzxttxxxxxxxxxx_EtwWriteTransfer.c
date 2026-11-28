/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer @ 0x1C0033AF4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19,
        char a20,
        int a21,
        __int64 a22,
        char a23,
        char a24,
        const wchar_t *a25,
        char a26,
        const wchar_t *a27,
        char a28,
        char a29,
        const wchar_t *a30,
        char a31,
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
        char a43)
{
  const wchar_t *v44; // rdx
  int v45; // r8d
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // r9d
  const wchar_t *v49; // rax
  __int64 v50; // rdx
  int v51; // r9d
  const wchar_t *v52; // rax
  bool v53; // zf
  _BYTE v55[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v56; // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+60h] [rbp-A8h]
  __int64 v60; // [rsp+68h] [rbp-A0h]
  __int64 v61; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v62; // [rsp+78h] [rbp-90h]
  __int64 v63; // [rsp+80h] [rbp-88h]
  __int64 v64; // [rsp+88h] [rbp-80h]
  int v65; // [rsp+90h] [rbp-78h]
  int v66; // [rsp+94h] [rbp-74h]
  unsigned __int16 *v67; // [rsp+98h] [rbp-70h]
  __int64 v68; // [rsp+A0h] [rbp-68h]
  __int64 v69; // [rsp+A8h] [rbp-60h]
  int v70; // [rsp+B0h] [rbp-58h]
  int v71; // [rsp+B4h] [rbp-54h]
  __int64 v72; // [rsp+B8h] [rbp-50h]
  __int64 v73; // [rsp+C0h] [rbp-48h]
  int *v74; // [rsp+C8h] [rbp-40h]
  __int64 v75; // [rsp+D0h] [rbp-38h]
  __int64 v76; // [rsp+D8h] [rbp-30h]
  int v77; // [rsp+E0h] [rbp-28h]
  int v78; // [rsp+E4h] [rbp-24h]
  int *v79; // [rsp+E8h] [rbp-20h]
  __int64 v80; // [rsp+F0h] [rbp-18h]
  __int64 v81; // [rsp+F8h] [rbp-10h]
  int v82; // [rsp+100h] [rbp-8h]
  int v83; // [rsp+104h] [rbp-4h]
  int *v84; // [rsp+108h] [rbp+0h]
  __int64 v85; // [rsp+110h] [rbp+8h]
  __int64 v86; // [rsp+118h] [rbp+10h]
  int v87; // [rsp+120h] [rbp+18h]
  int v88; // [rsp+124h] [rbp+1Ch]
  int *v89; // [rsp+128h] [rbp+20h]
  __int64 v90; // [rsp+130h] [rbp+28h]
  __int64 v91; // [rsp+138h] [rbp+30h]
  int v92; // [rsp+140h] [rbp+38h]
  int v93; // [rsp+144h] [rbp+3Ch]
  char *v94; // [rsp+148h] [rbp+40h]
  __int64 v95; // [rsp+150h] [rbp+48h]
  int *v96; // [rsp+158h] [rbp+50h]
  __int64 v97; // [rsp+160h] [rbp+58h]
  __int64 v98; // [rsp+168h] [rbp+60h]
  int v99; // [rsp+170h] [rbp+68h]
  int v100; // [rsp+174h] [rbp+6Ch]
  char *v101; // [rsp+178h] [rbp+70h]
  __int64 v102; // [rsp+180h] [rbp+78h]
  char *v103; // [rsp+188h] [rbp+80h]
  __int64 v104; // [rsp+190h] [rbp+88h]
  const wchar_t *v105; // [rsp+198h] [rbp+90h]
  int v106; // [rsp+1A0h] [rbp+98h]
  int v107; // [rsp+1A4h] [rbp+9Ch]
  char *v108; // [rsp+1A8h] [rbp+A0h]
  __int64 v109; // [rsp+1B0h] [rbp+A8h]
  const wchar_t *v110; // [rsp+1B8h] [rbp+B0h]
  int v111; // [rsp+1C0h] [rbp+B8h]
  int v112; // [rsp+1C4h] [rbp+BCh]
  char *v113; // [rsp+1C8h] [rbp+C0h]
  __int64 v114; // [rsp+1D0h] [rbp+C8h]
  char *v115; // [rsp+1D8h] [rbp+D0h]
  __int64 v116; // [rsp+1E0h] [rbp+D8h]
  const wchar_t *v117; // [rsp+1E8h] [rbp+E0h]
  int v118; // [rsp+1F0h] [rbp+E8h]
  int v119; // [rsp+1F4h] [rbp+ECh]
  char *v120; // [rsp+1F8h] [rbp+F0h]
  __int64 v121; // [rsp+200h] [rbp+F8h]
  char *v122; // [rsp+208h] [rbp+100h]
  __int64 v123; // [rsp+210h] [rbp+108h]
  char *v124; // [rsp+218h] [rbp+110h]
  __int64 v125; // [rsp+220h] [rbp+118h]
  char *v126; // [rsp+228h] [rbp+120h]
  __int64 v127; // [rsp+230h] [rbp+128h]
  char *v128; // [rsp+238h] [rbp+130h]
  __int64 v129; // [rsp+240h] [rbp+138h]
  char *v130; // [rsp+248h] [rbp+140h]
  __int64 v131; // [rsp+250h] [rbp+148h]
  char *v132; // [rsp+258h] [rbp+150h]
  __int64 v133; // [rsp+260h] [rbp+158h]
  char *v134; // [rsp+268h] [rbp+160h]
  __int64 v135; // [rsp+270h] [rbp+168h]
  char *v136; // [rsp+278h] [rbp+170h]
  __int64 v137; // [rsp+280h] [rbp+178h]
  char *v138; // [rsp+288h] [rbp+180h]
  __int64 v139; // [rsp+290h] [rbp+188h]
  char *v140; // [rsp+298h] [rbp+190h]
  __int64 v141; // [rsp+2A0h] [rbp+198h]
  char *v142; // [rsp+2A8h] [rbp+1A0h]
  __int64 v143; // [rsp+2B0h] [rbp+1A8h]
  char *v144; // [rsp+2B8h] [rbp+1B0h]
  __int64 v145; // [rsp+2C0h] [rbp+1B8h]

  v56 = a4;
  v57 = 16LL;
  v58 = &a5;
  v60 = a6;
  v59 = 2LL;
  v61 = 2 * (unsigned int)a5;
  v62 = &a7;
  v64 = a8;
  v65 = 2 * a7;
  v67 = &a9;
  v69 = a10;
  v63 = 2LL;
  v70 = 2 * a9;
  v72 = a11;
  v74 = &a12;
  v76 = a13;
  v66 = 0;
  v77 = 2 * a12;
  v79 = &a14;
  v81 = a15;
  v68 = 2LL;
  v82 = 2 * a14;
  v84 = &a16;
  v86 = a17;
  v71 = 0;
  v87 = 2 * a16;
  v89 = &a18;
  v91 = a19;
  v73 = 16LL;
  v92 = 2 * a18;
  v94 = &a20;
  v96 = &a21;
  v98 = a22;
  v75 = 4LL;
  v99 = 2 * a21;
  v78 = 0;
  v80 = 4LL;
  v83 = 0;
  v85 = 4LL;
  v88 = 0;
  v90 = 4LL;
  v93 = 0;
  v95 = 4LL;
  v97 = 4LL;
  v44 = a25;
  v101 = &a23;
  v45 = 10;
  v46 = -1LL;
  v100 = 0;
  v102 = 8LL;
  v103 = &a24;
  v104 = 8LL;
  if ( a25 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( a25[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v106 = v48;
  v108 = &a26;
  v49 = a27;
  if ( !a25 )
    v44 = L"NULL";
  v107 = 0;
  v105 = v44;
  v109 = 8LL;
  if ( a27 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( a27[v50] );
    v51 = 2 * v50 + 2;
  }
  else
  {
    v51 = 10;
  }
  v111 = v51;
  v112 = 0;
  if ( !a27 )
    v49 = L"NULL";
  v114 = 8LL;
  v110 = v49;
  v113 = &a28;
  v115 = &a29;
  v52 = a30;
  v116 = 8LL;
  v53 = a30 == 0LL;
  if ( a30 )
  {
    do
      ++v46;
    while ( a30[v46] );
    v45 = 2 * v46 + 2;
    v53 = a30 == 0LL;
  }
  if ( v53 )
    v52 = L"NULL";
  v118 = v45;
  v117 = v52;
  v119 = 0;
  v120 = &a31;
  v121 = 8LL;
  v122 = &a32;
  v123 = 4LL;
  v124 = &a33;
  v125 = 4LL;
  v126 = &a34;
  v128 = &a35;
  v130 = &a36;
  v132 = &a37;
  v134 = &a38;
  v136 = &a39;
  v138 = &a40;
  v140 = &a41;
  v142 = &a42;
  v144 = &a43;
  v127 = 8LL;
  v129 = 8LL;
  v131 = 8LL;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_MOUNTED,
           a3,
           0x29u,
           (PEVENT_DATA_DESCRIPTOR)v55);
}
