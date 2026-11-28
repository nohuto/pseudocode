/*
 * XREFs of IppCopyPacket @ 0x1C0085ACC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall IppCopyPacket(_SLIST_ENTRY *a1)
{
  char *v2; // rbx
  PSLIST_ENTRY v3; // r10
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(__int64, __int64, __int64, char *); // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v10; // r11
  PSLIST_ENTRY v11; // rcx
  __int64 v12; // rdx
  _SLIST_ENTRY *v13; // rax
  _SLIST_ENTRY v14; // xmm0
  char Next; // al
  __int64 v16; // r8
  __int64 v17; // rcx
  _SLIST_ENTRY *v18; // rax
  _SLIST_ENTRY *v19; // r8
  _SLIST_ENTRY *v20; // rcx

  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) + 64;
  if ( !v2[112] )
    PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)v2);
  ++*((_DWORD *)v2 + 5);
  v3 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v2);
  if ( !v3 )
  {
    v4 = *((unsigned int *)v2 + 11);
    v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v2 + 6);
    v6 = *((unsigned int *)v2 + 10);
    v7 = *((unsigned int *)v2 + 9);
    ++*((_DWORD *)v2 + 6);
    v3 = (PSLIST_ENTRY)v5(v7, v4, v6, v2);
    if ( !v3 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"control for packet copy (IPNG)");
      return 0LL;
    }
  }
  v10 = 2LL;
  v11 = v3;
  v12 = 2LL;
  v13 = a1;
  do
  {
    v14 = *v13;
    v13 += 8;
    *v11 = v14;
    v11 += 8;
    v11[-7] = v13[-7];
    v11[-6] = v13[-6];
    v11[-5] = v13[-5];
    v11[-4] = v13[-4];
    v11[-3] = v13[-3];
    v11[-2] = v13[-2];
    v11[-1] = v13[-1];
    --v12;
  }
  while ( v12 );
  *v11 = *v13;
  v11[1] = v13[1];
  v11[2] = v13[2];
  v11[3] = v13[3];
  v11[4].Next = v13[4].Next;
  if ( a1[15].Next == &a1[14] )
    v3[15].Next = v3 + 14;
  v3->Next = 0LL;
  BYTE1(v3[11].Next) |= 1u;
  Next = (char)v3[11].Next;
  if ( (Next & 0x10) == 0 || SBYTE2(v3[11].Next) < 0 )
  {
    *((_QWORD *)&v3[12].Next + 1) = 0LL;
    LOBYTE(v3[11].Next) = Next & 0xDF;
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v3[13].Next + 1) + 4LL), 1u);
    goto LABEL_19;
  }
  v16 = *((_QWORD *)&v3[12].Next + 1);
  if ( !v16 )
  {
    v17 = *((_QWORD *)&v3[13].Next + 1);
    if ( !v17 )
      goto LABEL_20;
    CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
LABEL_19:
    LOBYTE(v3[11].Next) |= 0x40u;
    goto LABEL_20;
  }
  _InterlockedAdd((volatile signed __int32 *)(v16 + 80), 1u);
  *(_DWORD *)(v16 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  LOBYTE(v3[11].Next) = (__int64)v3[11].Next & 0x9F | 0x20;
LABEL_20:
  v18 = v3[13].Next;
  if ( v18 )
  {
    if ( LODWORD(v18->Next) == 1634496585 )
    {
      v19 = v18[2].Next;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v19->Next
                                        + (unsigned int)(LODWORD(v19[1].Next)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v19[1].Next)))),
              v10) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v19[1].Next + 1, v10);
    }
    else if ( LODWORD(v18->Next) == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v18->Next + 1, 1u);
    }
    LOBYTE(v3[11].Next) |= 0x80u;
  }
  v20 = a1[20].Next;
  if ( v20 && _InterlockedIncrement64((volatile signed __int64 *)&v20->Next + 1) <= 1 )
    __fastfail(0xEu);
  return v3;
}
