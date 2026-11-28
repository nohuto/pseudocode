/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AEE7C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01AF268 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     LogIcmpSendDrop @ 0x1C019F910 (LogIcmpSendDrop.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01AF980 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // esi
  char v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  char v9; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  char v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int16 v17; // r14
  unsigned int v18; // edi
  __int16 v19; // di
  __int64 v20; // r15
  unsigned __int16 v21; // r14
  int NextAddress; // eax
  _DWORD *v23; // rsi
  unsigned __int16 v24; // si
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int16 v27; // r14
  __int64 v28; // rcx
  unsigned __int16 v29; // si
  __int64 v30; // r8
  int v31; // eax
  int v32[2]; // [rsp+30h] [rbp-91h]
  int v33[2]; // [rsp+48h] [rbp-79h]
  _WORD v34[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v35; // [rsp+6Ch] [rbp-55h]
  _DWORD *v36; // [rsp+70h] [rbp-51h] BYREF
  int v37; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v38; // [rsp+7Ch] [rbp-45h] BYREF
  unsigned int v39; // [rsp+80h] [rbp-41h]
  int v40; // [rsp+84h] [rbp-3Dh]
  int v41; // [rsp+88h] [rbp-39h]
  __int64 v42; // [rsp+90h] [rbp-31h] BYREF
  __int64 v43; // [rsp+98h] [rbp-29h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-21h] BYREF
  int v45; // [rsp+A8h] [rbp-19h]
  int v46; // [rsp+ACh] [rbp-15h]
  __int64 v47; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-9h]
  __int128 v49; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v50; // [rsp+D0h] [rbp+Fh]
  int v54; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v4 = 0;
  v43 = 0LL;
  v47 = 0LL;
  v34[0] = 0;
  v5 = *((_BYTE *)v3 + 408);
  v6 = (unsigned __int16)(*(_WORD *)(a1 + 84) + *((_WORD *)v3 + 65));
  v7 = (unsigned __int16)(*((_WORD *)v3 + 65) + 20);
  v44 = 0LL;
  v8 = v6 - v7;
  v36 = 0LL;
  v42 = 0LL;
  LOBYTE(v54) = 0;
  v38 = 0;
  v41 = v7;
  v46 = v8;
  v48 = v8;
  if ( v8 <= 0x10 )
    v40 = 16;
  else
    v40 = (unsigned __int16)v8;
  if ( (v5 & 8) != 0 && (v5 & 0x10) != 0 )
  {
    v9 = 1;
    v39 = v3[197];
    v10 = 256;
  }
  else
  {
    v9 = 0;
    v39 = 0;
    v10 = -1;
  }
  v11 = *(_QWORD *)v3;
  v35 = v10;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v11 + 192), &v38, (KIRQL *)&v54);
  v37 = 1;
  v50 = 0LL;
  v49 = 0LL;
  do
  {
    LOWORD(v32[0]) = 0;
    v45 = PtEnumOverTable(*(_QWORD *)(v11 + 512), 0LL, 0LL, &v49, 0LL, v32[0], &v37, &v43, *(_QWORD *)v33);
    if ( !v37 )
      break;
    PtGetKey(v43, &v47, v34);
    v12 = 32;
    if ( v34[0] <= 0x20u )
      v12 = v34[0];
    v13 = v43;
    do
    {
      v14 = *(_QWORD *)(v13 + 8) - 8LL;
      if ( (*(_BYTE *)(v13 + 28) & 2) != 0 && !v12 && *(_DWORD **)(v13 + 48) != v3 )
      {
        v15 = *(_DWORD *)(v13 + 100);
        v9 = 1;
        if ( v15 <= v4 )
          v15 = v4;
        v4 = v15;
        if ( *(_DWORD *)(v13 + 108) < v10 )
          v10 = *(_DWORD *)(v13 + 108);
      }
      v13 = *(_QWORD *)(v13 + 8) - 8LL;
    }
    while ( v14 != v43 );
    v35 = v10;
  }
  while ( v45 != -1073741197 );
  RtlReleaseScalableReadLock(v11 + 192, v38, v54);
  v16 = v39;
  v17 = v40;
  if ( v9 )
  {
    if ( (v3[102] & 8) == 0 )
    {
      v16 = v3[197];
      if ( v4 < v16 )
        v16 = v4;
    }
    if ( v16 == -1 || (v18 = v16 >> 1, v18 > 0xFFFF) )
      LOWORD(v18) = -1;
    v19 = __ROR2__(v18, 8);
    v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
            (unsigned int)&v36,
            (unsigned int)&v44,
            v41,
            (unsigned __int16)v40,
            v19);
    if ( !v20 )
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        9,
        0,
        35,
        154,
        **(_DWORD **)v3,
        **(_QWORD **)(a2 + 16),
        a3,
        v3,
        0LL,
        0,
        -536854105);
      return;
    }
    v21 = v17 - 8;
    v3[124] = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    NextAddress = IppGetNextAddress(v3, 0LL, (__int64)(v3 + 152), &v42);
    v23 = v36;
    while ( 1 )
    {
      if ( NextAddress < 0 )
      {
        v29 = (_WORD)v23 - v20;
        v30 = *(_QWORD *)(v44 + 8);
        v32[0] = 1;
        v31 = *(_DWORD *)(v30 + 24) - v29;
        *(_DWORD *)(v30 + 24) = v29;
        *(_DWORD *)(v30 + 88) += v31;
        IppSendDirect((__int64)v3, a1, 0LL, a2, a3, *(_QWORD *)v32, v20);
        ++dword_1C0218CE8;
        ++dword_1C0218D14;
        return;
      }
      if ( v21 < 8u )
      {
        v24 = (_WORD)v23 - v20;
        v25 = *(_QWORD *)(v44 + 8);
        v32[0] = 1;
        v26 = *(_DWORD *)(v25 + 24) - v24;
        *(_DWORD *)(v25 + 24) = v24;
        *(_DWORD *)(v25 + 88) += v26;
        IppSendDirect((__int64)v3, a1, 0LL, a2, a3, *(_QWORD *)v32, v20);
        ++dword_1C0218CE8;
        ++dword_1C0218D14;
        v27 = v46;
        if ( v48 <= 0x10 )
          v27 = 16;
        v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader((unsigned int)&v36, (unsigned int)&v44, v41, v27, v19);
        if ( !v20 )
        {
          LogIcmpSendDrop(
            *(_QWORD *)(*(_QWORD *)v3 + 40LL),
            9,
            0,
            35,
            154,
            **(_DWORD **)v3,
            **(_QWORD **)(a2 + 16),
            a3,
            v3,
            0LL,
            0,
            -536854104);
          IppDereferenceLocalAddress(v42);
          return;
        }
        v23 = v36;
        v21 = v27 - 8;
      }
      v28 = v42;
      *v23 = ***(_DWORD ***)(v42 + 16);
      v23[1] = _byteswap_ulong(0x7FFFFFFF - v35);
      v54 = ***(_DWORD ***)(v28 + 16);
      IppDereferenceLocalAddress(v28);
      ++*(_BYTE *)(v20 + 4);
      v42 = 0LL;
      v23 += 2;
      v21 -= 8;
      v36 = v23;
      NextAddress = IppGetNextAddress(v3, &v54, (__int64)(v3 + 152), &v42);
    }
  }
  LogIcmpSendDrop(
    *(_QWORD *)(*(_QWORD *)v3 + 40LL),
    9,
    0,
    13,
    37,
    **(_DWORD **)v3,
    **(_QWORD **)(a2 + 16),
    a3,
    v3,
    0LL,
    0,
    -536854106);
}
