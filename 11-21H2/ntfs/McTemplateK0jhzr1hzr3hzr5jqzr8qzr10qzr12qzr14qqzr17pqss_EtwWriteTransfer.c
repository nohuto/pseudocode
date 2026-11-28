/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002C6A0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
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
        char a23,
        char a24,
        const char *a25,
        const char *a26)
{
  const char *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  const char *v31; // rax
  int v32; // ecx
  _BYTE v34[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+68h] [rbp-98h]
  int v41; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+88h] [rbp-78h]
  int v46; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  __int64 v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A8h] [rbp-58h]
  int v51; // [rsp+ACh] [rbp-54h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  int v57; // [rsp+D8h] [rbp-28h]
  int v58; // [rsp+DCh] [rbp-24h]
  int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h]
  int v62; // [rsp+F8h] [rbp-8h]
  int v63; // [rsp+FCh] [rbp-4h]
  int *v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  __int64 v66; // [rsp+110h] [rbp+10h]
  int v67; // [rsp+118h] [rbp+18h]
  int v68; // [rsp+11Ch] [rbp+1Ch]
  int *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  __int64 v71; // [rsp+130h] [rbp+30h]
  int v72; // [rsp+138h] [rbp+38h]
  int v73; // [rsp+13Ch] [rbp+3Ch]
  char *v74; // [rsp+140h] [rbp+40h]
  __int64 v75; // [rsp+148h] [rbp+48h]
  int *v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+158h] [rbp+58h]
  __int64 v78; // [rsp+160h] [rbp+60h]
  int v79; // [rsp+168h] [rbp+68h]
  int v80; // [rsp+16Ch] [rbp+6Ch]
  char *v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  char *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  const char *v85; // [rsp+190h] [rbp+90h]
  int v86; // [rsp+198h] [rbp+98h]
  int v87; // [rsp+19Ch] [rbp+9Ch]
  const char *v88; // [rsp+1A0h] [rbp+A0h]
  int v89; // [rsp+1A8h] [rbp+A8h]
  int v90; // [rsp+1ACh] [rbp+ACh]

  v35 = a4;
  v37 = &a5;
  v39 = a6;
  v36 = 16LL;
  v40 = 2 * a5;
  v42 = &a7;
  v44 = a8;
  v38 = 2LL;
  v45 = 2 * a7;
  v47 = &a9;
  v49 = a10;
  v41 = 0;
  v50 = 2 * a9;
  v52 = a11;
  v54 = &a12;
  v56 = a13;
  v43 = 2LL;
  v57 = 2 * a12;
  v59 = &a14;
  v61 = a15;
  v46 = 0;
  v62 = 2 * a14;
  v64 = &a16;
  v66 = a17;
  v48 = 2LL;
  v67 = 2 * a16;
  v69 = &a18;
  v71 = a19;
  v51 = 0;
  v72 = 2 * a18;
  v74 = &a20;
  v76 = &a21;
  v78 = a22;
  v53 = 16LL;
  v79 = 2 * a21;
  v55 = 4LL;
  v58 = 0;
  v60 = 4LL;
  v63 = 0;
  v65 = 4LL;
  v68 = 0;
  v70 = 4LL;
  v73 = 0;
  v75 = 4LL;
  v77 = 4LL;
  v27 = a25;
  v81 = &a23;
  v28 = -1LL;
  v80 = 0;
  v83 = &a24;
  v82 = 8LL;
  v84 = 4LL;
  if ( a25 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a25[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v30 = 5;
  }
  v86 = v30;
  v31 = a26;
  if ( !a25 )
    v27 = "NULL";
  v87 = 0;
  v85 = v27;
  if ( a26 )
  {
    do
      ++v28;
    while ( a26[v28] );
    v32 = v28 + 1;
  }
  else
  {
    v32 = 5;
  }
  v89 = v32;
  v90 = 0;
  if ( !a26 )
    v31 = "NULL";
  v88 = v31;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 0x18u, (PEVENT_DATA_DESCRIPTOR)v34);
}
