/*
 * XREFs of TcpDeliverFinToClient
 * Callers:
 *     TcpAllowFin
 *     TcpCreateAndAcceptTcbComplete
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpLeaveTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpFlushRequestReceive
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  int v3; // eax
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rcx
  int v6; // [rsp+60h] [rbp-58h]
  int v7; // [rsp+70h] [rbp-48h] BYREF
  char v8; // [rsp+78h] [rbp-40h] BYREF
  __int128 v9; // [rsp+79h] [rbp-3Fh]
  GUID v10; // [rsp+90h] [rbp-28h] BYREF

  v9 = 0LL;
  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) == 0 )
  {
    if ( SpinLock[71] || (v2 = SpinLock[83]) != 0 && *(_QWORD *)(v2 + 8) )
    {
      TcpFlushRequestReceive(SpinLock);
    }
    v3 = *((_DWORD *)SpinLock + 29);
    if ( (v3 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v3 | 0x100;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 1) != 0 )
      {
        v6 = *((_DWORD *)SpinLock + 134);
        *(_QWORD *)v10.Data4 = 0LL;
        *(_QWORD *)&v10.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          &v10,
          SpinLock,
          SpinLock + 70,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          v6);
      }
      *((_DWORD *)SpinLock + 29) |= 0x200000u;
      v8 = 0;
      SpinLock[70] = (KSPIN_LOCK)&v8;
      KeReleaseSpinLock(SpinLock, 2u);
      v4 = SpinLock[11];
      v5 = SpinLock[12];
      v7 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v4 + 8))(v5, &v7);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpLeaveTcbDelivery(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
      {
        TcpShutdownTcb(SpinLock);
      }
    }
  }
}
