/*
 * XREFs of IppCopyPacket @ 0x1C0083ABC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacket @ 0x1C00AD178 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C0190F68 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppCopyPacket(__int128 **a1)
{
  char *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // r9
  unsigned __int64 v7; // r10
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  __int128 **v10; // rax
  __int128 v11; // xmm0
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int128 *v17; // rcx

  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
    PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v2 + 64));
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( !v3 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"control for packet copy (IPNG)");
    return 0LL;
  }
  v7 = 2LL;
  v8 = v3;
  v9 = 2LL;
  v10 = a1;
  do
  {
    v11 = *(_OWORD *)v10;
    v10 += 16;
    *v8 = v11;
    v8 += 8;
    *(v8 - 7) = *((_OWORD *)v10 - 7);
    *(v8 - 6) = *((_OWORD *)v10 - 6);
    *(v8 - 5) = *((_OWORD *)v10 - 5);
    *(v8 - 4) = *((_OWORD *)v10 - 4);
    *(v8 - 3) = *((_OWORD *)v10 - 3);
    *(v8 - 2) = *((_OWORD *)v10 - 2);
    *(v8 - 1) = *((_OWORD *)v10 - 1);
    --v9;
  }
  while ( v9 );
  *v8 = *(_OWORD *)v10;
  v8[1] = *((_OWORD *)v10 + 1);
  v8[2] = *((_OWORD *)v10 + 2);
  v8[3] = *((_OWORD *)v10 + 3);
  *((_QWORD *)v8 + 8) = v10[8];
  if ( a1[30] == (__int128 *)(a1 + 28) )
    v5[30] = v5 + 28;
  *v5 = 0LL;
  *((_BYTE *)v5 + 177) |= 1u;
  v12 = *((_BYTE *)v5 + 176);
  if ( (v12 & 0x10) == 0 || *((char *)v5 + 178) < 0 )
  {
    v5[25] = 0LL;
    *((_BYTE *)v5 + 176) = v12 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(v5[27] + 4LL));
    goto LABEL_18;
  }
  v13 = v5[25];
  if ( !v13 )
  {
    v14 = v5[27];
    if ( !v14 )
      goto LABEL_19;
    CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
LABEL_18:
    *((_BYTE *)v5 + 176) |= 0x40u;
    goto LABEL_19;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 80));
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *((_BYTE *)v5 + 176) = v5[22] & 0x9F | 0x20;
LABEL_19:
  v15 = v5[26];
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1634496585 )
    {
      v16 = *(_QWORD *)(v15 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v16
                                        + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
              v7) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), v7);
    }
    else if ( *(_DWORD *)v15 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
    }
    *((_BYTE *)v5 + 176) |= 0x80u;
  }
  v17 = a1[40];
  if ( v17 && _InterlockedIncrement64((volatile signed __int64 *)v17 + 1) <= 1 )
    __fastfail(0xEu);
  return v5;
}
