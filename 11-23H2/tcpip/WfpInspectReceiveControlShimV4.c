/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C005ECB8
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C005E95C (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C015B584 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005F0F8 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015D198 (ProcessNDRecvControlIcmp.c)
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
  int **v21; // rbx
  int v22; // ecx
  unsigned int **v23; // rax
  unsigned int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  int v28; // eax
  _DWORD **v29; // rax
  int v30; // ecx
  __int64 result; // rax
  _WORD v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v35; // [rsp+50h] [rbp-B0h]
  unsigned int *v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int64 inserted; // [rsp+68h] [rbp-98h]
  __int128 v39; // [rsp+70h] [rbp-90h]
  __int128 v40; // [rsp+80h] [rbp-80h]
  __int128 v41; // [rsp+90h] [rbp-70h]
  _QWORD v42[82]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v43[2]; // [rsp+340h] [rbp+240h] BYREF
  __int64 v44; // [rsp+348h] [rbp+248h]
  __int64 v45; // [rsp+350h] [rbp+250h]
  __int64 v46; // [rsp+358h] [rbp+258h]
  int v47; // [rsp+360h] [rbp+260h]
  _QWORD v48[44]; // [rsp+370h] [rbp+270h] BYREF

  v17 = 0LL;
  v36 = a5;
  v37 = a7;
  v33[1] = 0;
  v43[1] = 0;
  v46 = 0LL;
  v47 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( a10 == 13 && a9 == 3 )
    ProcessNDRecvControlIcmp(a16, 2, a1, a4, a2, a3, (__int64)a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  inserted = WfpAleQueryOrInsertEndpointHandle(a16);
  if ( a16 )
  {
    v20 = *(_QWORD *)(a16 + 544);
    if ( v20 )
      v17 = WfpAleQueryOrInsertEndpointHandle(v20);
  }
  v43[0] = 4097;
  v44 = 0LL;
  v45 = 0LL;
  memset(v42, 0, sizeof(v42));
  v21 = *(int ***)(a4 + 8);
  v42[5] = __PAIR64__(a13, a12);
  LODWORD(v42[0]) = 3076;
  v22 = **v21;
  v33[0] = 28;
  LODWORD(v42[10]) = v22;
  v35 = v48;
  v34 = 22;
  memset(v48, 0, sizeof(v48));
  LOBYTE(v48[1]) = a1;
  LOBYTE(v48[9]) = *(_BYTE *)(a4 + 24);
  v48[15] = v21 + 2;
  v23 = *(unsigned int ***)(a4 + 16);
  LODWORD(v48[0]) = 1;
  LODWORD(v48[10]) = 2;
  LODWORD(v48[12]) = 2;
  LODWORD(v48[8]) = 1;
  LODWORD(v48[14]) = 4;
  LOWORD(v48[11]) = __ROR2__(a2, 8);
  LOWORD(v48[13]) = __ROR2__(a3, 8);
  LODWORD(v48[3]) = _byteswap_ulong(**v23);
  LODWORD(v48[2]) = 3;
  LODWORD(v48[4]) = 3;
  LODWORD(v48[6]) = 3;
  v24 = *a6;
  LODWORD(v48[16]) = 2;
  LODWORD(v48[18]) = 2;
  LODWORD(v48[7]) = _byteswap_ulong(*v36);
  LOWORD(v48[17]) = a9;
  LOWORD(v48[19]) = a10;
  LODWORD(v48[5]) = _byteswap_ulong(v24);
  LODWORD(v48[21]) = *((_DWORD *)v21 + 2);
  LODWORD(v48[23]) = a8;
  LODWORD(v48[20]) = 3;
  LODWORD(v48[22]) = 3;
  v25 = v21[6][5];
  LODWORD(v48[24]) = 3;
  LODWORD(v48[25]) = v25;
  v26 = v21[6][6];
  LODWORD(v48[26]) = 3;
  LODWORD(v48[27]) = v26;
  LODWORD(v48[28]) = 4;
  LODWORD(v48[30]) = 3;
  v27 = *(_QWORD *)(v37 + 48);
  v48[29] = v37 + 16;
  LODWORD(v48[31]) = *(_DWORD *)(v37 + 8);
  LODWORD(v48[33]) = *(_DWORD *)(v27 + 20);
  LODWORD(v48[32]) = 3;
  LODWORD(v48[35]) = *(_DWORD *)(v27 + 24);
  v48[41] = v37 + 80;
  LODWORD(v48[40]) = 4;
  LODWORD(v48[34]) = 3;
  LODWORD(v48[36]) = 3;
  v28 = (a14 != 0) | 0x10;
  if ( !a15 )
    v28 = a14 != 0;
  LODWORD(v48[37]) = v28;
  LODWORD(v48[39]) = WfpGetProfileIdFromInterface(v37, a14 != 0, 0, 0, a11);
  v29 = *(_DWORD ***)(a4 + 8);
  LODWORD(v48[38]) = 3;
  v30 = LODWORD(v42[0]) | 0x8000;
  LODWORD(v48[43]) = **v29;
  LODWORD(v48[42]) = 3;
  LODWORD(v42[0]) |= 0x8000u;
  v42[14] = inserted;
  if ( v17 )
  {
    v30 |= 0x4000000u;
    v42[24] = v17;
    LODWORD(v42[0]) = v30;
  }
  if ( DWORD2(v39) )
  {
    v30 |= 0x20000u;
    LODWORD(v42[15]) = DWORD2(v39);
    LODWORD(v42[0]) = v30;
  }
  if ( (_QWORD)v40 )
  {
    v30 |= 0x10000u;
    v42[16] = v40;
    LODWORD(v42[0]) = v30;
    LODWORD(v42[17]) = DWORD2(v40);
  }
  if ( (_QWORD)v41 )
  {
    v42[18] = v41;
    LODWORD(v42[0]) = v30 | 0x800000;
    LODWORD(v42[19]) = DWORD2(v41);
  }
  KfdClassify(28LL, v33, v42, a11, 0LL, v43);
  if ( v43[0] == 4097 )
  {
    result = 0LL;
    if ( (v46 & 0x100000000LL) == 0 )
    {
      WfpShimIndicateDiscardGeneral(28, (unsigned int)v33, (unsigned int)v42, a11, 0, (__int64)v43);
      result = 0LL;
    }
  }
  else
  {
    result = 1LL;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return result;
}
