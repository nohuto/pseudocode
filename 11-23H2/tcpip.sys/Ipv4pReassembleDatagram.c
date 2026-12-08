/*
 * XREFs of Ipv4pReassembleDatagram
 * Callers:
 *     Ipv4pReceiveFragment
 * Callees:
 *     Feature_2514208057__private_IsEnabledDeviceUsage
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppReassembleEcnField
 *     IppReceiveHeaderBatch
 *     IppRemoveFromReassemblySet
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     Ipv4pFillPacketChecksum
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  ULONG v7; // ebx
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 LockArray_high; // rdx
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r12
  _QWORD *v17; // rbx
  char v18; // al
  __int64 **i; // r14
  int v20; // eax
  _IO_WORKITEM **v21; // rax
  _IO_WORKITEM **v22; // rdi
  _DEVICE_OBJECT *v23; // rcx
  _IO_WORKITEM *WorkItem; // rax
  __int64 v25; // rcx
  __int64 AlignOffset; // [rsp+20h] [rbp-68h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  _DWORD *DataBuffer; // [rsp+30h] [rbp-58h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+10h]
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v6 = v3 + *(_DWORD *)(a2 + 140);
  v7 = v3 + 20;
  v32 = v6 + 20;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 912) + 8 * LockArray_high);
  v12 = *(_QWORD *)(v9 + 20232) + 192 * LockArray_high;
  v33 = v11;
  if ( v6 > 0xFFEB )
  {
    if ( (unk_1C022270D & 0x20) != 0 )
    {
      LODWORD(AlignOffset) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        AlignOffset);
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 22320), a2, a3);
    goto LABEL_37;
  }
  LOBYTE(v28) = 0;
  LODWORD(AlignOffset) = 0;
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          (__int64)IppReassemblyNetBufferListsComplete,
          a2,
          0LL,
          0LL,
          AlignOffset,
          v28);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 22320), a2, a3);
    goto LABEL_35;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((_NET_BUFFER *)v16, v7, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v7, 0LL, 1u, 0), (v17 = IppCopyPacket((__int128 **)a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22320), a2, a3);
    NetioDereferenceNetBufferList(v14, 0LL);
    v11 = v33;
LABEL_35:
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 reassembly structures (IPNG)");
    }
    goto LABEL_37;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v32, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 144);
  DataBuffer[4] = *(_DWORD *)(a2 + 160);
  memmove(DataBuffer + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum((_NET_BUFFER *)v16);
  *(_DWORD *)(v16 + 92) ^= (*(_DWORD *)(v16 + 92) ^ IppReassembleEcnField(a2)) & 3;
  *((_DWORD *)v17 + 77) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v17 + 176) |= 8u;
  *((_BYTE *)v17 + 304) = v18;
  *((_DWORD *)v17 + 79) = *(_DWORD *)(a2 + 224);
  v17[1] = v14;
  v17[34] = DataBuffer;
  if ( (_QWORD *)v17[30] != v17 + 28 )
  {
    v17[30] = DataBuffer + 4;
  }
  if ( (unsigned int)Feature_2514208057__private_IsEnabledDeviceUsage() )
  {
    v17[32] = v17[34] + 12LL;
  }
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22320), a2, a3);
  for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
  {
    NetioExpandNetBuffer(v16, (__int64)(i + 2), *((unsigned int *)i + 14));
  }
  if ( *(_DWORD *)(v16 + 24) <= v32 )
  {
    v11 = v33;
    ++*(_DWORD *)(v33 + 4);
    ++*(_DWORD *)(v12 + 136);
    v20 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v14);
    if ( v20 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0
        && (unk_1C022270D & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(v8 + 8),
          2);
      }
      *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v25 = v17[24];
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)v17;
        ExtendedParameters.Reserved2 = (ULONG64)v17;
        IppReceiveHeaderBatch(*(_QWORD *)(v25 + 40), &ExtendedParameters);
        return;
      }
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v21 = (_IO_WORKITEM **)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI', &ExtendedParameters, 1u);
      v22 = v21;
      if ( v21 )
      {
        v23 = (_DEVICE_OBJECT *)IppDeviceObject;
        v21[1] = (_IO_WORKITEM *)v17;
        WorkItem = IoAllocateWorkItem(v23);
        *v22 = WorkItem;
        if ( WorkItem )
        {
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v22);
          return;
        }
        IppCompleteAndFreePacketList(v17, 0);
        ExFreePoolWithTag(v22, 0);
      }
      else
      {
        IppCompleteAndFreePacketList(v17, 0);
      }
      goto LABEL_35;
    }
    if ( (unk_1C022270D & 0x20) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        2,
        v20);
    }
  }
  else
  {
    if ( (unk_1C022270D & 0x20) != 0 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        AlignOffseta);
    }
    v11 = v33;
  }
  IppCompleteAndFreePacketList(v17, 0);
LABEL_37:
  ++*(_DWORD *)(v11 + 8);
  ++*(_DWORD *)(v12 + 140);
}
