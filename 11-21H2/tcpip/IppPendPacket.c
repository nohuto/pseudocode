/*
 * XREFs of IppPendPacket @ 0x1C003F6A0
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C01826EC (IppStrongPendPacket.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall IppPendPacket(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  unsigned __int64 v2; // rdx
  char *v3; // rdi
  PSLIST_ENTRY v4; // rdx
  PSLIST_ENTRY v5; // rcx
  PSLIST_ENTRY v6; // rax
  __int64 v7; // r8
  _SLIST_ENTRY v8; // xmm0
  char Next; // al
  __int64 v10; // r8
  char v11; // cl
  _SLIST_ENTRY *v12; // rax
  _SLIST_ENTRY *v13; // r8
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, char *); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rdx

  v1 = (PSLIST_ENTRY)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) == 0 )
  {
    v2 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v3 = (char *)IppControlPool + v2 + 64;
    if ( !v3[112] )
      PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)IppControlPool + v2 + 64);
    ++*((_DWORD *)v3 + 5);
    v4 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v3);
    if ( !v4 )
    {
      v15 = *((unsigned int *)v3 + 11);
      v16 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v3 + 6);
      v17 = *((unsigned int *)v3 + 10);
      v18 = *((unsigned int *)v3 + 9);
      ++*((_DWORD *)v3 + 6);
      v4 = (PSLIST_ENTRY)v16(v18, v15, v17, v3);
      if ( !v4 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v19,
            L"control for pend packet (IPNG)");
        return 0LL;
      }
    }
    v5 = v4;
    v6 = v1;
    v7 = 2LL;
    do
    {
      v8 = *v6;
      v6 += 8;
      *v5 = v8;
      v5 += 8;
      v5[-7] = v6[-7];
      v5[-6] = v6[-6];
      v5[-5] = v6[-5];
      v5[-4] = v6[-4];
      v5[-3] = v6[-3];
      v5[-2] = v6[-2];
      v5[-1] = v6[-1];
      --v7;
    }
    while ( v7 );
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4].Next = v6[4].Next;
    if ( v1[15].Next == &v1[14] )
      v4[15].Next = v4 + 14;
    BYTE1(v4[11].Next) |= 1u;
    v1 = v4;
    v4->Next = 0LL;
  }
  Next = (char)v1[11].Next;
  if ( (Next & 0x10) == 0 || SBYTE2(v1[11].Next) < 0 )
  {
    v21 = *((_QWORD *)&v1[13].Next + 1);
    v11 = (char)v1[11].Next;
    if ( !v21 || (Next & 0x40) != 0 )
      goto LABEL_16;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
    goto LABEL_36;
  }
  v10 = *((_QWORD *)&v1[12].Next + 1);
  if ( v10 )
  {
    if ( (Next & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 80));
      *(_DWORD *)(v10 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      LOBYTE(v1[11].Next) |= 0x20u;
      Next = (char)v1[11].Next;
    }
    v11 = Next;
    goto LABEL_16;
  }
  v20 = *((_QWORD *)&v1[13].Next + 1);
  v11 = (char)v1[11].Next;
  if ( v20 && (Next & 0x40) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 32), 1LL);
LABEL_36:
    LOBYTE(v1[11].Next) |= 0x40u;
    v11 = (char)v1[11].Next;
  }
LABEL_16:
  v12 = v1[13].Next;
  if ( v12 && v11 >= 0 )
  {
    if ( LODWORD(v12->Next) == 1634496585 )
    {
      v13 = v12[2].Next;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v13->Next
                                        + (unsigned int)(LODWORD(v13[1].Next)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v13[1].Next)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v13[1].Next + 1, 2uLL);
    }
    else if ( LODWORD(v12->Next) == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v12->Next + 1);
    }
    LOBYTE(v1[11].Next) |= 0x80u;
  }
  return v1;
}
