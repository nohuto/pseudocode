/*
 * XREFs of McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C005A400
 * Callers:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        char a17,
        __int64 a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        char a27,
        int a28,
        __int64 a29)
{
  const char *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v35[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  int *v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  int v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+7Ch] [rbp-84h]
  char *v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  __int64 *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  char *v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  const char *v49; // [rsp+B0h] [rbp-50h]
  int v50; // [rsp+B8h] [rbp-48h]
  int v51; // [rsp+BCh] [rbp-44h]
  char *v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  char *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  char *v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+E8h] [rbp-18h]
  int *v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+F8h] [rbp-8h]
  char *v60; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  char *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  char *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  __int64 v66; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  int *v68; // [rsp+140h] [rbp+40h]
  __int64 v69; // [rsp+148h] [rbp+48h]
  __int64 v70; // [rsp+150h] [rbp+50h]
  int v71; // [rsp+158h] [rbp+58h]
  int v72; // [rsp+15Ch] [rbp+5Ch]
  int *v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+168h] [rbp+68h]
  __int64 v75; // [rsp+170h] [rbp+70h]
  int v76; // [rsp+178h] [rbp+78h]
  int v77; // [rsp+17Ch] [rbp+7Ch]
  int *v78; // [rsp+180h] [rbp+80h]
  __int64 v79; // [rsp+188h] [rbp+88h]
  __int64 v80; // [rsp+190h] [rbp+90h]
  int v81; // [rsp+198h] [rbp+98h]
  int v82; // [rsp+19Ch] [rbp+9Ch]
  int *v83; // [rsp+1A0h] [rbp+A0h]
  __int64 v84; // [rsp+1A8h] [rbp+A8h]
  __int64 v85; // [rsp+1B0h] [rbp+B0h]
  int v86; // [rsp+1B8h] [rbp+B8h]
  int v87; // [rsp+1BCh] [rbp+BCh]
  char *v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]
  int *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  __int64 v92; // [rsp+1E0h] [rbp+E0h]
  int v93; // [rsp+1E8h] [rbp+E8h]
  int v94; // [rsp+1ECh] [rbp+ECh]

  v29 = a10;
  v38 = &a5;
  v40 = a6;
  v33 = 32;
  v41 = 2 * a5;
  v43 = &a7;
  v45 = &v34;
  v47 = &a9;
  v34 = 30000LL;
  v36 = a4;
  v37 = 16LL;
  v39 = 4LL;
  v42 = 0;
  v44 = 4LL;
  v46 = 8LL;
  v48 = 4LL;
  if ( a10 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( a10[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v31 = 5;
  }
  v50 = v31;
  v51 = 0;
  v52 = &a11;
  v53 = 1LL;
  v54 = &a12;
  if ( !a10 )
    v29 = "NULL";
  v49 = v29;
  v56 = &a13;
  v55 = 1LL;
  v58 = &v33;
  v60 = &a15;
  v62 = &a16;
  v64 = &a17;
  v66 = a18;
  v68 = &a19;
  v70 = a20;
  v57 = 4LL;
  v71 = 2 * a19;
  v73 = &a21;
  v75 = a22;
  v59 = 4LL;
  v76 = 2 * a21;
  v78 = &a23;
  v80 = a24;
  v61 = 8LL;
  v81 = 2 * a23;
  v83 = &a25;
  v85 = a26;
  v63 = 8LL;
  v86 = 2 * a25;
  v88 = &a27;
  v90 = &a28;
  v92 = a29;
  v65 = 8LL;
  v93 = 2 * a28;
  v67 = 16LL;
  v69 = 4LL;
  v72 = 0;
  v74 = 4LL;
  v77 = 0;
  v79 = 4LL;
  v82 = 0;
  v84 = 4LL;
  v87 = 0;
  v89 = 4LL;
  v91 = 4LL;
  v94 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_EX_RESOURCE_DURATION,
           0LL,
           0x1Bu,
           (PEVENT_DATA_DESCRIPTOR)v35);
}
