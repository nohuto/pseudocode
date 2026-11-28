/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C02754F8
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C0025E24 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rax
  __int128 *v10; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v26[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v28[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v29; // [rsp+D8h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-28h]
  __int128 *v31; // [rsp+E8h] [rbp-20h]
  __int64 v32; // [rsp+F0h] [rbp-18h]
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  __int64 *v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  __int64 v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  __int64 v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+130h] [rbp+28h]
  _BYTE v41[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v42; // [rsp+148h] [rbp+40h]
  __int64 v43; // [rsp+150h] [rbp+48h]
  __int64 *v44; // [rsp+158h] [rbp+50h]
  __int64 v45; // [rsp+160h] [rbp+58h]
  __int64 *v46; // [rsp+168h] [rbp+60h]
  __int64 v47; // [rsp+170h] [rbp+68h]
  __int64 *v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  __int64 *v50; // [rsp+188h] [rbp+80h]
  __int64 v51; // [rsp+190h] [rbp+88h]
  __int64 *v52; // [rsp+198h] [rbp+90h]
  __int64 v53; // [rsp+1A0h] [rbp+98h]
  __int64 *v54; // [rsp+1A8h] [rbp+A0h]
  __int64 v55; // [rsp+1B0h] [rbp+A8h]
  _OWORD *v56; // [rsp+1B8h] [rbp+B0h]
  __int64 v57; // [rsp+1C0h] [rbp+B8h]

  v27 = 0LL;
  memset((char *)v26 + 8, 0, 24);
  if ( a1 && (v7 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v8 = *v7;
    v9 = &v26[1];
    v10 = &v26[1];
    v26[1] = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v9 = &v26[1];
      v26[1] = v12;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = &v27;
    if ( v9 )
      v10 = v9;
  }
  *((_QWORD *)&v26[0] + 1) = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( result )
    {
      v18 = 0x1000000LL;
      v29 = &v18;
      v30 = 8LL;
      v33 = a2 + 7904;
      LODWORD(v17) = *(_DWORD *)(a2 + 8616);
      v35 = &v17;
      v37 = a2 + 8592;
      v39 = a2 + 8608;
      v31 = v10;
      v32 = 16LL;
      v34 = 16LL;
      v36 = 4LL;
      v38 = 16LL;
      v40 = 8LL;
      tlgCreate1Sz_char((__int64)v41, v15);
      v16 = *a3;
      v42 = &v19;
      v20 = a3[1];
      v19 = v16;
      v44 = &v20;
      v21 = a3[2];
      v46 = &v21;
      v22 = *a4;
      v48 = &v22;
      v23 = a4[1];
      v50 = &v23;
      v24 = *(_QWORD *)(a2 + 1896);
      v52 = &v24;
      v25 = *(_QWORD *)(a2 + 1904);
      v54 = &v25;
      *(_QWORD *)&v26[0] = *(_QWORD *)(a2 + 1912);
      v56 = v26;
      v43 = 8LL;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C00A70B8,
               (unsigned __int8 *)dword_1C007DE9A,
               0LL,
               0LL,
               0x11u,
               (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  return result;
}
