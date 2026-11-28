/*
 * XREFs of WlSecureDesktoprPromptingRequest @ 0x140094240
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktopGenericRequestHandler @ 0x140093EA4 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprPromptingRequest(
        __int64 a1,
        void *a2,
        int a3,
        __int128 *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _QWORD v29[6]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A8h] [rbp-58h]
  __int128 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+F0h] [rbp-10h]
  __int128 v41; // [rsp+100h] [rbp+0h]
  __int128 v42; // [rsp+110h] [rbp+10h]
  __int128 v43; // [rsp+120h] [rbp+20h]
  int v44; // [rsp+130h] [rbp+30h]
  int v45; // [rsp+134h] [rbp+34h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  int v47; // [rsp+140h] [rbp+40h]
  int v48; // [rsp+144h] [rbp+44h]
  int v49; // [rsp+148h] [rbp+48h]
  int v50; // [rsp+14Ch] [rbp+4Ch]
  __int64 v51; // [rsp+150h] [rbp+50h]

  v16 = *a4;
  v30[0] = a3;
  v17 = a4[1];
  v30[1] = 0;
  v50 = 0;
  v31 = v16;
  v51 = 2LL;
  v18 = a4[2];
  v32 = v17;
  v19 = a4[3];
  v33 = v18;
  v20 = a4[4];
  v34 = v19;
  v21 = a4[5];
  v35 = v20;
  v37 = *((_QWORD *)a4 + 12);
  v22 = a5[1];
  v36 = v21;
  v23 = *a5;
  v39 = v22;
  v24 = a5[3];
  v38 = v23;
  v25 = a5[2];
  v41 = v24;
  v26 = a5[5];
  v40 = v25;
  v27 = a5[4];
  v44 = a6;
  v45 = a7;
  v46 = a8;
  v47 = a9;
  v48 = a10;
  v49 = a11;
  v29[0] = a12;
  v29[1] = a13;
  v29[2] = a14;
  v29[3] = a15;
  v29[4] = a16;
  v42 = v27;
  v43 = v26;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v30, 0, (__int64)v29);
}
