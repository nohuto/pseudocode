/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1C0275FA4
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1C02704F0 (NtfsTelemetryCorruption.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

void NtfsTelemetryVolumeInfoCritical()
{
  char *v0; // r9
  __int64 v1; // r10
  int v2; // r11d
  char v3; // [rsp+30h] [rbp-D0h] BYREF
  int v4; // [rsp+34h] [rbp-CCh] BYREF
  int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+98h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  __int64 v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  __int64 v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+148h] [rbp+48h]
  __int64 v42; // [rsp+150h] [rbp+50h]
  __int64 v43; // [rsp+158h] [rbp+58h]
  __int64 v44; // [rsp+160h] [rbp+60h]
  __int64 v45; // [rsp+168h] [rbp+68h]
  char *v46; // [rsp+170h] [rbp+70h]
  __int64 v47; // [rsp+178h] [rbp+78h]
  __int64 v48; // [rsp+180h] [rbp+80h]
  __int64 v49; // [rsp+188h] [rbp+88h]
  _DWORD *v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  __int64 v52; // [rsp+1A0h] [rbp+A0h]
  _DWORD v53[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v54; // [rsp+1B0h] [rbp+B0h]
  __int64 v55; // [rsp+1B8h] [rbp+B8h]
  __int64 v56; // [rsp+1C0h] [rbp+C0h]
  _DWORD v57[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  int *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  int *v60; // [rsp+1E0h] [rbp+E0h]
  __int64 v61; // [rsp+1E8h] [rbp+E8h]
  int *v62; // [rsp+1F0h] [rbp+F0h]
  __int64 v63; // [rsp+1F8h] [rbp+F8h]
  int *v64; // [rsp+200h] [rbp+100h]
  __int64 v65; // [rsp+208h] [rbp+108h]
  int *v66; // [rsp+210h] [rbp+110h]
  __int64 v67; // [rsp+218h] [rbp+118h]
  int *v68; // [rsp+220h] [rbp+120h]
  __int64 v69; // [rsp+228h] [rbp+128h]
  int *v70; // [rsp+230h] [rbp+130h]
  __int64 v71; // [rsp+238h] [rbp+138h]
  __int64 *v72; // [rsp+240h] [rbp+140h]
  __int64 v73; // [rsp+248h] [rbp+148h]
  __int64 *v74; // [rsp+250h] [rbp+150h]
  __int64 v75; // [rsp+258h] [rbp+158h]
  int *v76; // [rsp+260h] [rbp+160h]
  __int64 v77; // [rsp+268h] [rbp+168h]
  int *v78; // [rsp+270h] [rbp+170h]
  __int64 v79; // [rsp+278h] [rbp+178h]
  int *v80; // [rsp+280h] [rbp+180h]
  __int64 v81; // [rsp+288h] [rbp+188h]
  int *v82; // [rsp+290h] [rbp+190h]
  __int64 v83; // [rsp+298h] [rbp+198h]
  int *v84; // [rsp+2A0h] [rbp+1A0h]
  __int64 v85; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v86; // [rsp+2B0h] [rbp+1B0h]
  __int64 v87; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v88; // [rsp+2C0h] [rbp+1C0h]
  __int64 v89; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v90; // [rsp+2D0h] [rbp+1D0h]
  __int64 v91; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v92; // [rsp+2E0h] [rbp+1E0h]
  __int64 v93; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v94; // [rsp+2F0h] [rbp+1F0h]
  __int64 v95; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v96; // [rsp+300h] [rbp+200h]
  __int64 v97; // [rsp+308h] [rbp+208h]
  __int64 *v98; // [rsp+310h] [rbp+210h]
  __int64 v99; // [rsp+318h] [rbp+218h]
  __int64 *v100; // [rsp+320h] [rbp+220h]
  __int64 v101; // [rsp+328h] [rbp+228h]
  __int64 *v102; // [rsp+330h] [rbp+230h]
  __int64 v103; // [rsp+338h] [rbp+238h]
  __int64 *v104; // [rsp+340h] [rbp+240h]
  __int64 v105; // [rsp+348h] [rbp+248h]
  __int64 *v106; // [rsp+350h] [rbp+250h]
  __int64 v107; // [rsp+358h] [rbp+258h]
  __int64 *v108; // [rsp+360h] [rbp+260h]
  __int64 v109; // [rsp+368h] [rbp+268h]
  __int64 *v110; // [rsp+370h] [rbp+270h]
  __int64 v111; // [rsp+378h] [rbp+278h]

  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A70B8, 0x800000000000LL) )
    {
      v17 = 0x1000000LL;
      v34 = &v17;
      v36 = v1 + 7904;
      v38 = &v4;
      v40 = v1 + 8592;
      v42 = v1 + 8608;
      v44 = v1 + 7920;
      v3 = *v0;
      v46 = &v3;
      v48 = v1 + 7888;
      v50 = v53;
      v52 = *(_QWORD *)(v1 + 6752);
      v53[0] = *(unsigned __int16 *)(v1 + 6744);
      v54 = v57;
      v56 = *(_QWORD *)(v1 + 6768);
      v57[0] = *(unsigned __int16 *)(v1 + 6760);
      v5 = *(_DWORD *)(v1 + 6740);
      v58 = &v5;
      v6 = *(_DWORD *)(v1 + 364);
      v60 = &v6;
      v7 = *(_DWORD *)(v1 + 376);
      v62 = &v7;
      v8 = *(_DWORD *)(v1 + 368);
      v64 = &v8;
      v9 = *(_DWORD *)(v1 + 356);
      v66 = &v9;
      v10 = *(_DWORD *)(v1 + 360);
      v68 = &v10;
      v11 = *(_DWORD *)(v1 + 352);
      v70 = &v11;
      v18 = *((_QWORD *)v0 + 14);
      v35 = 8LL;
      v37 = 16LL;
      v4 = v2;
      v39 = 4LL;
      v41 = 16LL;
      v43 = 8LL;
      v45 = 16LL;
      v47 = 1LL;
      v49 = 16LL;
      v51 = 2LL;
      v53[1] = 0;
      v55 = 2LL;
      v57[1] = 0;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 8LL;
      v72 = &v18;
      v19 = *((_QWORD *)v0 + 15);
      v74 = &v19;
      v12 = *((_DWORD *)v0 + 39);
      v76 = &v12;
      v13 = *((_DWORD *)v0 + 40);
      v78 = &v13;
      v14 = *((_DWORD *)v0 + 41);
      v80 = &v14;
      v15 = *((_DWORD *)v0 + 42);
      v82 = &v15;
      v16 = *((_DWORD *)v0 + 43);
      v84 = &v16;
      v20 = *((_QWORD *)v0 + 10);
      v86 = &v20;
      v21 = *((_QWORD *)v0 + 11);
      v88 = &v21;
      v22 = *((_QWORD *)v0 + 3);
      v90 = &v22;
      v23 = *((_QWORD *)v0 + 4);
      v92 = &v23;
      v24 = *((_QWORD *)v0 + 5);
      v94 = &v24;
      v25 = *((_QWORD *)v0 + 6);
      v96 = &v25;
      v26 = *((_QWORD *)v0 + 7);
      v98 = &v26;
      v27 = *((_QWORD *)v0 + 8);
      v100 = &v27;
      v28 = *((_QWORD *)v0 + 9);
      v102 = &v28;
      v29 = *((_QWORD *)v0 + 12);
      v75 = 8LL;
      v77 = 4LL;
      v79 = 4LL;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 4LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 8LL;
      v99 = 8LL;
      v101 = 8LL;
      v103 = 8LL;
      v104 = &v29;
      v30 = *((_QWORD *)v0 + 13);
      v105 = 8LL;
      v106 = &v30;
      v31 = *((_QWORD *)v0 + 1);
      v108 = &v31;
      v32 = *((_QWORD *)v0 + 2);
      v110 = &v32;
      v107 = 8LL;
      v109 = 8LL;
      v111 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A70B8,
        (unsigned __int8 *)dword_1C007F13F,
        0LL,
        0LL,
        0x29u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
}
