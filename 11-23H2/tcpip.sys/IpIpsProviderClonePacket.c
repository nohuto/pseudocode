/*
 * XREFs of IpIpsProviderClonePacket
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_S
 *     WPP_SF_Sdd
 *     WPP_SF_Sddd
 *     WPP_SF_Sdddd
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
        _NET_BUFFER_LIST **a8)
{
  __int64 v8; // rbx
  NET_BUFFER *FirstNetBuffer; // r14
  MDL *v10; // rsi
  _NET_BUFFER_LIST **v11; // r12
  PVOID v13; // rax
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  _NET_BUFFER_LIST *v17; // rbp
  NET_BUFFER *v18; // r13
  int v19; // r15d
  __int64 DataLength; // r12
  __int64 DataOffset; // r14
  unsigned int v22; // eax
  unsigned int v23; // ecx
  MDL *v24; // rax
  __int64 v25; // r8
  PVOID MappedSystemVa; // rax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  unsigned __int16 v28; // dx
  ULONG v29; // eax
  NET_BUFFER *v30; // rcx
  NET_BUFFER *v31; // [rsp+40h] [rbp-58h]
  PVOID v32; // [rsp+48h] [rbp-50h]
  void *v33; // [rsp+50h] [rbp-48h]
  ULONG BufferSize; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h]

  v36 = a4;
  v8 = (__int64)a3;
  FirstNetBuffer = a3->FirstNetBuffer;
  v10 = 0LL;
  v11 = a8;
  v32 = a3->NetBufferListInfo[22];
  v13 = a3->NetBufferListInfo[17];
  v31 = FirstNetBuffer;
  *a8 = 0LL;
  v33 = v13;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 104), 0LL, 2u);
  v17 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"IPS clone NBL (IPNG)");
    }
    return;
  }
  v18 = CloneNetBufferList->FirstNetBuffer;
  v19 = a5 & 1;
  if ( (a5 & 1) == 0 )
  {
    goto LABEL_20;
  }
  DataLength = FirstNetBuffer->DataLength;
  DataOffset = FirstNetBuffer->DataOffset;
  v35 = 0LL;
  v22 = DataOffset + DataLength;
  if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_Sdd(WPP_GLOBAL_Control->Logger, v15, v16, (const wchar_t *)(a1 + 28), DataOffset, DataLength);
    }
    goto LABEL_26;
  }
  v23 = v22 + a6;
  if ( v22 + a6 < v22 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_Sddd(WPP_GLOBAL_Control->Logger, a6, v16, (const wchar_t *)(a1 + 28), DataOffset, DataLength, a6);
    }
    goto LABEL_26;
  }
  if ( v23 + a7 < v23 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_Sdddd(WPP_GLOBAL_Control->Logger, a6, a7, (const wchar_t *)(a1 + 28), DataOffset, DataLength, a6, a7, v31);
    }
    goto LABEL_26;
  }
  BufferSize = v23 + a7;
  v24 = NetioAllocateMdl(&BufferSize);
  v10 = v24;
  if ( !v24 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v25, L"IPS MDL (IPNG)");
    }
    goto LABEL_26;
  }
  if ( (v24->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = v24->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  RtlCopyMdlToBuffer(
    (__int64)v31->MdlChain,
    DataOffset,
    (__int64)MappedSystemVa + DataOffset + a6,
    DataLength,
    (__int64)&v35);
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
      NetioInitializeNetBufferListContextPrimitive((__int64)v17, v8, (__int64)IppIpsProviderNblCompletionRoutine, v36);
      v30 = v17->FirstNetBuffer;
      v17->NetBufferListInfo[22] = v32;
      v17->NetBufferListInfo[17] = v33;
      v17->ParentNetBufferList = (NET_BUFFER_LIST *)v8;
      HIDWORD(v30->ProtocolReserved[1]) = HIDWORD(v30->ProtocolReserved[1]) & 0xFFFFFF7F | (v19 << 7) | 0x40;
      v18->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v17;
      return;
    }
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
    {
      goto LABEL_26;
    }
    v28 = 56;
    goto LABEL_25;
  }
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    v28 = 55;
LABEL_25:
    WPP_SF_S(v27->Logger, v28, (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids, (const wchar_t *)(a1 + 28));
  }
LABEL_26:
  NdisFreeCloneNetBufferList(v17, 2u);
  if ( v10 )
  {
    NetioFreeMdl(v10);
  }
}
