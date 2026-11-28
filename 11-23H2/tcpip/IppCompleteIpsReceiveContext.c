/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C00E0F0E
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E1192 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0196350 (IppIndicateArpPacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IpIpsProviderClonePacket @ 0x1C0194480 (IpIpsProviderClonePacket.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x1C0197978 (IppIpsL3ForwardPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0198224 (IppIpsProviderDropPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r9
  unsigned int v4; // r15d
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r13
  __int64 *v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdx
  char v11; // r8
  int v12; // ecx
  int v13; // r9d
  _DWORD *v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rsi
  _DWORD *v17; // rcx
  void *v18; // rcx
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v22; // [rsp+A8h] [rbp+48h]
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF

  v22 = a2;
  *a2 = 0LL;
  v2 = a2;
  v21 = 0LL;
  v20 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v19 = 0LL;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  do
  {
    v23 = 0LL;
    v8 = &v23;
    v9 = *(_QWORD *)(a1 + 24) + 56LL * v4;
    v10 = *(_QWORD *)(v9 + 8);
    if ( !v10 )
      goto LABEL_36;
    v11 = *(_BYTE *)(v9 + 52);
    if ( (v11 & 0xC) != 0 )
    {
      *v2 = v10;
      v2 = *(_QWORD **)(v9 + 16);
      v22 = v2;
      goto LABEL_36;
    }
    v12 = *(_DWORD *)(v9 + 48);
    if ( !v12 )
    {
      v13 = 932;
LABEL_6:
      *((_QWORD *)&v19 + 1) = *(_QWORD *)(v9 + 8);
      IppIpsProviderDropPackets(v7 + 19544, a1, (unsigned int)&v19, v13, -536854159);
LABEL_7:
      v2 = v22;
      goto LABEL_36;
    }
    if ( v12 == 1 )
    {
      if ( !*(_QWORD *)(v9 + 32) )
        goto LABEL_12;
LABEL_10:
      v14 = (_DWORD *)(v9 + 36);
      if ( v12 == 3 && !*(_DWORD *)(v9 + 36) )
      {
LABEL_12:
        v13 = 933;
        goto LABEL_6;
      }
      goto LABEL_15;
    }
    if ( v12 != 2 )
      goto LABEL_10;
    v14 = (_DWORD *)(v9 + 36);
    if ( !*(_DWORD *)(v9 + 36) )
      goto LABEL_12;
LABEL_15:
    if ( (v11 & 2) == 0 && v12 != 3 )
    {
      while ( 1 )
      {
        v15 = *(_QWORD *)(v9 + 8);
        v16 = (_QWORD *)(v9 + 24);
        *(_QWORD *)(v9 + 8) = *(_QWORD *)v15;
        *(_QWORD *)v15 = 0LL;
        if ( (*(_DWORD *)(v15 + 136) & 0x20000000) == 0 )
          break;
        IpIpsProviderClonePacket(*v16, a1, v15, 0LL, 0, 0, 0, &v21, v19);
        v15 = v21;
        if ( v21 )
          goto LABEL_21;
LABEL_22:
        if ( !*(_QWORD *)(v9 + 8) )
        {
          v10 = v23;
          v2 = v22;
          goto LABEL_25;
        }
      }
      v21 = v15;
LABEL_21:
      *v8 = v15;
      v8 = (__int64 *)v15;
      goto LABEL_22;
    }
    v16 = (_QWORD *)(v9 + 24);
LABEL_25:
    switch ( *(_DWORD *)(v9 + 48) )
    {
      case 1:
        LOBYTE(v6) = (*(_BYTE *)(v9 + 52) & 1) == 0;
        IppIpsL3ForwardPackets((unsigned int)(*(_DWORD *)(v9 + 48) - 1), v10, v6, *(_QWORD *)(v9 + 32));
        v17 = *(_DWORD **)(v9 + 32);
        if ( *v17 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v17);
        }
        else if ( *v17 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v17);
        }
        *(_QWORD *)(v9 + 32) = 0LL;
        goto LABEL_7;
      case 2:
        LOBYTE(v2) = (*(_BYTE *)(v9 + 52) & 0x10) == 0;
        IppIpsL2ForwardPackets(*v16, v10, a1, (_DWORD)v2, *(_QWORD *)(*v16 + 16LL), v9 + 32);
        goto LABEL_7;
      case 3:
        IppIpsInjectPackets(
          1,
          v10,
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL),
          *(_DWORD *)(v9 + 32),
          *v14,
          (*(_BYTE *)(v9 + 52) & 0x20) != 0);
        goto LABEL_7;
    }
LABEL_36:
    ++v4;
  }
  while ( v4 <= *(unsigned __int16 *)(a1 + 36) );
  v18 = *(void **)(a1 + 24);
  if ( v18 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v18, 0);
}
