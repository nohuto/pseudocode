/*
 * XREFs of IppInspectInjectTlSend @ 0x1C00E0170
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C015DFD8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016C470 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C0151D9C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInspectInjectTlSend(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        __int64 a11,
        int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  int *v18; // r12
  volatile signed __int32 *CompartmentById; // r13
  PVOID DataBuffer; // rax
  __int16 v22; // ax
  _QWORD v23[26]; // [rsp+48h] [rbp-C0h] BYREF

  memset(v23, 0, 0xC8uLL);
  v18 = &Ipv4Global;
  if ( a1 )
    v18 = &Ipv6Global;
  if ( byte_1C0222702 < 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_SEND,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a3,
      *((_WORD *)v18 + 14),
      a12,
      0,
      a10);
  CompartmentById = IppFindCompartmentById((__int64)v18, a12);
  if ( !CompartmentById )
  {
    *(_DWORD *)(a3 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a3, 0LL);
  }
  if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
    DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
    memmove(DataBuffer, Src, BytesNeeded);
  }
  *(_DWORD *)(a3 + 136) |= 0x1000000u;
  v23[10] = a4;
  LODWORD(v23[9]) = a5;
  v23[14] = a7;
  v23[18] = a8;
  LODWORD(v23[17]) = a9;
  v23[0] = a3;
  v23[3] = a6;
  LOWORD(v23[7]) = a10;
  v23[1] = a11;
  v23[19] = CompartmentById;
  if ( a13 )
    goto LABEL_17;
  v22 = 6;
  if ( a10 != 6 )
  {
    if ( a10 == 17 )
      goto LABEL_18;
    if ( a10 == 1 || a10 == 58 )
    {
      v22 = 2;
      goto LABEL_18;
    }
LABEL_17:
    v22 = -1;
    goto LABEL_18;
  }
  v22 = 16;
LABEL_18:
  LOWORD(v23[6]) = v22;
  IppSendDatagramsCommon(0LL, a2, (__int64)v18, a11, v23);
  return IppDereferenceCompartment((PVOID)CompartmentById);
}
