/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C0266DB4
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C020A2C0 (NtfsCorruptionWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C020A244 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C020B468 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02687C4 (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 *v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  int v12; // esi
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  int v17; // r9d
  unsigned int v18; // r11d
  __int64 v19; // rax
  int v20; // edi
  int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // rcx
  __int16 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+64h] [rbp-9Ch] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 *v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h] BYREF
  char v44[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  __int64 v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  int *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  int *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  int *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  int *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  __int16 *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  __int16 *v65; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  int *v67; // [rsp+180h] [rbp+80h]
  __int64 v68; // [rsp+188h] [rbp+88h]
  __int64 **v69; // [rsp+190h] [rbp+90h]
  __int64 v70; // [rsp+198h] [rbp+98h]
  int *v71; // [rsp+1A0h] [rbp+A0h]
  __int64 v72; // [rsp+1A8h] [rbp+A8h]
  __int64 *v73; // [rsp+1B0h] [rbp+B0h]
  __int64 v74; // [rsp+1B8h] [rbp+B8h]
  __int64 *v75; // [rsp+1C0h] [rbp+C0h]
  __int64 v76; // [rsp+1C8h] [rbp+C8h]
  __int64 *v77; // [rsp+1D0h] [rbp+D0h]
  __int64 v78; // [rsp+1D8h] [rbp+D8h]
  __int64 *v79; // [rsp+1E0h] [rbp+E0h]
  __int64 v80; // [rsp+1E8h] [rbp+E8h]
  __int64 *v81; // [rsp+1F0h] [rbp+F0h]
  __int64 v82; // [rsp+1F8h] [rbp+F8h]
  __int64 *v83; // [rsp+200h] [rbp+100h]
  __int64 v84; // [rsp+208h] [rbp+108h]
  __int64 *v85; // [rsp+210h] [rbp+110h]
  __int64 v86; // [rsp+218h] [rbp+118h]
  __int64 *v87; // [rsp+220h] [rbp+120h]
  __int64 v88; // [rsp+228h] [rbp+128h]

  v6 = *a3;
  v27 = a4;
  v37 = a3;
  v28 = 0LL;
  v30 = 0LL;
  v9 = a3;
  v29 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v28);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  if ( !v16 )
    goto LABEL_15;
  do
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v10 = *(_QWORD *)(v16 + 4);
        v11 = *(_QWORD *)(v16 + 12);
        v30 = *(_QWORD *)(v16 + 20);
        v29 = *(_QWORD *)(v16 + 28);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v16 + 8);
    }
    v17 = *(unsigned __int16 *)(v16 + 2);
    v18 = v16 + v17 - v13;
    LOBYTE(v19) = v18 + 4;
    if ( v15 < v18 + 4
      || (v19 = (unsigned int)(v16 + v17 - v13),
          v15 < (unsigned int)v16 + v17 + *(unsigned __int16 *)(v19 + v13 + 2) - (_DWORD)v13) )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = v13 + v18;
    }
  }
  while ( v16 );
  v9 = v37;
  if ( v12 != 361 )
  {
LABEL_15:
    v20 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
    LODWORD(v19) = NtfsComputeCorruptionDescriptionSignature(v13);
    v21 = v19;
    v39 = a6;
    if ( !*(_BYTE *)(a2 + 9744) )
    {
      LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 9016, 1LL);
      v22 = *(unsigned int *)(a2 + 8600);
      if ( (unsigned int)v22 > 1 )
        LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 9208, v22);
      *(_BYTE *)(a2 + 9744) = 1;
    }
    _InterlockedIncrement(&dword_1C00A3D4C);
    if ( (unsigned int)dword_1C00A30C8 > 5 )
    {
      LOBYTE(v19) = tlgKeywordOn((__int64)&dword_1C00A30C8, 0x800000000000LL);
      if ( (_BYTE)v19 )
      {
        v23 = *v9;
        v45 = &v38;
        v47 = a2 + 7888;
        v31 = *(_DWORD *)(a2 + 8600);
        v49 = &v31;
        v51 = a2 + 8576;
        v53 = a2 + 8592;
        v32 = *(_DWORD *)(a2 + 4);
        v55 = &v32;
        v33 = *(_DWORD *)(a2 + 24);
        v57 = &v33;
        v34 = *(_DWORD *)(a2 + 6972);
        v59 = &v34;
        v35 = *(_DWORD *)(a2 + 6968);
        v61 = &v35;
        v38 = 0x1000000LL;
        v46 = 8LL;
        v48 = 16LL;
        v50 = 4LL;
        v52 = 16LL;
        v54 = 8LL;
        v56 = 4LL;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        v25 = *(_WORD *)(v23 + 2);
        v63 = &v25;
        v64 = 2LL;
        v26 = *(_WORD *)(v23 + 24);
        v65 = &v26;
        v36 = v28;
        v67 = &v36;
        v69 = &v37;
        v71 = &v27;
        v73 = &v39;
        v75 = &v40;
        v77 = &v41;
        v42 = v30;
        v79 = &v42;
        v43 = v29;
        v66 = 2LL;
        v68 = 4LL;
        LODWORD(v37) = v21;
        v70 = 4LL;
        v72 = 4LL;
        v74 = 8LL;
        v40 = v10;
        v76 = 8LL;
        v41 = v11;
        v78 = 8LL;
        v80 = 8LL;
        v82 = 8LL;
        v81 = &v43;
        LODWORD(v29) = v12;
        v83 = &v29;
        v84 = 4LL;
        v85 = &v30;
        LODWORD(v28) = a5;
        v87 = &v28;
        LODWORD(v30) = v20;
        v86 = 4LL;
        v88 = 4LL;
        LOBYTE(v19) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1C00A30C8,
                        (unsigned __int8 *)dword_1C007CE36,
                        0LL,
                        0LL,
                        0x18u,
                        (PEVENT_DATA_DESCRIPTOR)v44);
      }
    }
  }
  return v19;
}
