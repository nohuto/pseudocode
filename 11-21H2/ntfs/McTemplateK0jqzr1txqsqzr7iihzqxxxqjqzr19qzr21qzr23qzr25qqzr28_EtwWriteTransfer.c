/*
 * XREFs of McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqzr28_EtwWriteTransfer @ 0x1C005DB40
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqzr28_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        int a11,
        __int64 a12,
        int a13,
        char a14,
        char a15,
        const wchar_t *a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        int a27,
        __int64 a28,
        int a29,
        __int64 a30,
        char a31,
        int a32,
        __int64 a33)
{
  const char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  const wchar_t *v37; // rax
  int v38; // edx
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v41[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  int *v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+7Ch] [rbp-84h]
  char *v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  char *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  char *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  const char *v55; // [rsp+B0h] [rbp-50h]
  int v56; // [rsp+B8h] [rbp-48h]
  int v57; // [rsp+BCh] [rbp-44h]
  int *v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  __int64 v60; // [rsp+D0h] [rbp-30h]
  int v61; // [rsp+D8h] [rbp-28h]
  int v62; // [rsp+DCh] [rbp-24h]
  __int64 *v63; // [rsp+E0h] [rbp-20h]
  __int64 v64; // [rsp+E8h] [rbp-18h]
  char *v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F8h] [rbp-8h]
  char *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  const wchar_t *v69; // [rsp+110h] [rbp+10h]
  int v70; // [rsp+118h] [rbp+18h]
  int v71; // [rsp+11Ch] [rbp+1Ch]
  char *v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]
  char *v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  char *v76; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  char *v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]
  char *v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  __int64 v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  int *v84; // [rsp+180h] [rbp+80h]
  __int64 v85; // [rsp+188h] [rbp+88h]
  __int64 v86; // [rsp+190h] [rbp+90h]
  int v87; // [rsp+198h] [rbp+98h]
  int v88; // [rsp+19Ch] [rbp+9Ch]
  int *v89; // [rsp+1A0h] [rbp+A0h]
  __int64 v90; // [rsp+1A8h] [rbp+A8h]
  __int64 v91; // [rsp+1B0h] [rbp+B0h]
  int v92; // [rsp+1B8h] [rbp+B8h]
  int v93; // [rsp+1BCh] [rbp+BCh]
  int *v94; // [rsp+1C0h] [rbp+C0h]
  __int64 v95; // [rsp+1C8h] [rbp+C8h]
  __int64 v96; // [rsp+1D0h] [rbp+D0h]
  int v97; // [rsp+1D8h] [rbp+D8h]
  int v98; // [rsp+1DCh] [rbp+DCh]
  int *v99; // [rsp+1E0h] [rbp+E0h]
  __int64 v100; // [rsp+1E8h] [rbp+E8h]
  __int64 v101; // [rsp+1F0h] [rbp+F0h]
  int v102; // [rsp+1F8h] [rbp+F8h]
  int v103; // [rsp+1FCh] [rbp+FCh]
  char *v104; // [rsp+200h] [rbp+100h]
  __int64 v105; // [rsp+208h] [rbp+108h]
  int *v106; // [rsp+210h] [rbp+110h]
  __int64 v107; // [rsp+218h] [rbp+118h]
  __int64 v108; // [rsp+220h] [rbp+120h]
  int v109; // [rsp+228h] [rbp+128h]
  int v110; // [rsp+22Ch] [rbp+12Ch]

  v33 = a10;
  v44 = &a5;
  v34 = -1LL;
  v46 = a6;
  v40 = 0LL;
  v47 = 2 * a5;
  v49 = &a7;
  v51 = &a8;
  v53 = &a9;
  v42 = a4;
  v43 = 16LL;
  v45 = 4LL;
  v48 = 0;
  v50 = 4LL;
  v52 = 8LL;
  v54 = 4LL;
  if ( a10 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a10[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v36 = 5;
  }
  v56 = v36;
  v57 = 0;
  v58 = &a11;
  v60 = a12;
  if ( !a10 )
    v33 = "NULL";
  v55 = v33;
  v61 = 2 * a11;
  v63 = &v40;
  v65 = &a14;
  v67 = &a15;
  v37 = a16;
  v59 = 4LL;
  v62 = 0;
  v64 = 8LL;
  v66 = 8LL;
  v68 = 2LL;
  if ( a16 )
  {
    do
      ++v34;
    while ( a16[v34] );
    v38 = 2 * v34 + 2;
  }
  else
  {
    v38 = 10;
  }
  v70 = v38;
  v71 = 0;
  if ( !a16 )
    v37 = L"NULL";
  v73 = 4LL;
  v69 = v37;
  v75 = 8LL;
  v72 = &a17;
  v77 = 8LL;
  v74 = &a18;
  v79 = 8LL;
  v76 = &a19;
  v81 = 4LL;
  v78 = &a20;
  v80 = &a21;
  v82 = a22;
  v84 = &a23;
  v86 = a24;
  v83 = 16LL;
  v87 = 2 * a23;
  v89 = &a25;
  v91 = a26;
  v85 = 4LL;
  v92 = 2 * a25;
  v94 = &a27;
  v96 = a28;
  v88 = 0;
  v97 = 2 * a27;
  v99 = &a29;
  v101 = a30;
  v90 = 4LL;
  v102 = 2 * a29;
  v104 = &a31;
  v106 = &a32;
  v108 = a33;
  v93 = 0;
  v109 = 2 * a32;
  v95 = 4LL;
  v98 = 0;
  v100 = 4LL;
  v103 = 0;
  v105 = 4LL;
  v107 = 4LL;
  v110 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY,
           0LL,
           0x1Fu,
           (PEVENT_DATA_DESCRIPTOR)v41);
}
