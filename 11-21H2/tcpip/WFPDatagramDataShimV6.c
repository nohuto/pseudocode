/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1C00CD788
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        __int64 a8,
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
  __int64 v23; // rdx
  int v24; // r11d
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rcx
  char v28; // al
  int v29; // r8d
  int **v30; // r9
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rsi
  int v40; // eax
  __int64 v41; // rcx
  int v46; // [rsp+44h] [rbp-C4h]
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v49[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v50; // [rsp+64h] [rbp-A4h]
  _QWORD *v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+70h] [rbp-98h]
  _QWORD v53[82]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v54[2]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v55; // [rsp+310h] [rbp+208h]
  __int64 v56; // [rsp+318h] [rbp+210h]
  __int64 v57; // [rsp+320h] [rbp+218h]
  int v58; // [rsp+328h] [rbp+220h]
  _QWORD v59[28]; // [rsp+338h] [rbp+230h] BYREF

  v48 = a14;
  v52 = a18;
  v49[1] = 0;
  v54[1] = 0;
  v57 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v54[0] = 4097;
  v55 = 0LL;
  v56 = 0LL;
  v21 = 0;
  v58 = 0;
  v46 = 0;
  v47 = 0LL;
  memset(v53, 0, sizeof(v53));
  v22 = HIDWORD(v53[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 680) == 1 )
      v22 = 0x80000;
    HIDWORD(v53[0]) = v22;
  }
  v50 = 14;
  v49[0] = 26;
  v51 = v59;
  memset(v59, 0, sizeof(v59));
  v23 = a7;
  v24 = a1;
  LOWORD(v59[9]) = __ROR2__(a2, 8);
  LOWORD(v59[11]) = __ROR2__(a3, 8);
  LOBYTE(v59[7]) = *(_BYTE *)(a7 + 24);
  v25 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v59[0]) = 1;
  v59[13] = v25;
  v26 = *(__int64 **)(a7 + 16);
  LOBYTE(v59[1]) = a1;
  LODWORD(v59[8]) = 2;
  LODWORD(v59[10]) = 2;
  LODWORD(v59[6]) = 1;
  LODWORD(v59[12]) = 4;
  v27 = *v26;
  LODWORD(v59[2]) = 11;
  LODWORD(v59[4]) = 11;
  v59[5] = a8;
  v59[3] = v27;
  if ( *(_DWORD *)(a7 + 24) == 1 )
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
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v52, &v47) )
    {
      v46 = 1;
      goto LABEL_20;
    }
LABEL_42:
    v39 = v48;
    goto LABEL_43;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v47) )
    goto LABEL_42;
  v28 = *(_BYTE *)(a17 + 493);
  v46 = 1;
  if ( v28 == 1 )
  {
    HIDWORD(v53[0]) |= 0x40u;
LABEL_20:
    v24 = a1;
    v23 = a7;
    goto LABEL_21;
  }
  v23 = a7;
  v24 = a1;
  if ( v28 == 2 )
    HIDWORD(v53[0]) |= 0x80u;
LABEL_21:
  v29 = LODWORD(v53[0]) | 0xC02;
  LODWORD(v53[0]) |= 0xC02u;
  v53[4] = v47;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v53[0]) = v29;
    LODWORD(v53[5]) = a9;
  }
  v30 = *(int ***)(v23 + 8);
  HIDWORD(v53[5]) = a10;
  LODWORD(v53[10]) = **v30;
  if ( a19 )
  {
    v29 |= 0x8000u;
    v53[14] = *(_QWORD *)a19;
    v31 = *(_QWORD *)(a19 + 48);
    LODWORD(v53[0]) = v29;
    if ( v31 )
    {
      v29 |= 0x4000000u;
      v53[24] = v31;
      LODWORD(v53[0]) = v29;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v53[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v53[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v53[16] = *(_QWORD *)(a19 + 16);
      v32 = *(_DWORD *)(a19 + 24);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[17]) = v32;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v53[18] = *(_QWORD *)(a19 + 32);
      v33 = *(_DWORD *)(a19 + 40);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[19]) = v33;
    }
  }
  v34 = *(_DWORD *)(a16 + 48);
  LODWORD(v59[20]) = 3;
  v35 = (a13 != 0) | 0x10;
  if ( (v34 & 0x10) == 0 )
    v35 = a13 != 0;
  LODWORD(v59[21]) = v35;
  if ( v24 == 58 )
  {
    LOWORD(v59[9]) = a4;
    LODWORD(v59[8]) = 2;
    LODWORD(v59[10]) = 2;
    LOWORD(v59[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v53[0]) = v29 | 0x8000000;
      LODWORD(v53[25]) = a6;
    }
  }
  LODWORD(v59[15]) = a11;
  LODWORD(v59[17]) = a12;
  LODWORD(v59[18]) = 3;
  LODWORD(v59[14]) = 3;
  LODWORD(v59[16]) = 3;
  LODWORD(v59[19]) = a15;
  v36 = v30[6][5];
  LODWORD(v59[22]) = 3;
  LODWORD(v59[23]) = v36;
  v37 = v30[6][6];
  LODWORD(v59[24]) = 3;
  LODWORD(v59[25]) = v37;
  v38 = **v30;
  LODWORD(v59[26]) = 3;
  v39 = v48;
  LODWORD(v59[27]) = v38;
  v40 = KfdClassify(26LL, v49, v53, v48, 0LL, v54);
  if ( v40 )
  {
    WfpReportSysErrorAsNtStatus(v41, (int)"KfdClassify", v40);
LABEL_43:
    WfpShimIndicateDiscardGeneral(26LL, v49, (__int64)v53, v39, 0, (__int64)v54);
    goto LABEL_45;
  }
  if ( v54[0] != 4097 )
  {
    v21 = 1;
    goto LABEL_45;
  }
  v21 = 2 * (BYTE4(v57) & 1);
  if ( !v21 )
    goto LABEL_43;
LABEL_45:
  if ( v46 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
