/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C0194480
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C00E0F0E (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x1C00E0D80 (IpIpsAcquireClientRundownProtection.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x1C016A934 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x1C0198D50 (WPP_SF_Sdd_ea_1C0198D50.c)
 *     WPP_SF_Sddd @ 0x1C0198DF0 (WPP_SF_Sddd_ea_1C0198DF0.c)
 *     WPP_SF_Sdddd @ 0x1C0198EA4 (WPP_SF_Sdddd.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  struct _NET_BUFFER_LIST *v8; // rbx
  PNET_BUFFER FirstNetBuffer; // r14
  PMDL v10; // rsi
  struct _NET_BUFFER_LIST **v11; // r12
  PVOID v13; // rax
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  int v15; // edx
  __int64 v16; // r8
  struct _NET_BUFFER_LIST *v17; // rbp
  PNET_BUFFER v18; // r13
  int v19; // r15d
  __int64 DataLength; // r12
  __int64 DataOffset; // r14
  unsigned int v22; // eax
  unsigned int v23; // ecx
  PMDL v24; // rax
  __int64 v25; // r8
  char *MappedSystemVa; // rax
  PDEVICE_OBJECT v27; // rcx
  unsigned __int16 v28; // dx
  ULONG v29; // eax
  PNET_BUFFER v30; // rcx
  PNET_BUFFER v31; // [rsp+40h] [rbp-58h]
  NDIS_HANDLE NdisPoolHandle; // [rsp+48h] [rbp-50h]
  void *v33; // [rsp+50h] [rbp-48h]
  ULONG BufferSize; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h]

  v36 = a4;
  v8 = a3;
  FirstNetBuffer = a3->FirstNetBuffer;
  v10 = 0LL;
  v11 = a8;
  NdisPoolHandle = a3[1].NdisPoolHandle;
  v13 = a3->NetBufferListInfo[17];
  v31 = FirstNetBuffer;
  *a8 = 0LL;
  v33 = v13;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 104), 0LL, 2u);
  v17 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"IPS clone NBL (IPNG)");
    return;
  }
  v18 = CloneNetBufferList->FirstNetBuffer;
  v19 = a5 & 1;
  if ( (a5 & 1) == 0 )
    goto LABEL_20;
  DataLength = FirstNetBuffer->DataLength;
  DataOffset = FirstNetBuffer->DataOffset;
  v35 = 0LL;
  v22 = DataOffset + DataLength;
  if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, a1 + 28, DataOffset, DataLength);
    }
    goto LABEL_26;
  }
  v23 = v22 + a6;
  if ( v22 + a6 < v22 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a6, v16, a1 + 28, DataOffset, DataLength, a6);
    }
    goto LABEL_26;
  }
  if ( v23 + a7 < v23 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a6, a7, a1 + 28, DataOffset, DataLength, a6, a7);
    }
    goto LABEL_26;
  }
  BufferSize = v23 + a7;
  v24 = NetioAllocateMdl(&BufferSize);
  v10 = v24;
  if ( !v24 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v25, L"IPS MDL (IPNG)");
    goto LABEL_26;
  }
  if ( (v24->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v24->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(v31->MdlChain, DataOffset, &MappedSystemVa[DataOffset + a6], DataLength, &v35);
  if ( v35 == DataLength )
  {
    v17->Flags |= 0x10000000u;
    v29 = DataOffset + a6;
    v18->DataLength = DataLength;
    v11 = a8;
    v8 = 0LL;
    v18->DataOffset = v29;
    v18->CurrentMdlOffset = v29;
    v18->MdlChain = v10;
    v18->Link.Region = (ULONGLONG)v10;
LABEL_20:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v17, v8, IppIpsProviderNblCompletionRoutine, v36);
      v30 = v17->FirstNetBuffer;
      v17[1].NdisPoolHandle = NdisPoolHandle;
      v17->NetBufferListInfo[17] = v33;
      v17->ParentNetBufferList = v8;
      HIDWORD(v30->ProtocolReserved[1]) = HIDWORD(v30->ProtocolReserved[1]) & 0xFFFFFF7F | (v19 << 7) | 0x40;
      v18->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v17;
      return;
    }
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_26;
    }
    v28 = 56;
    goto LABEL_25;
  }
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v28 = 55;
LABEL_25:
    WPP_SF_S(
      *((_QWORD *)v27 + 3),
      v28,
      (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
LABEL_26:
  NdisFreeCloneNetBufferList(v17, 2u);
  if ( v10 )
    NetioFreeMdl(v10);
}
