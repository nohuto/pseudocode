/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C00ABA40
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppChecksumDatagram @ 0x1C005BFC8 (IppChecksumDatagram.c)
 *     NetioRestoreNetBuffer @ 0x1C007A420 (NetioRestoreNetBuffer.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  __int16 v5; // bp
  int v6; // r12d
  const IN_ADDR *v8; // r14
  const IN_ADDR *v11; // rsi
  struct _NET_BUFFER *NetBuffer; // rax
  __int64 v13; // r8
  struct _NET_BUFFER *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v21; // rdi
  unsigned int v22; // r12d
  char *v23; // rcx
  unsigned int v24; // r12d
  ULONG v25; // eax
  __int64 result; // rax
  const IN_ADDR *v27; // [rsp+70h] [rbp+8h]

  S_addr = a3[2].S_un.S_addr;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 768);
  v8 = a3;
  if ( S_addr == 7 )
  {
    v11 = a3 + 4;
  }
  else
  {
    v11 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v11 = &in4addr_alligmpv3routersonlink;
  }
  v27 = v11;
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v14 = NetBuffer;
  if ( !NetBuffer )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IGMP packet (IPNG)");
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int16 *)(a1 + 130) + 20) < 0 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"retreat IGMP packet (IPNG)");
LABEL_19:
    NetioFreeNetBuffer(v14, 0LL);
    return 3221225626LL;
  }
  v16 = *(_QWORD *)a4;
  if ( !*(_QWORD *)a4 )
  {
    v17 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v16 = v17;
    if ( v17 )
    {
      *(_QWORD *)a4 = v17;
      goto LABEL_9;
    }
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, L"IGMP NBL (IPNG)");
    NetioRestoreNetBuffer(v14);
    goto LABEL_19;
  }
LABEL_9:
  v14->Link.Alignment = *(_QWORD *)(v16 + 8);
  *(_QWORD *)(v16 + 8) = v14;
  CurrentMdl = v14->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v21 = (IN_ADDR *)&MappedSystemVa[v14->CurrentMdlOffset];
  *(_QWORD *)&v21->S_un.S_un_b.s_b1 = 0LL;
  if ( v6 == 3 )
  {
    v21->S_un.S_un_b.s_b1 = 34;
    v22 = 8;
    do
    {
      v23 = (char *)(&v21->S_un.S_un_b.s_b1 + v22);
      v24 = v22 + 8;
      ++v5;
      *(_QWORD *)v23 = 0LL;
      *v23 = v8[2].S_un.S_un_b.s_b1;
      *((_WORD *)v23 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
      *((IN_ADDR *)v23 + 1) = v8[4];
      memmove(&v21->S_un.S_un_b.s_b1 + v24, &v8[5], 4LL * v8[3].S_un.S_addr);
      v25 = v8[3].S_un.S_addr;
      v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
      v22 = v24 + 4 * v25;
    }
    while ( v8 );
    v21[1].S_un.S_un_w.s_w2 = __ROR2__(v5, 8);
  }
  else
  {
    v11 = v21 + 1;
    if ( v6 == 2 )
    {
      if ( v8[2].S_un.S_addr != 7 )
        v11 = v27;
      v21->S_un.S_un_b.s_b1 = (v8[2].S_un.S_addr != 7) + 22;
    }
    else
    {
      v21->S_un.S_un_b.s_b1 = 18;
    }
    v21[1] = v8[4];
  }
  v21->S_un.S_un_w.s_w2 = IppChecksumDatagram((__int64)v14, v14->DataLength, 0LL, 0LL, 0, 0, 0);
  *(_WORD *)(a4 + 56) = 2;
  *(_DWORD *)(a4 + 160) = **(_DWORD **)a1;
  *(_DWORD *)(a4 + 104) = *(_DWORD *)(a1 + 8);
  *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
  *(_WORD *)(a4 + 48) = -1;
  *(_QWORD *)(a4 + 24) = &IgmpSessionState;
  result = 0LL;
  *(_QWORD *)(a4 + 144) = v11;
  return result;
}
