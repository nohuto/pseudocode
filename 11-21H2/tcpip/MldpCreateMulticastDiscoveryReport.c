/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C0041220
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C0041428 (IppFindLinkLocalUnicastAddress.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioRestoreNetBuffer @ 0x1C007BEC0 (NetioRestoreNetBuffer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA3A0 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(_DWORD **a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  int v5; // eax
  __int64 *v6; // r14
  __int16 v9; // r13
  IN6_ADDR *v10; // rbp
  __int64 v11; // r8
  PNET_BUFFER v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // r12
  unsigned int v20; // esi
  char *v21; // rcx
  unsigned int v22; // esi
  int v23; // eax
  __int64 v24; // rdx
  __int64 result; // rax
  unsigned int v26; // ebx
  IN6_ADDR *v27; // rax
  int v28; // r14d
  __int64 LinkLocalUnicastAddress; // [rsp+A0h] [rbp+8h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+B0h] [rbp+18h]

  LODWORD(LinkLocalUnicastAddress) = *((_DWORD *)a1 + 190);
  v5 = *((_DWORD *)a3 + 2);
  v6 = a3;
  v9 = 0;
  if ( v5 == 7 )
  {
    v10 = (IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v10 = (IN6_ADDR *)&in6addr_allroutersonlink;
    if ( v5 != 8 )
      v10 = (IN6_ADDR *)&in6addr_allmldv2routersonlink;
  }
  NetBuffer = (PNET_BUFFER)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v12 = NetBuffer;
  if ( NetBuffer )
  {
    if ( (int)NetioRetreatNetBuffer(NetBuffer, a2) < 0 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"MLD report packet retreat (IPNG)");
      v26 = -1073741670;
      LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, 0, 0, -536853967);
      goto LABEL_26;
    }
    v14 = *(_QWORD *)a4;
    if ( !*(_QWORD *)a4 )
    {
      v15 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
      v14 = v15;
      if ( !v15 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v16,
            L"MLD NBL (IPNG)");
        v26 = -1073741670;
        LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, 0, 0, -536853966);
LABEL_25:
        NetioRestoreNetBuffer(v12);
LABEL_26:
        NetioFreeNetBuffer(v12, 0LL);
        return v26;
      }
      *(_QWORD *)a4 = v15;
    }
    v12->Link.Alignment = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = v12;
    CurrentMdl = v12->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &MappedSystemVa[v12->CurrentMdlOffset];
    if ( (_DWORD)LinkLocalUnicastAddress == 3 )
    {
      *(_QWORD *)v19 = 0LL;
      v20 = 8;
      *v19 = -113;
      do
      {
        v21 = &v19[v20];
        v22 = v20 + 20;
        ++v9;
        *(_OWORD *)v21 = 0LL;
        *((_DWORD *)v21 + 4) = 0;
        *v21 = *((_BYTE *)v6 + 8);
        *((_WORD *)v21 + 1) = __ROR2__(*((_WORD *)v6 + 6), 8);
        *(_OWORD *)(v21 + 4) = *((_OWORD *)v6 + 1);
        memmove(&v19[v22], v6 + 4, 16LL * *((unsigned int *)v6 + 3));
        v23 = *((_DWORD *)v6 + 3);
        v6 = (__int64 *)*v6;
        v20 = 16 * v23 + v22;
      }
      while ( v6 );
      v12 = NetBuffer;
      *((_WORD *)v19 + 3) = __ROR2__(v9, 8);
    }
    else
    {
      *(_OWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      v27 = (IN6_ADDR *)(v19 + 8);
      if ( *((_DWORD *)v6 + 2) != 7 )
        v27 = v10;
      v10 = v27;
      *v19 = (*((_DWORD *)v6 + 2) != 7) - 125;
      *(_OWORD *)(v19 + 8) = *((_OWORD *)v6 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v24 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_16;
    v28 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v28 >= 0 )
    {
      v24 = LinkLocalUnicastAddress;
LABEL_16:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 160) = **a1;
      *(_DWORD *)(a4 + 104) = *((_DWORD *)a1 + 2);
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 112) = v24;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 144) = v10;
      return result;
    }
    LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, v14, 8, -536853965);
    v26 = v28;
    goto LABEL_25;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"MLD report packet (IPNG)");
  return 3221225626LL;
}
