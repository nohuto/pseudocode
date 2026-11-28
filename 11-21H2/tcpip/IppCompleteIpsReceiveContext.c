/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C0187A2C
 * Callers:
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0187E80 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01880EC (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     Feature_3739312440__private_IsEnabled @ 0x1C00C84DC (Feature_3739312440__private_IsEnabled.c)
 *     IpIpsProviderClonePacket @ 0x1C0185D00 (IpIpsProviderClonePacket.c)
 *     IppIpsInjectPackets @ 0x1C0188E24 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0188FA8 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x1C018963C (IppIpsL3ForwardPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0189E50 (IppIpsProviderDropPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v4; // r15d
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rdx
  char v12; // al
  int v13; // ecx
  int v14; // r9d
  struct _NET_BUFFER_LIST *v15; // rcx
  __int64 v16; // rcx
  int v17; // ecx
  _DWORD *v18; // rcx
  void *v19; // rcx
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  struct _NET_BUFFER_LIST *v22; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v2 = a2;
  v22 = 0LL;
  v21 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v20 = 0LL;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  do
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = &v23;
    v23 = 0LL;
    v10 = 56LL * v4;
    v11 = *(_QWORD *)(v10 + v8 + 8);
    if ( !v11 )
      goto LABEL_36;
    v12 = *(_BYTE *)(v10 + v8 + 52);
    if ( (v12 & 0xC) != 0 )
    {
      *v2 = v11;
      v2 = *(_QWORD **)(v10 + v8 + 16);
      goto LABEL_36;
    }
    v13 = *(_DWORD *)(v10 + v8 + 48);
    if ( !v13 )
    {
      v14 = 932;
LABEL_6:
      *((_QWORD *)&v20 + 1) = *(_QWORD *)(v10 + v8 + 8);
      IppIpsProviderDropPackets(v7 + 19544, a1, (unsigned int)&v20, v14, -536854159);
      goto LABEL_36;
    }
    if ( v13 == 1 && !*(_QWORD *)(v10 + v8 + 32)
      || v13 == 2 && !*(_DWORD *)(v10 + v8 + 36)
      || v13 == 3 && !*(_DWORD *)(v10 + v8 + 36) )
    {
      v14 = 933;
      goto LABEL_6;
    }
    if ( (v12 & 2) != 0 || v13 == 3 )
      goto LABEL_24;
    v15 = *(struct _NET_BUFFER_LIST **)(v10 + v8 + 8);
    do
    {
      *(_QWORD *)(v10 + v8 + 8) = v15->Link.Alignment;
      v15->Link.Alignment = 0LL;
      if ( (v15->Flags & 0x20000000) != 0 )
      {
        IpIpsProviderClonePacket(*(_QWORD *)(v10 + v8 + 24), a1, v15, 0LL, 0, 0, 0, &v22);
        v15 = v22;
        if ( !v22 )
          goto LABEL_22;
      }
      else
      {
        v22 = v15;
      }
      *v9 = (__int64)v15;
      v9 = (__int64 *)v15;
LABEL_22:
      v15 = *(struct _NET_BUFFER_LIST **)(v10 + v8 + 8);
    }
    while ( v15 );
    v13 = *(_DWORD *)(v10 + v8 + 48);
    v11 = v23;
LABEL_24:
    v16 = (unsigned int)(v13 - 1);
    if ( (_DWORD)v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
          IppIpsInjectPackets(
            1,
            v11,
            a1,
            *(_QWORD *)(*(_QWORD *)(v10 + v8 + 24) + 16LL),
            *(_DWORD *)(v10 + v8 + 32),
            *(_DWORD *)(v10 + v8 + 36),
            (*(_BYTE *)(v10 + v8 + 52) & 0x20) != 0);
      }
      else
      {
        IppIpsL2ForwardPackets(
          *(_QWORD *)(v10 + v8 + 24),
          v11,
          a1,
          (*(_BYTE *)(v10 + v8 + 52) & 0x10) == 0,
          *(_QWORD *)(*(_QWORD *)(v10 + v8 + 24) + 16LL),
          v10 + v8 + 32);
      }
    }
    else
    {
      LOBYTE(v6) = (*(_BYTE *)(v10 + v8 + 52) & 1) == 0;
      IppIpsL3ForwardPackets(v16, v11, v6, *(_QWORD *)(v10 + v8 + 32));
      if ( (unsigned int)Feature_3739312440__private_IsEnabled() )
      {
        v18 = *(_DWORD **)(v10 + v8 + 32);
        if ( *v18 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v18);
        }
        else if ( *v18 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v18);
        }
        *(_QWORD *)(v10 + v8 + 32) = 0LL;
      }
    }
LABEL_36:
    ++v4;
  }
  while ( v4 <= *(unsigned __int16 *)(a1 + 36) );
  v19 = *(void **)(a1 + 24);
  if ( v19 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v19, 0);
}
