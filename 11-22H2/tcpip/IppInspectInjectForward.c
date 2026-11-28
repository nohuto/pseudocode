/*
 * XREFs of IppInspectInjectForward @ 0x1C018EDA0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C015D29C (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C01516BC (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppForwardPacketsPostInspection @ 0x1C018E8D4 (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // r15
  unsigned int LockArray_high; // eax
  __int64 v10; // r9
  int v11; // r13d
  _WORD *v12; // rsi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdi
  int PacketCount; // eax
  int ForwardInjectionParameters; // eax
  int v19; // eax
  PVOID v20; // r12
  PVOID v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r14
  int v24; // eax
  __int64 *v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  _DWORD *v28; // r8
  PVOID v29; // rdx
  __int64 v30; // rax
  char *v31; // rdx
  char *v32; // rdx
  struct _LOOKASIDE_LIST_EX *v33; // rax
  int v34; // [rsp+60h] [rbp-11h] BYREF
  _DWORD *v35; // [rsp+68h] [rbp-9h] BYREF
  PVOID Context; // [rsp+70h] [rbp-1h] BYREF
  PVOID v37; // [rsp+78h] [rbp+7h] BYREF
  __int64 v38; // [rsp+80h] [rbp+Fh] BYREF
  PVOID v39[7]; // [rsp+88h] [rbp+17h] BYREF

  v5 = a5;
  v6 = &Ipv4Global;
  v38 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  Context = 0LL;
  v39[0] = 0LL;
  v37 = 0LL;
  v10 = *((_QWORD *)qword_1C02221B8 + LockArray_high);
  v35 = 0LL;
  v34 = 0;
  v11 = *(_DWORD *)(v10 + 20996);
  if ( a1 )
    v6 = &Ipv6Global;
  v12 = v6 + 7;
  if ( (byte_1C022174F & 8) != 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_FORWARD,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *v12,
      a2,
      a3,
      0);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)IppControlPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v14 = ExAllocateFromLookasideListEx(ListIndex);
  v16 = (__int64)v14;
  if ( !v14 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"inspect inject control (IPNG)");
    *(_DWORD *)(a5 + 140) = -1073741670;
    PacketCount = IppGetPacketCount((_QWORD *)a5);
    IppLogPacketDiscard((unsigned __int16)*v12, 256LL, 0LL, 0LL, 264, PacketCount, 1, a5, 0LL, 3, -536854226);
    goto LABEL_33;
  }
  memset(v14, 0, 0x148uLL);
  *(_BYTE *)(v16 + 177) |= 1u;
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
                                 &v34);
  *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
  if ( ForwardInjectionParameters >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v16 + 176) |= 0x40u;
    v21 = v37;
    v20 = Context;
    *(_QWORD *)(v16 + 216) = v37;
    *(_QWORD *)(v16 + 192) = v20;
    *(_QWORD *)(v16 + 8) = a5;
    v23 = *(_QWORD *)(a5 + 8);
    LODWORD(v38) = v38 | 0x20;
    if ( !v23 )
    {
LABEL_15:
      *(_QWORD *)(a5 + 8) = v23;
      v27 = (*((__int64 (__fastcall **)(_QWORD))v6 + 22))(*(_QWORD *)(v16 + 240));
      *(_BYTE *)(v16 + 176) |= 0x80u;
      v22 = (__int64)v35;
      v28 = v35;
      v29 = v39[0];
      *(_DWORD *)(v16 + 248) = v27;
      LOBYTE(v27) = *(_BYTE *)(v16 + 177);
      *(_QWORD *)(v16 + 208) = v28;
      *(_BYTE *)(v16 + 177) = v27 & 0xDF | (a4 != 0 ? 0 : 0x20);
      if ( IppForwardPacketsPostInspection(v6, (__int64)v29, v28, v16) )
      {
        if ( v11 )
        {
          LODWORD(v30) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == &Ipv4Global )
            v31 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v31 = (char *)ForwardInjectionPerProcessorState + 104;
          v20 = Context;
          v32 = &v31[112 * v30];
          **(_QWORD **)v32 = v16;
          *(_QWORD *)v32 = v16;
        }
        else
        {
          IppFragmentPackets((__int64)v6, (__int64 *)v16);
        }
        v22 = 0LL;
        v21 = 0LL;
        v5 = 0LL;
        v16 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, 264, 0LL, (__int64)v21, a5, 3, -536854224);
      }
      goto LABEL_25;
    }
    while ( 1 )
    {
      v24 = (*((__int64 (__fastcall **)(__int64, __int64 *))v6 + 11))(v16, &v38);
      *(_DWORD *)(a5 + 140) = v24;
      if ( v24 < 0 )
        break;
      v25 = *(__int64 **)(a5 + 8);
      v26 = *v25;
      *(_QWORD *)(a5 + 8) = *v25;
      if ( !v26 )
        goto LABEL_15;
    }
    *(_QWORD *)(a5 + 8) = v23;
  }
  else
  {
    v19 = IppGetPacketCount((_QWORD *)a5);
    IppLogPacketDiscard((unsigned __int16)*v12, 256LL, 0LL, 0LL, v34, v19, 1, a5, 0LL, 3, -536854225);
    v20 = Context;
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
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 0LL);
  if ( v16 )
  {
    v33 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v33, (PVOID)v16);
  }
}
