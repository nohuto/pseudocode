/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1C0001008
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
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
  unsigned int v20; // edi
  int v21; // r15d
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
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // esi
  unsigned int v38; // eax
  __int64 v39; // rcx
  int v41; // eax
  int v42; // eax
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h]
  _WORD v49[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v50; // [rsp+64h] [rbp-A4h]
  _QWORD *v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+70h] [rbp-98h]
  __int64 v53; // [rsp+78h] [rbp-90h]
  _QWORD v54[82]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v55[2]; // [rsp+318h] [rbp+210h] BYREF
  __int64 v56; // [rsp+320h] [rbp+218h]
  __int64 v57; // [rsp+328h] [rbp+220h]
  __int64 v58; // [rsp+330h] [rbp+228h]
  int v59; // [rsp+338h] [rbp+230h]
  _QWORD v60[28]; // [rsp+348h] [rbp+240h] BYREF

  v48 = a14;
  v53 = a18;
  v52 = a20;
  v49[1] = 0;
  v55[1] = 0;
  v58 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v55[0] = 4097;
  v56 = 0LL;
  v57 = 0LL;
  v20 = 0;
  v59 = 0;
  v21 = 0;
  v47 = 0LL;
  memset(v54, 0, sizeof(v54));
  v22 = HIDWORD(v54[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 680) == 1 )
      v22 = 0x80000;
    HIDWORD(v54[0]) = v22;
  }
  v50 = 14;
  v49[0] = 26;
  v51 = v60;
  memset(v60, 0, sizeof(v60));
  v23 = a7;
  v24 = a1;
  LOWORD(v60[9]) = __ROR2__(a2, 8);
  LOWORD(v60[11]) = __ROR2__(a3, 8);
  LOBYTE(v60[7]) = *(_BYTE *)(a7 + 24);
  v25 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v60[0]) = 1;
  v60[13] = v25;
  v26 = *(__int64 **)(a7 + 16);
  LOBYTE(v60[1]) = a1;
  LODWORD(v60[8]) = 2;
  LODWORD(v60[10]) = 2;
  LODWORD(v60[6]) = 1;
  LODWORD(v60[12]) = 4;
  v27 = *v26;
  LODWORD(v60[2]) = 11;
  LODWORD(v60[4]) = 11;
  v60[5] = a8;
  v60[3] = v27;
  if ( *(_DWORD *)(a7 + 24) == 1 )
  {
    LODWORD(v54[0]) |= 0x40u;
    HIDWORD(v54[0]) = v22 | 1;
  }
  if ( v52 )
    v54[48] = v52 + 32;
  if ( !a17 )
  {
    if ( !v53 )
      goto LABEL_15;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v53, &v47) )
    {
      v21 = 1;
      goto LABEL_46;
    }
LABEL_51:
    v37 = v48;
    goto LABEL_52;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v47) )
    goto LABEL_51;
  v28 = *(_BYTE *)(a17 + 493);
  v21 = 1;
  if ( v28 == 1 )
  {
    HIDWORD(v54[0]) |= 0x40u;
LABEL_46:
    v24 = a1;
    v23 = a7;
    goto LABEL_15;
  }
  v23 = a7;
  v24 = a1;
  if ( v28 == 2 )
    HIDWORD(v54[0]) |= 0x80u;
LABEL_15:
  v29 = LODWORD(v54[0]) | 0xC02;
  LODWORD(v54[0]) |= 0xC02u;
  v54[4] = v47;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v54[0]) = v29;
    LODWORD(v54[5]) = a9;
  }
  v30 = *(int ***)(v23 + 8);
  HIDWORD(v54[5]) = a10;
  LODWORD(v54[10]) = **v30;
  if ( a19 )
  {
    v29 |= 0x8000u;
    v54[14] = *(_QWORD *)a19;
    v31 = *(_QWORD *)(a19 + 48);
    LODWORD(v54[0]) = v29;
    if ( v31 )
    {
      v29 |= 0x4000000u;
      v54[24] = v31;
      LODWORD(v54[0]) = v29;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v54[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v54[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v54[16] = *(_QWORD *)(a19 + 16);
      v41 = *(_DWORD *)(a19 + 24);
      LODWORD(v54[0]) = v29;
      LODWORD(v54[17]) = v41;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v54[18] = *(_QWORD *)(a19 + 32);
      v42 = *(_DWORD *)(a19 + 40);
      LODWORD(v54[0]) = v29;
      LODWORD(v54[19]) = v42;
    }
  }
  v32 = *(_DWORD *)(a16 + 48);
  LODWORD(v60[20]) = 3;
  v33 = (a13 != 0) | 0x10;
  if ( (v32 & 0x10) == 0 )
    v33 = a13 != 0;
  LODWORD(v60[21]) = v33;
  if ( v24 == 58 )
  {
    LOWORD(v60[9]) = a4;
    LODWORD(v60[8]) = 2;
    LODWORD(v60[10]) = 2;
    LOWORD(v60[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v54[0]) = v29 | 0x8000000;
      LODWORD(v54[25]) = a6;
    }
  }
  LODWORD(v60[15]) = a11;
  LODWORD(v60[17]) = a12;
  LODWORD(v60[18]) = 3;
  LODWORD(v60[14]) = 3;
  LODWORD(v60[16]) = 3;
  LODWORD(v60[19]) = a15;
  v34 = v30[6][5];
  LODWORD(v60[22]) = 3;
  LODWORD(v60[23]) = v34;
  v35 = v30[6][6];
  LODWORD(v60[24]) = 3;
  LODWORD(v60[25]) = v35;
  v36 = **v30;
  LODWORD(v60[26]) = 3;
  v37 = v48;
  LODWORD(v60[27]) = v36;
  v38 = KfdClassify(26LL, v49, v54, v48, 0LL, v55);
  if ( v38 )
  {
    WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
LABEL_52:
    WfpShimIndicateDiscardGeneral(26, (unsigned int)v49, (unsigned int)v54, v37, 0, (__int64)v55);
    goto LABEL_32;
  }
  if ( v55[0] == 4097 )
  {
    if ( (v58 & 0x100000000LL) != 0 )
    {
      v20 = 2;
    }
    else
    {
      v20 = 0;
      WfpReportInetAction(0LL, "WFPDatagramDataShimV6", 1434LL);
    }
    if ( v20 )
      goto LABEL_32;
    goto LABEL_52;
  }
  v20 = 1;
LABEL_32:
  if ( v21 )
    KfdAleReleaseFlowHandleForFlow(a16);
  if ( v20 != 1 )
    WfpReportInetAction(v20, "WFPDatagramDataShimV6", 1463LL);
  return v20;
}
