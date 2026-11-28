/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1C01B9938
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D3B0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C007E350 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019A1CC (IppProcessMulticastDiscoveryQuery.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v1; // rbp
  void *v2; // r12
  int v4; // ebx
  int v5; // esi
  __int64 v6; // rsi
  struct _NET_BUFFER *v7; // r15
  unsigned int DataLength; // ecx
  __int64 v9; // rsi
  _WORD *DataBuffer; // rax
  int v11; // r13d
  int v12; // ebx
  const void *v13; // rcx
  int v14; // r14d
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // rdx
  ULONG v17; // esi
  unsigned int v18; // eax
  bool v19; // zf
  int v20; // eax
  PVOID v21; // rbp
  void *Pool2; // rax
  __int64 v23; // r8
  int v24; // eax
  int v25; // esi
  __int64 v26; // [rsp+40h] [rbp-68h]
  unsigned __int64 Buf1; // [rsp+48h] [rbp-60h]
  __int128 Storage; // [rsp+50h] [rbp-58h] BYREF
  __int64 v29; // [rsp+60h] [rbp-48h]
  int v30; // [rsp+68h] [rbp-40h]

  v1 = 0LL;
  v2 = 0LL;
  Storage = 0LL;
  v29 = 0LL;
  v30 = 0;
  if ( (*(_BYTE *)(a1 + 177) & 2) == 0 )
  {
    v4 = 38;
    v5 = -536853771;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
LABEL_31:
    LogIcmpReceiveDrop((__int64)&Ipv6Global, 130, 0, v4, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), (__int64 *)a1, 8, v5);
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
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v26 = v9;
  if ( DataLength == 24 )
  {
    DataBuffer = NdisGetDataBuffer(v7, 0x18u, &Storage, 2u, 0);
    v11 = 0;
    v12 = 2;
    v13 = DataBuffer + 4;
    v14 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    Buf1 = (unsigned __int64)(DataBuffer + 4);
  }
  else
  {
    v15 = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x1Cu, &Storage, 2u, 0);
    v16 = v15;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)v15 + 13), 8);
    v17 = 16 * v11 + 28;
    if ( v7->DataLength < v17 )
    {
      v4 = 15;
      v5 = -536853767;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      goto LABEL_31;
    }
    v18 = *((unsigned __int16 *)v15 + 2);
    if ( (v18 & 0x80u) != 0 )
      v14 = ((v16[5] + ((v18 & 0xF) << 8)) | 0x1000) << (((v18 >> 4) & 7) + 3);
    else
      v14 = (unsigned __int16)__ROR2__(v18, 8);
    v19 = (v16[24] & 7) == 0;
    v20 = v16[24] & 7;
    *(_DWORD *)(v26 + 784) = v20;
    if ( v19 )
      v20 = 2;
    *(_DWORD *)(v26 + 784) = v20;
    v13 = v16 + 8;
    Buf1 = (unsigned __int64)(v16 + 8);
    if ( v11 )
    {
      v21 = NdisGetDataBuffer(v7, v17, 0LL, 1u, 0);
      if ( !v21 )
      {
        Pool2 = (void *)ExAllocatePool2(66LL, v17, 1717712457LL);
        v2 = Pool2;
        if ( !Pool2 )
        {
          if ( byte_1C0222703 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"MLD source list (IPNG)");
          v4 = 35;
          v5 = -536853766;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
          goto LABEL_31;
        }
        v21 = NdisGetDataBuffer(v7, v17, Pool2, 1u, 0);
      }
      v13 = (const void *)Buf1;
      v1 = (__int64)v21 + 28;
    }
    v9 = v26;
    v12 = 3;
  }
  v24 = memcmp(v13, &in6addr_any, 0x10uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                               v9,
                                               v12,
                                               Buf1 & -(__int64)(v24 != 0),
                                               v11,
                                               v1,
                                               v14);
  v25 = *(int *)(*(_QWORD *)(a1 + 8) + 140LL) >> 31;
  v4 = (v25 & 0xFFFFFFD5) + 43;
  v5 = (v25 & 0xFFFFF2FC) - 536850433;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 != 43 )
    goto LABEL_31;
}
