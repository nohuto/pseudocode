/*
 * XREFs of IppInspectInjectForward
 * Callers:
 *     WfpReinjectTunnelPacketFL
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppDiscardReceivedPackets
 *     IppForwardPacketsPostInspection
 *     IppFragmentPackets
 *     IppGetForwardInjectionParameters
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     PplpRetrieveListIndex
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // r15
  unsigned int LockArray_high; // eax
  __int64 v10; // r9
  int v11; // r13d
  unsigned __int16 *v12; // rsi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  int PacketCount; // eax
  int ForwardInjectionParameters; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  PVOID v25; // r12
  PVOID v26; // rsi
  __int64 v27; // r14
  __int64 v28; // r14
  int v29; // eax
  __int64 *v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  _DWORD *v33; // r8
  PVOID v34; // rdx
  __int64 v35; // rax
  char *v36; // rdx
  char *v37; // rdx
  _LOOKASIDE_LIST_EX *v38; // rax
  int v39; // [rsp+60h] [rbp-11h] BYREF
  _DWORD *v40; // [rsp+68h] [rbp-9h] BYREF
  PVOID Context; // [rsp+70h] [rbp-1h] BYREF
  PVOID v42; // [rsp+78h] [rbp+7h] BYREF
  __int64 v43; // [rsp+80h] [rbp+Fh] BYREF
  PVOID v44[7]; // [rsp+88h] [rbp+17h] BYREF

  v5 = a5;
  v6 = &Ipv4Global;
  v43 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  Context = 0LL;
  v44[0] = 0LL;
  v42 = 0LL;
  v10 = *((_QWORD *)qword_1C0223178 + LockArray_high);
  v40 = 0LL;
  v39 = 0;
  v11 = *(_DWORD *)(v10 + 20996);
  if ( a1 )
  {
    v6 = &Ipv6Global;
  }
  v12 = (unsigned __int16 *)(v6 + 7);
  if ( (unk_1C022270F & 8) != 0 )
  {
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_FORWARD,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *v12,
      a2,
      a3,
      0);
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray));
  v14 = ExAllocateFromLookasideListEx(ListIndex);
  v18 = (__int64)v14;
  if ( !v14 )
  {
    LOBYTE(v15) = unk_1C0222703;
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"inspect inject control (IPNG)");
    }
    *(_DWORD *)(a5 + 140) = -1073741670;
    PacketCount = IppGetPacketCount((_QWORD *)a5, v15, v16, v17);
    IppLogPacketDiscard(*v12, 256, 0LL, 0LL, 264, PacketCount, 1, a5, 0LL, 3, -536854226);
    goto LABEL_33;
  }
  memset(v14, 0, 0x148uLL);
  *(_BYTE *)(v18 + 177) |= 1u;
  ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                 (__int64)v6,
                                 *(_QWORD *)(a5 + 8),
                                 a2,
                                 a3,
                                 v11 != 0,
                                 &Context,
                                 v44,
                                 &v42,
                                 &v40,
                                 &v39);
  *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
  if ( ForwardInjectionParameters >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v18 + 176) |= 0x40u;
    v26 = v42;
    v25 = Context;
    *(_QWORD *)(v18 + 216) = v42;
    *(_QWORD *)(v18 + 192) = v25;
    *(_QWORD *)(v18 + 8) = a5;
    v28 = *(_QWORD *)(a5 + 8);
    LODWORD(v43) = v43 | 0x20;
    if ( !v28 )
    {
LABEL_15:
      *(_QWORD *)(a5 + 8) = v28;
      v32 = (*((__int64 (__fastcall **)(_QWORD))v6 + 22))(*(_QWORD *)(v18 + 240));
      *(_BYTE *)(v18 + 176) |= 0x80u;
      v27 = (__int64)v40;
      v33 = v40;
      v34 = v44[0];
      *(_DWORD *)(v18 + 248) = v32;
      LOBYTE(v32) = *(_BYTE *)(v18 + 177);
      *(_QWORD *)(v18 + 208) = v33;
      *(_BYTE *)(v18 + 177) = v32 & 0xDF | (a4 != 0 ? 0 : 0x20);
      if ( IppForwardPacketsPostInspection((__int64)v6, (__int64)v34, v33, v18) )
      {
        if ( v11 )
        {
          LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == &Ipv4Global )
          {
            v36 = (char *)ForwardInjectionPerProcessorState + 88;
          }
          else
          {
            v36 = (char *)ForwardInjectionPerProcessorState + 104;
          }
          v25 = Context;
          v37 = &v36[112 * v35];
          **(_QWORD **)v37 = v18;
          *(_QWORD *)v37 = v18;
        }
        else
        {
          IppFragmentPackets((__int64)v6, (_QWORD *)v18);
        }
        v27 = 0LL;
        v26 = 0LL;
        v5 = 0LL;
        v18 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, 264, 0LL, (__int64)v26, a5, 3, -536854224);
      }
      goto LABEL_25;
    }
    while ( 1 )
    {
      v29 = (*((__int64 (__fastcall **)(__int64, __int64 *))v6 + 11))(v18, &v43);
      *(_DWORD *)(a5 + 140) = v29;
      if ( v29 < 0 )
      {
        break;
      }
      v30 = *(__int64 **)(a5 + 8);
      v31 = *v30;
      *(_QWORD *)(a5 + 8) = *v30;
      if ( !v31 )
      {
        goto LABEL_15;
      }
    }
    *(_QWORD *)(a5 + 8) = v28;
  }
  else
  {
    v24 = IppGetPacketCount((_QWORD *)a5, v21, v22, v23);
    IppLogPacketDiscard(*v12, 256, 0LL, 0LL, v39, v24, 1, a5, 0LL, 3, -536854225);
    v25 = Context;
    v26 = v42;
  }
  v27 = (__int64)v40;
LABEL_25:
  if ( v27 )
  {
    IppDereferenceNeighbor(v27);
  }
  if ( v26 )
  {
    IppDereferenceSubInterface(v26);
  }
  if ( v44[0] )
  {
    IppDereferenceInterface(v44[0]);
  }
  if ( v25 )
  {
    IppDereferenceCompartment(v25);
  }
LABEL_33:
  if ( v5 )
  {
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  if ( v18 )
  {
    v38 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v38, (PVOID)v18);
  }
}
