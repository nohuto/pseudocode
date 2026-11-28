/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C02757B8
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *v9; // rax
  __int128 v10; // xmm0
  _OWORD *v11; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  __int64 v14; // r9
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v23[3]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  int *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  __int64 v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  __int64 *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  __int64 *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  int *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  _OWORD *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  int *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]

  v23[2] = 0LL;
  memset((char *)v23 + 8, 0, 24);
  if ( a1 && (v9 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v10 = *v9;
    v11 = &v23[1];
    v23[1] = v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v11 = &v23[1];
      v23[1] = v13;
    }
    else
    {
      v11 = 0LL;
    }
  }
  *((_QWORD *)&v23[0] + 1) = v11;
  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v27 = v14;
      v25 = &v19;
      v19 = 0x1000000LL;
      v29 = a2 + 7904;
      v16 = *(_DWORD *)(a2 + 8616);
      v26 = 8LL;
      v31 = &v16;
      v33 = a2 + 8592;
      v35 = a2 + 8608;
      v20 = *a3;
      v37 = &v20;
      v21 = a3[1];
      v39 = &v21;
      v22 = a3[2];
      v41 = &v22;
      v43 = &v17;
      *(_QWORD *)&v23[0] = a5;
      v45 = v23;
      v18 = a6;
      v47 = &v18;
      v28 = 16LL;
      v30 = 16LL;
      v32 = 4LL;
      v34 = 16LL;
      v36 = 8LL;
      v38 = 8LL;
      v40 = 8LL;
      v42 = 8LL;
      v17 = a4;
      v44 = 4LL;
      v46 = 8LL;
      v48 = 4LL;
      LOBYTE(v11) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C00A70B8,
                      (unsigned __int8 *)dword_1C007DCCF,
                      0LL,
                      0LL,
                      0xEu,
                      (PEVENT_DATA_DESCRIPTOR)v24);
    }
  }
  return (char)v11;
}
