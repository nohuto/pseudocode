/*
 * XREFs of TcpDeliverFinToClient @ 0x1C006458C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAllowFin @ 0x1C00CCB2C (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpDeliverFinToClient(KSPIN_LOCK *SpinLock)
{
  int v2; // ecx
  KSPIN_LOCK v3; // rax
  int v4; // ecx
  int v5; // edx
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  int v8; // [rsp+60h] [rbp-58h]
  int v9; // [rsp+70h] [rbp-48h] BYREF
  char v10; // [rsp+78h] [rbp-40h] BYREF
  __int128 v11; // [rsp+79h] [rbp-3Fh]
  _QWORD v12[2]; // [rsp+90h] [rbp-28h] BYREF

  v2 = *((_DWORD *)SpinLock + 29);
  v11 = 0LL;
  if ( (v2 & 0x200000) == 0 )
  {
    if ( SpinLock[58] || (v3 = SpinLock[70]) != 0 && *(_QWORD *)(v3 + 8) )
    {
      TcpFlushRequestReceive(SpinLock);
      v2 = *((_DWORD *)SpinLock + 29);
    }
    if ( (v2 & 0x100) == 0 )
    {
      v4 = v2 | 0x100;
      *((_DWORD *)SpinLock + 29) = v4;
      v5 = v4;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v5 = v4;
        if ( (byte_1C0219083 & 1) != 0 )
        {
          v8 = *((_DWORD *)SpinLock + 108);
          v12[1] = 0LL;
          v12[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v12,
            (_DWORD)SpinLock,
            (_BYTE)SpinLock - 56,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            v8);
          v5 = *((_DWORD *)SpinLock + 29);
        }
      }
      v10 = 0;
      *((_DWORD *)SpinLock + 29) = v5 | 0x200000;
      SpinLock[57] = (KSPIN_LOCK)&v10;
      KeReleaseSpinLock(SpinLock, 2u);
      v6 = SpinLock[11];
      v7 = SpinLock[12];
      v9 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v6 + 8))(v7, &v9);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpLeaveTcbDelivery(SpinLock, SpinLock + 57, 0);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb(SpinLock);
    }
  }
}
