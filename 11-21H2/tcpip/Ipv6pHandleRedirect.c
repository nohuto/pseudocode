/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C01A76C8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     Ipv6AddressScope @ 0x1C007F840 (Ipv6AddressScope.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // r12d
  int v7; // eax
  int v8; // r9d
  _BYTE *DataBuffer; // rax
  char *v10; // r14
  IN6_ADDR *v11; // rdi
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v14; // rsi
  _QWORD *updated; // rdi
  __int64 result; // rax
  __int64 v17; // rdx
  const UCHAR *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v22; // [rsp+90h] [rbp-1h]
  char v23[32]; // [rsp+98h] [rbp+7h] BYREF

  v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v22 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v6 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL);
  v19 = *(_QWORD *)(a2 + 216);
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_1C0209D50 || (*(_BYTE *)(v5 + 408) & 0x10) != 0 )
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
    v17 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v17 + 140) >= 0 )
    {
      *(_DWORD *)(v17 + 140) = -1073741285;
      v17 = *(_QWORD *)(a2 + 8);
    }
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v5 + 40LL),
             137,
             *(_BYTE *)(a1 + 1),
             v8,
             *(_DWORD *)(v17 + 140),
             (_QWORD *)a2,
             8,
             v7);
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
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v4, 2LL, v12, v6, &v18, v23);
  NetioRetreatNetBuffer(v4, 0x28u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v7 = -536854030;
    v8 = 27;
    goto LABEL_36;
  }
  v14 = IppRedirectPath(v19, *(_QWORD *)(a2 + 208), v10, *(_DWORD **)(a2 + 24), v11);
  if ( !v14 )
  {
    v8 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    v7 = -536854029;
    goto LABEL_36;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
  while ( *(_DWORD *)(v5 + 304) )
    ;
  if ( *(_QWORD *)&v11->u.Word[4] != *((_QWORD *)v10 + 1) || *(_QWORD *)v11->u.Byte != *(_QWORD *)v10 )
    *(_BYTE *)(v14 + 69) |= 2u;
  updated = (_QWORD *)IppUpdateNeighbor(v14, v18, 0, 1, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  IppDereferenceNeighbor(v14);
  result = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(result + 140) = 0;
  return result;
}
