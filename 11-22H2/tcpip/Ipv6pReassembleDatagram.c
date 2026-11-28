/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C01B74B0
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1C019BA58 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C019BE3C (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C019C460 (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C01A31A8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v6; // edi
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 LockArray_high; // rdx
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // r12
  _QWORD *v16; // rdi
  int v17; // eax
  __int64 *i; // r14
  int v19; // eax
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  _OWORD *DataBuffer; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-40h]
  unsigned int v32; // [rsp+98h] [rbp+10h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v32 = v3 + *(_DWORD *)(a2 + 140);
  v6 = v3 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 912) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20232) + 192 * LockArray_high;
  v27 = v10;
  if ( v32 > 0xFFFF )
  {
    if ( (byte_1C022174D & 0x20) != 0 )
    {
      LODWORD(v25) = 23;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        v25);
    }
    goto LABEL_5;
  }
  if ( *(unsigned __int16 *)(a2 + 188) <= v6 )
  {
    v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v13 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 8);
      if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, v6, 0) >= 0 )
      {
        DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v6, 0LL, 1u, 0);
        v16 = IppCopyPacket((__int128 **)a1);
        if ( v16 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v32, 8);
          *DataBuffer = *(_OWORD *)(a2 + 144);
          DataBuffer[1] = *(_OWORD *)(a2 + 160);
          *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(a2 + 176);
          memmove((char *)DataBuffer + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *((_BYTE *)DataBuffer + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
          v17 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v17 << 12;
          *(_DWORD *)(v15 + 92) ^= (*(_DWORD *)(v15 + 92) ^ v17) & 3;
          *((_DWORD *)v16 + 77) = *(_DWORD *)(a2 + 216);
          LOBYTE(v17) = *(_BYTE *)(a2 + 220);
          *((_BYTE *)v16 + 176) |= 8u;
          *((_BYTE *)v16 + 304) = v17;
          *((_DWORD *)v16 + 79) = *(_DWORD *)(a2 + 224);
          v16[1] = v13;
          v16[34] = DataBuffer;
          if ( (_QWORD *)v16[30] != v16 + 28 )
            v16[30] = (char *)DataBuffer + 24;
          v16[32] = (char *)DataBuffer + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22320), a2, a3);
          for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
          if ( *(_DWORD *)(v15 + 24) <= v32 + 40 )
          {
            v10 = v27;
            ++*(_DWORD *)(v27 + 4);
            ++*(_DWORD *)(v11 + 136);
            v19 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v13);
            if ( v19 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
                && (byte_1C022174D & 0x10) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v7 + 8),
                  23);
              }
              *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
              {
                v24 = v16[24];
                v29 = (__int64)v16;
                v30 = v16;
                IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), (_QWORD **)&v29);
                return;
              }
              v30 = 0LL;
              v29 = 1LL;
              v20 = ExAllocatePool3(64LL, 16LL, 1769435209LL, &v29, 1);
              v21 = (_QWORD *)v20;
              if ( v20 )
              {
                v22 = (_DEVICE_OBJECT *)IppDeviceObject;
                *(_QWORD *)(v20 + 8) = v16;
                WorkItem = IoAllocateWorkItem(v22);
                *v21 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
                  return;
                }
                IppCompleteAndFreePacketList(v16, 0);
                ExFreePoolWithTag(v21, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v16, 0);
              }
              goto LABEL_34;
            }
            if ( (byte_1C022174D & 0x20) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                23,
                v19);
          }
          else
          {
            if ( (byte_1C022174D & 0x20) != 0 )
            {
              LODWORD(v26) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                v26);
            }
            v10 = v27;
          }
          IppCompleteAndFreePacketList(v16, 0);
          goto LABEL_36;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22320), a2, a3);
      NetioDereferenceNetBufferList(v13, 0LL);
      v10 = v27;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22320), (_DWORD *)a2);
    }
LABEL_34:
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_36;
  }
LABEL_5:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22320), (_DWORD *)a2);
LABEL_36:
  ++*(_DWORD *)(v10 + 8);
  ++*(_DWORD *)(v11 + 140);
}
