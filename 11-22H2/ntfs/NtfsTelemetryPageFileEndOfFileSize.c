/*
 * XREFs of NtfsTelemetryPageFileEndOfFileSize @ 0x1C002A5C4
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryPageFileEndOfFileSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        int a12)
{
  _UNKNOWN **v12; // rax
  __int64 v15; // r9
  char v16; // r10
  __int64 v17; // r11
  __int64 v18; // r9
  char v19; // r10
  __int64 v20; // r11
  bool v22; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v23[3]; // [rsp+39h] [rbp-CFh] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v34[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  __int64 v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  __int64 *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  __int64 v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  __int64 v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int64 *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  __int64 *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  __int64 *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int64 *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  __int64 *v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  bool *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  bool *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  __int64 *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  _BYTE *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h] BYREF

  v12 = &retaddr;
  if ( (a11 & 1) != 0 )
  {
    if ( (unsigned int)dword_1C00A70B8 > 5 )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v35 = &v31;
        v31 = 0x1000000LL;
        v37 = v20 + 7904;
        v24 = *(_DWORD *)(v20 + 8616);
        v36 = 8LL;
        v39 = (__int64 *)&v24;
        v23[0] = a3 - a2 <= 10000000;
        v38 = 16LL;
        v41 = v20 + 8592;
        v43 = v20 + 8608;
        v32 = a6;
        v45 = &v32;
        v33 = a7;
        v47 = &v33;
        v26 = a8;
        v49 = &v26;
        v27 = a9;
        v51 = &v27;
        v28 = a10;
        v53 = &v28;
        v55 = &v29;
        v30 = a5;
        v57 = (bool *)&v30;
        v59 = &v22;
        LODWORD(v25) = a12;
        v61 = &v25;
        v63 = v23;
        v40 = 4LL;
        v42 = 16LL;
        v44 = 8LL;
        v46 = 8LL;
        v48 = 8LL;
        v50 = 8LL;
        v52 = 8LL;
        v54 = 8LL;
        v29 = v18;
        v56 = 8LL;
        v58 = 8LL;
        v22 = (v19 & 4) != 0;
        v60 = 1LL;
        v62 = 4LL;
        v64 = 1LL;
        LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1C00A70B8,
                        byte_1C007EF3F,
                        0LL,
                        0LL,
                        0x11u,
                        (PEVENT_DATA_DESCRIPTOR)v34);
      }
    }
  }
  else if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v35 = &v30;
      v30 = 0x1000000LL;
      v37 = v17 + 7904;
      LODWORD(v25) = *(_DWORD *)(v17 + 8616);
      v36 = 8LL;
      v39 = &v25;
      v22 = a3 - a2 <= 10000000;
      v38 = 16LL;
      v41 = v17 + 8592;
      v43 = v17 + 8608;
      v29 = a6;
      v45 = &v29;
      v28 = a7;
      v47 = &v28;
      v27 = a8;
      v49 = &v27;
      v51 = &v26;
      v53 = (__int64 *)v23;
      v24 = a12;
      v55 = (__int64 *)&v24;
      v57 = &v22;
      v40 = 4LL;
      v42 = 16LL;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v26 = v15;
      v52 = 8LL;
      v23[0] = (v16 & 4) != 0;
      v54 = 1LL;
      v56 = 4LL;
      v58 = 1LL;
      LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C00A70B8,
                      (unsigned __int8 *)dword_1C007EE5F,
                      0LL,
                      0LL,
                      0xEu,
                      (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  return (char)v12;
}
