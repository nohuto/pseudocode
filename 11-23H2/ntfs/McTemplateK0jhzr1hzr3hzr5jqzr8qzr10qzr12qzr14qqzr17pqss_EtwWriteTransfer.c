/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002BAE8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BDE0 (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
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
        const char *a25,
        const char *a26)
{
  const char *v28; // rdx
  const char *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  int v33; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v36[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  __int64 v46; // [rsp+90h] [rbp-70h]
  int v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h]
  int v52; // [rsp+B8h] [rbp-48h]
  int v53; // [rsp+BCh] [rbp-44h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+E8h] [rbp-18h]
  int v60; // [rsp+ECh] [rbp-14h]
  int *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+108h] [rbp+8h]
  int v65; // [rsp+10Ch] [rbp+Ch]
  int *v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  __int64 v68; // [rsp+120h] [rbp+20h]
  int v69; // [rsp+128h] [rbp+28h]
  int v70; // [rsp+12Ch] [rbp+2Ch]
  int *v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  __int64 v73; // [rsp+140h] [rbp+40h]
  int v74; // [rsp+148h] [rbp+48h]
  int v75; // [rsp+14Ch] [rbp+4Ch]
  char *v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+158h] [rbp+58h]
  int *v78; // [rsp+160h] [rbp+60h]
  __int64 v79; // [rsp+168h] [rbp+68h]
  __int64 v80; // [rsp+170h] [rbp+70h]
  int v81; // [rsp+178h] [rbp+78h]
  int v82; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  char *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  const char *v87; // [rsp+1A0h] [rbp+A0h]
  int v88; // [rsp+1A8h] [rbp+A8h]
  int v89; // [rsp+1ACh] [rbp+ACh]
  const char *v90; // [rsp+1B0h] [rbp+B0h]
  int v91; // [rsp+1B8h] [rbp+B8h]
  int v92; // [rsp+1BCh] [rbp+BCh]

  v37 = a4;
  v35 = 0LL;
  v39 = &a5;
  v28 = a26;
  v29 = a25;
  v41 = a6;
  v38 = 16LL;
  v42 = 2 * a5;
  v44 = &a7;
  v46 = a8;
  v40 = 2LL;
  v47 = 2 * a7;
  v49 = &a9;
  v51 = a10;
  v43 = 0;
  v52 = 2 * a9;
  v54 = a11;
  v56 = &a12;
  v58 = a13;
  v45 = 2LL;
  v59 = 2 * a12;
  v61 = &a14;
  v63 = a15;
  v48 = 0;
  v64 = 2 * a14;
  v66 = &a16;
  v68 = a17;
  v50 = 2LL;
  v69 = 2 * a16;
  v71 = &a18;
  v73 = a19;
  v53 = 0;
  v74 = 2 * a18;
  v76 = &a20;
  v78 = &a21;
  v55 = 16LL;
  v57 = 4LL;
  v60 = 0;
  v62 = 4LL;
  v65 = 0;
  v67 = 4LL;
  v70 = 0;
  v72 = 4LL;
  v75 = 0;
  v77 = 4LL;
  v79 = 4LL;
  v80 = a22;
  v82 = 0;
  v81 = 2 * a21;
  v83 = &v35;
  v85 = &a24;
  v30 = -1LL;
  v84 = 8LL;
  v86 = 4LL;
  if ( a25 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a25[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5;
  }
  v88 = v32;
  v89 = 0;
  if ( !a25 )
    v29 = "NULL";
  v87 = v29;
  if ( a26 )
  {
    do
      ++v30;
    while ( a26[v30] );
    v33 = v30 + 1;
  }
  else
  {
    v33 = 5;
  }
  v91 = v33;
  v92 = 0;
  if ( !a26 )
    v28 = "NULL";
  v90 = v28;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 0x18u, (PEVENT_DATA_DESCRIPTOR)v36);
}
