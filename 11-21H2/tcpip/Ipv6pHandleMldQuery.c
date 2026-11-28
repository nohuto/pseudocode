/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1C01ADA18
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C007F840 (Ipv6AddressScope.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v1; // rbp
  void *v2; // r12
  int v4; // ebx
  int v5; // esi
  __int64 v6; // rsi
  struct _NET_BUFFER *v7; // r14
  unsigned int DataLength; // ecx
  _WORD *DataBuffer; // rax
  int v10; // r13d
  int v11; // ebx
  const void *v12; // rcx
  int v13; // r15d
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rdx
  ULONG v16; // esi
  unsigned int v17; // eax
  int v18; // eax
  PVOID v19; // rbp
  void *Pool2; // rax
  __int64 v21; // r8
  int v22; // eax
  int v23; // esi
  unsigned __int64 Buf1; // [rsp+40h] [rbp-68h]
  __int64 v25; // [rsp+48h] [rbp-60h]
  __int128 Storage; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  int v28; // [rsp+68h] [rbp-40h]

  v1 = 0LL;
  v2 = 0LL;
  Storage = 0LL;
  v27 = 0LL;
  v28 = 0;
  if ( (*(_BYTE *)(a1 + 177) & 2) == 0 )
  {
    v4 = 38;
    v5 = -536853771;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
LABEL_31:
    LogIcmpReceiveDrop((int)&Ipv6Global, 130, 0, v4, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), (_QWORD *)a1, 8, v5);
    return;
  }
  v4 = 1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 272) + 7LL) != 1 )
  {
    v4 = 38;
    v5 = -536853770;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_31;
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a1 + 24)) != 2 )
  {
    *(_DWORD *)(v6 + 140) = -1073741285;
    v4 = 38;
    v5 = -536853769;
    goto LABEL_31;
  }
  v7 = *(struct _NET_BUFFER **)(v6 + 8);
  DataLength = v7->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    *(_DWORD *)(v6 + 140) = -1073741285;
    v5 = -536853768;
    goto LABEL_31;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  if ( DataLength == 24 )
  {
    DataBuffer = NdisGetDataBuffer(v7, 0x18u, &Storage, 2u, 0);
    v10 = 0;
    v11 = 2;
    v12 = DataBuffer + 4;
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    Buf1 = (unsigned __int64)(DataBuffer + 4);
  }
  else
  {
    v14 = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x1Cu, &Storage, 2u, 0);
    v15 = v14;
    v10 = (unsigned __int16)__ROR2__(*((_WORD *)v14 + 13), 8);
    v16 = 16 * v10 + 28;
    if ( v7->DataLength < v16 )
    {
      v4 = 15;
      v5 = -536853767;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      goto LABEL_31;
    }
    v17 = *((unsigned __int16 *)v14 + 2);
    if ( (v17 & 0x80u) != 0 )
      v13 = ((v15[5] + ((v17 & 0xF) << 8)) | 0x1000) << (((v17 >> 4) & 7) + 3);
    else
      v13 = (unsigned __int16)__ROR2__(v17, 8);
    v18 = v15[24] & 7;
    if ( (v15[24] & 7) == 0 )
      v18 = 2;
    *(_DWORD *)(v25 + 776) = v18;
    v12 = v15 + 8;
    Buf1 = (unsigned __int64)(v15 + 8);
    if ( v10 )
    {
      v19 = NdisGetDataBuffer(v7, v16, 0LL, 1u, 0);
      if ( !v19 )
      {
        Pool2 = (void *)ExAllocatePool2(66LL, v16, 1717712457LL);
        v2 = Pool2;
        if ( !Pool2 )
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v21,
              L"MLD source list (IPNG)");
          v4 = 35;
          v5 = -536853766;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
          goto LABEL_31;
        }
        v19 = NdisGetDataBuffer(v7, v16, Pool2, 1u, 0);
      }
      v12 = (const void *)Buf1;
      v1 = (__int64)v19 + 28;
    }
    v11 = 3;
  }
  v22 = memcmp(v12, &in6addr_any, 0x10uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                               v25,
                                               v11,
                                               (char *)(Buf1 & -(__int64)(v22 != 0)),
                                               v10,
                                               v1,
                                               v13);
  v23 = *(int *)(*(_QWORD *)(a1 + 8) + 140LL) >> 31;
  v4 = (v23 & 0xFFFFFFD5) + 43;
  v5 = (v23 & 0xFFFFF2FC) - 536850433;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 != 43 )
    goto LABEL_31;
}
