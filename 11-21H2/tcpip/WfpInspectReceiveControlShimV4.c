/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8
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

__int64 __fastcall WfpInspectReceiveControlShimV4(
        char a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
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
  __int64 v17; // r14
  __int64 v20; // rcx
  unsigned int v21; // r15d
  int **v22; // rbx
  int v23; // ecx
  unsigned int **v24; // rax
  unsigned int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  int v29; // eax
  _DWORD **v30; // rax
  int v31; // ecx
  __int16 v32; // [rsp+40h] [rbp-C0h]
  char v33; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v34[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v36; // [rsp+50h] [rbp-B0h]
  unsigned int *v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 inserted; // [rsp+68h] [rbp-98h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  _QWORD v43[82]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v44[2]; // [rsp+340h] [rbp+240h] BYREF
  __int64 v45; // [rsp+348h] [rbp+248h]
  __int64 v46; // [rsp+350h] [rbp+250h]
  __int64 v47; // [rsp+358h] [rbp+258h]
  int v48; // [rsp+360h] [rbp+260h]
  _QWORD v49[44]; // [rsp+370h] [rbp+270h] BYREF

  v32 = a2;
  v17 = 0LL;
  v37 = a5;
  v38 = a7;
  v33 = a1;
  v34[1] = 0;
  v44[1] = 0;
  v47 = 0LL;
  v48 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( a10 == 13 && a9 == 3 )
    ProcessNDRecvControlIcmp(a16, 2, a1, a4, a2, a3, (__int64)a5, a14, a2);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  inserted = WfpAleQueryOrInsertEndpointHandle(a16);
  if ( a16 )
  {
    v20 = *(_QWORD *)(a16 + 544);
    if ( v20 )
      v17 = WfpAleQueryOrInsertEndpointHandle(v20);
  }
  v44[0] = 4097;
  v45 = 0LL;
  v46 = 0LL;
  v21 = 0;
  memset(v43, 0, sizeof(v43));
  v22 = *(int ***)(a4 + 8);
  v43[5] = __PAIR64__(a13, a12);
  LODWORD(v43[0]) = 3076;
  v23 = **v22;
  v34[0] = 28;
  LODWORD(v43[10]) = v23;
  v36 = v49;
  v35 = 22;
  memset(v49, 0, sizeof(v49));
  LOBYTE(v49[1]) = v33;
  LOWORD(v49[11]) = __ROR2__(v32, 8);
  LOBYTE(v49[9]) = *(_BYTE *)(a4 + 24);
  v49[15] = v22 + 2;
  v24 = *(unsigned int ***)(a4 + 16);
  LODWORD(v49[0]) = 1;
  LODWORD(v49[10]) = 2;
  LODWORD(v49[12]) = 2;
  LODWORD(v49[8]) = 1;
  LODWORD(v49[14]) = 4;
  LOWORD(v49[13]) = __ROR2__(a3, 8);
  LODWORD(v49[3]) = _byteswap_ulong(**v24);
  LODWORD(v49[2]) = 3;
  LODWORD(v49[4]) = 3;
  LODWORD(v49[6]) = 3;
  v25 = *a6;
  LODWORD(v49[16]) = 2;
  LODWORD(v49[18]) = 2;
  LODWORD(v49[7]) = _byteswap_ulong(*v37);
  LOWORD(v49[17]) = a9;
  LOWORD(v49[19]) = a10;
  LODWORD(v49[5]) = _byteswap_ulong(v25);
  LODWORD(v49[21]) = *((_DWORD *)v22 + 2);
  LODWORD(v49[23]) = a8;
  LODWORD(v49[20]) = 3;
  LODWORD(v49[22]) = 3;
  v26 = v22[6][5];
  LODWORD(v49[24]) = 3;
  LODWORD(v49[25]) = v26;
  v27 = v22[6][6];
  LODWORD(v49[26]) = 3;
  LODWORD(v49[27]) = v27;
  LODWORD(v49[28]) = 4;
  v28 = *(_QWORD *)(v38 + 48);
  v49[29] = v38 + 16;
  LODWORD(v49[31]) = *(_DWORD *)(v38 + 8);
  LODWORD(v49[30]) = 3;
  LODWORD(v49[33]) = *(_DWORD *)(v28 + 20);
  LODWORD(v49[32]) = 3;
  LODWORD(v49[35]) = *(_DWORD *)(v28 + 24);
  v49[41] = v38 + 80;
  LODWORD(v49[40]) = 4;
  LODWORD(v49[34]) = 3;
  LODWORD(v49[36]) = 3;
  v29 = (a14 != 0) | 0x10;
  if ( !a15 )
    v29 = a14 != 0;
  LODWORD(v49[37]) = v29;
  LODWORD(v49[39]) = WfpGetProfileIdFromInterface(v38, a14 != 0, 0, 0LL, a11);
  v30 = *(_DWORD ***)(a4 + 8);
  LODWORD(v49[38]) = 3;
  v31 = LODWORD(v43[0]) | 0x8000;
  LODWORD(v49[43]) = **v30;
  LODWORD(v49[42]) = 3;
  LODWORD(v43[0]) |= 0x8000u;
  v43[14] = inserted;
  if ( v17 )
  {
    v31 |= 0x4000000u;
    v43[24] = v17;
    LODWORD(v43[0]) = v31;
  }
  if ( DWORD2(v40) )
  {
    v31 |= 0x20000u;
    LODWORD(v43[15]) = DWORD2(v40);
    LODWORD(v43[0]) = v31;
  }
  if ( (_QWORD)v41 )
  {
    v31 |= 0x10000u;
    v43[16] = v41;
    LODWORD(v43[0]) = v31;
    LODWORD(v43[17]) = DWORD2(v41);
  }
  if ( (_QWORD)v42 )
  {
    v43[18] = v42;
    LODWORD(v43[0]) = v31 | 0x800000;
    LODWORD(v43[19]) = DWORD2(v42);
  }
  KfdClassify(28LL, v34, v43, a11, 0LL, v44);
  if ( v44[0] == 4097 )
  {
    if ( (v47 & 0x100000000LL) == 0 )
      WfpShimIndicateDiscardGeneral(28LL, v34, (__int64)v43, a11, 0, (__int64)v44);
  }
  else
  {
    v21 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v21;
}
