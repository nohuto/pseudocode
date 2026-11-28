/*
 * XREFs of ShimIpForwardDiscard @ 0x1C014C0F8
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C00021C8 (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C001C168 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C014C028 (ShimGetFwdLayerArrivalIFInfo.c)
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
  const char *v15; // rdi
  __int64 v16; // rsi
  unsigned int **v18; // rax
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // cx
  __int64 v31; // rax
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+64h] [rbp-9Ch]
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v38[2]; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch]
  _QWORD *v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v42[164]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v43[30]; // [rsp+320h] [rbp+220h] BYREF

  v11 = 0;
  v34 = a3;
  v38[1] = 0;
  v32 = 0;
  v33 = 0;
  v41 = 0LL;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v43, 0, sizeof(v43));
      v15 = "\b";
      v16 = a7;
      LODWORD(v43[0]) = 3;
      v18 = *(unsigned int ***)(a7 + 16);
      LODWORD(v43[1]) = _byteswap_ulong(*a6);
      LODWORD(v43[3]) = _byteswap_ulong(**v18);
      LODWORD(v43[2]) = 3;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v43, 0, sizeof(v43));
  v15 = (const char *)&unk_1C01E4B08;
  LODWORD(v43[0]) = 11;
  v16 = a7;
  v43[1] = a6;
  v43[3] = **(_QWORD **)(a7 + 16);
  LODWORD(v43[2]) = 11;
LABEL_9:
  memset(v42, 0, sizeof(v42));
  v19 = *(int **)a4;
  v42[0] = 2052;
  v20 = *v19;
  v42[10] = a8;
  v38[0] = *(_WORD *)v15;
  v39 = *((_DWORD *)v15 + 2);
  v40 = v43;
  v21 = 2LL * *((unsigned __int16 *)v15 + 8);
  v42[20] = v20;
  LOBYTE(v43[v21 + 1]) = *(_BYTE *)(v16 + 24);
  v22 = *((unsigned __int16 *)v15 + 9);
  LODWORD(v43[v21]) = 1;
  v22 *= 2LL;
  v43[v22 + 1] = a2 + 16;
  LODWORD(v43[v22]) = 4;
  v23 = 2LL * *((unsigned __int16 *)v15 + 10);
  v43[v23 + 1] = a4 + 16;
  v24 = *((unsigned __int16 *)v15 + 11);
  LODWORD(v43[v23]) = 4;
  v24 *= 2LL;
  LODWORD(v43[v24 + 1]) = *(_DWORD *)(a2 + 8);
  LODWORD(v23) = v34;
  LODWORD(v43[v24]) = 3;
  v25 = 2LL * *((unsigned __int16 *)v15 + 12);
  LODWORD(v43[v25 + 1]) = v23;
  LODWORD(v23) = *(_DWORD *)(a4 + 8);
  LODWORD(v43[v25]) = 3;
  v26 = 2LL * *((unsigned __int16 *)v15 + 13);
  LODWORD(v43[v26 + 1]) = v23;
  v27 = 2LL * *((unsigned __int16 *)v15 + 14);
  LODWORD(v43[v26]) = 3;
  LODWORD(v43[v27]) = 3;
  LODWORD(v43[v27 + 1]) = a5;
  if ( a10 )
  {
    v28 = 2LL * *((unsigned __int16 *)v15 + 15);
    LODWORD(v43[v28]) = 3;
    LODWORD(v43[v28 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v15, (__int64)v43, &v41);
  v29 = *((_WORD *)v15 + 2);
  v30 = *(_WORD *)v15;
  v31 = 2LL * *((unsigned __int16 *)v15 + 18);
  v35 = 0;
  v37 = 0LL;
  LODWORD(v43[v31]) = 0;
  LODWORD(v43[2 * *((unsigned __int16 *)v15 + 19)]) = 0;
  v36 = a11;
  if ( (unsigned int)ShimIndicateDiscard(v30, v29, v38, (__int64)v42, a9, &v35, 0, &v32, &v37, &v33) == 4097 )
  {
    if ( (v32 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(*((_WORD *)v15 + 2), (__int64)v38, (__int64)v42, a9, v33, v37, v36);
    }
  }
  return v11;
}
