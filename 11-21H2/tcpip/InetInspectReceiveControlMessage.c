/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C00B3DD0
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x1C012ED3C (TcpMatchControlReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8 (WfpInspectReceiveControlShimV4.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00B40E0 (IppInspectSkipNetworkLayerHeaders.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C014CBA4 (WfpInspectReceiveControlShimV6.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned __int8 v13; // bl
  int v15; // r8d
  ULONG v16; // r13d
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+38h] [rbp-A0h]
  ULONG v20; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v21[2]; // [rsp+88h] [rbp-50h] BYREF

  v20 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = 1;
  v13 = *(_BYTE *)(a7 + 17);
  if ( ((v13 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    v12 = 0;
    goto LABEL_3;
  }
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v11 + 8), *(_DWORD *)(a7 + 48), 0);
  LOBYTE(v15) = 1;
  IppInspectSkipNetworkLayerHeaders(
    a3 != 2 ? 0x29 : 0,
    *(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL),
    v15,
    0,
    0LL,
    0LL,
    0LL,
    (__int64)&v20);
  v16 = v20;
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v20, 0);
  v17 = *(_QWORD *)(a7 + 8);
  v20 = v16 + 8;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v17 + 8), v16 + 8);
  if ( a3 == 2 )
  {
    v18 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v16,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
      goto LABEL_10;
    v18 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v16,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v12 = v18;
LABEL_10:
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v20, 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), *(_DWORD *)(a7 + 48));
  if ( (v12 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v13;
    if ( !v12 )
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
  }
LABEL_3:
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    LODWORD(v19) = 0;
    v21[1] = 0LL;
    v21[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v21,
      a1,
      a2,
      7,
      v12,
      v19);
  }
  return v12;
}
