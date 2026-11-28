/*
 * XREFs of NtfsTelemetryMount @ 0x1C01A9CD0
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0034D90 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryMount(__int64 a1, _OWORD **a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  int v9; // [rsp+38h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-CCh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v18; // [rsp+98h] [rbp-70h]
  __int64 v19; // [rsp+A0h] [rbp-68h]
  __int64 v20; // [rsp+A8h] [rbp-60h]
  __int64 v21; // [rsp+B0h] [rbp-58h]
  int *v22; // [rsp+B8h] [rbp-50h]
  __int64 v23; // [rsp+C0h] [rbp-48h]
  __int64 v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-28h]
  __int64 v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  _DWORD *v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  __int64 v32; // [rsp+108h] [rbp+0h]
  _DWORD v33[2]; // [rsp+110h] [rbp+8h] BYREF
  _DWORD *v34; // [rsp+118h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+18h]
  __int64 v36; // [rsp+128h] [rbp+20h]
  _DWORD v37[2]; // [rsp+130h] [rbp+28h] BYREF
  int *v38; // [rsp+138h] [rbp+30h]
  __int64 v39; // [rsp+140h] [rbp+38h]
  _QWORD *v40; // [rsp+148h] [rbp+40h]
  __int64 v41; // [rsp+150h] [rbp+48h]
  __int64 v42; // [rsp+158h] [rbp+50h]
  __int64 v43; // [rsp+160h] [rbp+58h]
  int *v44; // [rsp+168h] [rbp+60h]
  __int64 v45; // [rsp+170h] [rbp+68h]
  _QWORD *v46; // [rsp+178h] [rbp+70h]
  __int64 v47; // [rsp+180h] [rbp+78h]
  int *v48; // [rsp+188h] [rbp+80h]
  __int64 v49; // [rsp+190h] [rbp+88h]
  __int64 v50; // [rsp+198h] [rbp+90h]
  __int64 v51; // [rsp+1A0h] [rbp+98h]
  int *v52; // [rsp+1A8h] [rbp+A0h]
  __int64 v53; // [rsp+1B0h] [rbp+A8h]
  int *v54; // [rsp+1B8h] [rbp+B0h]
  __int64 v55; // [rsp+1C0h] [rbp+B8h]

  if ( a2 && *a2 )
    *(_OWORD *)&v16[1] = **a2;
  else
    *(_OWORD *)&v16[1] = 0LL;
  NtfsTelemetryPostVolumeInfo(a3);
  if ( (unsigned int)dword_1C00A30C8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v15 = 0x1000000LL;
      v18 = &v15;
      v19 = 8LL;
      v20 = a3 + 7888;
      v10 = *(_DWORD *)(a3 + 8600);
      v22 = &v10;
      v24 = a3 + 8576;
      v26 = a3 + 8592;
      v28 = a3 + 7872;
      v30 = v33;
      v32 = *(_QWORD *)(a3 + 6736);
      v33[0] = *(unsigned __int16 *)(a3 + 6728);
      v34 = v37;
      v36 = *(_QWORD *)(a3 + 6752);
      v37[0] = *(unsigned __int16 *)(a3 + 6744);
      v11 = *(_DWORD *)(a3 + 6724);
      v38 = &v11;
      v40 = &v16[1];
      v42 = a3 + 7904;
      v44 = &v12;
      v16[0] = a5;
      v46 = v16;
      LOWORD(v9) = 11;
      v48 = &v9;
      v50 = a7;
      v13 = *(_DWORD *)(a3 + 4);
      v52 = &v13;
      v14 = *(_DWORD *)(a3 + 24);
      v54 = &v14;
      v21 = 16LL;
      v23 = 4LL;
      v25 = 16LL;
      v27 = 8LL;
      v29 = 16LL;
      v31 = 2LL;
      v33[1] = 0;
      v35 = 2LL;
      v37[1] = 0;
      v39 = 4LL;
      v41 = 16LL;
      v43 = 16LL;
      v12 = a4;
      v45 = 4LL;
      v47 = 8LL;
      v49 = 2LL;
      v51 = 88LL;
      v53 = 4LL;
      v55 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007C07D,
        0LL,
        0LL,
        0x15u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
}
