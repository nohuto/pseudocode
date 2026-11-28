/*
 * XREFs of TcpNlClientLocalAddressChange @ 0x1C00AA970
 * Callers:
 *     <none>
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDeleteTcbWithSource @ 0x1C0091CD0 (TcpDeleteTcbWithSource.c)
 *     WPP_SF__SOCKADDR_qDD @ 0x1C0143964 (WPP_SF__SOCKADDR_qDD.c)
 */

void __fastcall TcpNlClientLocalAddressChange(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  ADDRESS_FAMILY *v4; // rax
  ADDRESS_FAMILY v5; // cx
  UCHAR v6; // al
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v2 = *(_QWORD *)a1;
    v3 = KfRaiseIrql(2u);
    v4 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v2, 0, *(_QWORD *)(a1 + 8), 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v5 = *v4;
      v13 = (unsigned __int64)v4;
      v6 = SOCKADDR_SIZE(v5);
      v8 = *(_QWORD *)(v7 + 24);
      v9 = v6;
      v12 = *(_DWORD *)(a1 + 20);
      v11 = *(_DWORD *)(a1 + 16);
      v10 = *(_QWORD *)(a1 + 8);
      WORD4(v13) = v9;
      WPP_SF__SOCKADDR_qDD(v8, v9, v7, (unsigned int)&v13, v10, v11, v12);
    }
    KeLowerIrql(v3);
  }
  if ( *(_DWORD *)(a1 + 20) == 2 )
    TcpDeleteTcbWithSource(*(_LIST_ENTRY **)(a1 + 8), 0, 0);
}
