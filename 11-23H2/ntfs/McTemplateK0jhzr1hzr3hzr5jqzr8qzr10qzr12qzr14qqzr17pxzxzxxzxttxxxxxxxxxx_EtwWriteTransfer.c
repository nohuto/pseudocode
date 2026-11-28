/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer @ 0x1C0035054
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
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
        int a23,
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
  const wchar_t *v43; // r10
  const wchar_t *v45; // rcx
  const wchar_t *v46; // r8
  int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // r11d
  __int64 v51; // rdx
  int v52; // r8d
  bool v53; // zf
  __int64 v55; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v56[16]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-B0h]
  __int64 v58; // [rsp+60h] [rbp-A8h]
  unsigned __int16 *v59; // [rsp+68h] [rbp-A0h]
  __int64 v60; // [rsp+70h] [rbp-98h]
  __int64 v61; // [rsp+78h] [rbp-90h]
  int v62; // [rsp+80h] [rbp-88h]
  int v63; // [rsp+84h] [rbp-84h]
  unsigned __int16 *v64; // [rsp+88h] [rbp-80h]
  __int64 v65; // [rsp+90h] [rbp-78h]
  __int64 v66; // [rsp+98h] [rbp-70h]
  int v67; // [rsp+A0h] [rbp-68h]
  int v68; // [rsp+A4h] [rbp-64h]
  unsigned __int16 *v69; // [rsp+A8h] [rbp-60h]
  __int64 v70; // [rsp+B0h] [rbp-58h]
  __int64 v71; // [rsp+B8h] [rbp-50h]
  int v72; // [rsp+C0h] [rbp-48h]
  int v73; // [rsp+C4h] [rbp-44h]
  __int64 v74; // [rsp+C8h] [rbp-40h]
  __int64 v75; // [rsp+D0h] [rbp-38h]
  int *v76; // [rsp+D8h] [rbp-30h]
  __int64 v77; // [rsp+E0h] [rbp-28h]
  __int64 v78; // [rsp+E8h] [rbp-20h]
  int v79; // [rsp+F0h] [rbp-18h]
  int v80; // [rsp+F4h] [rbp-14h]
  int *v81; // [rsp+F8h] [rbp-10h]
  __int64 v82; // [rsp+100h] [rbp-8h]
  __int64 v83; // [rsp+108h] [rbp+0h]
  int v84; // [rsp+110h] [rbp+8h]
  int v85; // [rsp+114h] [rbp+Ch]
  int *v86; // [rsp+118h] [rbp+10h]
  __int64 v87; // [rsp+120h] [rbp+18h]
  __int64 v88; // [rsp+128h] [rbp+20h]
  int v89; // [rsp+130h] [rbp+28h]
  int v90; // [rsp+134h] [rbp+2Ch]
  int *v91; // [rsp+138h] [rbp+30h]
  __int64 v92; // [rsp+140h] [rbp+38h]
  __int64 v93; // [rsp+148h] [rbp+40h]
  int v94; // [rsp+150h] [rbp+48h]
  int v95; // [rsp+154h] [rbp+4Ch]
  char *v96; // [rsp+158h] [rbp+50h]
  __int64 v97; // [rsp+160h] [rbp+58h]
  int *v98; // [rsp+168h] [rbp+60h]
  __int64 v99; // [rsp+170h] [rbp+68h]
  __int64 v100; // [rsp+178h] [rbp+70h]
  int v101; // [rsp+180h] [rbp+78h]
  int v102; // [rsp+184h] [rbp+7Ch]
  __int64 *v103; // [rsp+188h] [rbp+80h]
  __int64 v104; // [rsp+190h] [rbp+88h]
  char *v105; // [rsp+198h] [rbp+90h]
  __int64 v106; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v107; // [rsp+1A8h] [rbp+A0h]
  int v108; // [rsp+1B0h] [rbp+A8h]
  int v109; // [rsp+1B4h] [rbp+ACh]
  char *v110; // [rsp+1B8h] [rbp+B0h]
  __int64 v111; // [rsp+1C0h] [rbp+B8h]
  const wchar_t *v112; // [rsp+1C8h] [rbp+C0h]
  int v113; // [rsp+1D0h] [rbp+C8h]
  int v114; // [rsp+1D4h] [rbp+CCh]
  char *v115; // [rsp+1D8h] [rbp+D0h]
  __int64 v116; // [rsp+1E0h] [rbp+D8h]
  char *v117; // [rsp+1E8h] [rbp+E0h]
  __int64 v118; // [rsp+1F0h] [rbp+E8h]
  const wchar_t *v119; // [rsp+1F8h] [rbp+F0h]
  int v120; // [rsp+200h] [rbp+F8h]
  int v121; // [rsp+204h] [rbp+FCh]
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
  char *v146; // [rsp+2C8h] [rbp+1C0h]
  __int64 v147; // [rsp+2D0h] [rbp+1C8h]

  v43 = a30;
  v59 = &a5;
  v45 = a27;
  v46 = a25;
  v61 = a6;
  v55 = 0LL;
  v62 = 2 * a5;
  v64 = &a7;
  v66 = a8;
  v57 = a4;
  v67 = 2 * a7;
  v69 = &a9;
  v71 = a10;
  v58 = 16LL;
  v72 = 2 * a9;
  v74 = a11;
  v76 = &a12;
  v78 = a13;
  v60 = 2LL;
  v79 = 2 * a12;
  v81 = &a14;
  v83 = a15;
  v63 = 0;
  v84 = 2 * a14;
  v86 = &a16;
  v88 = a17;
  v65 = 2LL;
  v89 = 2 * a16;
  v91 = &a18;
  v93 = a19;
  v68 = 0;
  v94 = 2 * a18;
  v96 = &a20;
  v98 = &a21;
  v70 = 2LL;
  v73 = 0;
  v75 = 16LL;
  v77 = 4LL;
  v80 = 0;
  v82 = 4LL;
  v85 = 0;
  v87 = 4LL;
  v90 = 0;
  v92 = 4LL;
  v95 = 0;
  v97 = 4LL;
  v99 = 4LL;
  v100 = a22;
  v47 = 10;
  v102 = 0;
  v101 = 2 * a21;
  v103 = &v55;
  v105 = &a24;
  v48 = -1LL;
  v104 = 8LL;
  v106 = 8LL;
  if ( a25 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( a25[v49] );
    v50 = 2 * v49 + 2;
  }
  else
  {
    v50 = 10;
  }
  v108 = v50;
  v109 = 0;
  if ( !a25 )
    v46 = L"NULL";
  v111 = 8LL;
  v107 = v46;
  v110 = &a26;
  if ( a27 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( a27[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v52 = 10;
  }
  v113 = v52;
  v114 = 0;
  if ( !a27 )
    v45 = L"NULL";
  v116 = 8LL;
  v112 = v45;
  v115 = &a28;
  v117 = &a29;
  v118 = 8LL;
  v53 = a30 == 0LL;
  if ( a30 )
  {
    do
      ++v48;
    while ( a30[v48] );
    v47 = 2 * v48 + 2;
    v53 = a30 == 0LL;
  }
  v120 = v47;
  v122 = &a31;
  v121 = 0;
  v124 = &a32;
  v123 = 8LL;
  v126 = &a33;
  if ( v53 )
    v43 = L"NULL";
  v119 = v43;
  v128 = &a34;
  v125 = 4LL;
  v130 = &a35;
  v127 = 4LL;
  v132 = &a36;
  v134 = &a37;
  v136 = &a38;
  v138 = &a39;
  v140 = &a40;
  v142 = &a41;
  v144 = &a42;
  v146 = &a43;
  v129 = 8LL;
  v131 = 8LL;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_MOUNTED,
           a3,
           0x29u,
           (PEVENT_DATA_DESCRIPTOR)v56);
}
