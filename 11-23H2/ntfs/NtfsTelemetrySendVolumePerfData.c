/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C0274F44
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C014A344 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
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
  __int64 v13; // rax
  unsigned __int16 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  char v27[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  int *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int64 v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  __int64 *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  __int64 *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int16 *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  __int64 v50; // [rsp+148h] [rbp+40h]
  int v51; // [rsp+150h] [rbp+48h]
  int v52; // [rsp+154h] [rbp+4Ch]
  __int16 *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  __int64 v55; // [rsp+168h] [rbp+60h]
  int v56; // [rsp+170h] [rbp+68h]
  int v57; // [rsp+174h] [rbp+6Ch]
  __int16 *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  __int64 v60; // [rsp+188h] [rbp+80h]
  int v61; // [rsp+190h] [rbp+88h]
  int v62; // [rsp+194h] [rbp+8Ch]
  int *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  __int64 v65; // [rsp+1A8h] [rbp+A0h]
  int v66; // [rsp+1B0h] [rbp+A8h]
  int v67; // [rsp+1B4h] [rbp+ACh]
  int *v68; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  __int64 v70; // [rsp+1C8h] [rbp+C0h]
  int v71; // [rsp+1D0h] [rbp+C8h]
  int v72; // [rsp+1D4h] [rbp+CCh]
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h] BYREF

  v2 = &retaddr;
  for ( i = 0; i < (unsigned __int16)dword_1C00ACED8; ++i )
  {
    LOBYTE(v2) = IoPerfGlobalContext;
    if ( *(_QWORD *)(qword_1C00AC858 + 320LL * i + 40) > *(_QWORD *)(IoPerfGlobalContext + 48LL * i + 16)
      && (unsigned int)dword_1C00A70B8 > 5 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x200000000000LL);
      if ( (_BYTE)v2 )
      {
        v28 = &v24;
        v30 = a2 + 7904;
        v21 = *(_DWORD *)(a2 + 8616);
        v32 = &v21;
        v34 = a2 + 8592;
        v36 = a2 + 8608;
        v38 = &v22;
        v40 = &v15;
        v25 = qword_1C00AC840;
        v42 = &v25;
        v26 = qword_1C00AC878;
        v44 = &v26;
        LODWORD(v23) = *((_DWORD *)v5 + 78);
        v46 = &v23;
        v48 = &v16;
        v50 = qword_1C00ACE90;
        v51 = 8 * (unsigned __int16)word_1C00ACE88;
        v16 = word_1C00ACE88;
        v6 = *((unsigned __int16 *)v5 + 18);
        v53 = &v17;
        v7 = *v5;
        v17 = v6;
        v55 = v7;
        v56 = 8 * v6;
        v8 = *((unsigned __int16 *)v5 + 16);
        v58 = &v18;
        v9 = v5[2];
        v18 = v8;
        v60 = v9;
        v61 = 8 * v8;
        v10 = *((unsigned __int16 *)v5 + 17);
        v63 = &v19;
        v11 = v5[1];
        LOWORD(v19) = v10;
        v65 = v11;
        v24 = 0x1000000LL;
        v29 = 8LL;
        v31 = 16LL;
        v33 = 4LL;
        v35 = 16LL;
        v37 = 8LL;
        v22 = 3;
        v39 = 4LL;
        v15 = i;
        v41 = 2LL;
        v43 = 8LL;
        v45 = 8LL;
        v47 = 4LL;
        v49 = 2LL;
        v52 = 0;
        v54 = 2LL;
        v57 = 0;
        v59 = 2LL;
        v62 = 0;
        v64 = 2LL;
        v66 = 8 * v10;
        v12 = *((unsigned __int16 *)v5 + 19);
        v68 = &v20;
        v13 = v5[3];
        LOWORD(v20) = v12;
        v70 = v13;
        v71 = 8 * v12;
        v67 = 0;
        v69 = 2LL;
        v72 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1C00A70B8,
                       (unsigned __int8 *)dword_1C007D27C,
                       0LL,
                       0LL,
                       0x16u,
                       (PEVENT_DATA_DESCRIPTOR)v27);
      }
    }
  }
  return (char)v2;
}
