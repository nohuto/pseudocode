/*
 * XREFs of NtfsTelemetryCorruption
 * Callers:
 *     NtfsCorruptionWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtfsComputeCorruptionDescriptionSignature
 *     NtfsGetCorruptionTarget
 *     NtfsTelemetryVolumeInfoCritical
 */

void __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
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
  unsigned int v17; // r11d
  int v18; // edi
  ULONG v19; // r14d
  __int64 v20; // r8
  __int64 v21; // rcx
  __int16 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+64h] [rbp-9Ch] BYREF
  int v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  __int64 v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int64 v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  int *v58; // [rsp+150h] [rbp+50h]
  __int64 v59; // [rsp+158h] [rbp+58h]
  __int16 *v60; // [rsp+160h] [rbp+60h]
  __int64 v61; // [rsp+168h] [rbp+68h]
  __int16 *v62; // [rsp+170h] [rbp+70h]
  __int64 v63; // [rsp+178h] [rbp+78h]
  int *v64; // [rsp+180h] [rbp+80h]
  __int64 v65; // [rsp+188h] [rbp+88h]
  __int64 **v66; // [rsp+190h] [rbp+90h]
  __int64 v67; // [rsp+198h] [rbp+98h]
  int *v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  __int64 *v70; // [rsp+1B0h] [rbp+B0h]
  __int64 v71; // [rsp+1B8h] [rbp+B8h]
  __int64 *v72; // [rsp+1C0h] [rbp+C0h]
  __int64 v73; // [rsp+1C8h] [rbp+C8h]
  __int64 *v74; // [rsp+1D0h] [rbp+D0h]
  __int64 v75; // [rsp+1D8h] [rbp+D8h]
  __int64 *v76; // [rsp+1E0h] [rbp+E0h]
  __int64 v77; // [rsp+1E8h] [rbp+E8h]
  __int64 *v78; // [rsp+1F0h] [rbp+F0h]
  __int64 v79; // [rsp+1F8h] [rbp+F8h]
  __int64 *v80; // [rsp+200h] [rbp+100h]
  __int64 v81; // [rsp+208h] [rbp+108h]
  __int64 *v82; // [rsp+210h] [rbp+110h]
  __int64 v83; // [rsp+218h] [rbp+118h]
  __int64 *v84; // [rsp+220h] [rbp+120h]
  __int64 v85; // [rsp+228h] [rbp+128h]

  v6 = *a3;
  v24 = a4;
  v34 = a3;
  v25 = 0LL;
  v27 = 0LL;
  v9 = a3;
  v26 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v25);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    goto LABEL_15;
  }
  do
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v10 = *(_QWORD *)(v16 + 4);
        v11 = *(_QWORD *)(v16 + 12);
        v27 = *(_QWORD *)(v16 + 20);
        v26 = *(_QWORD *)(v16 + 28);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v16 + 8);
    }
    v17 = v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13;
    if ( v15 < v17 + 4
      || v15 < (unsigned int)v16
             + *(unsigned __int16 *)(v16 + 2)
             + *(unsigned __int16 *)((unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13 + v13 + 2)
             - (_DWORD)v13 )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = v13 + v17;
    }
  }
  while ( v16 );
  v9 = v34;
  if ( v12 != 361 )
  {
LABEL_15:
    v18 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
    v19 = NtfsComputeCorruptionDescriptionSignature(v13);
    v36 = a6;
    if ( !*(_BYTE *)(a2 + 9768) )
    {
      NtfsTelemetryVolumeInfoCritical(a2, a2 + 9040, 1LL);
      v20 = *(unsigned int *)(a2 + 8616);
      if ( (unsigned int)v20 > 1 )
      {
        NtfsTelemetryVolumeInfoCritical(a2, a2 + 9232, v20);
      }
      *(_BYTE *)(a2 + 9768) = 1;
    }
    _InterlockedIncrement(&dword_1C00A7D2C);
    if ( (unsigned int)dword_1C00A70B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C00A70B8, 0x800000000000LL) )
      {
        v21 = *v9;
        v42 = &v35;
        v44 = a2 + 7904;
        v28 = *(_DWORD *)(a2 + 8616);
        v46 = &v28;
        v48 = a2 + 8592;
        v50 = a2 + 8608;
        v29 = *(_DWORD *)(a2 + 4);
        v52 = &v29;
        v30 = *(_DWORD *)(a2 + 24);
        v54 = &v30;
        v31 = *(_DWORD *)(a2 + 6988);
        v56 = &v31;
        v32 = *(_DWORD *)(a2 + 6984);
        v58 = &v32;
        v35 = 0x1000000LL;
        v43 = 8LL;
        v45 = 16LL;
        v47 = 4LL;
        v49 = 16LL;
        v51 = 8LL;
        v53 = 4LL;
        v55 = 4LL;
        v57 = 4LL;
        v59 = 4LL;
        v22 = *(_WORD *)(v21 + 2);
        v60 = &v22;
        v61 = 2LL;
        v23 = *(_WORD *)(v21 + 24);
        v62 = &v23;
        v33 = v25;
        v64 = &v33;
        v66 = &v34;
        v68 = &v24;
        v70 = &v36;
        v72 = &v37;
        v74 = &v38;
        v39 = v27;
        v76 = &v39;
        v40 = v26;
        v63 = 2LL;
        v65 = 4LL;
        LODWORD(v34) = v19;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 8LL;
        v37 = v10;
        v73 = 8LL;
        v38 = v11;
        v75 = 8LL;
        v77 = 8LL;
        v79 = 8LL;
        v78 = &v40;
        LODWORD(v26) = v12;
        v80 = &v26;
        v81 = 4LL;
        v82 = &v27;
        LODWORD(v25) = a5;
        v84 = &v25;
        LODWORD(v27) = v18;
        v83 = 4LL;
        v85 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C00A70B8,
          (unsigned __int8 *)dword_1C007FB39,
          0LL,
          0LL,
          0x18u,
          &v41);
      }
    }
  }
}
