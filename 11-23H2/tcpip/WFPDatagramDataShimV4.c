/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C00014AC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportInetAction @ 0x1C005E2A4 (WfpReportInetAction.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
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
  int v20; // r15d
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
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // esi
  unsigned int v36; // eax
  __int64 v37; // rcx
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v46; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h]
  _WORD v48[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v49; // [rsp+5Ch] [rbp-ACh]
  _QWORD *v50; // [rsp+60h] [rbp-A8h]
  __int64 v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+70h] [rbp-98h]
  __int64 v53; // [rsp+78h] [rbp-90h]
  _QWORD v54[82]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v55[2]; // [rsp+318h] [rbp+210h] BYREF
  __int64 v56; // [rsp+320h] [rbp+218h]
  __int64 v57; // [rsp+328h] [rbp+220h]
  __int64 v58; // [rsp+330h] [rbp+228h]
  int v59; // [rsp+338h] [rbp+230h]
  _QWORD v60[28]; // [rsp+348h] [rbp+240h] BYREF

  v20 = 0;
  v47 = a14;
  v53 = a18;
  v52 = a20;
  v51 = a7;
  v48[1] = 0;
  v55[1] = 0;
  v58 = 0LL;
  v46 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v55[0] = 4097;
  v56 = 0LL;
  v57 = 0LL;
  v21 = 0;
  v59 = 0;
  memset(v54, 0, sizeof(v54));
  v22 = HIDWORD(v54[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 680) == 1 )
      v22 = 0x80000;
    HIDWORD(v54[0]) = v22;
  }
  v49 = 14;
  v48[0] = 24;
  v50 = v60;
  memset(v60, 0, sizeof(v60));
  v23 = a1;
  LOWORD(v60[9]) = __ROR2__(a2, 8);
  LOWORD(v60[11]) = __ROR2__(a3, 8);
  LOBYTE(v60[7]) = *(_BYTE *)(v51 + 24);
  v24 = *(_QWORD *)(v51 + 8) + 16LL;
  LODWORD(v60[8]) = 2;
  v60[13] = v24;
  v25 = *(unsigned int ***)(v51 + 16);
  LODWORD(v60[10]) = 2;
  LODWORD(v60[0]) = 1;
  LOBYTE(v60[1]) = a1;
  LODWORD(v60[6]) = 1;
  LODWORD(v60[12]) = 4;
  LODWORD(v25) = _byteswap_ulong(**v25);
  LODWORD(v60[2]) = 3;
  LODWORD(v60[4]) = 3;
  LODWORD(v60[3]) = (_DWORD)v25;
  LODWORD(v60[5]) = _byteswap_ulong(*a8);
  if ( *(_DWORD *)(v51 + 24) == 1 )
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
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v53, &v46) )
    {
      v20 = 1;
      goto LABEL_44;
    }
LABEL_54:
    v35 = v47;
    goto LABEL_55;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v46) )
    goto LABEL_54;
  v26 = *(_BYTE *)(a17 + 493);
  v20 = 1;
  if ( v26 == 1 )
  {
    HIDWORD(v54[0]) |= 0x40u;
LABEL_44:
    v23 = a1;
    goto LABEL_15;
  }
  v23 = a1;
  if ( v26 == 2 )
    HIDWORD(v54[0]) |= 0x80u;
LABEL_15:
  v27 = LODWORD(v54[0]) | 0xC02;
  v54[4] = v46;
  v28 = *(int ***)(v51 + 8);
  LODWORD(v54[0]) |= 0xC02u;
  HIDWORD(v54[5]) = a10;
  LODWORD(v54[10]) = **v28;
  if ( a15 == 1 )
  {
    v27 |= 4u;
    LODWORD(v54[0]) = v27;
    LODWORD(v54[5]) = a9;
  }
  if ( a19 )
  {
    v27 |= 0x8000u;
    v54[14] = *(_QWORD *)a19;
    v29 = *(_QWORD *)(a19 + 48);
    LODWORD(v54[0]) = v27;
    if ( v29 )
    {
      v27 |= 0x4000000u;
      v54[24] = v29;
      LODWORD(v54[0]) = v27;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v27 |= 0x20000u;
      LODWORD(v54[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v54[0]) = v27;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v27 |= 0x10000u;
      v54[16] = *(_QWORD *)(a19 + 16);
      v39 = *(_DWORD *)(a19 + 24);
      LODWORD(v54[0]) = v27;
      LODWORD(v54[17]) = v39;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v27 |= 0x800000u;
      v54[18] = *(_QWORD *)(a19 + 32);
      v40 = *(_DWORD *)(a19 + 40);
      LODWORD(v54[0]) = v27;
      LODWORD(v54[19]) = v40;
    }
  }
  v30 = *(_DWORD *)(a16 + 48);
  LODWORD(v60[20]) = 3;
  v31 = (a13 != 0) | 0x10;
  if ( (v30 & 0x10) == 0 )
    v31 = a13 != 0;
  LODWORD(v60[21]) = v31;
  if ( v23 == 1 )
  {
    LODWORD(v60[8]) = 2;
    LOWORD(v60[9]) = a4;
    LODWORD(v60[10]) = 2;
    LOWORD(v60[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v41 = 418049;
      if ( _bittest(&v41, a4) )
      {
        LODWORD(v54[0]) = v27 | 0x8000000;
        LODWORD(v54[25]) = a6;
      }
    }
  }
  LODWORD(v60[15]) = a11;
  LODWORD(v60[17]) = a12;
  LODWORD(v60[18]) = 3;
  LODWORD(v60[14]) = 3;
  LODWORD(v60[16]) = 3;
  LODWORD(v60[19]) = a15;
  v32 = v28[6][5];
  LODWORD(v60[22]) = 3;
  LODWORD(v60[23]) = v32;
  v33 = v28[6][6];
  LODWORD(v60[24]) = 3;
  LODWORD(v60[25]) = v33;
  v34 = **v28;
  LODWORD(v60[26]) = 3;
  v35 = v47;
  LODWORD(v60[27]) = v34;
  v36 = KfdClassify(24LL, v48, v54, v47, 0LL, v55);
  if ( v36 )
  {
    WfpReportSysErrorAsNtStatus(v37, "KfdClassify", v36);
LABEL_55:
    WfpShimIndicateDiscardGeneral(24, (unsigned int)v48, (unsigned int)v54, v35, 0, (__int64)v55);
    goto LABEL_32;
  }
  if ( v55[0] == 4097 )
  {
    if ( shimDebug )
      __debugbreak();
    if ( (v58 & 0x100000000LL) != 0 )
    {
      v21 = 2;
    }
    else
    {
      v21 = 0;
      WfpReportInetAction(0LL, "WFPDatagramDataShimV4", 1190LL);
    }
    if ( v21 )
      goto LABEL_32;
    goto LABEL_55;
  }
  v21 = 1;
LABEL_32:
  if ( v20 )
    KfdAleReleaseFlowHandleForFlow(a16);
  if ( v21 != 1 )
    WfpReportInetAction(v21, "WFPDatagramDataShimV4", 1219LL);
  return v21;
}
