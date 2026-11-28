/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C00B3A64
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0002370 (TcpComputeBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v4; // si
  int v5; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // eax
  char v8; // bl
  LONG v9; // eax
  char StateEvent; // bl
  char v11; // al
  unsigned int v12; // r8d
  unsigned int v13; // edx
  int v14; // eax
  char v15; // r8
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v4 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 1) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v11 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ISB_BEGIN_THROTTLE,
          (unsigned int)&v16,
          0,
          0,
          v11,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219081 < 0 )
    {
      v17 = 0LL;
      v16 = a1;
      v8 = KeReadStateEvent(HighPagedPoolEvent);
      v9 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ISB_END_THROTTLE,
        (unsigned int)&v16,
        v9,
        v8,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(unsigned __int8 *)(a1 + 694);
  if ( (_BYTE)v5 )
  {
    v7 = *(_DWORD *)(a1 + 148) & (-1024 * v5);
    if ( *(_DWORD *)(a1 + 156) <= v7 )
      return;
    *(_DWORD *)(a1 + 156) = v7;
    goto LABEL_29;
  }
  v6 = *(_BYTE *)(a1 + 161);
  if ( v6 )
  {
    v12 = *(_DWORD *)(a1 + 148);
    do
    {
      v13 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
        v13 += TcpBackLogRange[v6 - 2];
      if ( v12 >= v13 >> 1 )
        break;
      --v6;
      v4 = 1;
      *(_BYTE *)(a1 + 161) = v6;
    }
    while ( v6 );
    if ( v4 )
    {
LABEL_29:
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 0x10) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v16,
          v14,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 344),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
