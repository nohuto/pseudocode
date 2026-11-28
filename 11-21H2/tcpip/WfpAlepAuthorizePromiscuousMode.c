/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00A7214
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A70D8 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  int v26; // eax
  __int64 v27; // rcx
  int v28; // edx
  __int64 inserted; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  _DWORD v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+38h] [rbp-C8h]
  _DWORD v41[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h]
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v46; // [rsp+64h] [rbp-9Ch]
  _QWORD *v47; // [rsp+68h] [rbp-98h]
  __int128 v48; // [rsp+70h] [rbp-90h] BYREF
  __int128 v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h]
  _OWORD v51[41]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v52[36]; // [rsp+330h] [rbp+230h] BYREF

  v39[1] = 0;
  v41[1] = 0;
  v45[1] = 0;
  v50 = 0LL;
  v43 = 0LL;
  LODWORD(v44) = 0;
  v49 = 0LL;
  v48 = 0LL;
  memset(v51, 0, sizeof(v51));
  memset(v52, 0, sizeof(v52));
  v11 = *(_QWORD *)(a1 + 488);
  v12 = *(_QWORD *)(a1 + 480);
  v46 = *a3;
  v47 = v52;
  v45[0] = a2;
  v40 = *(_QWORD *)(v12 + 16);
  v39[0] = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v52[v13]) = 12;
  v52[v13 + 1] = v39;
  v42 = v11 + 184;
  v14 = &gAleNullSid;
  v41[0] = *(_DWORD *)(v11 + 72);
  if ( *(_QWORD *)(v11 + 240) )
    v14 = *(void **)(v11 + 240);
  v15 = 2LL * a3[14];
  LODWORD(v52[v15]) = 13;
  v52[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 120);
  if ( !v16 || (v31 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v48)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 48);
    v18 = 2LL * a3[15];
    LODWORD(v52[v18]) = 12;
    v52[v18 + 1] = &v48;
    v19 = 2LL * a3[2];
    LODWORD(v52[v19]) = 16;
    v52[v19 + 1] = v41;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v52[v20]) = 3;
    LODWORD(v52[v20 + 1]) = a4;
    LODWORD(v52[v21]) = 3;
    LODWORD(v52[v21 + 1]) = v17 & 0x10;
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 && (v33 = *(_QWORD *)(a1 + 472)) != 0 )
    {
      v34 = 0;
      v35 = 2LL * a3[12];
      LODWORD(v52[2 * a3[12]]) = 3;
      v36 = *(_QWORD *)(v33 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v36 + 48) + 20LL) != 131 )
        v34 = *(_DWORD *)(v36 + 56);
      LODWORD(v52[v35 + 1]) = v34;
    }
    else
    {
      LODWORD(v52[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v37 = *(_DWORD *)(a1 + 508);
      v38 = 2LL * a3[13];
      LODWORD(v52[v38]) = 3;
      LODWORD(v52[v38 + 1]) = v37;
    }
    v22 = v51[0];
    v23 = *(_DWORD *)(a1 + 612);
    v24 = 2LL * a3[16];
    *(_QWORD *)&v49 = a1;
    v25 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v49) = 1;
    LODWORD(v52[v24]) = 3;
    LODWORD(v52[v24 + 1]) = v23;
    v26 = DWORD1(v51[0]);
    if ( v25 )
      v26 = 0x80000;
    v27 = *(_QWORD *)(a1 + 480);
    DWORD1(v51[0]) = v26;
    v28 = v22 | 0x80;
    *((_QWORD *)&v51[0] + 1) = &v49;
    LODWORD(v51[0]) = v28 | 0x20;
    *(_QWORD *)&v51[4] = *(_QWORD *)(v27 + 32);
    *((_QWORD *)&v51[6] + 1) = a5;
    LODWORD(v51[0]) = v28 | 0x4020;
    v44 = *(_QWORD *)(v27 + 16);
    LODWORD(v43) = *(unsigned __int16 *)(v27 + 10);
    *(_QWORD *)&v51[3] = &v43;
    LODWORD(v51[0]) = v28 | 0x4038;
    *((_QWORD *)&v51[3] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v51[0]) = v28 | 0xC038;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v30 = *(_QWORD *)(a1 + 488);
    LODWORD(v51[0]) |= 0x800u;
    *(_QWORD *)&v51[7] = inserted;
    LODWORD(v51[5]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v51[37]) = *(_BYTE *)(v30 + 128);
    *(_OWORD *)((char *)&v51[37] + 8) = *(_OWORD *)(v30 + 136);
    *((_QWORD *)&v51[38] + 1) = *(_QWORD *)(v30 + 152);
    v51[40] = *(_OWORD *)(v30 + 168);
    v31 = WfpAleClassify(v45, (__int64)v51, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 60) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 8u);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v48);
  if ( v31 )
    WfpReportError(v31, (int)"WfpAlepAuthorizePromiscuousMode");
  return v31;
}
