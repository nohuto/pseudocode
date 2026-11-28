/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C0188F68
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C0116F9C (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  unsigned __int16 i; // bx
  __int64 *v5; // r9
  int v6; // ecx
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  int v12; // ecx
  unsigned __int16 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v17; // [rsp+44h] [rbp-C4h] BYREF
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  char v26[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  int *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  __int64 v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  __int64 *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  __int64 *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  __int16 *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  __int16 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  __int64 v53; // [rsp+168h] [rbp+60h]
  int v54; // [rsp+170h] [rbp+68h]
  int v55; // [rsp+174h] [rbp+6Ch]
  __int16 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  __int64 v58; // [rsp+188h] [rbp+80h]
  int v59; // [rsp+190h] [rbp+88h]
  int v60; // [rsp+194h] [rbp+8Ch]
  int *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  __int64 v63; // [rsp+1A8h] [rbp+A0h]
  int v64; // [rsp+1B0h] [rbp+A8h]
  int v65; // [rsp+1B4h] [rbp+ACh]
  int *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  __int64 v68; // [rsp+1C8h] [rbp+C0h]
  int v69; // [rsp+1D0h] [rbp+C8h]
  int v70; // [rsp+1D4h] [rbp+CCh]
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h] BYREF

  v2 = &retaddr;
  for ( i = 0; i < (unsigned __int16)dword_1C00A8ED8; ++i )
  {
    LOBYTE(v2) = IoPerfGlobalContext;
    if ( *(_QWORD *)(qword_1C00A8878 + 208LL * i + 40) > *(_QWORD *)(IoPerfGlobalContext + 48LL * i + 16)
      && (unsigned int)dword_1C00A30C8 > 5 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1C00A30C8, 0x200000000000LL);
      if ( (_BYTE)v2 )
      {
        v6 = *((unsigned __int16 *)v5 + 18);
        v27 = &v23;
        v29 = a2 + 7888;
        v20 = *(_DWORD *)(a2 + 8600);
        v31 = &v20;
        v33 = a2 + 8576;
        v35 = a2 + 8592;
        v37 = &v21;
        v39 = &v14;
        v24 = qword_1C00A8860;
        v41 = &v24;
        v25 = qword_1C00A8898;
        v43 = &v25;
        LODWORD(v22) = *((_DWORD *)v5 + 50);
        v45 = &v22;
        v15 = 12;
        v47 = &v15;
        v49 = &FsLibIoPerfLatencyLevelsNs;
        v16 = v6;
        v51 = &v16;
        v7 = *v5;
        v54 = 8 * v6;
        v8 = *((unsigned __int16 *)v5 + 16);
        v53 = v7;
        v17 = v8;
        v56 = &v17;
        v9 = v5[2];
        v59 = 8 * v8;
        v10 = *((unsigned __int16 *)v5 + 17);
        v58 = v9;
        LOWORD(v18) = v10;
        v61 = &v18;
        v11 = v5[1];
        v64 = 8 * v10;
        v12 = *((unsigned __int16 *)v5 + 19);
        v63 = v11;
        v23 = 0x1000000LL;
        v28 = 8LL;
        v30 = 16LL;
        v32 = 4LL;
        v34 = 16LL;
        v36 = 8LL;
        v21 = 3;
        v38 = 4LL;
        v14 = i;
        v40 = 2LL;
        v42 = 8LL;
        v44 = 8LL;
        v46 = 4LL;
        v48 = 2LL;
        v50 = 96LL;
        v52 = 2LL;
        v55 = 0;
        v57 = 2LL;
        v60 = 0;
        v62 = 2LL;
        v65 = 0;
        LOWORD(v19) = v12;
        v66 = &v19;
        v68 = v5[3];
        v69 = 8 * v12;
        v67 = 2LL;
        v70 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1C00A30C8,
                       (unsigned __int8 *)dword_1C007A579,
                       0LL,
                       0LL,
                       0x16u,
                       (PEVENT_DATA_DESCRIPTOR)v26);
      }
    }
  }
  return (char)v2;
}
