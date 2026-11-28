/*
 * XREFs of ShimIpDiscardV4 @ 0x1C0046B1C
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 */

__int64 __fastcall ShimIpDiscardV4(
        unsigned int *a1,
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
  unsigned int v16; // eax
  int v17; // ebx
  unsigned int **v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rax
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v27[2]; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+6Ch] [rbp-94h]
  _QWORD *v29; // [rsp+70h] [rbp-90h]
  _DWORD v30[164]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[20]; // [rsp+310h] [rbp+210h] BYREF

  v10 = 0;
  v27[1] = 0;
  v23 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
    return 0LL;
  v22 = 0;
  v29 = v31;
  v27[0] = 0;
  v28 = 10;
  memset(v31, 0, sizeof(v31));
  v16 = 0;
  if ( a1 )
    v16 = *a1;
  v17 = *(_DWORD *)(a2 + 8);
  LODWORD(v31[3]) = _byteswap_ulong(v16);
  v18 = *(unsigned int ***)(a3 + 16);
  LODWORD(v31[2]) = 3;
  v19 = *(_QWORD *)(a2 + 48);
  LODWORD(v31[1]) = _byteswap_ulong(**v18);
  LOBYTE(v31[5]) = *(_BYTE *)(a3 + 24);
  v20 = *(_QWORD *)(a3 + 8) + 16LL;
  LODWORD(v31[0]) = 3;
  v31[7] = v20;
  LODWORD(v31[11]) = a5;
  LODWORD(v31[8]) = 3;
  LODWORD(v31[10]) = 3;
  LODWORD(v31[4]) = 1;
  LODWORD(v31[6]) = 4;
  LODWORD(v31[9]) = v17;
  LODWORD(v31[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v31[14]) = 3;
  LODWORD(v31[17]) = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD **)a2;
  LODWORD(v31[16]) = 3;
  LODWORD(v19) = *v21;
  LODWORD(v31[18]) = 3;
  LODWORD(v31[19]) = v19;
  LODWORD(v31[12]) = 3;
  LODWORD(v31[13]) = a6 != 0;
  memset(v30, 0, sizeof(v30));
  v30[10] = a7;
  v30[70] = *(_DWORD *)(a8 + 20);
  v25 = a10;
  v30[18] = v17;
  v30[19] = a4;
  v30[0] = 772;
  v24 = 0;
  v26 = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(
                       0,
                       1,
                       (unsigned int)v27,
                       (unsigned int)v30,
                       a9,
                       (__int64)&v24,
                       0,
                       (__int64)&v22,
                       (__int64)&v26,
                       (__int64)&v23) == 4097 )
  {
    if ( (v22 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v10 = 1;
      ShimIndicateDiscardNoClassify(1, (unsigned int)v27, (unsigned int)v30, a9, v23, v26, v25);
    }
  }
  return v10;
}
