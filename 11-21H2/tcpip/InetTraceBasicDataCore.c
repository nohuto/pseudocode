/*
 * XREFs of InetTraceBasicDataCore @ 0x1C0090238
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     TcpSatisfyReceiveRequests @ 0x1C001E850 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0021610 (TcpIndicateData.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0043EC4 (TcpCompleteClientReceiveRequest.c)
 *     TcpCovetNetBufferList @ 0x1C0044644 (TcpCovetNetBufferList.c)
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceBasicDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        char *a6,
        char *a7,
        __int16 a8,
        __int16 a9)
{
  void (__fastcall *v9)(_QWORD, _DWORD *, __int64, _QWORD); // r14
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // r8
  int v14; // eax
  _DWORD *v15; // rdx
  __int128 *v16; // rcx
  __int64 v17; // rdx
  _DWORD v18[4]; // [rsp+30h] [rbp-61h] BYREF
  __int16 v19; // [rsp+40h] [rbp-51h]
  __int16 v20; // [rsp+42h] [rbp-4Fh]
  int v21; // [rsp+44h] [rbp-4Dh]
  int v22; // [rsp+48h] [rbp-49h]
  _DWORD v23[2]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v24; // [rsp+58h] [rbp-39h]
  __int128 v25; // [rsp+68h] [rbp-29h] BYREF
  __int16 v26; // [rsp+78h] [rbp-19h]
  __int16 v27; // [rsp+7Ah] [rbp-17h]
  int v28; // [rsp+7Ch] [rbp-15h]
  int v29; // [rsp+80h] [rbp-11h]

  v9 = *(void (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 864);
  v11 = a2;
  v24 = 0LL;
  v25 = 0LL;
  if ( v9 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        v18[0] = (unsigned int)PsGetProcessId(a3);
      else
        v18[0] = 0;
      v12 = *(_DWORD *)a7;
      v13 = 28LL;
      v22 = 0;
      v14 = *(_DWORD *)a6;
      v21 = 0;
      v18[2] = v12;
      v20 = a8;
      v19 = a9;
      v15 = v18;
      v18[1] = a4;
      v18[3] = v14;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 16) == 6 )
      {
        switch ( a2 )
        {
          case 0x60Bu:
            v11 = 1563;
            break;
          case 0x60Du:
            v11 = 1565;
            break;
          case 0x60Eu:
            v11 = 1566;
            break;
          case 0x610u:
            v11 = 1568;
            break;
          case 0x612u:
            v11 = 1570;
            break;
          case 0x613u:
            v11 = 1571;
            break;
          case 0x614u:
            v11 = 1572;
            break;
          case 0x615u:
            v11 = 1573;
            break;
          case 0x616u:
            v11 = 1574;
            break;
        }
      }
      else if ( a2 == 2058 )
      {
        v11 = 2074;
      }
      else if ( a2 == 2059 )
      {
        v11 = 2075;
      }
      if ( a3 )
        v23[0] = (unsigned int)PsGetProcessId(a3);
      else
        v23[0] = 0;
      v23[1] = a4;
      v16 = &v25;
      v17 = 4LL;
      do
      {
        *(_DWORD *)v16 = *(_DWORD *)((char *)v16 + a6 - (char *)&v25);
        *((_DWORD *)v16 - 4) = *(_DWORD *)((char *)v16 + a7 - (char *)&v25);
        v16 = (__int128 *)((char *)v16 + 4);
        --v17;
      }
      while ( v17 );
      v13 = 52LL;
      v29 = 0;
      v28 = 0;
      v15 = v23;
      v27 = a8;
      v26 = a9;
    }
    v9(v11, v15, v13, 0LL);
  }
}
