/*
 * XREFs of IppCompleteIpsReceiveContext
 * Callers:
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppIndicatePacketsToIpsServiceChain
 * Callees:
 *     IpIpsProviderClonePacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppIpsL3ForwardPackets
 *     IppIpsProviderDropPackets
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, NET_BUFFER_LIST **a2)
{
  NET_BUFFER_LIST **v2; // r9
  unsigned int v4; // r15d
  __int64 v5; // rax
  __int64 v6; // r13
  _QWORD *p_Alignment; // r12
  __int64 v8; // rbx
  NET_BUFFER_LIST *v9; // rdx
  char v10; // r8
  int v11; // ecx
  int v12; // r9d
  int *v13; // r14
  _NET_BUFFER_LIST *v14; // rcx
  __int64 *v15; // rsi
  _DWORD *v16; // rcx
  void *v17; // rcx
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  _NET_BUFFER_LIST *v20; // [rsp+A0h] [rbp+40h] BYREF
  NET_BUFFER_LIST **v21; // [rsp+A8h] [rbp+48h]
  NET_BUFFER_LIST *v22; // [rsp+B0h] [rbp+50h] BYREF

  v21 = a2;
  *a2 = 0LL;
  v2 = a2;
  v20 = 0LL;
  v19 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v18 = 0LL;
  v6 = *(_QWORD *)(**(_QWORD **)(v5 + 8) + 40LL);
  do
  {
    v22 = 0LL;
    p_Alignment = &v22;
    v8 = *(_QWORD *)(a1 + 24) + 56LL * v4;
    v9 = *(NET_BUFFER_LIST **)(v8 + 8);
    if ( !v9 )
    {
      goto LABEL_36;
    }
    v10 = *(_BYTE *)(v8 + 52);
    if ( (v10 & 0xC) != 0 )
    {
      *v2 = v9;
      v2 = *(NET_BUFFER_LIST ***)(v8 + 16);
      v21 = v2;
      goto LABEL_36;
    }
    v11 = *(_DWORD *)(v8 + 48);
    if ( !v11 )
    {
      v12 = 932;
LABEL_6:
      *((_QWORD *)&v18 + 1) = *(_QWORD *)(v8 + 8);
      IppIpsProviderDropPackets(v6 + 19544, a1, (__int64)&v18, v12, -536854159);
LABEL_7:
      v2 = v21;
      goto LABEL_36;
    }
    if ( v11 == 1 )
    {
      if ( !*(_QWORD *)(v8 + 32) )
      {
        goto LABEL_12;
      }
LABEL_10:
      v13 = (int *)(v8 + 36);
      if ( v11 == 3 && !*(_DWORD *)(v8 + 36) )
      {
LABEL_12:
        v12 = 933;
        goto LABEL_6;
      }
      goto LABEL_15;
    }
    if ( v11 != 2 )
    {
      goto LABEL_10;
    }
    v13 = (int *)(v8 + 36);
    if ( !*(_DWORD *)(v8 + 36) )
    {
      goto LABEL_12;
    }
LABEL_15:
    if ( (v10 & 2) == 0 && v11 != 3 )
    {
      while ( 1 )
      {
        v14 = *(_NET_BUFFER_LIST **)(v8 + 8);
        v15 = (__int64 *)(v8 + 24);
        *(_QWORD *)(v8 + 8) = v14->Link.Alignment;
        v14->Link.Alignment = 0LL;
        if ( (v14->Flags & 0x20000000) == 0 )
        {
          break;
        }
        IpIpsProviderClonePacket(*v15, a1, v14, 0LL, 0, 0, 0, &v20);
        v14 = v20;
        if ( v20 )
        {
          goto LABEL_21;
        }
LABEL_22:
        if ( !*(_QWORD *)(v8 + 8) )
        {
          v9 = v22;
          v2 = v21;
          goto LABEL_25;
        }
      }
      v20 = v14;
LABEL_21:
      *p_Alignment = v14;
      p_Alignment = &v14->Link.Alignment;
      goto LABEL_22;
    }
    v15 = (__int64 *)(v8 + 24);
LABEL_25:
    switch ( *(_DWORD *)(v8 + 48) )
    {
      case 1:
        IppIpsL3ForwardPackets(
          (unsigned int)(*(_DWORD *)(v8 + 48) - 1),
          v9,
          (*(_BYTE *)(v8 + 52) & 1) == 0,
          *(_QWORD *)(v8 + 32));
        v16 = *(_DWORD **)(v8 + 32);
        if ( *v16 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( *v16 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v16);
        }
        *(_QWORD *)(v8 + 32) = 0LL;
        goto LABEL_7;
      case 2:
        IppIpsL2ForwardPackets(*v15, v9, a1, (*(_BYTE *)(v8 + 52) & 0x10) == 0, *(int **)(*v15 + 16), (int *)(v8 + 32));
        goto LABEL_7;
      case 3:
        IppIpsInjectPackets(
          (unsigned int)(*(_DWORD *)(v8 + 48) - 2),
          v9,
          a1,
          *(int **)(*(_QWORD *)(v8 + 24) + 16LL),
          *(_DWORD *)(v8 + 32),
          *v13,
          (*(_BYTE *)(v8 + 52) & 0x20) != 0);
        goto LABEL_7;
    }
LABEL_36:
    ++v4;
  }
  while ( v4 <= *(unsigned __int16 *)(a1 + 36) );
  v17 = *(void **)(a1 + 24);
  if ( v17 != (void *)(a1 + 48) )
  {
    ExFreePoolWithTag(v17, 0);
  }
}
