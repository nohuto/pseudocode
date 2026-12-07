/*
 * XREFs of TcpUpdateBacklogTcbSend
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     TcpComputeBacklogTcbSend
 *     TcpTcbDelay
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v4; // si
  int v5; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // eax
  char v10; // bl
  LONG v11; // eax
  char StateEvent; // bl
  char v13; // al
  int v14; // eax
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222702 & 1) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ISB_BEGIN_THROTTLE,
          &v15,
          0,
          0,
          v13,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222701 < 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ISB_END_THROTTLE, &v15, v11, v10, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(unsigned __int8 *)(a1 + 798);
  if ( (_BYTE)v5 )
  {
    v9 = *(_DWORD *)(a1 + 152) & (-1024 * v5);
    if ( *(_DWORD *)(a1 + 160) <= v9 )
    {
      return;
    }
    *(_DWORD *)(a1 + 160) = v9;
    goto LABEL_28;
  }
  v6 = *(_BYTE *)(a1 + 164);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 152);
    do
    {
      v8 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
      {
        v8 += TcpBackLogRange[v6 - 2];
      }
      if ( v7 >= v8 >> 1 )
      {
        break;
      }
      --v6;
      v4 = 1;
      *(_BYTE *)(a1 + 164) = v6;
    }
    while ( v6 );
    if ( v4 )
    {
LABEL_28:
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222702 & 0x10) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_CHANGE_ISB,
          &v15,
          v14,
          *(_DWORD *)(a1 + 200),
          *(_DWORD *)(a1 + 152),
          *(_DWORD *)(a1 + 456),
          *(_DWORD *)(a1 + 204));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
