/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1C014CBA4
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C014887C (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C014BEF4 (ProcessNDRecvControlIcmp.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        char a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  unsigned int v16; // r14d
  __int64 v18; // rsi
  __int64 v22; // rcx
  int **v23; // rbx
  int v24; // ecx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  _DWORD **v29; // rax
  int v30; // ecx
  unsigned __int16 v32[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 inserted; // [rsp+68h] [rbp-98h]
  __int128 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  _QWORD v41[82]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v42[2]; // [rsp+340h] [rbp+240h] BYREF
  __int64 v43; // [rsp+348h] [rbp+248h]
  __int64 v44; // [rsp+350h] [rbp+250h]
  __int64 v45; // [rsp+358h] [rbp+258h]
  int v46; // [rsp+360h] [rbp+260h]
  _QWORD v47[44]; // [rsp+370h] [rbp+270h] BYREF

  v16 = 0;
  v18 = 0LL;
  v35 = a5;
  v36 = a7;
  v32[1] = 0;
  v42[1] = 0;
  v45 = 0LL;
  v46 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( a9 == 1 && a10 == 1 )
    ProcessNDRecvControlIcmp(a16, 23, a1, a4, a2, a3, a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
    return 1LL;
  inserted = WfpAleQueryOrInsertEndpointHandle(a16);
  if ( a16 )
  {
    v22 = *(_QWORD *)(a16 + 544);
    if ( v22 )
      v18 = WfpAleQueryOrInsertEndpointHandle(v22);
  }
  v42[0] = 4097;
  v43 = 0LL;
  v44 = 0LL;
  memset(v41, 0, sizeof(v41));
  v23 = *(int ***)(a4 + 8);
  v41[5] = __PAIR64__(a13, a12);
  LODWORD(v41[0]) = 3076;
  v24 = **v23;
  v32[0] = 30;
  LODWORD(v41[10]) = v24;
  v34 = v47;
  v33 = 22;
  memset(v47, 0, sizeof(v47));
  LOBYTE(v47[1]) = a1;
  LOBYTE(v47[9]) = *(_BYTE *)(a4 + 24);
  LODWORD(v47[0]) = 1;
  v47[15] = v23 + 2;
  v25 = *(__int64 **)(a4 + 16);
  LODWORD(v47[10]) = 2;
  LODWORD(v47[12]) = 2;
  LODWORD(v47[14]) = 4;
  LOWORD(v47[11]) = __ROR2__(a2, 8);
  LODWORD(v47[8]) = 1;
  LOWORD(v47[13]) = __ROR2__(a3, 8);
  v26 = *v25;
  v47[5] = a6;
  v47[7] = v35;
  LOWORD(v47[17]) = a9;
  LOWORD(v47[19]) = a10;
  LODWORD(v47[2]) = 11;
  v47[3] = v26;
  LODWORD(v47[4]) = 11;
  LODWORD(v47[6]) = 11;
  LODWORD(v47[16]) = 2;
  LODWORD(v47[18]) = 2;
  LODWORD(v47[21]) = *((_DWORD *)v23 + 2);
  LODWORD(v47[23]) = a8;
  LODWORD(v47[20]) = 3;
  LODWORD(v47[22]) = 3;
  LODWORD(v26) = v23[6][5];
  LODWORD(v47[24]) = 3;
  LODWORD(v47[25]) = v26;
  LODWORD(v26) = v23[6][6];
  v47[29] = v36 + 16;
  LODWORD(v25) = *(_DWORD *)(v36 + 8);
  LODWORD(v47[26]) = 3;
  LODWORD(v47[27]) = v26;
  LODWORD(v47[28]) = 4;
  LODWORD(v47[30]) = 3;
  v27 = *(_QWORD *)(v36 + 48);
  LODWORD(v47[31]) = (_DWORD)v25;
  LODWORD(v47[33]) = *(_DWORD *)(v27 + 20);
  LODWORD(v47[32]) = 3;
  LODWORD(v47[35]) = *(_DWORD *)(v27 + 24);
  v47[41] = v36 + 80;
  v28 = (a14 != 0) | 0x10;
  LODWORD(v47[40]) = 4;
  LODWORD(v47[34]) = 3;
  if ( !a15 )
    v28 = a14 != 0;
  LODWORD(v47[36]) = 3;
  LODWORD(v47[37]) = v28;
  LODWORD(v47[39]) = WfpGetProfileIdFromInterface(v36, a14 != 0, 0, 0LL, a11);
  v29 = *(_DWORD ***)(a4 + 8);
  LODWORD(v47[38]) = 3;
  v30 = LODWORD(v41[0]) | 0x8000;
  LODWORD(v47[43]) = **v29;
  LODWORD(v47[42]) = 3;
  LODWORD(v41[0]) |= 0x8000u;
  v41[14] = inserted;
  if ( v18 )
  {
    v30 |= 0x4000000u;
    v41[24] = v18;
    LODWORD(v41[0]) = v30;
  }
  if ( DWORD2(v38) )
  {
    v30 |= 0x20000u;
    LODWORD(v41[15]) = DWORD2(v38);
    LODWORD(v41[0]) = v30;
  }
  if ( (_QWORD)v39 )
  {
    v30 |= 0x10000u;
    v41[16] = v39;
    LODWORD(v41[0]) = v30;
    LODWORD(v41[17]) = DWORD2(v39);
  }
  if ( (_QWORD)v40 )
  {
    v41[18] = v40;
    LODWORD(v41[0]) = v30 | 0x800000;
    LODWORD(v41[19]) = DWORD2(v40);
  }
  KfdClassify(30LL, v32, v41, a11, 0LL, v42);
  if ( v42[0] == 4097 )
  {
    if ( (v45 & 0x100000000LL) == 0 )
      WfpShimIndicateDiscardGeneral(30LL, v32, (__int64)v41, a11, 0, (__int64)v42);
  }
  else
  {
    v16 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v16;
}
