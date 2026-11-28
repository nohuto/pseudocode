/*
 * XREFs of McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer @ 0x1C005D5A0
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12,
        const char *a13,
        const char *a14,
        const char *a15,
        const char *a16,
        const char *a17,
        const char *a18)
{
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  const char *v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  const char *v25; // rdx
  __int64 v26; // rcx
  int v27; // ecx
  const char *v28; // rdx
  __int64 v29; // rcx
  int v30; // ecx
  const char *v31; // rdx
  __int64 v32; // rcx
  int v33; // ecx
  const char *v34; // rdx
  __int64 v35; // rcx
  int v36; // ecx
  const char *v37; // rdx
  __int64 v38; // rcx
  int v39; // ecx
  const char *v40; // rcx
  int v41; // eax
  _BYTE v43[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  int *v46; // [rsp+50h] [rbp-B0h]
  __int64 v47; // [rsp+58h] [rbp-A8h]
  __int64 v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+6Ch] [rbp-94h]
  char *v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  char *v53; // [rsp+80h] [rbp-80h]
  __int64 v54; // [rsp+88h] [rbp-78h]
  char *v55; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h]
  char *v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h]
  const char *v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B8h] [rbp-48h]
  int v61; // [rsp+BCh] [rbp-44h]
  const char *v62; // [rsp+C0h] [rbp-40h]
  int v63; // [rsp+C8h] [rbp-38h]
  int v64; // [rsp+CCh] [rbp-34h]
  const char *v65; // [rsp+D0h] [rbp-30h]
  int v66; // [rsp+D8h] [rbp-28h]
  int v67; // [rsp+DCh] [rbp-24h]
  const char *v68; // [rsp+E0h] [rbp-20h]
  int v69; // [rsp+E8h] [rbp-18h]
  int v70; // [rsp+ECh] [rbp-14h]
  const char *v71; // [rsp+F0h] [rbp-10h]
  int v72; // [rsp+F8h] [rbp-8h]
  int v73; // [rsp+FCh] [rbp-4h]
  const char *v74; // [rsp+100h] [rbp+0h]
  int v75; // [rsp+108h] [rbp+8h]
  int v76; // [rsp+10Ch] [rbp+Ch]
  const char *v77; // [rsp+110h] [rbp+10h]
  int v78; // [rsp+118h] [rbp+18h]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  const char *v80; // [rsp+120h] [rbp+20h]
  int v81; // [rsp+128h] [rbp+28h]
  int v82; // [rsp+12Ch] [rbp+2Ch]

  v18 = a11;
  v46 = &a5;
  v48 = a6;
  v44 = a4;
  v49 = 2 * a5;
  v45 = 16LL;
  v51 = &a7;
  v47 = 4LL;
  v53 = &a8;
  v55 = &a9;
  v57 = &a10;
  v19 = -1LL;
  v50 = 0;
  v52 = 4LL;
  v54 = 4LL;
  v56 = 4LL;
  v58 = 4LL;
  if ( a11 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a11[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5;
  }
  v60 = v21;
  v61 = 0;
  if ( !a11 )
    v18 = "NULL";
  v59 = v18;
  v22 = a12;
  if ( a12 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a12[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5;
  }
  v63 = v24;
  v64 = 0;
  if ( !a12 )
    v22 = "NULL";
  v62 = v22;
  v25 = a13;
  if ( a13 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( a13[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v27 = 5;
  }
  v66 = v27;
  v67 = 0;
  if ( !a13 )
    v25 = "NULL";
  v65 = v25;
  v28 = a14;
  if ( a14 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a14[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v30 = 5;
  }
  v69 = v30;
  v70 = 0;
  if ( !a14 )
    v28 = "NULL";
  v68 = v28;
  v31 = a15;
  if ( a15 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a15[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v33 = 5;
  }
  v72 = v33;
  v73 = 0;
  if ( !a15 )
    v31 = "NULL";
  v71 = v31;
  v34 = a16;
  if ( a16 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a16[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v36 = 5;
  }
  v75 = v36;
  v76 = 0;
  if ( !a16 )
    v34 = "NULL";
  v74 = v34;
  v37 = a17;
  if ( a17 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a17[v38] );
    v39 = v38 + 1;
  }
  else
  {
    v39 = 5;
  }
  v78 = v39;
  v40 = a18;
  if ( !a17 )
    v37 = "NULL";
  v79 = 0;
  v77 = v37;
  if ( a18 )
  {
    do
      ++v19;
    while ( a18[v19] );
    v41 = v19 + 1;
  }
  else
  {
    v41 = 5;
  }
  v81 = v41;
  v82 = 0;
  if ( !a18 )
    v40 = "NULL";
  v80 = v40;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_DELETE_FILE_SUMMARY,
           0LL,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v43);
}
