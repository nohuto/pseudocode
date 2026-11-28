/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C01B3D48
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     Ipv6AddressScope @ 0x1C007D9B0 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 */

void __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // r12d
  int v7; // edx
  int v8; // r9d
  _BYTE *DataBuffer; // rax
  char *v10; // r14
  IN6_ADDR *v11; // rdi
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v14; // rsi
  __int64 *updated; // rdi
  __int64 v16; // rax
  const UCHAR *v17; // [rsp+48h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v21; // [rsp+90h] [rbp-1h]
  char v22[32]; // [rsp+98h] [rbp+7h] BYREF

  v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v21 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v6 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL);
  v18 = *(_QWORD *)(a2 + 216);
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_1C0212D00 || (*(_BYTE *)(v5 + 408) & 0x10) != 0 )
  {
    v7 = -536854037;
    v8 = 28;
    goto LABEL_36;
  }
  if ( (*(_BYTE *)(a2 + 176) & 8) != 0 || (*(_BYTE *)(a2 + 179) & 1) != 0 )
  {
    v7 = -536853946;
    v8 = 42;
    goto LABEL_36;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v7 = -536854036;
    v8 = 17;
LABEL_36:
    v16 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v16 + 140) >= 0 )
      *(_DWORD *)(v16 + 140) = -1073741285;
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v5 + 40LL),
      137,
      *(_BYTE *)(a1 + 1),
      v8,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      v7);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v7 = -536854035;
    v8 = 18;
    goto LABEL_36;
  }
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a2 + 24)) != 2 )
  {
    v7 = -536854034;
    v8 = 19;
    goto LABEL_36;
  }
  if ( v4->DataLength < 0x28 )
  {
    v7 = -536854033;
    v8 = 15;
    goto LABEL_36;
  }
  DataBuffer = NdisGetDataBuffer(v4, 0x28u, Storage, 4u, 0);
  v10 = DataBuffer + 24;
  v11 = (IN6_ADDR *)(DataBuffer + 8);
  if ( DataBuffer[24] == 0xFF )
  {
    v7 = -536854032;
LABEL_15:
    v8 = 31;
    goto LABEL_36;
  }
  if ( (v11->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
    && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4) || *(_QWORD *)v11->u.Byte != *(_QWORD *)v10) )
  {
    v7 = -536854031;
    goto LABEL_15;
  }
  NetioAdvanceNetBuffer(v4, 0x28u);
  v12 = *(_DWORD *)(*(_QWORD *)(v5 + 48) + 36LL) & 0x210;
  LOBYTE(v12) = (_DWORD)v12 == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v4, 2LL, v12, v6, &v17, v22);
  NetioRetreatNetBuffer(v4, 0x28u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v7 = -536854030;
    v8 = 27;
    goto LABEL_36;
  }
  v14 = IppRedirectPath(v18, *(_LIST_ENTRY **)(a2 + 208), v10, *(_DWORD **)(a2 + 24), v11);
  if ( !v14 )
  {
    v7 = -536854029;
    v8 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    goto LABEL_36;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
  while ( *(_DWORD *)(v5 + 304) )
    ;
  if ( *(_QWORD *)&v11->u.Word[4] != *((_QWORD *)v10 + 1) || *(_QWORD *)v11->u.Byte != *(_QWORD *)v10 )
    *(_BYTE *)(v14 + 69) |= 2u;
  updated = (__int64 *)IppUpdateNeighbor(v14, v17, 0, 1, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  IppDereferenceNeighbor(v14);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
