/*
 * XREFs of McTemplateU0pdpwwpiddwdd_EtwWriteTransfer @ 0x1C0054194
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231910 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        char a13,
        __int16 a14,
        __int64 a15,
        char a16,
        char a17)
{
  _BYTE v18[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  int *v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  char *v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  _DWORD *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  _DWORD v28[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  _DWORD v32[2]; // [rsp+A8h] [rbp-58h] BYREF
  char *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  _DWORD *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h]
  _DWORD v44[2]; // [rsp+108h] [rbp+8h] BYREF
  char *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+160h] [rbp+60h] BYREF
  int v50; // [rsp+168h] [rbp+68h] BYREF

  v50 = a4;
  v49 = a3;
  v20 = 8LL;
  v28[1] = 0;
  v19 = &v49;
  v32[1] = 0;
  v21 = &v50;
  v44[1] = 0;
  v23 = &a5;
  v22 = 4LL;
  v25 = v28;
  v27 = a7;
  v24 = 8LL;
  v28[0] = (unsigned __int16)(2 * a6);
  v29 = v32;
  v31 = a9;
  v26 = 2LL;
  v32[0] = (unsigned __int16)(2 * a8);
  v33 = &a10;
  v35 = &a11;
  v37 = &a12;
  v39 = &a13;
  v41 = v44;
  v43 = a15;
  v30 = 2LL;
  v44[0] = (unsigned __int16)(2 * a14);
  v45 = &a16;
  v47 = &a17;
  v34 = 8LL;
  v36 = 8LL;
  v38 = 4LL;
  v40 = 4LL;
  v42 = 2LL;
  v46 = 4LL;
  v48 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &fsctrl_c43191, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v18);
}
