/*
 * XREFs of ShimIpDiscardV6 @ 0x1C0046D8C
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 */

__int64 __fastcall ShimIpDiscardV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v10; // edi
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+5Ch] [rbp-A4h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v26[2]; // [rsp+68h] [rbp-98h] BYREF
  int v27; // [rsp+6Ch] [rbp-94h]
  _QWORD *v28; // [rsp+70h] [rbp-90h]
  _DWORD v29[164]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v30[20]; // [rsp+310h] [rbp+210h] BYREF

  v10 = 0;
  v26[1] = 0;
  v22 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
    return 0LL;
  v21 = 0;
  v26[0] = 2;
  v27 = 10;
  v28 = v30;
  memset(v30, 0, sizeof(v30));
  v16 = **(_QWORD **)(a3 + 16);
  LODWORD(v30[0]) = 11;
  LODWORD(v30[2]) = 11;
  LOBYTE(v30[5]) = *(_BYTE *)(a3 + 24);
  v17 = *(_QWORD *)(a3 + 8);
  v18 = *(_DWORD *)(a2 + 8);
  v30[7] = v17 + 16;
  LODWORD(v30[11]) = a5;
  v30[1] = v16;
  v19 = *(_QWORD *)(a2 + 48);
  v30[3] = a1;
  LODWORD(v30[4]) = 1;
  LODWORD(v30[6]) = 4;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[9]) = v18;
  LODWORD(v30[10]) = 3;
  LODWORD(v30[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[17]) = *(_DWORD *)(v19 + 24);
  v20 = *(_DWORD **)a2;
  LODWORD(v30[16]) = 3;
  LODWORD(v30[19]) = *v20;
  LODWORD(v30[13]) = a6 != 0;
  LODWORD(v30[18]) = 3;
  LODWORD(v30[12]) = 3;
  memset(v29, 0, sizeof(v29));
  v29[10] = a7;
  v29[70] = *(_DWORD *)(a8 + 20);
  v24 = a10;
  v29[18] = v18;
  v29[19] = a4;
  v29[0] = 772;
  v23 = 0;
  v25 = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(
                       2,
                       3,
                       (unsigned int)v26,
                       (unsigned int)v29,
                       a9,
                       (__int64)&v23,
                       0,
                       (__int64)&v21,
                       (__int64)&v25,
                       (__int64)&v22) == 4097 )
  {
    if ( (v21 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v10 = 1;
      ShimIndicateDiscardNoClassify(3, (unsigned int)v26, (unsigned int)v29, a9, v22, v25, v24);
    }
  }
  return v10;
}
