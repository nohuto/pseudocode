/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C02759F8
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C0025E24 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 *v10; // rax
  __int128 *v11; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v16; // r9
  int v17; // ecx
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v34[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int128 *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  __int64 v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  int *v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  __int64 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  __int64 v47; // [rsp+148h] [rbp+40h]
  __int64 v48; // [rsp+150h] [rbp+48h]
  _BYTE v49[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  __int64 *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  int *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  __int64 *v58; // [rsp+1A8h] [rbp+A0h]
  __int64 v59; // [rsp+1B0h] [rbp+A8h]
  __int64 *v60; // [rsp+1B8h] [rbp+B0h]
  __int64 v61; // [rsp+1C0h] [rbp+B8h]
  int *v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  __int64 *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  __int64 *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  __int64 *v68; // [rsp+1F8h] [rbp+F0h]
  __int64 v69; // [rsp+200h] [rbp+F8h]
  __int64 *v70; // [rsp+208h] [rbp+100h]
  __int64 v71; // [rsp+210h] [rbp+108h]
  __int64 *v72; // [rsp+218h] [rbp+110h]
  __int64 v73; // [rsp+220h] [rbp+118h]
  __int64 *v74; // [rsp+228h] [rbp+120h]
  __int64 v75; // [rsp+230h] [rbp+128h]
  __int64 *v76; // [rsp+238h] [rbp+130h]
  __int64 v77; // [rsp+240h] [rbp+138h]
  _OWORD *v78; // [rsp+248h] [rbp+140h]
  __int64 v79; // [rsp+250h] [rbp+148h]

  v35 = 0LL;
  memset((char *)v34 + 8, 0, 24);
  if ( a1 && (v8 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v9 = *v8;
    v10 = &v34[1];
    v11 = &v34[1];
    v34[1] = v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v10 = &v34[1];
      v34[1] = v13;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = &v35;
    if ( v10 )
      v11 = v10;
  }
  *((_QWORD *)&v34[0] + 1) = v10;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( result )
    {
      v23 = 0x1000000LL;
      v37 = &v23;
      v38 = 8LL;
      v41 = a2 + 7904;
      v18 = *(_DWORD *)(a2 + 8616);
      v43 = &v18;
      v45 = a2 + 8592;
      v47 = a2 + 8608;
      v39 = v11;
      v40 = 16LL;
      v42 = 16LL;
      v44 = 4LL;
      v46 = 16LL;
      v48 = 8LL;
      tlgCreate1Sz_char((__int64)v49, v16);
      v17 = *a3;
      v50 = &v19;
      v24 = *((_QWORD *)a3 + 1);
      v52 = &v24;
      v25 = *((_QWORD *)a3 + 2);
      v54 = &v25;
      v19 = v17;
      v51 = 4LL;
      v53 = 8LL;
      v55 = 8LL;
      v20 = *a5;
      v56 = &v20;
      v26 = *((_QWORD *)a5 + 1);
      v58 = &v26;
      v27 = *((_QWORD *)a5 + 2);
      v60 = &v27;
      v21 = *a4;
      v62 = &v21;
      v28 = *((_QWORD *)a4 + 1);
      v64 = &v28;
      v29 = *((_QWORD *)a4 + 2);
      v66 = &v29;
      LODWORD(v22) = *(_DWORD *)(a2 + 8088);
      v68 = &v22;
      v30 = *(_QWORD *)(a2 + 8096);
      v70 = &v30;
      v31 = *(_QWORD *)(a2 + 8104);
      v57 = 4LL;
      v59 = 8LL;
      v61 = 8LL;
      v63 = 4LL;
      v65 = 8LL;
      v67 = 8LL;
      v69 = 4LL;
      v71 = 8LL;
      v73 = 8LL;
      v72 = &v31;
      v32 = *(_QWORD *)(a2 + 1896);
      v75 = 8LL;
      v74 = &v32;
      v33 = *(_QWORD *)(a2 + 1904);
      v76 = &v33;
      *(_QWORD *)&v34[0] = *(_QWORD *)(a2 + 1912);
      v78 = v34;
      v77 = 8LL;
      v79 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C00A70B8,
               (unsigned __int8 *)dword_1C007D9F6,
               0LL,
               0LL,
               0x18u,
               (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  return result;
}
