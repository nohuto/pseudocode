/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C0151F30
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002933C (TcpQueryTimerTcb.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0144FB8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v6; // r12
  int v7; // r8d
  ADDRESS_FAMILY v8; // r13
  ADDRESS_FAMILY v9; // bx
  bool v10; // di
  char *v11; // rax
  char *v12; // rsi
  UCHAR v13; // al
  int v14; // edx
  int v15; // ebx
  __int64 v16; // r8
  char v17; // dl
  int v18; // r10d
  int TimerTcb; // eax
  int v20; // eax
  char v21; // dl
  int v22; // r10d
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-88h]
  GUID v25; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 816) & 0x80u) == 0 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221746 & 1) != 0 )
    {
      v6 = (__int64 *)(a1 + 16);
      v7 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( v7 )
      {
        v8 = 23;
        v9 = 23;
      }
      else
      {
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v8 = v9;
      }
      v10 = v7 != 0;
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v6 + 24),
              v7 != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v25.Data4 = 0LL;
      v12 = v11;
      *(_QWORD *)&v25.Data1 = a1;
      v13 = SOCKADDR_SIZE(v9);
      LOBYTE(v14) = v10;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(*v6, v14, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      LODWORD(v24) = SOCKADDR_SIZE(v8);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INITIATE_SYNRST_VALIDATION,
        &v25,
        a1,
        v24,
        v16,
        v15,
        v12,
        0,
        0);
    }
    *(_DWORD *)(a1 + 816) |= 0x80u;
    v17 = -127;
    v18 = 1000;
    if ( !*(_DWORD *)(a1 + 1192) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v18) )
      TcpStartTimerTcbAndTraceInternal(a1, v17, v18, a3, a2, 9);
    v20 = *(_DWORD *)(a1 + 816);
    if ( (v20 & 0x100) == 0 )
    {
      v21 = 4;
      *(_DWORD *)(a1 + 816) = v20 | 0x100;
      v22 = 300000;
      if ( !*(_DWORD *)(a1 + 1204) || (v23 = TcpQueryTimerTcb(a1, 4, a3), v23 > v22) )
        TcpStartTimerTcbAndTraceInternal(a1, v21, v22, a3, a2, v21);
    }
    *(_DWORD *)(a1 + 116) |= 0x2000u;
    TcpTcbDelay(a1, a2);
  }
}
