/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C014A9EC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v21; // edi
  int v22; // esi
  int v23; // r11d
  __int64 v24; // rax
  unsigned int **v25; // rax
  char v26; // al
  int v27; // r8d
  int **v28; // r9
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rsi
  int v39; // eax
  __int64 v40; // rcx
  int v45; // [rsp+44h] [rbp-C4h]
  __int64 v46; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v48[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v49; // [rsp+5Ch] [rbp-ACh]
  _QWORD *v50; // [rsp+60h] [rbp-A8h]
  __int64 v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+70h] [rbp-98h]
  _QWORD v53[82]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v54[2]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v55; // [rsp+310h] [rbp+208h]
  __int64 v56; // [rsp+318h] [rbp+210h]
  __int64 v57; // [rsp+320h] [rbp+218h]
  int v58; // [rsp+328h] [rbp+220h]
  _QWORD v59[28]; // [rsp+338h] [rbp+230h] BYREF

  v47 = a14;
  v51 = a7;
  v52 = a18;
  v48[1] = 0;
  v54[1] = 0;
  v57 = 0LL;
  v45 = 0;
  v46 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v54[0] = 4097;
  v55 = 0LL;
  v56 = 0LL;
  v21 = 0;
  v58 = 0;
  memset(v53, 0, sizeof(v53));
  v22 = HIDWORD(v53[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 680) == 1 )
      v22 = 0x80000;
    HIDWORD(v53[0]) = v22;
  }
  v49 = 14;
  v48[0] = 24;
  v50 = v59;
  memset(v59, 0, sizeof(v59));
  v23 = a1;
  LOWORD(v59[9]) = __ROR2__(a2, 8);
  LOWORD(v59[11]) = __ROR2__(a3, 8);
  LOBYTE(v59[7]) = *(_BYTE *)(v51 + 24);
  v24 = *(_QWORD *)(v51 + 8) + 16LL;
  LODWORD(v59[8]) = 2;
  v59[13] = v24;
  v25 = *(unsigned int ***)(v51 + 16);
  LODWORD(v59[10]) = 2;
  LODWORD(v59[0]) = 1;
  LOBYTE(v59[1]) = a1;
  LODWORD(v59[6]) = 1;
  LODWORD(v59[12]) = 4;
  LODWORD(v25) = _byteswap_ulong(**v25);
  LODWORD(v59[2]) = 3;
  LODWORD(v59[4]) = 3;
  LODWORD(v59[3]) = (_DWORD)v25;
  LODWORD(v59[5]) = _byteswap_ulong(*a8);
  if ( *(_DWORD *)(v51 + 24) == 1 )
  {
    LODWORD(v53[0]) |= 0x40u;
    HIDWORD(v53[0]) = v22 | 1;
  }
  if ( a20 )
    v53[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v52 )
      goto LABEL_21;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v52, &v46) )
    {
      v45 = 1;
      goto LABEL_20;
    }
LABEL_45:
    v38 = v47;
    goto LABEL_46;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v46) )
    goto LABEL_45;
  v26 = *(_BYTE *)(a17 + 493);
  v45 = 1;
  if ( v26 == 1 )
  {
    HIDWORD(v53[0]) |= 0x40u;
LABEL_20:
    v23 = a1;
    goto LABEL_21;
  }
  v23 = a1;
  if ( v26 == 2 )
    HIDWORD(v53[0]) |= 0x80u;
LABEL_21:
  v27 = LODWORD(v53[0]) | 0xC02;
  v53[4] = v46;
  v28 = *(int ***)(v51 + 8);
  LODWORD(v53[0]) |= 0xC02u;
  HIDWORD(v53[5]) = a10;
  LODWORD(v53[10]) = **v28;
  if ( a15 == 1 )
  {
    v27 |= 4u;
    LODWORD(v53[0]) = v27;
    LODWORD(v53[5]) = a9;
  }
  if ( a19 )
  {
    v27 |= 0x8000u;
    v53[14] = *(_QWORD *)a19;
    v29 = *(_QWORD *)(a19 + 48);
    LODWORD(v53[0]) = v27;
    if ( v29 )
    {
      v27 |= 0x4000000u;
      v53[24] = v29;
      LODWORD(v53[0]) = v27;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v27 |= 0x20000u;
      LODWORD(v53[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v53[0]) = v27;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v27 |= 0x10000u;
      v53[16] = *(_QWORD *)(a19 + 16);
      v30 = *(_DWORD *)(a19 + 24);
      LODWORD(v53[0]) = v27;
      LODWORD(v53[17]) = v30;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v27 |= 0x800000u;
      v53[18] = *(_QWORD *)(a19 + 32);
      v31 = *(_DWORD *)(a19 + 40);
      LODWORD(v53[0]) = v27;
      LODWORD(v53[19]) = v31;
    }
  }
  v32 = *(_DWORD *)(a16 + 48);
  LODWORD(v59[20]) = 3;
  v33 = (a13 != 0) | 0x10;
  if ( (v32 & 0x10) == 0 )
    v33 = a13 != 0;
  LODWORD(v59[21]) = v33;
  if ( v23 == 1 )
  {
    LODWORD(v59[8]) = 2;
    LOWORD(v59[9]) = a4;
    LODWORD(v59[10]) = 2;
    LOWORD(v59[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v34 = 418049;
      if ( _bittest(&v34, a4) )
      {
        LODWORD(v53[0]) = v27 | 0x8000000;
        LODWORD(v53[25]) = a6;
      }
    }
  }
  LODWORD(v59[15]) = a11;
  LODWORD(v59[17]) = a12;
  LODWORD(v59[18]) = 3;
  LODWORD(v59[14]) = 3;
  LODWORD(v59[16]) = 3;
  LODWORD(v59[19]) = a15;
  v35 = v28[6][5];
  LODWORD(v59[22]) = 3;
  LODWORD(v59[23]) = v35;
  v36 = v28[6][6];
  LODWORD(v59[24]) = 3;
  LODWORD(v59[25]) = v36;
  v37 = **v28;
  LODWORD(v59[26]) = 3;
  v38 = v47;
  LODWORD(v59[27]) = v37;
  v39 = KfdClassify(24LL, v48, v53, v47, 0LL, v54);
  if ( v39 )
  {
    WfpReportSysErrorAsNtStatus(v40, (int)"KfdClassify", v39);
  }
  else
  {
    if ( v54[0] != 4097 )
    {
      v21 = 1;
      goto LABEL_48;
    }
    if ( shimDebug )
      __debugbreak();
    v21 = 2 * (BYTE4(v57) & 1);
    if ( v21 )
      goto LABEL_48;
  }
LABEL_46:
  WfpShimIndicateDiscardGeneral(24LL, v48, (__int64)v53, v38, 0, (__int64)v54);
LABEL_48:
  if ( v45 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
