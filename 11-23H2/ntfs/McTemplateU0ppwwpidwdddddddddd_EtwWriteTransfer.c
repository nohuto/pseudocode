/*
 * XREFs of McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer @ 0x1C004CA1C
 * Callers:
 *     NtfsCheckShareAccess @ 0x1C00E1BD0 (NtfsCheckShareAccess.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        __int16 a12,
        __int64 a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23)
{
  _BYTE v24[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 *v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  _DWORD *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  _DWORD v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  _DWORD v36[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  char *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  char *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  _DWORD *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _DWORD v46[2]; // [rsp+E8h] [rbp-18h] BYREF
  char *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  char *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  char *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  char *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  char *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  char *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  char *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  char *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  char *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  char *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  __int64 v67; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v68; // [rsp+1C8h] [rbp+C8h] BYREF

  v68 = a4;
  v67 = a3;
  v26 = 8LL;
  v28 = 8LL;
  v25 = &v67;
  v30 = 2LL;
  v27 = &v68;
  v32[1] = 0;
  v29 = v32;
  v31 = a6;
  v34 = 2LL;
  v32[0] = (unsigned __int16)(2 * a5);
  v33 = v36;
  v35 = a8;
  v36[1] = 0;
  v36[0] = (unsigned __int16)(2 * a7);
  v37 = &a9;
  v39 = &a10;
  v41 = &a11;
  v43 = v46;
  v45 = a13;
  v38 = 8LL;
  v46[0] = (unsigned __int16)(2 * a12);
  v47 = &a14;
  v49 = &a15;
  v51 = &a16;
  v53 = &a17;
  v55 = &a18;
  v57 = &a19;
  v59 = &a20;
  v61 = &a21;
  v63 = &a22;
  v65 = &a23;
  v40 = 8LL;
  v42 = 4LL;
  v44 = 2LL;
  v46[1] = 0;
  v48 = 4LL;
  v50 = 4LL;
  v52 = 4LL;
  v54 = 4LL;
  v56 = 4LL;
  v58 = 4LL;
  v60 = 4LL;
  v62 = 4LL;
  v64 = 4LL;
  v66 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &create_c26278, 0LL, 0x16u, (PEVENT_DATA_DESCRIPTOR)v24);
}
