/*
 * XREFs of IppInspectInjectForward @ 0x1C0181190
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C014D034 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppForwardPacketsPostInspection @ 0x1C0180CC8 (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  int *v6; // rsi
  unsigned int LockArray_high; // eax
  __int64 v9; // r9
  int v10; // edx
  int v11; // r13d
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rbx
  _QWORD *v16; // rcx
  int PacketCount; // eax
  int ForwardInjectionParameters; // eax
  int v19; // eax
  _SLIST_ENTRY *v20; // r12
  PVOID v21; // r14
  __int64 v22; // r15
  __int64 v23; // r15
  int v24; // eax
  __int64 *v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  bool v28; // cf
  _SLIST_ENTRY *v29; // r8
  PVOID v30; // rdx
  __int64 v31; // rax
  char *v32; // rdx
  char *v33; // rdx
  unsigned __int64 v34; // rbx
  _SLIST_ENTRY *v35; // [rsp+60h] [rbp-11h] BYREF
  PVOID Context; // [rsp+68h] [rbp-9h] BYREF
  PVOID v37; // [rsp+70h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+7h] BYREF
  PVOID v39[8]; // [rsp+80h] [rbp+Fh] BYREF
  int v40; // [rsp+D0h] [rbp+5Fh] BYREF
  char v41; // [rsp+E8h] [rbp+77h]

  v41 = a4;
  v6 = &Ipv4Global;
  v38 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  Context = 0LL;
  v39[0] = 0LL;
  v37 = 0LL;
  v9 = *((_QWORD *)qword_1C0219AF8 + LockArray_high);
  v35 = 0LL;
  v40 = 0;
  v10 = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_DWORD *)(v9 + 20996);
  if ( a1 )
    v6 = &Ipv6Global;
  ListIndex = PplpRetrieveListIndex((__int64)IppControlPool, v10);
  ++*(_DWORD *)(ListIndex + 20);
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v13 )
  {
    ++*(_DWORD *)(ListIndex + 24);
    v13 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(ListIndex + 48))(
                          *(unsigned int *)(ListIndex + 36),
                          *(unsigned int *)(ListIndex + 44),
                          *(unsigned int *)(ListIndex + 40),
                          ListIndex);
  }
  if ( !v13 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"inspect inject control (IPNG)");
    v15 = a5;
    v16 = (_QWORD *)a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    PacketCount = IppGetPacketCount(v16);
    IppLogPacketDiscard(*((unsigned __int16 *)v6 + 14), 256LL, 0LL, 0LL, 264, PacketCount, 1, v15, 0LL, 3, -536854226);
    goto LABEL_33;
  }
  memset(v13, 0, 0x148uLL);
  BYTE1(v13[11].Next) |= 1u;
  v15 = a5;
  ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                 (__int64)v6,
                                 *(_QWORD *)(a5 + 8),
                                 a2,
                                 a3,
                                 v11 != 0,
                                 &Context,
                                 v39,
                                 &v37,
                                 &v35,
                                 &v40);
  *(_DWORD *)(v15 + 140) = ForwardInjectionParameters;
  if ( ForwardInjectionParameters >= 0 )
  {
    *(_DWORD *)(v15 + 136) |= 0x1000000u;
    LOBYTE(v13[11].Next) |= 0x40u;
    v21 = v37;
    v20 = (_SLIST_ENTRY *)Context;
    *((_QWORD *)&v13[13].Next + 1) = v37;
    v13[12].Next = v20;
    *((_QWORD *)&v13->Next + 1) = v15;
    v23 = *(_QWORD *)(v15 + 8);
    LODWORD(v38) = v38 | 0x20;
    if ( !v23 )
    {
LABEL_15:
      *(_QWORD *)(v15 + 8) = v23;
      v27 = (*((__int64 (__fastcall **)(_SLIST_ENTRY *))v6 + 22))(v13[15].Next);
      LOBYTE(v13[11].Next) |= 0x80u;
      v22 = (__int64)v35;
      v28 = v41 != 0;
      v41 = -v41;
      v29 = v35;
      v30 = v39[0];
      *((_DWORD *)&v13[15].Next + 2) = v27;
      LOBYTE(v27) = BYTE1(v13[11].Next);
      v13[13].Next = v29;
      BYTE1(v13[11].Next) = v27 & 0xDF | (v28 ? 0 : 0x20);
      if ( IppForwardPacketsPostInspection(v6, (__int64)v30, v29, (__int64)v13) )
      {
        if ( v11 )
        {
          LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == &Ipv4Global )
            v32 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v32 = (char *)ForwardInjectionPerProcessorState + 104;
          v20 = (_SLIST_ENTRY *)Context;
          v33 = &v32[112 * v31];
          **(_QWORD **)v33 = v13;
          *(_QWORD *)v33 = v13;
        }
        else
        {
          IppFragmentPackets((__int64)v6, v13);
        }
        v22 = 0LL;
        v21 = 0LL;
        v15 = 0LL;
        v13 = 0LL;
      }
      else
      {
        *(_DWORD *)(v15 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, 264, 0LL, (__int64)v21, v15, 3, -536854224);
      }
      goto LABEL_25;
    }
    while ( 1 )
    {
      v24 = (*((__int64 (__fastcall **)(PSLIST_ENTRY, __int64 *))v6 + 11))(v13, &v38);
      *(_DWORD *)(v15 + 140) = v24;
      if ( v24 < 0 )
        break;
      v25 = *(__int64 **)(v15 + 8);
      v26 = *v25;
      *(_QWORD *)(v15 + 8) = *v25;
      if ( !v26 )
        goto LABEL_15;
    }
    *(_QWORD *)(v15 + 8) = v23;
  }
  else
  {
    v19 = IppGetPacketCount((_QWORD *)v15);
    IppLogPacketDiscard(*((unsigned __int16 *)v6 + 14), 256LL, 0LL, 0LL, v40, v19, 1, v15, 0LL, 3, -536854225);
    v20 = (_SLIST_ENTRY *)Context;
    v21 = v37;
  }
  v22 = (__int64)v35;
LABEL_25:
  if ( v22 )
    IppDereferenceNeighbor(v22);
  if ( v21 )
    IppDereferenceSubInterface(v21);
  if ( v39[0] )
    IppDereferenceInterface(v39[0]);
  if ( v20 )
    IppDereferenceCompartment(v20);
LABEL_33:
  if ( v15 )
    NetioDereferenceNetBufferList(v15, 0LL);
  if ( v13 )
  {
    v34 = PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, v13);
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v34 + 56))(v13, v34);
    }
  }
}
