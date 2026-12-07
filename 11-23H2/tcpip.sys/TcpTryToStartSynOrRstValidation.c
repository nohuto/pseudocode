/*
 * XREFs of TcpTryToStartSynOrRstValidation
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbDelay
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v6; // r12
  int v7; // r8d
  ADDRESS_FAMILY v8; // r13
  ADDRESS_FAMILY v9; // bx
  char v10; // di
  char *v11; // rax
  char *v12; // rsi
  int v13; // ebx
  __int64 v14; // r8
  char v15; // dl
  int v16; // r10d
  int TimerTcb; // eax
  int v18; // eax
  int v19; // edx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-88h]
  GUID v23; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 816) & 0x80u) == 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 1) != 0 )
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
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v23.Data4 = 0LL;
      v12 = v11;
      *(_QWORD *)&v23.Data1 = a1;
      v13 = SOCKADDR_SIZE(v9);
      InetFormatLocalSockAddrAtDispatchLevel(*v6, v10, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      LODWORD(v22) = SOCKADDR_SIZE(v8);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INITIATE_SYNRST_VALIDATION,
        &v23,
        a1,
        v22,
        v14,
        v13,
        v12,
        0,
        0);
    }
    *(_DWORD *)(a1 + 816) |= 0x80u;
    v15 = -127;
    v16 = 1000;
    if ( !*(_DWORD *)(a1 + 1192) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v16) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, v15, v16, a3, a2, 9);
    }
    v18 = *(_DWORD *)(a1 + 816);
    if ( (v18 & 0x100) == 0 )
    {
      v19 = 4;
      *(_DWORD *)(a1 + 816) = v18 | 0x100;
      v20 = 300000;
      if ( !*(_DWORD *)(a1 + 1204) || (v21 = TcpQueryTimerTcb(a1, 4, a3), v21 > v20) )
      {
        TcpStartTimerTcbAndTraceInternal(a1, v19, v20, a3, a2, v19);
      }
    }
    *(_DWORD *)(a1 + 116) |= 0x2000u;
    TcpTcbDelay(a1, a2);
  }
}
