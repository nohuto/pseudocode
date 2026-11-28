/*
 * XREFs of ShimIpForwardDiscard @ 0x1C015C7D4
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C015C704 (ShimGetFwdLayerArrivalIFInfo.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        int a11)
{
  unsigned int v11; // ebx
  __int16 *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int16 v17; // r12
  unsigned int **v19; // rax
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // cx
  __int64 v32; // rax
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+68h] [rbp-98h]
  unsigned __int16 v37[2]; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+74h] [rbp-8Ch]
  _QWORD *v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v41[164]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v42[30]; // [rsp+320h] [rbp+220h] BYREF

  v11 = 0;
  *(_QWORD *)&v35 = a4;
  v36 = a3;
  v37[1] = 0;
  v33 = 0;
  v34 = 0;
  v40 = 0LL;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v42, 0, sizeof(v42));
      v14 = (__int16 *)"\b";
      v15 = a7;
      LODWORD(v42[0]) = 3;
      v19 = *(unsigned int ***)(a7 + 16);
      LODWORD(v42[1]) = _byteswap_ulong(*a6);
      LODWORD(v19) = _byteswap_ulong(**v19);
      LODWORD(v42[2]) = 3;
      v17 = *(_WORD *)"\b";
      LODWORD(v42[3]) = (_DWORD)v19;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v42, 0, sizeof(v42));
  v14 = &word_1C01ED518;
  v15 = a7;
  v42[1] = a6;
  LODWORD(v42[0]) = 11;
  v16 = **(_QWORD **)(a7 + 16);
  LODWORD(v42[2]) = 11;
  v17 = 10;
  v42[3] = v16;
LABEL_9:
  memset(v41, 0, sizeof(v41));
  v20 = v35;
  v41[0] = 2052;
  v21 = **(_DWORD **)v35;
  v41[10] = a8;
  v38 = *((_DWORD *)v14 + 2);
  v39 = v42;
  v22 = 2LL * (unsigned __int16)v14[8];
  v41[20] = v21;
  LOBYTE(v21) = *(_BYTE *)(v15 + 24);
  v37[0] = v17;
  LOBYTE(v42[v22 + 1]) = v21;
  v23 = (unsigned __int16)v14[9];
  LODWORD(v42[v22]) = 1;
  v23 *= 2LL;
  v42[v23 + 1] = a2 + 16;
  LODWORD(v42[v23]) = 4;
  v24 = 2LL * (unsigned __int16)v14[10];
  v42[v24 + 1] = v20 + 16;
  v25 = (unsigned __int16)v14[11];
  LODWORD(v42[v24]) = 4;
  v25 *= 2LL;
  LODWORD(v42[v25 + 1]) = *(_DWORD *)(a2 + 8);
  LODWORD(v24) = v36;
  LODWORD(v42[v25]) = 3;
  v26 = 2LL * (unsigned __int16)v14[12];
  LODWORD(v42[v26 + 1]) = v24;
  LODWORD(v24) = *(_DWORD *)(v20 + 8);
  LODWORD(v42[v26]) = 3;
  v27 = 2LL * (unsigned __int16)v14[13];
  LODWORD(v42[v27 + 1]) = v24;
  v28 = 2LL * (unsigned __int16)v14[14];
  LODWORD(v42[v27]) = 3;
  LODWORD(v42[v28]) = 3;
  LODWORD(v42[v28 + 1]) = a5;
  if ( a10 )
  {
    v29 = 2LL * (unsigned __int16)v14[15];
    LODWORD(v42[v29]) = 3;
    LODWORD(v42[v29 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v14, (__int64)v42, &v40);
  v30 = v14[2];
  v31 = *v14;
  v32 = 2LL * (unsigned __int16)v14[18];
  LODWORD(v35) = 0;
  *((_QWORD *)&v35 + 1) = 0LL;
  LODWORD(v42[v32]) = 0;
  LODWORD(v42[2 * (unsigned __int16)v14[19]]) = 0;
  DWORD1(v35) = a11;
  if ( (unsigned int)ShimIndicateDiscard(v31, v30, v37, (__int64)v41, a9, &v35, 0, &v33, (_QWORD *)&v35 + 1, &v34) == 4097 )
  {
    if ( (v33 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(v14[2], (__int64)v37, (__int64)v41, a9, v34, *((__int64 *)&v35 + 1), SDWORD1(v35));
    }
  }
  return v11;
}
