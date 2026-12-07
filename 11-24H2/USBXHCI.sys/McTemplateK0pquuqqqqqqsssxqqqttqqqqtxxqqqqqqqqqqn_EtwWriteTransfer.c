/*
 * XREFs of McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer
 * Callers:
 *     Etw_ControllerRundown
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        const char *a14,
        const char *a15,
        const char *a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        int a40,
        __int64 a41)
{
  const char *v41; // r9
  const char *v42; // rdx
  const char *v44; // r8
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  char *v55; // [rsp+58h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A8h]
  char *v57; // [rsp+68h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-98h]
  char *v59; // [rsp+78h] [rbp-90h]
  __int64 v60; // [rsp+80h] [rbp-88h]
  char *v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h]
  char *v63; // [rsp+98h] [rbp-70h]
  __int64 v64; // [rsp+A0h] [rbp-68h]
  char *v65; // [rsp+A8h] [rbp-60h]
  __int64 v66; // [rsp+B0h] [rbp-58h]
  char *v67; // [rsp+B8h] [rbp-50h]
  __int64 v68; // [rsp+C0h] [rbp-48h]
  char *v69; // [rsp+C8h] [rbp-40h]
  __int64 v70; // [rsp+D0h] [rbp-38h]
  char *v71; // [rsp+D8h] [rbp-30h]
  __int64 v72; // [rsp+E0h] [rbp-28h]
  const char *v73; // [rsp+E8h] [rbp-20h]
  int v74; // [rsp+F0h] [rbp-18h]
  int v75; // [rsp+F4h] [rbp-14h]
  const char *v76; // [rsp+F8h] [rbp-10h]
  int v77; // [rsp+100h] [rbp-8h]
  int v78; // [rsp+104h] [rbp-4h]
  const char *v79; // [rsp+108h] [rbp+0h]
  int v80; // [rsp+110h] [rbp+8h]
  int v81; // [rsp+114h] [rbp+Ch]
  char *v82; // [rsp+118h] [rbp+10h]
  __int64 v83; // [rsp+120h] [rbp+18h]
  char *v84; // [rsp+128h] [rbp+20h]
  __int64 v85; // [rsp+130h] [rbp+28h]
  char *v86; // [rsp+138h] [rbp+30h]
  __int64 v87; // [rsp+140h] [rbp+38h]
  char *v88; // [rsp+148h] [rbp+40h]
  __int64 v89; // [rsp+150h] [rbp+48h]
  char *v90; // [rsp+158h] [rbp+50h]
  __int64 v91; // [rsp+160h] [rbp+58h]
  char *v92; // [rsp+168h] [rbp+60h]
  __int64 v93; // [rsp+170h] [rbp+68h]
  char *v94; // [rsp+178h] [rbp+70h]
  __int64 v95; // [rsp+180h] [rbp+78h]
  char *v96; // [rsp+188h] [rbp+80h]
  __int64 v97; // [rsp+190h] [rbp+88h]
  char *v98; // [rsp+198h] [rbp+90h]
  __int64 v99; // [rsp+1A0h] [rbp+98h]
  char *v100; // [rsp+1A8h] [rbp+A0h]
  __int64 v101; // [rsp+1B0h] [rbp+A8h]
  char *v102; // [rsp+1B8h] [rbp+B0h]
  __int64 v103; // [rsp+1C0h] [rbp+B8h]
  char *v104; // [rsp+1C8h] [rbp+C0h]
  __int64 v105; // [rsp+1D0h] [rbp+C8h]
  char *v106; // [rsp+1D8h] [rbp+D0h]
  __int64 v107; // [rsp+1E0h] [rbp+D8h]
  char *v108; // [rsp+1E8h] [rbp+E0h]
  __int64 v109; // [rsp+1F0h] [rbp+E8h]
  char *v110; // [rsp+1F8h] [rbp+F0h]
  __int64 v111; // [rsp+200h] [rbp+F8h]
  char *v112; // [rsp+208h] [rbp+100h]
  __int64 v113; // [rsp+210h] [rbp+108h]
  char *v114; // [rsp+218h] [rbp+110h]
  __int64 v115; // [rsp+220h] [rbp+118h]
  char *v116; // [rsp+228h] [rbp+120h]
  __int64 v117; // [rsp+230h] [rbp+128h]
  char *v118; // [rsp+238h] [rbp+130h]
  __int64 v119; // [rsp+240h] [rbp+138h]
  char *v120; // [rsp+248h] [rbp+140h]
  __int64 v121; // [rsp+250h] [rbp+148h]
  char *v122; // [rsp+258h] [rbp+150h]
  __int64 v123; // [rsp+260h] [rbp+158h]
  char *v124; // [rsp+268h] [rbp+160h]
  __int64 v125; // [rsp+270h] [rbp+168h]
  char *v126; // [rsp+278h] [rbp+170h]
  __int64 v127; // [rsp+280h] [rbp+178h]
  __int64 v128; // [rsp+288h] [rbp+180h]
  __int64 v129; // [rsp+290h] [rbp+188h]
  __int64 v130; // [rsp+2D0h] [rbp+1C8h] BYREF

  v130 = a4;
  v41 = a16;
  v42 = a15;
  v44 = a14;
  v53 = &v130;
  v55 = &a5;
  v57 = &a6;
  v59 = &a7;
  v61 = &a8;
  v63 = &a9;
  v65 = &a10;
  v67 = &a11;
  v69 = &a12;
  v71 = &a13;
  v45 = -1LL;
  v54 = 8LL;
  v56 = 4LL;
  v58 = 1LL;
  v60 = 1LL;
  v62 = 4LL;
  v64 = 4LL;
  v66 = 4LL;
  v68 = 4LL;
  v70 = 4LL;
  v72 = 4LL;
  if ( a14 )
  {
    v46 = -1LL;
    do
    {
      ++v46;
    }
    while ( a14[v46] );
    v47 = v46 + 1;
  }
  else
  {
    v47 = 5;
  }
  v74 = v47;
  v75 = 0;
  if ( !a14 )
  {
    v44 = "NULL";
  }
  v73 = v44;
  if ( a15 )
  {
    v48 = -1LL;
    do
    {
      ++v48;
    }
    while ( a15[v48] );
    v49 = (unsigned int)(v48 + 1);
  }
  else
  {
    v49 = 5LL;
  }
  v77 = v49;
  v78 = 0;
  if ( !a15 )
  {
    v42 = "NULL";
  }
  v76 = v42;
  if ( a16 )
  {
    do
    {
      ++v45;
    }
    while ( a16[v45] );
    v50 = v45 + 1;
  }
  else
  {
    v50 = 5;
  }
  v80 = v50;
  v81 = 0;
  v82 = &a17;
  if ( !a16 )
  {
    v41 = "NULL";
  }
  v79 = v41;
  v84 = &a18;
  v83 = 8LL;
  v86 = &a19;
  v85 = 4LL;
  v88 = &a20;
  v90 = &a21;
  v92 = &a22;
  v94 = &a23;
  v96 = &a24;
  v98 = &a25;
  v100 = &a26;
  v102 = &a27;
  v104 = &a28;
  v106 = &a29;
  v108 = &a30;
  v110 = &a31;
  v112 = &a32;
  v114 = &a33;
  v116 = &a34;
  v118 = &a35;
  v120 = &a36;
  v122 = &a37;
  v124 = &a38;
  v126 = &a39;
  v128 = a41;
  v87 = 4LL;
  v89 = 4LL;
  v91 = 4LL;
  v93 = 4LL;
  v95 = 4LL;
  v97 = 4LL;
  v99 = 4LL;
  v101 = 4LL;
  v103 = 4LL;
  v105 = 8LL;
  v107 = 8LL;
  v109 = 4LL;
  v111 = 4LL;
  v113 = 4LL;
  v115 = 4LL;
  v117 = 4LL;
  v119 = 4LL;
  v121 = 4LL;
  v123 = 4LL;
  v125 = 4LL;
  v127 = 4LL;
  v129 = 64LL;
  return McGenEventWrite_EtwWriteTransfer(v49, &USBXHCI_ETW_EVENT_RUNDOWN_CONTROLLER_INFORMATION_V7, a3, 0x26u, &v52);
}
